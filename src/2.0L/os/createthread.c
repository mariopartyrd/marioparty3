#include "common.h"

#include "PR/os_internal.h"

extern OSThread *D_800A2DBC_main;
typedef struct {
    u32 flag;
    u32 count;
    u64 time;
} ThProf;

extern ThProf D_800D55E0_main[];
extern ThProf D_800D59D0_main;
void D_80080930_main(void);

void osCreateThread(OSThread *t, OSId id, void (*entry)(void *), void *arg, void *sp, OSPri p) {
    register u32 saveMask;
    OSIntMask mask;

    t->id = id;
    t->priority = p;
    t->next = NULL;
    t->queue = NULL;
    t->context.pc = (u32)entry;
    t->context.a0 = (s64)(s32)arg;
    t->context.sp = (s64)(s32)sp - 16;
    t->context.ra = (s64)(s32)D_80080930_main;
    mask = OS_IM_ALL;
    t->context.sr = (mask & 0xFF00) | 3;
    t->context.rcp = (mask & 0x3F0000) >> 16;
    t->context.fpcsr = (u32)0x1000800;
    t->fp = 0;
    t->state = OS_STATE_STOPPED;
    t->flags = 0;
    if (id < 64) {
        t->thprof = &D_800D55E0_main[id];
    } else {
        t->thprof = &D_800D59D0_main;
    }
    saveMask = __osDisableInt();
    t->tlnext = D_800A2DBC_main;
    D_800A2DBC_main = t;
    __osRestoreInt(saveMask);
}
