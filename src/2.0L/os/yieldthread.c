#include "common.h"

extern OSThread *__osRunningThread;
extern OSThread *D_800A2DB8_main;
void __osEnqueueAndYield(OSThread **);

void osYieldThread(void) {
    register u32 saveMask = __osDisableInt();

    __osRunningThread->state = OS_STATE_RUNNABLE;
    __osEnqueueAndYield(&D_800A2DB8_main);
    __osRestoreInt(saveMask);
}
