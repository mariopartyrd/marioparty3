#include "common.h"

extern u32 *D_800C93D0_main;
extern u32 D_800C93D4_main;
extern u32 *D_800C9450_main;
extern u32 D_800C9454_main;

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonbrk", __rmonSetBreak);

s32 __rmonListBreak(void *arg) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonbrk", __rmonClearBreak);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonbrk", __rmonGetBranchTarget);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonbrk", __rmonSetSingleStep);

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

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonbrk", rmonFindFaultedThreads);
