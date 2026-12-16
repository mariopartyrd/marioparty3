#include "common.h"

#include "PR/os_internal.h"

extern OSTimer *D_800A2DD0_main;
extern u32 D_800D2000_main;
OSTime __osInsertTimer(OSTimer *t);
void __osSetTimerIntr(OSTime tim);

int osSetTimer(OSTimer *t, OSTime countdown, OSTime interval, OSMesgQueue *mq, OSMesg msg) {
    OSTime tim;
    OSTimer *spC;
    u32 saveMask;
    u32 count;

    t->next = NULL;
    t->prev = NULL;
    t->interval = interval;
    t->value = (countdown != 0) ? countdown : interval;
    t->mq = mq;
    t->msg = msg;
    saveMask = __osDisableInt();
    if (D_800A2DD0_main->next != D_800A2DD0_main) {
        spC = D_800A2DD0_main->next;
        count = osGetCount();
        tim = count - D_800D2000_main;
        if (tim < spC->value) {
            spC->value -= tim;
        } else {
            spC->value = 1;
        }
    }
    __osInsertTimer(t);
    __osSetTimerIntr(D_800A2DD0_main->next->value);
    __osRestoreInt(saveMask);
    return 0;
}
