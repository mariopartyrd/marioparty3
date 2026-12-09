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

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonStopUserThreads);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonListThreads);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonGetThreadStatus);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonThreadStatus);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonStopThread);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmontask", __rmonRunThread);
