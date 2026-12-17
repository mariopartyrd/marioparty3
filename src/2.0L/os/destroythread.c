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

void osDestroyThread(OSThread *t) {
    register u32 saveMask;
    register OSThread *pred;
    register OSThread *succ;

    saveMask = __osDisableInt();
    if (t == NULL) {
        t = __osRunningThread;
    } else if (t->state != OS_STATE_STOPPED) {
        func_8007CC00_main(t->queue, t);
    }
    if (D_800A2DBC_main == t) {
        D_800A2DBC_main = D_800A2DBC_main->tlnext;
    } else {
        pred = D_800A2DBC_main;
        while (pred->priority != -1) {
            succ = pred->tlnext;
            if (succ == t) {
                pred->tlnext = t->tlnext;
                break;
            }
            pred = succ;
        }
    }
    if (t == __osRunningThread) {
        __osDispatchThread();
    }
    __osRestoreInt(saveMask);
}
