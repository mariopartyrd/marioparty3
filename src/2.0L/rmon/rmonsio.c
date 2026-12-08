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

void __rmonIOflush(void) {
    int sent = 0;
    char tstr[2];

    while (sent <= 0) {
        sent += __osRdbSend((u8 *)tstr, 1, 10);
    }
}

void __rmonIOputw(u32 word) {
    int sent = 0;
    char *cPtr = (char *)&word;

    while (sent < 4) {
        sent += __osRdbSend((u8 *)cPtr + sent, sizeof(word) - sent, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonsio", __rmonIOhandler);
