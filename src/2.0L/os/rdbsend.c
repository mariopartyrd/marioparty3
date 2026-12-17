#include "common.h"

typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacketRS_;

extern s32 D_800A2D80_main;
extern u32 D_800D6A8C_main;
extern u32 D_800CE174_main;
extern u32 D_800CC43C_main;
extern rdbPacketRS_ *D_800D5554_main;

u32 __osRdbSend(u8 *buf, u32 size, u32 type) {
    rdbPacketRS_ packet;
    u32 i;
    u32 sent = 0;
    u32 count;
    u32 length;
    rdbPacketRS_ *p;
    int needToSendFirst = 0;
    u32 mask = __osDisableInt();

    count = 0;

    if (D_800A2D80_main) {
        D_800A2D80_main = 0;
        packet.type = type;
        length = (size < 4) ? size : 3;
        packet.length = length;
        for (i = 0; i < length; i++) {
            packet.buf[i] = buf[sent++];
        }
        size -= length;
        count = length;
        needToSendFirst = 1;
    }
    while (size != 0 && D_800D6A8C_main < D_800CE174_main) {
        length = (size < 4) ? size : 3;
        p = &D_800D5554_main[D_800CC43C_main];
        p->type = type;
        p->length = length;
        for (i = 0; i < length; i++) {
            p->buf[i] = buf[sent++];
        }
        D_800CC43C_main++;
        if (D_800CC43C_main >= D_800CE174_main) {
            D_800CC43C_main = 0;
        }
        D_800D6A8C_main++;
        size -= length;
        count += length;
    }
    if (needToSendFirst) {
        *(u32 *)0xC0000000 = *(u32 *)&packet;
    }
    __osRestoreInt(mask);
    return count;
}
