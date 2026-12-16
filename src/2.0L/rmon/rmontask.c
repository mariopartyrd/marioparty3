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
    u32 pc;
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
    s32 flags;
    u16 why;
    u16 what;
    s32 tid;
    s32 pid;
    u32 instr;
    u32 pc;
    u16 major;
    u16 minor;
    s32 priority;
    u32 start;
    s32 rv;
    u8 pad[0x18];
} KKThreadStatusTS_;

typedef struct {
    KKHdrTS_ header;
    KKThreadStatusTS_ status;
} KKStatusEventTS_;

int __rmonRCPrunning(void);
u32 __rmonReadWordAt(u32 *addr);
extern u8 D_800D6A5C_main;

int __rmonGetThreadStatus(int method, int id, KKStatusEventTS_ *reply) {
    RmonThread_ *tptr;
    u32 inst;

    reply->status.tid = id;
    reply->status.pid = (method == 1) ? 1001 : 1002;
    reply->status.why = 1;
    reply->status.what = 0;
    reply->status.major = 0;
    reply->status.minor = 0;
    reply->status.rv = 0;
    if (method == 1) {
        reply->status.start = 0x04001000;
        reply->status.priority = 42;
        if (__rmonRCPrunning()) {
            reply->status.flags = 4;
            reply->status.pc = 0;
            reply->status.instr = 0;
        } else {
            reply->status.flags = 1;
            reply->status.pc = __rmonReadWordAt((u32 *)0x04080000) + 0x04001000;
            inst = __rmonReadWordAt((u32 *)reply->status.pc);
            if ((inst & 0xFC00003F) == 0xD) {
                inst = 0xD;
            }
            if (D_800D6A5C_main) {
                reply->status.why = 2;
                reply->status.major = 2;
                reply->status.minor = 4;
            }
            reply->status.instr = inst;
        }
    } else {
        tptr = func_80086C30_main();
        while (tptr->priority != -1) {
            if (tptr->id == id) {
                break;
            }
            tptr = tptr->tlnext;
        }
        if (tptr->priority == -1) {
            return -2;
        }
        reply->status.priority = tptr->priority;
        reply->status.flags = tptr->state ? tptr->state : 1;
        reply->status.pc = tptr->pc;
        inst = *(u32 *)tptr->pc;
        if ((inst & 0xFC00003F) == 0xD) {
            inst = 0xD;
        }
        reply->status.instr = inst;
        reply->status.start = (u32)tptr;
        if (tptr->flags & 1) {
            reply->status.why = 2;
            reply->status.major = 2;
            reply->status.minor = 4;
        } else if (tptr->flags & 2) {
            reply->status.why = 2;
            reply->status.major = 1;
            reply->status.minor = 2;
        }
    }
    return 0;
}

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
    if (reply.status.flags == 1) {
        reply.header.code = 4;
        __rmonSendReply(&reply.header, sizeof(reply), 2);
    }
    return 0;
}

typedef struct {
    KKHdrTS_ header;
    s32 tid;
    u32 flags;
    u32 vaddr;
} KKRunThreadRequestTS_;

int __rmonRCPrunning(void);
void __rmonRunRCP(void);
void __rmonStepRCP(void);
u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 val);
u32 __rmonGetBranchTarget(int method, int thread, char *addr);
int __rmonSetSingleStep(int thread, u32 *instptr);
void __rmonGetExceptionStatus(KKStatusEventTS_ *reply);
extern u8 D_800D6A5C_main;

int __rmonRunThread(KKHdrTS_ *req) {
    KKRunThreadRequestTS_ *request = (KKRunThreadRequestTS_ *)req;
    KKObjectRequestTS_ reply;
    KKStatusEventTS_ exceptionReply;
    RmonThread_ *tptr;
    int runNeeded = FALSE;

    switch (req->method) {
        case 0:
            for (tptr = func_80086C30_main(); tptr->priority != -1; tptr = tptr->tlnext) {
                if (tptr->id == request->tid) {
                    break;
                }
            }
            if (tptr->priority == -1) {
                return -2;
            }
            if (tptr->state != 1) {
                return -4;
            }
            tptr->flags &= ~3;
            if (request->flags & 2) {
                tptr->pc = request->vaddr;
            }
            if ((request->flags & 1) && !__rmonSetSingleStep(request->tid, (u32 *)tptr->pc)) {
                return -4;
            }
            runNeeded = TRUE;
            break;
        case 1:
            if (__rmonRCPrunning()) {
                return -4;
            }
            if (request->flags & 2) {
                __rmonWriteWordTo((u32 *)0x04080000, request->vaddr - 0x04001000);
            }
            if (request->flags & 1) {
                if (!(__rmonGetBranchTarget(1, 1000, (char *)(0x04001000 + __rmonReadWordAt((u32 *)0x04080000))) & 3)) {
                    __rmonStepRCP();
                }
                __rmonStepRCP();
                D_800D6A5C_main = TRUE;
            } else {
                D_800D6A5C_main = FALSE;
                __rmonRunRCP();
            }
            reply.header.code = request->header.code;
            reply.header.error = 0;
            reply.object = request->tid;
            __rmonSendReply(&reply.header, sizeof(reply), 1);
            if (request->flags & 1) {
                __rmonGetThreadStatus(1, 1000, &exceptionReply);
                __rmonGetExceptionStatus(&exceptionReply);
                __rmonSendReply(&exceptionReply.header, sizeof(exceptionReply), 2);
            }
            return 0;
        default:
            return -4;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->tid;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    if (runNeeded) {
        osStartThread((OSThread *)tptr);
    }
    return TRUE;
}
