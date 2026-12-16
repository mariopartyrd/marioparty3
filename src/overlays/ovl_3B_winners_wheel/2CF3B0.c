#include "common.h"

void func_80105C5C_winners_wheel(omObjData *);

extern s32 D_8010A460_winners_wheel;
extern s16 D_8010A462_winners_wheel;
extern omObjData *D_8010A498_winners_wheel;
extern omObjData *D_8010A49C_winners_wheel;
extern omObjData *D_8010A4A8_winners_wheel;

void func_8010677C_winners_wheel(void);

void func_80107820_winners_wheel(void);

void func_80108458_winners_wheel(void);

void func_801089F4_winners_wheel(void);

void func_8010907C_winners_wheel(void);

void func_80109130_winners_wheel(void);

void func_80109C1C_winners_wheel(void);

void func_80109FAC_winners_wheel(void);

typedef struct WinnersWheelWork {
    /* 0x00 */ u32 flags;
} WinnersWheelWork;

extern s16 D_8010A488_winners_wheel;

typedef struct WinnersWheelSpinWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ f32 rotY;
    /* 0x08 */ char unk08[0x44];
    /* 0x4C */ f32 unk4C;
} WinnersWheelSpinWork;
extern omObjData *D_8010A4C0_winners_wheel;
extern s16 D_8010A48A_winners_wheel;

extern u8 D_8010A464_winners_wheel;

extern omObjData *D_8010A4B8_winners_wheel;
extern omObjData *D_8010A4BC_winners_wheel;

void func_8010A190_winners_wheel(void);
void func_80105BA8_winners_wheel(void);
void func_800E5EA0_minigame(void *);
extern s32 D_800EBE24_minigame;
extern u8 D_800EBEB0_minigame[];
extern u8 D_8010A260_winners_wheel[];
extern s16 D_8010A466_winners_wheel;
void func_80105FE4_winners_wheel(omObjData *);
void func_80021BE0_main(void *, s32);
void func_80105AB0_winners_wheel(void);
void func_801063B0_winners_wheel(void);
void func_80106910_winners_wheel(void);
void func_801070CC_winners_wheel(void);
void func_801078D8_winners_wheel(void);
void func_80107D50_winners_wheel(void);
void func_80109454_winners_wheel(void);
void func_80109D44_winners_wheel(void);

void func_801059A0_winners_wheel(void) {
    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_8010A190_winners_wheel();
    func_8004A208_main();
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010A260_winners_wheel);
    WipeCreateIn(0xFF, 16);
    func_80105AB0_winners_wheel();
    func_80105BA8_winners_wheel();
    func_801063B0_winners_wheel();
    func_80106910_winners_wheel();
    func_801070CC_winners_wheel();
    func_801078D8_winners_wheel();
    func_80107D50_winners_wheel();
    func_80109454_winners_wheel();
    func_80109D44_winners_wheel();
    D_8010A466_winners_wheel = 0;
    CZoom = 1800.0f;
    D_800EBE24_minigame = 0;
    D_8010A464_winners_wheel = 0;
    omAddObj(80, 0, 0, -1, func_80105FE4_winners_wheel);
    HuAudSeqPlay(0x44);
}

typedef struct WheelSprSlot {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} WheelSprSlot;
typedef struct WheelSprArg {
    s32 unk00;
    f32 unk04;
    f32 unk08;
} WheelSprArg;
extern WheelSprSlot *D_800CD1DC_main;
void func_8004B760_main(s32, s16, void *, f32, WheelSprArg *, Vec *);
void func_8004BCE4_main();

void func_80105AB0_winners_wheel(void) {
    WheelSprArg arg;
    Vec pos;
    s16 slot;

    slot = InitEspriteSlot(func_8000B838_main(0x5C0006), 0, 1);
    func_8000BB94_main(slot);
    arg.unk00 = 0;
    arg.unk04 = 200.0f;
    arg.unk08 = 2625.0f;
    pos.x = -0.9f;
    pos.y = -21.9f;
    pos.z = -253.6f;
    func_8004B760_main(100, D_800CD1DC_main[slot].unk04, func_8004BCE4_main, 11.1f, &arg, &pos);
}

void func_80105BA8_winners_wheel(void) {
    omObjData *obj = omAddObj(10, 1, 0, -1, func_80105C5C_winners_wheel);
    s32 *data;

    D_8010A498_winners_wheel = obj;
    data = obj->data = HuMemAllocTag(8, 31000);
    obj->model[0] = func_8000B108_main(0x5C0000, 0x699);
    func_8001C814_main(obj->model[0], 1, 1);
    omSetTra(obj, -175.0f, -400.0f, 400.0f);
    obj->func = func_80105C5C_winners_wheel;
    data[0] = 0;
    data[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80105C5C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80105E78_winners_wheel);

void func_80105F18_winners_wheel(void) {
    WinnersWheelWork *work = D_8010A498_winners_wheel->data;

    func_8001C814_main(D_8010A498_winners_wheel->model[0], 4, 4);
    work->flags |= 2;
}

void func_80105F60_winners_wheel(void) {
    WinnersWheelWork *work = D_8010A498_winners_wheel->data;

    work->flags |= 4;
    HuAudFXPlay(0x4CA);
}

void func_80105F94_winners_wheel(void) {
    s32 *flags = D_8010A498_winners_wheel->data;

    *flags |= 8;
}

void func_80105FB0_winners_wheel(void) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80105FE4_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801063B0_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80106514_winners_wheel);

void func_80106718_winners_wheel(void) {
    s32 *flags = D_8010A49C_winners_wheel->data;

    *flags |= 3;
}

void func_80106734_winners_wheel(void) {
    s32 *flags = D_8010A49C_winners_wheel->data;

    *flags |= 5;
}

void func_80106750_winners_wheel(void) {
    omAddPrcObj(func_8010677C_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_8010677C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80106910_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80106D2C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80106EB0_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80106F54_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_8010701C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801070CC_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801075D4_winners_wheel);

void func_801077F4_winners_wheel(void) {
    omAddPrcObj(func_80107820_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80107820_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801078D8_winners_wheel);

void func_80107B04_winners_wheel(void) {
}

void func_80107B0C_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel->model[0], HmfModelData[D_8010A4B8_winners_wheel->motion[0]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4BC_winners_wheel->model[0], HmfModelData[D_8010A4BC_winners_wheel->motion[0]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4B8_winners_wheel->model[0], 2, 2);
    func_8001C814_main(D_8010A4BC_winners_wheel->model[0], 2, 2);
}

void func_80107BE0_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel->model[0], HmfModelData[D_8010A4B8_winners_wheel->motion[2]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4BC_winners_wheel->model[0], HmfModelData[D_8010A4BC_winners_wheel->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4B8_winners_wheel->model[0], 2, 2);
    func_8001C814_main(D_8010A4BC_winners_wheel->model[0], 2, 2);
}

void func_80107CB4_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel->model[0], HmfModelData[D_8010A4B8_winners_wheel->motion[3]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4BC_winners_wheel->model[0], HmfModelData[D_8010A4BC_winners_wheel->motion[3]].unk02, 0, 10, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80107D50_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80107F4C_winners_wheel);

void func_8010842C_winners_wheel(void) {
    omAddPrcObj(func_80108458_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80108458_winners_wheel);

void func_801089C8_winners_wheel(void) {
    omAddPrcObj(func_801089F4_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801089F4_winners_wheel);

void func_80108E80_winners_wheel(void) {
    omObjData *obj = D_8010A4C0_winners_wheel;
    WinnersWheelSpinWork *work = obj->data;

    work->flags |= 3;
    work->unk4C = work->rotY = 340.0f;
    func_8001C258_main(obj->model[0], 4, 0);
    omSetRot(D_8010A4C0_winners_wheel, 0.0f, 0.0f, work->rotY);
    D_8010A48A_winners_wheel = HuAudFXPlay(0x4C7);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80108F04_winners_wheel);

void func_80109050_winners_wheel(void) {
    omAddPrcObj(func_8010907C_winners_wheel, 80, 0, 0);
}

void func_8010907C_winners_wheel(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_8001C258_main(D_8010A4C0_winners_wheel->model[0], 4, 0);
        HuPrcSleep(10);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[0], 4, 4);
        HuPrcSleep(10);
    }
    D_8010A464_winners_wheel = 4;
    omDelPrcObj(NULL);
}

void func_80109104_winners_wheel(void) {
    omAddPrcObj(func_80109130_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109130_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109388_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109454_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801095E4_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_8010985C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109A18_winners_wheel);

void func_80109B90_winners_wheel(void) {
    s32 *flags = D_8010A4A8_winners_wheel->data;

    *flags |= 1;
}

void func_80109BAC_winners_wheel(void) {
    s32 *flags;

    D_8010A488_winners_wheel = func_8000CED8_main(0xB0004, 0x6A9);
    flags = D_8010A4A8_winners_wheel->data;
    *flags |= 2;
}

void func_80109BF0_winners_wheel(void) {
    omAddPrcObj(func_80109C1C_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109C1C_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109D44_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109E90_winners_wheel);

void func_80109F80_winners_wheel(void) {
    omAddPrcObj(func_80109FAC_winners_wheel, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80109FAC_winners_wheel);

void func_8010A190_winners_wheel(void) {
    func_8000B5F0_main(1U);
    D_8010A460_winners_wheel = func_8000B638_main();
    Hu3DCamSetPerspective(D_8010A462_winners_wheel, 11.1f, 80.0f, 8000.0f);
    CZoom = 2887.1f;
    CRot.x = -4.4f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = -0.9f;
    Center.y = -21.9f;
    Center.z = -253.6f;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A2E8_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A308_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A328_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A3A8_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A3C8_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A3E8_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A408_winners_wheel);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", D_8010A420_winners_wheel);
