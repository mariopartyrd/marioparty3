#include "common.h"

typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket_;

extern u32 D_800A2D80_main;
u32 __osGetCause(void);

static inline void send_packet(u8 *s, u32 n) {
    rdbPacket_ packet;
    u32 i;

    packet.type = 12;
    packet.length = n;
    for (i = 0; i < n; i++) {
        packet.buf[i] = s[i];
    }
    *(vu32 *)0xC0000000 = *(u32 *)&packet;
}

static inline void clear_IP6(void) {
    while (!(__osGetCause() & 0x2000)) {
    }
    *(vu32 *)0xC000000C = 0;
    while (__osGetCause() & 0x2000) {
    }
}

void send(u8 *s, u32 n) {
    u32 ct;
    u32 i = 0;
    u32 getLastIP6;

    if (!D_800A2D80_main) {
        clear_IP6();
        getLastIP6 = 0;
    } else {
        getLastIP6 = 1;
    }
    while (n != 0) {
        ct = (n < 4) ? n : 3;
        send_packet(&s[i], ct);
        n -= ct;
        i += ct;
        if (n != 0) {
            clear_IP6();
        }
    }
    if (getLastIP6) {
        clear_IP6();
    }
}

extern u32 D_800A4020_main;
extern u8 D_800C4CC0_main[];
extern OSThread *__osRunningThread;

static inline u32 string_to_u32(u8 *s) {
    u32 k;

    k = ((s[0] & 0xFF) << 24);
    k |= ((s[1] & 0xFF) << 16);
    k |= ((s[2] & 0xFF) << 8);
    k |= (s[3] & 0xFF);
    return k;
}

void kdebugserver(rdbPacket_ packet) {
    u32 i;
    u32 addr;
    u32 length;

    for (i = 0; i < 3; i++) {
        D_800C4CC0_main[D_800A4020_main++] = packet.buf[i];
    }
    if (D_800C4CC0_main[0] == 2) {
        send((u8 *)&__osRunningThread->context, sizeof(__OSThreadContext));
        D_800A4020_main = 0;
    } else if (D_800A4020_main >= 9 && D_800C4CC0_main[0] == 1) {
        addr = string_to_u32(&D_800C4CC0_main[1]);
        length = string_to_u32(&D_800C4CC0_main[5]);
        send((u8 *)addr, length);
        D_800A4020_main = 0;
    }
}
