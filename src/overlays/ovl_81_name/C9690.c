#include "common.h"
#include "ovl_81.h"

extern s16 D_80102BF0_name_81;
extern s16 D_80102BF2_name_81;

void func_800EE74C_name_81(s32);

static void func_800E1A24_name_81(void);

extern Vec D_80102C00_name_81;
extern Vec D_80102C0C_name_81;
extern Vec D_80102C18_name_81;
void func_800E2550_name_81(void);

void func_800E18C0_name_81(void) {
    D_80102BF0_name_81 = -1;
    D_80102BF2_name_81 = -1;
}

s32 func_800E18D8_name_81(s16 arg0, s16 arg1) {
    return arg0 != arg1;
}

void func_800E18E8_name_81(s16 arg0, s16 arg1) {
    if (arg1 == MBDGetCurrentPlayerIndex()) {
        D_80102BF0_name_81 = arg1;
        D_80102BF2_name_81 = arg0;
        return;
    }
    D_80102BF0_name_81 = arg0;
    D_80102BF2_name_81 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E1960_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E1A24_name_81);

void func_800E1F38_name_81(void) {
    Process *proc;

    proc = HuPrcCurrentGet();
    HuPrcChildLink(proc, omAddPrcObj(func_800E1A24_name_81, 0x1003, 0, 0));
    HuPrcChildWait();
}

s16 func_800E1F88_name_81(void) {
    return D_80102BF0_name_81;
}

void func_800E1F94_name_81(void) {
    func_800EE74C_name_81(1);
    HuPrcSleep(-1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E1FB8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E209C_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E24AC_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9690", func_800E2550_name_81);

void func_800E27D4_name_81(s16 mode, Vec *pos, Vec *target, Vec *up) {
    Process *current;

    D_80102BF0_name_81 = mode;
    HuVecCopy3F(&D_80102C00_name_81, pos);
    HuVecCopy3F(&D_80102C0C_name_81, target);
    HuVecCopy3F(&D_80102C18_name_81, up);
    current = HuPrcCurrentGet();
    HuPrcChildLink(current, omAddPrcObj(func_800E2550_name_81, 0x1003, 0, 0));
    HuPrcChildWait();
}
