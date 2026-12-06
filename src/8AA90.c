#include "common.h"

void func_8008D450_main(s32, s32, s32 *);

INCLUDE_ASM("asm/nonmatchings/8AA90", func_80089E90_main);

INCLUDE_ASM("asm/nonmatchings/8AA90", func_80089F30_main);

void func_80089FD0_main(s32 arg0, s32 arg1) {
    s32 sp10[10];

    func_8008D450_main(arg0, arg1, sp10);
}
