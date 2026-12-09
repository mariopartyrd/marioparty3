#include "common.h"

extern u32 *D_800C93D0_main;
extern u32 D_800C93D4_main;
extern u32 *D_800C9450_main;
extern u32 D_800C9454_main;

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHdrCB_;

typedef struct {
    u32 *breakAddress;
    u32 oldInstruction;
} BreakInfo_;

typedef struct {
    KKHdrCB_ header;
    s32 object;
    s32 breakpoint;
    s32 pad;
} KKBkptEvent_;

extern BreakInfo_ D_800C9458_main[];
u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 val);
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

typedef struct {
    KKHdrCB_ header;
    s32 object;
    u32 addr;
} KKSetBkptRequest_;

typedef struct {
    KKHdrCB_ header;
    s32 object;
    s32 instrID;
    u32 oldInstruction;
} KKBkptReply_;

int __rmonSetBreak(KKHdrCB_ *req) {
    KKSetBkptRequest_ *request = (KKSetBkptRequest_ *)req;
    BreakInfo_ *breakBase;
    BreakInfo_ *whichBreak;
    BreakInfo_ *lastBreak;
    KKBkptReply_ reply;

    if (req->method == 1) {
        breakBase = D_800C9458_main;
        whichBreak = &D_800C9458_main[1];
        lastBreak = &D_800C9458_main[16];
    } else {
        breakBase = (BreakInfo_ *)&D_800C93D0_main;
        whichBreak = &((BreakInfo_ *)&D_800C93D0_main)[1];
        lastBreak = &((BreakInfo_ *)&D_800C93D0_main)[16];
    }
    for (; whichBreak < lastBreak; whichBreak++) {
        if (whichBreak->breakAddress == NULL) {
            break;
        }
        if (whichBreak->breakAddress == (u32 *)request->addr) {
            break;
        }
    }
    if (whichBreak == lastBreak) {
        return -10;
    }
    if (whichBreak->breakAddress == NULL) {
        if (req->method == 1) {
            whichBreak->oldInstruction = __rmonReadWordAt((u32 *)request->addr);
            __rmonWriteWordTo((u32 *)request->addr, ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD);
        } else {
            whichBreak->oldInstruction = *(u32 *)request->addr;
            *(u32 *)request->addr = ((((whichBreak - breakBase) + 16) & 0xFFFFF) << 6) | 0xD;
            osWritebackDCache((void *)request->addr, 4);
            osInvalICache((void *)request->addr, 4);
        }
        whichBreak->breakAddress = (u32 *)request->addr;
    }
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.instrID = whichBreak - breakBase;
    reply.oldInstruction = whichBreak->oldInstruction;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

s32 __rmonListBreak(void *arg) {
    return -1;
}

int __rmonClearBreak(KKHdrCB_ *req) {
    KKBkptEvent_ *request = (KKBkptEvent_ *)req;
    BreakInfo_ *whichBreak;
    KKBkptEvent_ reply;
    u32 inst;

    if (request->breakpoint >= 16) {
        return -2;
    }
    if (req->method == 1) {
        whichBreak = &D_800C9458_main[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        inst = __rmonReadWordAt(whichBreak->breakAddress);
        if ((inst & 0xFC00003F) == 0xD) {
            __rmonWriteWordTo(whichBreak->breakAddress, whichBreak->oldInstruction);
        }
    } else {
        whichBreak = &((BreakInfo_ *)&D_800C93D0_main)[request->breakpoint];
        if (whichBreak->breakAddress == NULL) {
            return -2;
        }
        inst = *whichBreak->breakAddress;
        if ((inst & 0xFC00003F) == 0xD) {
            *whichBreak->breakAddress = whichBreak->oldInstruction;
            osWritebackDCache(whichBreak->breakAddress, 4);
            osInvalICache(whichBreak->breakAddress, 4);
        }
    }
    whichBreak->breakAddress = NULL;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.object = request->object;
    reply.breakpoint = request->breakpoint;
    __rmonSendReply(&reply.header, 0x18, 1);
    return 0;
}

u32 __rmonGetRegisterContents(int method, int threadNumber, int regNumber);

u32 __rmonGetBranchTarget(int method, int thread, char *addr) {
    int inst;

    if (method == 1) {
        inst = __rmonReadWordAt((u32 *)addr);
    } else {
        inst = *(u32 *)addr;
    }
    switch ((inst >> 26) & 0x3F) {
        case 0:
            if (((inst >> 5) & 0x7FFF) == 0 && (inst & 0x3F) == 8) {
                return __rmonGetRegisterContents(method, thread, (inst >> 21) & 0x1F);
            }
            if (((inst >> 16) & 0x1F) == 0 && (inst & 0x7FF) == 9) {
                return __rmonGetRegisterContents(method, thread, (inst >> 21) & 0x1F);
            }
            break;
        case 1:
            switch ((inst >> 16) & 0x1F) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 16:
                case 17:
                case 18:
                case 19:
                    return ((inst << 16) >> 14) + addr + 4;
            }
            break;
        case 2:
        case 3:
            return (((u32)inst << 6) >> 4) | ((((s32)addr + 4) >> 28) << 28);
        case 4:
        case 5:
        case 20:
        case 21:
            return ((inst << 16) >> 14) + addr + 4;
        case 6:
        case 7:
        case 22:
        case 23:
            if (((inst >> 16) & 0x1F) == 0) {
                return ((inst << 16) >> 14) + addr + 4;
            }
            break;
        case 16:
        case 17:
        case 18:
        case 19:
            if (((inst >> 21) & 0x1F) == 8) {
                switch ((inst >> 16) & 0x1F) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        return ((inst << 16) >> 14) + addr + 4;
                }
            }
            break;
    }
    return -1;
}

u32 __rmonGetBranchTarget(int method, int thread, char *addr);

static inline void __rmonSetTempBreak(u32 *addr1, u32 *addr2) {
    D_800C93D4_main = *addr1;
    *addr1 = 0x40D;
    osWritebackDCache(addr1, 4);
    osInvalICache(addr1, 4);
    D_800C93D0_main = addr1;
    if (addr2 != NULL) {
        D_800C9454_main = *addr2;
        *addr2 = 0x40D;
        osWritebackDCache(addr2, 4);
        osInvalICache(addr2, 4);
        D_800C9450_main = addr2;
    }
}

static inline int __rmonIsJump(u32 inst) {
    switch ((inst >> 26) & 0x3F) {
        case 0:
            if (((inst >> 5) & 0x7FFF) == 0 && (inst & 0x3F) == 8) {
                return TRUE;
            }
            if (((inst >> 16) & 0x1F) == 0 && (inst & 0x7FF) == 9) {
                return TRUE;
            }
            break;
        case 2:
        case 3:
            return TRUE;
    }
    return FALSE;
}

int __rmonSetSingleStep(int thread, u32 *instptr) {
    u32 branchTarget = __rmonGetBranchTarget(0, thread, (char *)instptr);

    if ((branchTarget & 3) != 0) {
        __rmonSetTempBreak(instptr + 1, NULL);
    } else if (branchTarget == (u32)instptr) {
        return FALSE;
    } else if (__rmonIsJump(*instptr) || branchTarget == (u32)(instptr + 2)) {
        __rmonSetTempBreak((u32 *)branchTarget, NULL);
    } else {
        __rmonSetTempBreak((u32 *)branchTarget, instptr + 2);
    }
    return TRUE;
}

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    s32 pad8;
    s32 flags;
    s16 why;
    s16 what;
    s32 pad14[4];
    s16 major;
    s16 minor;
    s32 pad28[2];
    s32 rv;
    s32 pad34[6];
} KKStatusEvent_;

void __rmonGetExceptionStatus(KKStatusEvent_ *reply) {
    reply->flags = 1;
    reply->why = 2;
    reply->what = 0;
    reply->rv = 0;
    reply->major = 2;
    reply->minor = 4;
    reply->code = 4;
    reply->error = 0;
    reply->length = sizeof(*reply);
}

void __rmonHitBreak(void) {
    u32 inst;

    if (D_800C93D0_main != NULL) {
        inst = *D_800C93D0_main;
        if ((inst & 0xFC00003F) == 0xD) {
            *D_800C93D0_main = D_800C93D4_main;
            osWritebackDCache(D_800C93D0_main, 4);
            osInvalICache(D_800C93D0_main, 4);
        }
        D_800C93D0_main = NULL;
    }
    if (D_800C9450_main != NULL) {
        inst = *D_800C9450_main;
        if ((inst & 0xFC00003F) == 0xD) {
            *D_800C9450_main = D_800C9454_main;
            osWritebackDCache(D_800C9450_main, 4);
            osInvalICache(D_800C9450_main, 4);
        }
        D_800C9450_main = NULL;
    }
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}

u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 val);
int __rmonGetThreadStatus(int method, int id, void *reply);
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);
extern u8 D_800D6A5C_main;

void __rmonHitSpBreak(void) {
    KKStatusEvent_ exceptionReply;

    __rmonWriteWordTo((u32 *)0x04080000, __rmonReadWordAt((u32 *)0x04080000) - 4);
    __rmonGetThreadStatus(1, 1000, &exceptionReply);
    exceptionReply.flags = 1;
    exceptionReply.why = 2;
    exceptionReply.what = 0;
    exceptionReply.rv = 0;
    exceptionReply.major = 2;
    exceptionReply.minor = 4;
    exceptionReply.code = 4;
    exceptionReply.error = 0;
    exceptionReply.length = sizeof(exceptionReply);
    __rmonSendReply(&exceptionReply, sizeof(exceptionReply), 2);
    D_800D6A5C_main = 1;
}

void __rmonMaskIdleThreadInts(void);
void __rmonStopUserThreads(s32 whichThread);
void rmonFindFaultedThreads(void);

void __rmonHitCpuFault(void) {
    __rmonMaskIdleThreadInts();
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}

OSThread *func_80086C30_main(void);
void __rmonSendFault(OSThread *thread);

static inline void rmonSendBreakMessage(s32 whichThread, int breakNumber) {
    KKStatusEvent_ reply;

    if (whichThread == 0) {
        whichThread = 1003;
    }
    __rmonGetThreadStatus(0, whichThread, &reply);
    reply.flags = 1;
    reply.why = 2;
    reply.what = 0;
    reply.rv = 0;
    reply.major = 2;
    reply.minor = 4;
    reply.code = 4;
    reply.error = 0;
    reply.length = sizeof(reply);
    if (breakNumber == 15) {
        reply.major = 1;
        reply.minor = 2;
    }
    if (breakNumber < 16) {
        breakNumber = 0;
    } else {
        breakNumber -= 16;
    }
    if (breakNumber) {
        reply.pad14[2] = 0xD;
    }
    __rmonSendReply(&reply, sizeof(reply), 2);
}

void rmonFindFaultedThreads(void) {
    register OSThread *tptr = func_80086C30_main();

    while (tptr->priority != -1) {
        if (tptr->priority > 0 && tptr->priority <= 127) {
            if (tptr->flags & 1) {
                int inst = *(u32 *)(tptr->context.pc);

                if ((inst & 0xFC00003F) == 0xD) {
                    rmonSendBreakMessage(tptr->id, inst >> 6);
                } else {
                    rmonSendBreakMessage(tptr->id, 0);
                }
            }
            if (tptr->flags & 2) {
                __rmonSendFault(tptr);
                rmonSendBreakMessage(tptr->id, 15);
            }
        }
        tptr = tptr->tlnext;
    }
}
