#include "common.h"

#include "PR/os_internal.h"

extern OSThread *__osRunningThread;
extern OSThread *D_800A2DB8_main;
void func_8007CC00_main(OSThread **queue, OSThread *t);
void __osEnqueueThread(OSThread **queue, OSThread *t);
void __osEnqueueAndYield(OSThread **queue);

void osSetThreadPri(OSThread *t, OSPri pri) {
    register u32 saveMask = __osDisableInt();

    if (t == NULL) {
        t = __osRunningThread;
    }
    if (t->priority != pri) {
        t->priority = pri;
        if (t != __osRunningThread && t->state != OS_STATE_STOPPED) {
            func_8007CC00_main(t->queue, t);
            __osEnqueueThread(t->queue, t);
        }
        if (__osRunningThread->priority < D_800A2DB8_main->priority) {
            __osRunningThread->state = OS_STATE_RUNNABLE;
            __osEnqueueAndYield(&D_800A2DB8_main);
        }
    }
    __osRestoreInt(saveMask);
}
