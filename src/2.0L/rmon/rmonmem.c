#include "common.h"

void __rmonWriteWordTo(u32 *addr, u32 val) {
    while (__osSpRawWriteIo((u32)addr, val) != 0) {
    }
}

u32 __rmonReadWordAt(u32 *addr) {
    u32 data;

    if ((u32)addr >= 0x04000000 && (u32)addr < 0x05000000) {
        __osSpRawReadIo((u32)addr, &data);
        return data;
    }
    return 0;
}

void __rmonMemcpy(u8 *dest, u8 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

void __rmonCopyWords(u32 *dest, u32 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonReadMem);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonWriteMem);

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrLP_;

typedef struct {
    KKHdrLP_ header;
    s32 object;
    s16 number;
    s16 pad;
    s32 objects[1];
} KKObjsEvent_;

typedef struct {
    KKHdrLP_ header;
    s32 object;
} KKObjectRequest_;

void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonListProcesses(KKHdrLP_ *req) {
    KKObjectRequest_ *request = (KKObjectRequest_ *)req;
    KKObjsEvent_ reply;

    reply.object = 0;
    reply.number = 1;
    reply.objects[0] = (req->method == 1) ? 1001 : 1002;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonLoadProgram(void *arg) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonGetExeName);

INCLUDE_RODATA("asm/nonmatchings/2.0L/rmon/rmonmem", D_800A8900_main);

INCLUDE_RODATA("asm/nonmatchings/2.0L/rmon/rmonmem", D_800A8908_main);

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrRC_;

typedef struct {
    KKHdrRC_ header;
    s32 object;
    s32 number;
} KKNumberEvent_;

typedef struct {
    KKHdrRC_ header;
    s32 object;
} KKObjectRequestRC_;

void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonGetRegionCount(KKHdrRC_ *req) {
    KKObjectRequestRC_ *request = (KKObjectRequestRC_ *)req;
    KKNumberEvent_ reply;

    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.number = (req->method == 1) ? 2 : 5;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonGetRegions);
