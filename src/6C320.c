#include "common.h"

extern s32 D_800A2880_main;
extern void *D_800A2884_main;
void func_8006B7C0_main(s32);
void func_8006B7A0_main(void);

void func_8006B720_main(s32 arg0, s32 arg1) {
    if (D_800A2880_main == 0) {
        D_800A2880_main = arg0;
        if (D_800A2884_main == NULL) {
            D_800A2884_main = (void *)arg0;
            func_8006B7C0_main(arg1);
        }
    }
}

void func_8006B764_main(void) {
    if (D_800A2880_main != 0) {
        func_8006B7A0_main();
        D_800A2880_main = 0;
        D_800A2884_main = NULL;
    }
}
