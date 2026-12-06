#include "common.h"

extern OSTimer *D_800A2DD0_main;
extern OSTime D_800CE2B8_main;
extern u32 D_800CB898_main;
extern u32 D_800CD1D8_main;
extern u32 D_800D2000_main;
u32 __osDisableInt(void);
void __osRestoreInt(u32);
void __osSetCompare(u32);

void __osTimerServicesInit(void) {
    D_800CE2B8_main = 0;
    D_800CB898_main = 0;
    D_800CD1D8_main = 0;
    D_800A2DD0_main->prev = D_800A2DD0_main;
    D_800A2DD0_main->next = D_800A2DD0_main->prev;
    D_800A2DD0_main->value = 0;
    D_800A2DD0_main->interval = D_800A2DD0_main->value;
    D_800A2DD0_main->mq = NULL;
    D_800A2DD0_main->msg = 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/timerintr", __osTimerInterrupt);

void __osSetTimerIntr(OSTime tim) {
    OSTime NewTime;
    u32 savedMask;

    if (tim < 468) {
        tim = 468;
    }
    savedMask = __osDisableInt();
    D_800D2000_main = osGetCount();
    NewTime = D_800D2000_main + tim;
    __osSetCompare(NewTime);
    __osRestoreInt(savedMask);
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/timerintr", __osInsertTimer);
