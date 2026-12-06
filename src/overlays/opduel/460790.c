#include "common.h"
#include "../ovl_81_name/ovl_81.h"

extern Process *D_80109204_opduel;
extern s32 D_80109200_opduel;

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_801059A0_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80105B3C_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80105CBC_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80105E20_opduel);

void func_80105FE8_opduel(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBDGetPlayerStruct(arg0);
    temp_s2 = MBDGetPlayerStruct(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80106070_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_801061C4_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80106294_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80106350_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_801066B8_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80106CB4_opduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/opduel/460790", D_801094F0_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80106D18_opduel);

INCLUDE_ASM("asm/nonmatchings/overlays/opduel/460790", func_80108FDC_opduel);

void func_80109050_opduel(void) {
    if (WipeStatGet() == 0) {
        func_801091DC_opduel();
        func_8010911C_opduel();
        func_8005F524_main();
        if (D_80109200_opduel != 0) {
            func_800F64FC_name_81();
        }
        omOvlReturnEx(1);
    }
}

void func_801090AC_opduel(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_80109050_opduel;
    }
}

void func_801090F8_opduel(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
}

void func_8010911C_opduel(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    if (D_80109204_opduel != NULL) {
        omDelPrcObj(D_80109204_opduel);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/opduel/460790", D_80109508_opduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/opduel/460790", D_80109528_opduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/opduel/460790", D_80109548_opduel);

void func_80109158_opduel(void) {
    s32 sp10[] = { 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D };

    Hu3DCamInit(1);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(sp10[GwSystem.current_board_index]);
}

void func_801091DC_opduel(void) {
    MBDBackKill();
    MBDBackClose();
}
