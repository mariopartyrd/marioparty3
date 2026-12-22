#include "common.h"

#include "PR/os_internal.h"

extern OSThread *__osRunningThread;
void __osEnqueueAndYield(OSThread **queue);
void func_8007CC00_main(OSThread **queue, OSThread *t);

void osStopThread(OSThread *t) {
    register u32 saveMask;
    register u16 state;

    saveMask = __osDisableInt();
    state = (t == NULL) ? OS_STATE_RUNNING : t->state;
    switch (state) {
        case OS_STATE_RUNNING:
            __osRunningThread->state = OS_STATE_STOPPED;
            __osEnqueueAndYield(NULL);
            break;
        case OS_STATE_RUNNABLE:
        case OS_STATE_WAITING:
            t->state = OS_STATE_STOPPED;
            func_8007CC00_main(t->queue, t);
            break;
    }
    __osRestoreInt(saveMask);
}
