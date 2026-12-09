#include "common.h"

typedef struct RmonThread_ {
    struct RmonThread_ *next;
    s32 priority;
    struct RmonThread_ **queue;
    struct RmonThread_ *tlnext;
    u16 state;
    u16 flags;
    s32 id;
    u8 pad18[0x100];
    u32 sr;
} RmonThread_;

RmonThread_ *func_80086C30_main(void);

void __rmonMaskIdleThreadInts(void) {
    register RmonThread_ *tptr = func_80086C30_main();

    while (tptr->priority != -1) {
        if (tptr->priority == 0) {
            tptr->sr &= ~0xFF01;
            tptr->sr |= 0x6C01;
            break;
        }
        tptr = tptr->tlnext;
    }
}

RmonThread_ *__rmonGetTCB(int threadNumber) {
    register RmonThread_ *tptr = func_80086C30_main();

    if (threadNumber < 1) {
        return NULL;
    }
    while (tptr->priority != -1) {
        if (tptr->id == threadNumber) {
            return tptr;
        }
        tptr = tptr->tlnext;
    }
    return NULL;
}

int __rmonStopUserThreads(int whichThread) {
    register int whichMasks = 0;
    register RmonThread_ *tptr = func_80086C30_main();

    if (whichThread != 0) {
        while (tptr->priority != -1) {
            if (tptr->id == whichThread) {
                break;
            }
            tptr = tptr->tlnext;
        }
        if (tptr->priority == -1) {
            return 0;
        }
        if (tptr->priority > 0 && tptr->priority <= 127) {
            osStopThread((OSThread *)tptr);
            whichMasks = whichThread;
        }
    } else {
        while (tptr->priority != -1) {
            if (tptr->priority > 0 && tptr->priority <= 127) {
                osStopThread((OSThread *)tptr);
                whichMasks = -1;
            }
            tptr = tptr->tlnext;
        }
    }
    return whichMasks;
}

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrLT_;

typedef struct {
    KKHdrLT_ header;
    s32 object;
    u16 number;
    u16 pad;
    s32 objects[1];
} KKObjsEventLT_;

typedef struct {
    KKHdrLT_ header;
    s32 object;
} KKObjectRequestLT_;

extern u8 D_800D1250_main[];
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonListThreads(KKHdrLT_ *req) {
    register KKObjectRequestLT_ *request = (KKObjectRequestLT_ *)req;
    register KKObjsEventLT_ *reply = (KKObjsEventLT_ *)D_800D1250_main;

    reply->object = (request->object == -1) ? 1002 : request->object;
    if (req->method == 1) {
        reply->number = 1;
        reply->objects[0] = 1000;
    } else {
        register RmonThread_ *tptr = func_80086C30_main();

        reply->number = 0;
        while (tptr->priority != -1) {
            if (tptr->id != 0) {
                reply->objects[reply->number] = tptr->id;
                reply->number++;
            }
            tptr = tptr->tlnext;
        }
    }
    reply->header.code = request->header.code;
    reply->header.error = 0;
    __rmonSendReply(&reply->header, sizeof(*reply) + sizeof(reply->objects[0]) * (reply->number - 1), 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonGetThreadStatus);

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrTS_;

typedef struct {
    KKHdrTS_ header;
    s32 object;
} KKObjectRequestTS_;

typedef struct {
    KKHdrTS_ header;
    s32 data[16];
} KKStatusEventTS_;

int __rmonGetThreadStatus(int method, int id, KKStatusEventTS_ *reply);
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonThreadStatus(KKHdrTS_ *req) {
    KKObjectRequestTS_ *request = (KKObjectRequestTS_ *)req;
    KKStatusEventTS_ reply;

    if (__rmonGetThreadStatus(req->method, request->object, &reply) != 0) {
        return -2;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

int __rmonRCPrunning(void);
void __rmonIdleRCP(void);
void __rmonStepRCP(void);
u32 __rmonReadWordAt(u32 *addr);
u32 __rmonGetBranchTarget(int method, int thread, char *addr);

int __rmonStopThread(KKHdrTS_ *req) {
    KKObjectRequestTS_ *request = (KKObjectRequestTS_ *)req;
    KKStatusEventTS_ reply;
    RmonThread_ *tptr;
    u32 *pc;
    s32 id;

    switch (request->header.method) {
        case 0:
            id = request->object;
            tptr = func_80086C30_main();
            if (id != 0) {
                while (tptr->priority != -1) {
                    if (tptr->id == id) {
                        break;
                    }
                    tptr = tptr->tlnext;
                }
                if (tptr->priority != -1) {
                    if (tptr->priority > 0 && tptr->priority <= 127) {
                        osStopThread((OSThread *)tptr);
                    }
                }
            } else {
                while (tptr->priority != -1) {
                    if (tptr->priority > 0 && tptr->priority <= 127) {
                        osStopThread((OSThread *)tptr);
                    }
                    tptr = tptr->tlnext;
                }
            }
            break;
        case 1:
            if (__rmonRCPrunning()) {
                __rmonIdleRCP();
                pc = (u32 *)__rmonReadWordAt((u32 *)0x04080000);
                if (pc == NULL) {
                    break;
                }
                if ((__rmonGetBranchTarget(1, 1000, (char *)pc + 0x04001000 - 4) & 3) == 0) {
                    __rmonStepRCP();
                }
            }
            break;
        default:
            return -4;
    }
    if (__rmonGetThreadStatus(req->method, request->object, &reply) != 0) {
        return -2;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    if (reply.data[0] == 1) {
        reply.header.code = 4;
        __rmonSendReply(&reply.header, sizeof(reply), 2);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonRunThread);
