#include "common.h"

void func_800FC030_name_81(void);

void func_800FBFA4_name_81(void);

void func_801059D0_duelcall(void) {
    if (_CheckFlag(0)) {
        GWBoardFlagSet(1);
    } else {
        GWBoardFlagClear(1);
    }
    omInitObjMan(10, 0);
    func_800FBFA4_name_81();
    omOvlGotoEx(0x5A, 1, 0x4190);
    omOvlHisChg(0, 0x5A, 1, 0x4190);
}

void func_80105A44_duelcall(void) {
    omInitObjMan(10, 0);
    func_800FC030_name_81();
}

void func_80105A6C_duelcall(void) {
    omOvlReturnEx(1);
    omOvlKill();
    HuPrcVSleep();
}

void func_80105A98_duelcall(void) {
    omInitObjMan(0xA, 0xA);
    func_8004A208_main();
    omAddPrcObj(func_80105A6C_duelcall, 0x1005U, 0, 0);
}
