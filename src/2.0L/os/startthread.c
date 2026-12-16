#include "common.h"

#include "PR/os_internal.h"

extern OSThread *__osRunningThread;
extern OSThread *D_800A2DB8_main;
extern OSThread *D_800A2DBC_main;
void func_8007CC00_main(OSThread **queue, OSThread *t);
void __osEnqueueThread(OSThread **queue, OSThread *t);
void __osEnqueueAndYield(OSThread **queue);
OSThread *__osPopThread(OSThread **queue);
void __osDispatchThread(void);

void osStartThread(OSThread *t) {
    register u32 saveMask = __osDisableInt();

    switch (t->state) {
        case OS_STATE_WAITING:
            t->state = OS_STATE_RUNNABLE;
            __osEnqueueThread(&D_800A2DB8_main, t);
            break;
        case OS_STATE_STOPPED:
            if (t->queue == NULL || t->queue == &D_800A2DB8_main) {
                t->state = OS_STATE_RUNNABLE;
                __osEnqueueThread(&D_800A2DB8_main, t);
            } else {
                t->state = OS_STATE_WAITING;
                __osEnqueueThread(t->queue, t);
                __osEnqueueThread(&D_800A2DB8_main, __osPopThread(t->queue));
            }
            break;
    }
    if (__osRunningThread == NULL) {
        __osDispatchThread();
    } else if (__osRunningThread->priority < D_800A2DB8_main->priority) {
        __osRunningThread->state = OS_STATE_RUNNABLE;
        __osEnqueueAndYield(&D_800A2DB8_main);
    }
    __osRestoreInt(saveMask);
}
