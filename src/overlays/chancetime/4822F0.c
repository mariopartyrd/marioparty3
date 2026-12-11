#include "common.h"

extern s32 D_8010FE74_chancetime;
extern s32 D_8010FAF0_chancetime;
extern s8 D_8010FE78_chancetime;
extern void (*D_801100C4_chancetime)();

void func_80106BEC_chancetime();

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_80106320_chancetime);

void func_80106760_chancetime(void) {
}

void func_80106768_chancetime(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_80106770_chancetime);

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_8010684C_chancetime);

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_80106A2C_chancetime);

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_80106B18_chancetime);

s32 func_80106BB8_chancetime(void) {
    return D_8010FE74_chancetime;
}

void func_80106BC4_chancetime(s8 arg0) {
    D_8010FE78_chancetime = arg0;
    D_801100C4_chancetime = func_80106BEC_chancetime;
}

s32 func_80106BE0_chancetime(void) {
    return D_8010FAF0_chancetime;
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_80106BEC_chancetime);

extern s16 D_8010FE7C_chancetime;
extern omObjData *D_801100C0_chancetime;
extern s8 D_801100D0_chancetime[];

void func_80106F10_chancetime(void) {
    omObjData *obj;
    f32 t;
    f32 e;

    obj = D_801100C0_chancetime;
    HuAudFXPlay(0x502);
    CharFXPlay(0x274, GwPlayer[D_801100D0_chancetime[0]].chr);
    func_80017954_main(obj->model[1], 2, GwPlayer[D_801100D0_chancetime[0]].chr, D_8010FE7C_chancetime);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    HuPrcSleep(30);
    do {
        t = HmfModelData[obj->model[1]].unk40;
        e = D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02;
        HuPrcVSleep();
    } while (t < e);
}

extern s16 D_8010FE7E_chancetime;
extern omObjData *D_801100C0_chancetime;
extern s8 D_801100D0_chancetime[];

void func_8010705C_chancetime(void) {
    omObjData *obj;
    f32 t;
    f32 e;

    obj = D_801100C0_chancetime;
    HuAudFXPlay(0x503);
    CharFXPlay(0x26B, GwPlayer[D_801100D0_chancetime[0]].chr);
    func_80017954_main(obj->model[1], 2, GwPlayer[D_801100D0_chancetime[0]].chr, D_8010FE7E_chancetime);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    HuPrcSleep(30);
    do {
        t = HmfModelData[obj->model[1]].unk40;
        e = D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02;
        HuPrcVSleep();
    } while (t < e);
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/4822F0", func_801071A8_chancetime);
