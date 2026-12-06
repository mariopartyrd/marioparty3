#include "common.h"

extern omObjData *D_80102BA4_name_81;
extern u32 D_800D2094_main;
extern u32 D_80100F38_name_81;

void func_800E02B4_name_81(s32);

void func_800DD9A0_name_81(void) {
    if ((u32)D_800D2094_main >= (u32)(D_80100F38_name_81 + 4)) {
        HuAudFXPlay(0x104);
        D_80100F38_name_81 = D_800D2094_main;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DD9EC_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DE4D0_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF154_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF1B0_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF210_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF348_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF49C_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/C5770", D_801023C8_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/C5770", D_801023D8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF594_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DFBF4_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E02B4_name_81);

void func_800E0300_name_81(void) {
    D_80102BA4_name_81->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0310_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E03F0_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0888_name_81);

void func_800E08D8_name_81(void) {
    func_800E02B4_name_81(1);
    HuPrcVSleep();
    func_800E0300_name_81();
    do {
        HuPrcVSleep();
    } while (D_80102BA4_name_81 != NULL);
    omDelPrcObj(NULL);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0924_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0950_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0CEC_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0D64_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0E38_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0E70_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E14B0_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E14D8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E1504_name_81);
