#include "common.h"
#include "../ovl_81_name/ovl_81.h"

extern Process *D_80108934_opdueltutorial;
extern s32 D_80108930_opdueltutorial;

s32 func_800329B4_main(void *);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern s16 D_80108C46_opdueltutorial;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_80108C44_opdueltutorial;
void func_80032FC0_main(s16, s32, s32);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_801059A0_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105B54_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105CD4_opdueltutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opdueltutorial/464360", func_80105E38_opdueltutorial);

s16 func_80106000_opdueltutorial(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80108C44_opdueltutorial = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80108C46_opdueltutorial = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_8010610C_opdueltutorial(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80108C46_opdueltutorial != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80108C46_opdueltutorial];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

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

void func_80108810_opdueltutorial(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        obj->func = (void *)func_801087B4_opdueltutorial;
    }
}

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
