#include "common.h"

u32 __osRdbSend(u8 *buf, u32 size, u32 type);

void __rmonSendFault(u8 *thread) {
    volatile f32 f;
    u8 *tPtr;
    u32 sent = 0;

    f = 0.0f;
    tPtr = thread;
    while (sent < 0x1B0) {
        sent += __osRdbSend(tPtr + sent, 0x1B0 - sent, 2);
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonsio", __rmonIOflush);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonsio", __rmonIOputw);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonsio", __rmonIOhandler);
