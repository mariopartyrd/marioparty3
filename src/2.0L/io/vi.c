#include "common.h"

#include "PR/viint.h"

extern __OSViContext D_800A40A0_main[2];
extern __OSViContext *D_800A4100_main;
extern s32 D_80000300;
extern OSViMode D_800A4160_main;
extern OSViMode D_800A41B0_main;
extern OSViMode D_800A4110_main;
void osViSwapContext(void);

void __osViInit(void) {
    bzero(D_800A40A0_main, sizeof(D_800A40A0_main));
    D_800A4100_main = &D_800A40A0_main[0];
    __osViNext = &D_800A40A0_main[1];
    __osViNext->retraceCount = 1;
    D_800A4100_main->retraceCount = 1;
    __osViNext->framep = (void *)K0BASE;
    D_800A4100_main->framep = (void *)K0BASE;
    if (D_80000300 == OS_TV_PAL) {
        __osViNext->modep = &D_800A4160_main;
    } else if (D_80000300 == OS_TV_MPAL) {
        __osViNext->modep = &D_800A41B0_main;
    } else {
        __osViNext->modep = &D_800A4110_main;
    }
    __osViNext->state = VI_STATE_BLACK;
    __osViNext->control = __osViNext->modep->comRegs.ctrl;
    while (IO_READ(VI_CURRENT_REG) > 10) {
    }
    IO_WRITE(VI_CONTROL_REG, 0);
    osViSwapContext();
}
