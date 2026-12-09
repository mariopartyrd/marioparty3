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

INCLUDE_ASM("asm/nonmatchings/2.0L/debug/kdebugserver", kdebugserver);
