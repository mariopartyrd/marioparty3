#include "common.h"

extern s32 D_800A2880_main;
extern void *D_800A2884_main;
void func_8006B7A0_main(void);

INCLUDE_ASM("asm/nonmatchings/6C320", func_8006B720_main);

void func_8006B764_main(void) {
    if (D_800A2880_main != 0) {
        func_8006B7A0_main();
        D_800A2880_main = 0;
        D_800A2884_main = NULL;
    }
}
