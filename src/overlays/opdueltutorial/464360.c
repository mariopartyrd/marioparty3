#include "common.h"
#include "../ovl_81_name/ovl_81.h"

extern Process *D_80108934_opdueltutorial;
extern s32 D_80108930_opdueltutorial;

s32 func_800329B4_main(void *);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_801059A0_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105B54_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105CD4_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105E38_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80106000_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_8010610C_opdueltutorial);

s16 func_801061DC_opdueltutorial(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80106224_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_801062E0_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80106808_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_8010686C_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80106BF0_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80108774_opdueltutorial);

void func_801087B4_opdueltutorial(void) {
    if (WipeStatGet() == 0) {
        func_80108908_opdueltutorial();
        func_80108880_opdueltutorial();
        func_8005F524_main();
        if (D_80108930_opdueltutorial != 0) {
            func_800F64FC_name_81();
        }
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80108810_opdueltutorial);

void func_80108854_opdueltutorial(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800F4300_name_81();
}

void func_80108880_opdueltutorial(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    func_800F4314_name_81();
    if (D_80108934_opdueltutorial != NULL) {
        omDelPrcObj(D_80108934_opdueltutorial);
    }
}

void func_801088C4_opdueltutorial(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(30);
}

void func_80108908_opdueltutorial() {
    MBDBackKill();
    MBDBackClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/opdueltutorial/464360", D_80108BBC_opdueltutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opdueltutorial/464360", D_80108BC4_opdueltutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opdueltutorial/464360", D_80108BE4_opdueltutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opdueltutorial/464360", D_80108C08_opdueltutorial);
