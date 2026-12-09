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

void __rmonIOputw(u32 word);
void __rmonMemcpy(u8 *dest, u8 *srce, u32 count);

void __rmonSendData(char *const block, unsigned int blockSize) {
    int *blockPtr = (int *)block;
    unsigned int wordCount = (u32)(blockSize + 3) / 4;
    u32 data;
    union {
        char bufBytes[4];
        u32 bufWord;
    } buffer;

    if (((u32)block & 3) == 0) {
        while (wordCount--) {
            if ((u32)blockPtr >= 0x04000000 && (u32)blockPtr < 0x05000000) {
                __osSpRawReadIo((u32)blockPtr++, &data);
                __rmonIOputw(data);
            } else {
                __rmonIOputw(*(blockPtr++));
            }
        }
    } else {
        while (wordCount--) {
            __rmonMemcpy((u8 *)buffer.bufBytes, (u8 *)blockPtr, 4);
            __rmonIOputw(buffer.bufWord);
            blockPtr++;
        }
    }
    __rmonIOflush();
}

extern vu32 D_800C8F50_main;
extern u8 D_800C93C1_main;
extern u8 D_800C93C0_main;
extern s32 D_800A4320_main;
extern s32 D_800C93C4_main;
extern u8 *D_800C93C8_main;
extern u8 D_800C8F60_main[];
extern OSMesgQueue D_800D6A60_main;
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void __rmonHitCpuFault(void);

void rmonMain(void *arg) {
    OSMesg work;

    D_800C8F50_main = 0;
    D_800C93C1_main = 0;
    D_800C93C0_main = 0;
    __rmonInit();
    D_800A4320_main = 1;
    D_800C93C4_main = 0;
    D_800C93C8_main = D_800C8F60_main;
    for (;;) {
        osRecvMesg(&D_800D6A60_main, &work, OS_MESG_BLOCK);
        D_800C8F50_main |= (u32)work;
        if (D_800C8F50_main & 2) {
            D_800C8F50_main &= ~2;
            __rmonHitBreak();
        }
        if (D_800C8F50_main & 4) {
            D_800C8F50_main &= ~4;
            __rmonHitSpBreak();
        }
        if (D_800C8F50_main & 8) {
            D_800C8F50_main &= ~8;
            __rmonHitCpuFault();
        }
        if (D_800C8F50_main & 0x10) {
            D_800C8F50_main;
            D_800C8F50_main &= 0xEF;
        }
        if (D_800C8F50_main & 0x20) {
            D_800C8F50_main;
            D_800C8F50_main &= 0xDF;
        }
    }
}
