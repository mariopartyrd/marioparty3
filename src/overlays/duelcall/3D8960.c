#include "common.h"

void func_800FC030_name_81(void);

INCLUDE_ASM("asm/nonmatchings/overlays/duelcall/3D8960", func_801059D0_duelcall);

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
