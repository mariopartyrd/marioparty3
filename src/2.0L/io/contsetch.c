#include "common.h"

extern u8 D_800CE204;
extern u8 D_800D1F58_main;
void __osSiGetAccess(void);
void __osSiRelAccess(void);

#define CONT_CMD_END 0xFE

s32 osContSetCh(u8 ch) {
    s32 ret = 0;

    __osSiGetAccess();
    if (ch > MAXCONTROLLERS) {
        D_800CE204 = MAXCONTROLLERS;
    } else {
        D_800CE204 = ch;
    }
    D_800D1F58_main = CONT_CMD_END;
    __osSiRelAccess();
    return ret;
}
