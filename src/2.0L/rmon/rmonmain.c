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

void __rmonIOflush(void);

void __rmonSendReply(KKHeader_ *const block, u32 blockSize, u32 replyType) {
    char *cPtr;
    int sent = 0;
    u32 size;

    block->length = blockSize;
    cPtr = (char *)&blockSize;
    while (sent < 4) {
        sent += __osRdbSend((u8 *)cPtr + sent, sizeof(blockSize) - sent, 8);
    }
    size = blockSize;
    sent = 0;
    block->rev = 2;
    block->type = replyType;
    while (sent < size) {
        sent += __osRdbSend((u8 *)block + sent, size - sent, 8);
    }
    __rmonIOflush();
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmain", __rmonSendData);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmain", rmonMain);
