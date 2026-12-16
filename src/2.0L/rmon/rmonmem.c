#include "common.h"

inline void __rmonWriteWordTo(u32 *addr, u32 val) {
    while (__osSpRawWriteIo((u32)addr, val) != 0) {
    }
}

inline u32 __rmonReadWordAt(u32 *addr) {
    u32 data;

    if ((u32)addr >= 0x04000000 && (u32)addr < 0x05000000) {
        __osSpRawReadIo((u32)addr, &data);
        return data;
    }
    return 0;
}

inline void __rmonMemcpy(u8 *dest, u8 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

void __rmonCopyWords(u32 *dest, u32 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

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

typedef struct {
    KKHdrLP_ header;
    s32 object;
    u32 addr;
    u32 nbytes;
} KKReadRequest_;

typedef struct {
    KKHdrLP_ header;
    s32 object;
    u8 buffer[1];
} KKBufferEventRM_;

extern u8 D_800D1250_main[];
int __osRdbSend(u8 *buf, int size, u32 type);
void __rmonSendHeader(KKHdrLP_ *block, u32 blockSize, u32 type);
void __rmonSendData(char *block, unsigned int blockSize);

int __rmonReadMem(KKHdrLP_ *req) {
    char *cPtr;
    char *blockStart;
    KKReadRequest_ *request = (KKReadRequest_ *)req;
    KKBufferEventRM_ *reply = (KKBufferEventRM_ *)D_800D1250_main;
    int sent;
    int dataSize;

    reply->header.code = request->header.code;
    reply->object = request->object;
    reply->header.error = 0;
    if (request->addr == (u32)-1) {
        return -5;
    }
    if (request->nbytes > 1024) {
        return -8;
    }
    if (req->method == 1) {
        if (!((request->addr >= 0x04001000 && (request->addr + request->nbytes) <= 0x04001FFF) ||
              (request->addr >= 0x04000000 && (request->addr + request->nbytes) <= 0x04000FFF))) {
            return -5;
        }
    } else {
        if (osVirtualToPhysical((void *)request->addr) == (u32)-1) {
            return -5;
        }
    }
    blockStart = (char *)request->addr;
    reply->header.length = request->nbytes + 0x10;
    dataSize = request->nbytes + 0x10;
    cPtr = (char *)&dataSize;
    sent = 0;
    while (sent < 4) {
        sent += __osRdbSend((u8 *)cPtr + sent, 4 - sent, 8);
    }
    __rmonSendHeader(&reply->header, 0x10, 1);
    __rmonSendData(blockStart, request->nbytes);
    return 0;
}

typedef struct {
    KKHdrLP_ header;
    s32 object;
    u32 addr;
    u32 nbytes;
    char buffer[1];
} KKWriteRequest_;

int __rmonWriteMem(KKHdrLP_ *req) {
    KKWriteRequest_ *request = (KKWriteRequest_ *)req;
    KKObjectRequest_ reply;

    if (req->method == 0 && osVirtualToPhysical((void *)request->addr) == (u32)-1) {
        return -5;
    }
    if (request->nbytes > 1024) {
        return -8;
    }
    if (request->addr >= 0x04000000 && (request->addr + request->nbytes) <= 0x04FFFFFF) {
        int align;
        u32 word;

        if ((align = request->addr & 3) != 0) {
            if (request->nbytes != 1) {
                return -5;
            }
            word = __rmonReadWordAt((u32 *)(request->addr & ~3));
            if (align == 1) {
                word = (word & ~0xFF0000) | (request->buffer[0] << 16);
            } else if (align == 2) {
                word = (word & ~0xFF00) | (request->buffer[0] << 8);
            } else {
                word = (word & ~0xFF) | request->buffer[0];
            }
            __rmonWriteWordTo((u32 *)(request->addr & ~3), word);
        } else {
            int wordCount = request->nbytes / 4;
            u32 *wordPointer = (u32 *)request->buffer;

            if (request->nbytes % 4 != 0) {
                return -5;
            }
            while (wordCount--) {
                __rmonWriteWordTo((u32 *)request->addr, *wordPointer++);
                request->addr += 4;
            }
        }
    } else {
        __rmonMemcpy((u8 *)request->addr, (u8 *)request->buffer, request->nbytes);
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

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

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrEN_;

typedef struct {
    KKHdrEN_ header;
    s32 object;
    char buffer[8];
} KKBufferEvent_;

typedef struct {
    KKHdrEN_ header;
    s32 object;
} KKObjectRequestEN_;

extern u8 D_800D1250_main[];
extern const char D_800A8900_main[];
extern const char D_800A8908_main[];

int __rmonGetExeName(KKHdrEN_ *req) {
    KKObjectRequestEN_ *request = (KKObjectRequestEN_ *)req;
    KKBufferEvent_ *reply = (KKBufferEvent_ *)D_800D1250_main;
    char *cPtr;
    const char *nameptr;

    reply->header.code = request->header.code;
    reply->header.error = 0;
    reply->object = request->object;
    cPtr = reply->buffer;
    if (req->method == 1) {
        nameptr = D_800A8900_main;
        while ((*cPtr++ = *nameptr++) != 0) {
        }
    } else {
        nameptr = D_800A8908_main;
        while ((*cPtr++ = *nameptr++) != 0) {
        }
    }
    __rmonSendReply(&reply->header, sizeof(*reply), 1);
    return 0;
}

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

typedef struct {
    u32 vaddr;
    u32 size;
    s16 flags;
    s16 pad;
    u32 paddr;
} KKRegion_;

typedef struct {
    KKHdrLP_ header;
    s32 object;
    s32 number;
    KKRegion_ regions[1];
} KKRegionEvent_;

int __rmonGetRegions(KKHdrLP_ *req) {
    KKObjectRequest_ *request = (KKObjectRequest_ *)req;
    KKRegionEvent_ *reply = (KKRegionEvent_ *)D_800D1250_main;
    int numRegions;

    numRegions = (req->method == 1) ? 2 : 6;
    reply->header.length = numRegions * sizeof(KKRegion_) + sizeof(KKRegionEvent_);
    reply->header.code = request->header.code;
    reply->header.error = 0;
    reply->object = request->object;
    reply->number = numRegions;
    reply->regions[1].vaddr = 0x04001000;
    reply->regions[1].size = 0x1000;
    reply->regions[1].flags = 7;
    reply->regions[1].paddr = 0x04001000;
    reply->regions[0].vaddr = 0x04000000;
    reply->regions[0].size = 0x1000;
    reply->regions[0].flags = 3;
    reply->regions[0].paddr = 0x04000000;
    if (numRegions > 2) {
        reply->regions[2].vaddr = 0x88200000;
        reply->regions[2].size = 0x6130;
        reply->regions[2].flags = 5;
        reply->regions[2].paddr = 0;
        reply->regions[3].vaddr = 4;
        reply->regions[3].size = 0x200000;
        reply->regions[3].flags = 3;
        reply->regions[3].paddr = 0;
        reply->regions[4].vaddr = 0x04002000;
        reply->regions[4].size = 0x800000;
        reply->regions[4].flags = 3;
        reply->regions[4].paddr = 0;
        reply->regions[5].vaddr = 0x88206130;
        reply->regions[5].size = 0x9000;
        reply->regions[5].flags = 3;
        reply->regions[5].paddr = 0;
    }
    __rmonSendReply(&reply->header, reply->header.length, 1);
    return 0;
}
