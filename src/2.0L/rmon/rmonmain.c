#include "common.h"

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHeader_;

u32 __osRdbSend(u8 *buf, u32 size, u32 type);

void __rmonSendHeader(KKHeader_ *const block, u32 blockSize, u32 type) {
    int sent;
    char *cPtr = (char *)block;

    block->rev = 2;
    block->type = type;
    sent = 0;
    while (sent < blockSize) {
        sent += __osRdbSend((u8 *)cPtr + sent, blockSize - sent, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmain", __rmonSendReply);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmain", __rmonSendData);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmain", rmonMain);
