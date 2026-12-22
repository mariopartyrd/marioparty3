#include "common.h"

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
    /* 0x04 */ char unk04[4];
    /* 0x08 */ s32 unk08;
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

void func_80106718_winners_wheel(void);
void func_80106734_winners_wheel(void);
void func_80108E80_winners_wheel(void);
void func_80108F04_winners_wheel(s32);

void func_80105C5C_winners_wheel(omObjData *);

extern s32 D_8010A480_winners_wheel;
extern omObjData *D_8010A4A0_winners_wheel;

void func_80045ED0_main(s32);
extern s32 D_8010A48C_winners_wheel;
extern s16 D_8010A4AE_winners_wheel;
extern s16 D_8010A2AE_winners_wheel[];
extern s32 D_8010A28C_winners_wheel[];
extern omObjData *D_8010A4B4_winners_wheel;

typedef struct WwShadow14 {
    char pad0[4];
    f32 x;
    f32 y;
    f32 z;
    f32 scale;
} WwShadow14;

typedef struct WwPos {
    s32 unk0;
    f32 x;
    f32 y;
    f32 z;
} WwPos;

void func_80105AB0_winners_wheel(void);
void func_80105BA8_winners_wheel(void);
void func_801063B0_winners_wheel(void);
void func_80106910_winners_wheel(void);
void func_801070CC_winners_wheel(void);
void func_801078D8_winners_wheel(void);
void func_80107D50_winners_wheel(void);
void func_80109454_winners_wheel(void);
void func_80109D44_winners_wheel(void);
void func_8010A190_winners_wheel(void);
void func_80105FE4_winners_wheel(omObjData *);
void func_80021BE0_main(void *, s32);
void func_800E5EA0_minigame(void *);
extern u8 D_800EBEB0_minigame[];
extern s32 D_800EBE24_minigame;
extern u8 D_8010A260_winners_wheel[];
extern s16 D_8010A466_winners_wheel;

typedef struct WwHostWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ Vec pos;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 unk14;
} WwHostWork; // sizeof 0x18
extern omObjData *D_8010A4C4_winners_wheel;
void func_80109E90_winners_wheel(omObjData *);

typedef struct WwSpinStop {
    /* 0x00 */ s32 flags;
    /* 0x04 */ f32 rotY;
    /* 0x08 */ char unk08[0x8C];
    /* 0x94 */ f32 speed;
    /* 0x98 */ f32 target;
    /* 0x9C */ s32 laps;
    /* 0xA0 */ s32 result;
} WwSpinStop;
extern s16 D_8010A494_winners_wheel;

typedef struct WwSeatWork {
    /* 0x00 */ u32 flags;
    /* 0x04 */ Vec pos;
    /* 0x10 */ f32 angle;
    /* 0x14 */ f32 rotX;
} WwSeatWork;
extern s16 D_8010A48E_winners_wheel;

typedef struct WwWheelWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ f32 scale;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} WwWheelWork; // sizeof 0x14
void func_80106514_winners_wheel(omObjData *);

void func_801059A0_winners_wheel(void) {
    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    func_800142A0_main(64);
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
    omObjData *obj;
    s32 *work;

    obj = D_8010A498_winners_wheel = omAddObj(10, 1, 0, -1, func_80105C5C_winners_wheel);
    obj->data = work = HuMemAllocTag(8, 0x7918);
    obj->model[0] = func_8000B108_main(0x5C0000, 0x699);
    func_8001C814_main(obj->model[0], 1, 1);
    omSetTra(obj, -175.0f, -400.0f, 400.0f);
    obj->func = func_80105C5C_winners_wheel;
    work[0] = 0;
    work[1] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_80105C5C_winners_wheel);

void func_80105E78_winners_wheel(s32 arg0) {
    s32 *work = D_8010A498_winners_wheel->data;

    func_8001C814_main(D_8010A498_winners_wheel->model[0], 4, 0);
    func_8001C814_main(D_8010A498_winners_wheel->model[0], 1, 0);
    work[0] |= 1;
    work[1] = arg0;
    if (arg0 == 0) {
        func_80106718_winners_wheel();
        func_80108E80_winners_wheel();
    } else {
        func_80106734_winners_wheel();
        func_80108F04_winners_wheel(arg0);
    }
}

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

void func_8004AD70_main(void);
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(omObjData *);
void func_80106EB0_winners_wheel(s16);
void func_8010701C_winners_wheel(void);
void func_80109388_winners_wheel(void);
void func_8010985C_winners_wheel(void);
extern s8 D_8010A266_winners_wheel;
extern s32 D_8010A468_winners_wheel[];
extern s32 D_8010A490_winners_wheel;

void func_80105FE4_winners_wheel(omObjData *obj) {
    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    switch (func_800E6F40_minigame(obj)) {
        case 0:
            if (func_800E6E9C_minigame() == 15) {
                func_8010842C_winners_wheel();
            }
            break;
        case 2:
            if (func_800E6E9C_minigame() == 0) {
                omAddPrcObj(func_80109388_winners_wheel, 80, 0, 0);
                D_8010A464_winners_wheel = 1;
            }
            if (D_8010A464_winners_wheel == 1) {
                if (!(GwPlayer[D_8010A48C_winners_wheel].stat & 1)) {
                    if (D_800D5558_main[GwPlayer[D_8010A48C_winners_wheel].pad] == 0x8000) {
                        func_80106EB0_winners_wheel(1);
                        D_8010A464_winners_wheel = 3;
                    }
                } else if (--D_8010A490_winners_wheel == 0) {
                    func_80106EB0_winners_wheel(1);
                    D_8010A464_winners_wheel = 3;
                }
            }
            if (D_8010A464_winners_wheel == 2) {
                func_80106EB0_winners_wheel(2);
                D_8010A464_winners_wheel = 0;
            }
            break;
        case 3:
            if (func_800E6E9C_minigame() == 1) {
                func_80109050_winners_wheel();
                func_801077F4_winners_wheel();
                if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
                    func_8010985C_winners_wheel();
                }
            }
            if (D_8010A464_winners_wheel == 4) {
                func_80106750_winners_wheel();
                if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] == 17) {
                    func_80109F80_winners_wheel();
                } else {
                    func_80109BF0_winners_wheel();
                    func_80109BAC_winners_wheel();
                }
                D_8010A464_winners_wheel = 0;
            }
            if (D_8010A464_winners_wheel == 5) {
                if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
                    func_801089C8_winners_wheel();
                }
                D_8010A464_winners_wheel = 0;
            }
            if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
                D_8010A266_winners_wheel = 5;
            } else {
                D_8010A266_winners_wheel = 7;
            }
            break;
        case 4:
            if (func_800E6E9C_minigame() == 1) {
                if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
                    func_80106F54_winners_wheel();
                    func_80107BE0_winners_wheel();
                } else {
                    func_8010701C_winners_wheel();
                    func_80107CB4_winners_wheel();
                    HuAudFXPlay(0x4CF);
                }
            }
            break;
        case 5:
            if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
                GwPlayer[D_8010A48C_winners_wheel].bonusCoin = D_8010A468_winners_wheel[D_8010A480_winners_wheel];
            } else {
                GwPlayer[D_8010A48C_winners_wheel].bonusCoin = -1;
            }
            WipeCreateOut(0, 20);
            obj->func = func_80105FB0_winners_wheel;
            break;
    }
}

void func_801063B0_winners_wheel(void) {
    omObjData *obj;
    WwWheelWork *work;

    obj = omAddObj(0xFF, 3, 0, -1, func_80106514_winners_wheel);
    obj->data = HuMemAllocTag(sizeof(WwWheelWork), 0x7918);
    D_8010A49C_winners_wheel = obj;
    work = obj->data;
    obj->model[0] = func_8000B108_main(0x5C0001, 0x6B9);
    obj->model[1] = func_8000B108_main(0x5C0002, 0x6B9);
    obj->model[2] = func_8000B108_main(0x5C0004, 0xA99);
    obj->func = func_80106514_winners_wheel;
    work->flags = 0;
    work->unk04 = 0;
    work->unk0C = 0;
    work->unk10 = 0;
    work->scale = 0.93f;
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, work->scale, work->scale, 1.0f);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 10.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 180.0f, 180.0f);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, 0.0f);
}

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

void func_80106EB0_winners_wheel(s32 arg0) {
    WinnersWheelWork *work = D_8010A4B4_winners_wheel->data;

    work->flags |= 1;
    work->unk08 = arg0;
    func_8001C624_main(D_8010A4B4_winners_wheel->model[0], HmfModelData[D_8010A4B4_winners_wheel->motion[1]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4B4_winners_wheel->model[0], 4, 0);
    HuAudFXPlay(0x4C9);
    func_80105E78_winners_wheel(arg0);
}


void func_80106F54_winners_wheel(void) {
    u8 chr = GwPlayer[D_8010A48C_winners_wheel].chr;

    func_8001C624_main(D_8010A4B4_winners_wheel->model[0], HmfModelData[D_8010A4B4_winners_wheel->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(D_8010A4B4_winners_wheel->model[0], 1, D_8010A2AE_winners_wheel[chr * 2], D_8010A4AE_winners_wheel);
    func_80045ED0_main((D_8010A28C_winners_wheel[chr] << 16) | 0x2F);
}

extern s16 D_8010A4B0_winners_wheel;

void func_8010701C_winners_wheel(void) {
    u8 chr = GwPlayer[D_8010A48C_winners_wheel].chr;

    func_8001C624_main(D_8010A4B4_winners_wheel->model[0], HmfModelData[D_8010A4B4_winners_wheel->motion[3]].unk02, 0, 10, 0);
    func_80017954_main(D_8010A4B4_winners_wheel->model[0], 1, D_8010A2AE_winners_wheel[chr * 2], D_8010A4B0_winners_wheel);
}


INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801070CC_winners_wheel);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3B_winners_wheel/2CF3B0", func_801075D4_winners_wheel);

void func_801077F4_winners_wheel(void) {
    omAddPrcObj(func_80107820_winners_wheel, 80, 0, 0);
}

void func_80107820_winners_wheel(void) {
    f32 *work = D_8010A4A0_winners_wheel->data;
    s32 i;

    for (i = 0; i < 60; i++) {
        work[D_8010A480_winners_wheel + 30] = sindf(i * 36.0f) * 0.3f + 1.395f;
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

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

void func_80108F04_winners_wheel(s32 result) {
    WwSpinStop *work = D_8010A4C0_winners_wheel->data;
    s32 r;
    f32 extra;

    work->flags |= 4;
    work->result = result;
    r = (u8)(rand8() % 20);
    if (r < 3) {
        extra = 4.0f;
    } else if (r < 6) {
        extra = 8.0f;
    } else {
        extra = 6.0f;
    }
    extra -= 4.0f;
    work->target = work->rotY - extra * 20.0f;
    work->laps = 2;
    if (extra == 0.0f) {
        work->laps = 1;
    }
    if (work->target < 0.0f) {
        work->target += 360.0f;
    }
    work->speed = 4.0f;
    HuAudFXStop(D_8010A48A_winners_wheel);
    D_8010A494_winners_wheel = HuAudFXPlay(0x4CB);
}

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

void func_80109A18_winners_wheel(omObjData *obj) {
    WwSeatWork *work = obj->data;

    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetRot(obj, work->rotX, 0.0f, 0.0f);
    if (work->flags & 1) {
        work->angle += 5.0f;
        if (work->angle >= 360.0f) {
            work->angle -= 360.0f;
        }
        work->pos.y = sindf(work->angle) * 10.0f + 90.0f;
    }
    if (work->rotX >= 270.0f) {
        func_8001C258_main(obj->model[0], 4, 0);
    }
    if (work->rotX == 270.0f) {
        omVibrate(D_8010A48E_winners_wheel, 2, 2, 20);
        HuAudFXPlay(0x10);
    }
    if (work->flags & 2) {
        func_8000CFA4_main(D_8010A488_winners_wheel, work->pos.x, work->pos.y, work->pos.z - 2.0f);
    }
}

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

void func_80109C1C_winners_wheel(void) {
    WwPos *work = D_8010A4A8_winners_wheel->data;
    s32 i;
    f32 t;
    omObjData *target;

    func_8001C258_main(D_8010A4A8_winners_wheel->model[0], 4, 0);
    HuPrcSleep(30);
    HuAudFXPlay(0x19);
    for (i = 0; i < 31; i++) {
        target = D_8010A4B4_winners_wheel;
        t = i;
        work->x = t * target->trans.x / 30.0f;
        work->y = t * 90.0f / 30.0f + sindf(t * 6.0f) * 100.0f;
        work->z = t * D_8010A4B4_winners_wheel->trans.z / 30.0f;
        HuPrcVSleep();
    }
    func_80109B90_winners_wheel();
    HuAudFXPlay(0x4CE);
    omDelPrcObj(NULL);
}

void func_80109D44_winners_wheel(void) {
    omObjData *obj;
    WwHostWork *work;

    obj = omAddObj(0xFF, 2, 2, -1, func_80109E90_winners_wheel);
    obj->data = HuMemAllocTag(sizeof(WwHostWork), 31000);
    D_8010A4C4_winners_wheel = obj;
    work = obj->data;
    obj->model[0] = func_8000B108_main(0xA00EE, 0x69D);
    obj->model[1] = func_8000B108_main(9, 0x4AD);
    work->pos.x = 0.0f;
    work->pos.y = -182.0f;
    work->pos.z = -190.0f;
    work->flags = 0;
    work->unk14 = 0;
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetSca(obj, 0.8f, 0.8f, 0.8f);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F0);
    func_8000B460_main(obj, 2, 0xA00F6);
    func_8001C5B4_main(obj->model[0], obj->motion[4]);
    func_8001C814_main(obj->model[0], 2, 2);
}

void func_80109E90_winners_wheel(omObjData *obj) {
    WwShadow14 *work = obj->data;
    f32 height = work->y - -182.0f;

    omSetTra(obj, work->x, work->y, work->z);
    Hu3DModelPosSet(obj->model[1], work->x, -182.0f, work->z);
    if (height >= 0.0f) {
        work->scale = (400.0f - height) / 400.0f * 0.8f;
    } else {
        work->scale = 0.0f;
    }
    Hu3DModelScaleSet(obj->model[1], work->scale * 1.2f, 1.0f, work->scale * 1.2f);
}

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
