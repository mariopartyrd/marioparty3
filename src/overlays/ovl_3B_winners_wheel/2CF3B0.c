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
    /* 0x04 */ f32 rotY[18];
    /* 0x4C */ f32 unk4C[18];
    /* 0x94 */ f32 speed;
    /* 0x98 */ f32 target;
    /* 0x9C */ s32 laps;
    /* 0xA0 */ s32 result;
} WinnersWheelSpinWork; // sizeof 0xA4
extern omObjData *D_8010A4C0_winners_wheel;
extern s16 D_8010A48A_winners_wheel;

extern u8 D_8010A464_winners_wheel;

extern omObjData *D_8010A4B8_winners_wheel[2];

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
    char unk10[4];
    f32 angle;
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
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 rotX;
    /* 0x10 */ f32 angle;
} WwWheelWork; // sizeof 0x14
void func_80106514_winners_wheel(omObjData *);

void func_80088910_main(f32 *, f32, f32, f32);

extern D_800CCF58_main_Struct *D_800CCF58_main;
typedef struct WwDoorWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 result;
} WwDoorWork;
void func_80105F18_winners_wheel(void);
void func_80105F60_winners_wheel(void);

typedef struct WwItemWork {
    /* 0x00 */ f32 x[6];
    /* 0x18 */ f32 y[6];
    /* 0x30 */ f32 z[6];
    /* 0x48 */ f32 rotX[6];
    /* 0x60 */ f32 angle[6];
    /* 0x78 */ f32 scale[6];
    /* 0x90 */ f32 unk90;
    /* 0x94 */ f32 unk94;
} WwItemWork;

extern s32 D_8010A484_winners_wheel;
typedef struct WwPlateWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ f32 unk04[6];
    /* 0x1C */ f32 unk1C[6];
    /* 0x34 */ f32 rotX[6];
    /* 0x4C */ f32 angle[6];
} WwPlateWork;

void func_80107B04_winners_wheel(void);
typedef struct WwGuardWork {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 index;
} WwGuardWork;

typedef struct WwPlayerWork {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 scale;
    /* 0x10 */ Vec pos;
} WwPlayerWork;

void func_80107F4C_winners_wheel(omObjData *);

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

void func_80105C5C_winners_wheel(omObjData *obj) {
    WwDoorWork *work = obj->data;

    if (work->flags & 1) {
        if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
            work->flags &= ~1;
            func_80105F18_winners_wheel();
        }
    }
    if (work->flags & 2) {
        if (HmfModelData[obj->model[0]].unk40 <= 0.0f) {
            work->flags &= ~2;
            if (work->result != 0) {
                func_80105F60_winners_wheel();
            }
        }
    }
    if (work->flags & 4) {
        obj->trans.y -= 2.0f;
        if (obj->trans.y <= -400.0f) {
            work->flags &= ~4;
            func_8001C258_main(obj->model[0], 4, 4);
        }
    }
    if (work->flags & 8) {
        obj->trans.y += 4.0f;
        if (obj->trans.y >= -350.0f && obj->trans.y < -346.0f) {
            HuAudFXPlay(0x4CA);
        }
        if (obj->trans.y >= -200.0f) {
            obj->trans.y = -200.0f;
            work->flags &= ~8;
        }
    }
}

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
void func_80106EB0_winners_wheel(s32);
void func_8010701C_winners_wheel(void);
void func_80109388_winners_wheel(void);
void func_8010985C_winners_wheel(void);
extern s8 D_8010A266_winners_wheel;
extern s32 D_8010A468_winners_wheel[];
typedef struct WheelSpr24 {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} WheelSpr24; // sizeof 0x24
extern WheelSpr24 *D_800CBB60_main;
void func_80109A18_winners_wheel(omObjData *);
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
    work->speed = 0.0f;
    work->rotX = 0.0f;
    work->angle = 0.0f;
    work->scale = 0.93f;
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, work->scale, work->scale, 1.0f);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 10.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 180.0f, 180.0f);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, 0.0f);
}

void func_80106514_winners_wheel(omObjData *obj) {
    WwWheelWork *work = obj->data;

    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, 0.0f, -work->angle);
    omSetRot(obj, work->rotX, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[1], work->rotX, 180.0f, 180.0f);
    Hu3DModelRotSet(obj->model[2], work->rotX, 0.0f, 0.0f);
    omSetSca(obj, work->scale, work->scale, 1.0f);
    if (work->flags & 1) {
        work->angle += work->speed;
        if (work->angle >= 360.0f) {
            work->angle -= 360.0f;
        }
    }
    if (work->flags & 2) {
        work->speed += 0.2f;
        if (work->speed >= 2.4f) {
            work->speed = 2.4f;
            work->flags &= ~2;
        }
    }
    if (work->flags & 4) {
        work->speed -= 0.2f;
        if (work->speed <= 0.0f) {
            work->speed = 0.2f;
        }
        if ((s32)work->angle % 20 == 0) {
            work->speed = 0.0f;
            work->flags &= ~4;
            work->flags &= ~1;
        }
    }
}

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

extern omObjData *D_8010A4A4_winners_wheel;

void func_8010677C_winners_wheel(void) {
    WwWheelWork *wheel = D_8010A49C_winners_wheel->data;
    WwItemWork *items = D_8010A4A0_winners_wheel->data;
    WwPlateWork *plate = D_8010A4A4_winners_wheel->data;
    WwPos *pos;
    s32 i;
    s32 j;

    for (i = 0; i < 30; i++) {
        wheel->rotX += 6.0f;
        for (j = 0; j < 6; j++) {
            items->rotX[j] += 6.0f;
            items->unk90 = cosdf(i * 6.0f);
            items->unk94 = cosdf(i * 6.0f);
        }
        for (j = 0; j < 6; j++) {
            plate->rotX[j] += 6.0f;
        }
        if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] != 17) {
            pos = D_8010A4A8_winners_wheel->data;
            pos->angle += 6.0f;
            pos->y = sindf(pos->angle - 180.0f) * 2.0f;
            pos->z = cosdf(pos->angle) * 2.0f;
        }
        HuPrcVSleep();
    }
    D_8010A464_winners_wheel = 5;
    omDelPrcObj(NULL);
}


extern s16 D_8010A4AC_winners_wheel[];
void func_80106D2C_winners_wheel(omObjData *);
s16 func_80017AD8_main(s32);

void func_80106910_winners_wheel(void) {
    s32 unused[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 3 };
    s32 modelFile[8] = { 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0 };
    s32 motionFile[8][4] = {
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
        { 0, 0x8C, 0x2F, 0x36 },
    };
    s32 faceFile0[8] = { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B };
    s32 faceFile2[8] = { 0xA6, 0xA6, 0xA6, 0xA6, 0xA6, 0xA6, 0xA6, 0x1D };
    s32 faceFile1[8] = { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C };
    omObjData *obj;
    WwPlayerWork *work;
    s32 dir;
    s16 chr;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_8010A48C_winners_wheel = i;
            break;
        }
    }
    obj = omAddObj(80, 5, 10, -1, func_80106D2C_winners_wheel);
    obj->data = HuMemAllocTag(sizeof(WwPlayerWork), 0x7918);
    D_8010A4B4_winners_wheel = obj;
    work = obj->data;
    work->unk04 = 0;
    work->flags = 0;
    work->unk08 = 0;
    work->scale = 0.93f;
    chr = GwPlayer[D_8010A48C_winners_wheel].chr;
    dir = D_8010A28C_winners_wheel[chr] << 16;
    obj->model[0] = func_8000B108_main(dir | modelFile[chr], 0x6C9);
    work->pos.x = -170.0f;
    work->pos.y = -125.0f;
    work->pos.z = 230.0f;
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    for (i = 0; i < 4; i++) {
        func_8000B460_main(obj, i, func_80017BB8_main(chr, motionFile[chr][i]));
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    D_8010A4AC_winners_wheel[0] = func_80017790_main(obj->model[0], 1, D_8010A2AE_winners_wheel[chr * 2], dir | faceFile0[chr]);
    D_8010A4AC_winners_wheel[1] = func_80017AD8_main(dir | faceFile1[chr]);
    D_8010A4AC_winners_wheel[2] = func_80017AD8_main(dir | faceFile2[chr]);
    func_8001C514_main(obj->model[0]);
}

void func_80106D2C_winners_wheel(omObjData *obj) {
    WwPlayerWork *work = obj->data;

    omSetSca(obj, work->scale, work->scale, work->scale);
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    if (work->flags & 1) {
        if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
            func_8001C814_main(obj->model[0], 4, 4);
            if (work->unk08 != 0) {
                work->flags |= 2;
            }
            work->flags &= ~1;
        }
    }
    if (work->flags & 2) {
        if (HmfModelData[obj->model[0]].unk40 <= 0.0f) {
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
            work->flags &= ~2;
        }
    }
}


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

void func_8001473C_main(s16, u16);
extern u16 D_800A11D0_main[];
extern u16 D_800A11DC_main[];
void func_801075D4_winners_wheel(omObjData *);

void func_801070CC_winners_wheel(void) {
    s32 count[16];
    s32 stop[6] = { 30, 45, 60, 73, 85, 98 };
    omObjData *obj;
    WwItemWork *work;
    s32 special;
    s32 item;
    s32 next;
    s32 total;
    s32 range;
    void *data;
    s16 spr;
    s32 i;
    s32 j;

    obj = omAddObj(0xFF, 6, 0, -1, func_801075D4_winners_wheel);
    obj->data = HuMemAllocTag(sizeof(WwItemWork), 0x7918);
    D_8010A4A0_winners_wheel = obj;
    work = obj->data;
    special = (u8)(rand8() % 6);
    D_8010A468_winners_wheel[special] = 0x11;
    data = DataRead(0x5C0007);
    j = HmfSprModelCreate(data, 0x699, 8);
    DataClose(data);
    obj->model[special] = D_800CBB60_main[(s16)j].model;
    work->angle[special] = special * 60.0f + 30.0f;
    work->rotX[special] = 0.0f;
    work->x[special] = sindf(work->angle[special]) * 70.0f;
    work->y[special] = cosdf(work->angle[special]) * 70.0f;
    work->z[special] = 5.0f;
    work->scale[special] = 1.395f;
    for (i = 0; i < 16; i++) {
        count[i] = 0;
    }
    next = 0;
    for (i = 0; i < 6; i++) {
        if (i != special) {
            item = D_800A11D0_main[next++];
            count[item]++;
            D_8010A468_winners_wheel[i] = item;
            data = DataRead(0x21002C);
            spr = HmfSprModelCreate(data, 0x699, 8);
            func_8001473C_main(spr, item);
            DataClose(data);
            obj->model[i] = D_800CBB60_main[spr].model;
            work->angle[i] = i * 60.0f + 30.0f;
            work->rotX[i] = 0.0f;
            work->x[i] = sindf(work->angle[i]) * 70.0f;
            work->y[i] = cosdf(work->angle[i]) * 70.0f;
            work->z[i] = 5.0f;
            work->scale[i] = 1.395f;
        }
    }
    work->unk90 = 1.0f;
    work->unk94 = 1.0f;
    omSetTra(obj, work->x[0], work->y[0], work->z[0]);
    D_8010A480_winners_wheel = 0;
    D_8010A484_winners_wheel = 5;
    if (GwPlayer[D_8010A48C_winners_wheel].stat & 1) {
        item = (u8)(rand8() % 100);
        total = 0;
        for (j = 0; j < 5; j++) {
            if (item >= total && item < total + D_800A11DC_main[j]) {
                break;
            }
            total += D_800A11DC_main[j];
        }
        if (j == 5) {
            j = 4;
        }
        if (j >= special) {
            j++;
        }
        range = (4 - GwPlayer[D_8010A48C_winners_wheel].cpu_difficulty) * 5;
        D_8010A490_winners_wheel = stop[j] + rand8() % (range * 2) - range;
    }
}

void func_801075D4_winners_wheel(omObjData *obj) {
    WwItemWork *work = obj->data;
    WwWheelWork *wheel = D_8010A49C_winners_wheel->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        work->x[i] = sindf(work->angle[i] + wheel->angle) * 70.0f * wheel->scale;
        work->y[i] = cosdf(work->angle[i] + wheel->angle) * 70.0f * wheel->scale * work->unk90;
        work->z[i] = work->unk94 * 5.0f;
        func_80088910_main(HmfModelData[obj->model[i]].mtx, 0.0f, 0.0f, -work->angle[i] - wheel->angle);
        if (i == 0) {
            omSetTra(obj, work->x[0], work->y[0], work->z[0]);
            omSetRot(obj, work->rotX[0], 0.0f, 0.0f);
            omSetSca(obj, work->scale[0], work->scale[0], work->scale[0]);
        } else {
            Hu3DModelPosSet(obj->model[i], work->x[i], work->y[i], work->z[i]);
            Hu3DModelScaleSet(obj->model[i], work->scale[i], work->scale[i], work->scale[i]);
            Hu3DModelRotSet(obj->model[i], work->rotX[i], 0.0f, 0.0f);
        }
        if (work->z[i] <= 0.0f) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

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

void func_801078D8_winners_wheel(void) {
    f32 x[2] = { -300.0f, 300.0f };
    f32 y[2] = { -62.5f, -12.5f };
    f32 z[2] = { -275.0f, -275.0f };
    f32 rotY[2] = { 30.0f, -30.0f };
    s32 attr = 0x699;
    omObjData *obj;
    WwGuardWork *work;
    s32 i;

    for (i = 0; i < 2; i++) {
        obj = omAddObj(0xFF, 1, 5, -1, (void (*)(omObjData *))func_80107B04_winners_wheel);
        D_8010A4B8_winners_wheel[i] = obj;
        work = obj->data = HuMemAllocTag(sizeof(WwGuardWork), 0x7918);
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0xA0147, attr);
        } else {
            obj->model[0] = Hu3DModelLink(D_8010A4B8_winners_wheel[0]->model[0]);
        }
        work->unk00 = 0;
        work->index = i;
        omSetTra(obj, x[i], y[i], z[i]);
        omSetRot(obj, 0.0f, rotY[i], 0.0f);
        omSetSca(obj, 0.7f, 0.7f, 0.7f);
        func_8000B460_main(obj, 0, 0xA0148);
        func_8000B460_main(obj, 1, 0xA0149);
        func_8000B460_main(obj, 2, 0xA014A);
        func_8000B460_main(obj, 3, 0xA014B);
        func_8000B460_main(obj, 4, 0xA014C);
    }
}

void func_80107B04_winners_wheel(void) {
}

void func_80107B0C_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel[0]->model[0], HmfModelData[D_8010A4B8_winners_wheel[0]->motion[0]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4B8_winners_wheel[1]->model[0], HmfModelData[D_8010A4B8_winners_wheel[1]->motion[0]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4B8_winners_wheel[0]->model[0], 2, 2);
    func_8001C814_main(D_8010A4B8_winners_wheel[1]->model[0], 2, 2);
}

void func_80107BE0_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel[0]->model[0], HmfModelData[D_8010A4B8_winners_wheel[0]->motion[2]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4B8_winners_wheel[1]->model[0], HmfModelData[D_8010A4B8_winners_wheel[1]->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4B8_winners_wheel[0]->model[0], 2, 2);
    func_8001C814_main(D_8010A4B8_winners_wheel[1]->model[0], 2, 2);
}

void func_80107CB4_winners_wheel(void) {
    func_8001C624_main(D_8010A4B8_winners_wheel[0]->model[0], HmfModelData[D_8010A4B8_winners_wheel[0]->motion[3]].unk02, 0, 10, 0);
    func_8001C624_main(D_8010A4B8_winners_wheel[1]->model[0], HmfModelData[D_8010A4B8_winners_wheel[1]->motion[3]].unk02, 0, 10, 0);
}

void func_80107D50_winners_wheel(void) {
    omObjData *obj;
    WinnersWheelSpinWork *work;
    f32 x;
    f32 y;
    s32 attr;
    s32 i;

    obj = omAddObj(0xFF, 18, 0, -1, func_80107F4C_winners_wheel);
    work = obj->data = HuMemAllocTag(sizeof(WinnersWheelSpinWork), 0x7918);
    D_8010A4C0_winners_wheel = obj;
    attr = 0x6BD;
    work->speed = 0.0f;
    work->flags = 0x20;
    work->laps = 0;
    work->result = 0;
    for (i = 0; i < 18; i++) {
        work->rotY[i] = i * 20.0f;
        work->unk4C[i] = work->rotY[i];
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5C0005, attr);
            x = sindf(work->rotY[0]) * -10.5f;
            y = cosdf(work->rotY[0]) * -10.5f;
            omSetTra(obj, x, y, 0.0f);
            omSetRot(obj, 0.0f, 0.0f, -work->rotY[0]);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            x = sindf(work->rotY[i]) * -10.5f;
            y = cosdf(work->rotY[i]) * -10.5f;
            Hu3DModelPosSet(obj->model[i], x, y, 0.0f);
            Hu3DModelRotSet(obj->model[i], 0.0f, 0.0f, -work->rotY[i]);
        }
    }
}

void func_800E6F0C_minigame(s32);
extern s16 D_8010A288_winners_wheel;

void func_80107F4C_winners_wheel(omObjData *obj) {
    WinnersWheelSpinWork *work = obj->data;
    WwWheelWork *wheel = D_8010A49C_winners_wheel->data;
    f32 limit;
    f32 angle;
    s32 i;

    for (i = 0; i < 18; i++) {
        if (i == 0) {
            omSetRot(obj, 0.0f, 0.0f, -work->rotY[0]);
        } else {
            Hu3DModelRotSet(obj->model[i], 0.0f, 0.0f, -work->rotY[i]);
        }
    }
    if (work->flags & 1) {
        work->unk4C[0] -= work->speed;
        work->rotY[0] = (s32)((work->unk4C[0] + 0.5f) / 20.0f) * 20.0f;
        if (work->unk4C[0] <= 0.0f) {
            work->unk4C[0] += 360.0f;
        }
        angle = work->rotY[0] + 10.0f;
        D_8010A480_winners_wheel = (s32)((360.0f - wheel->angle + angle) / 60.0f) % 6;
    }
    if (work->flags & 8) {
        angle = work->rotY[0] + 10.0f;
        D_8010A480_winners_wheel = (s32)((360.0f - wheel->angle + angle) / 60.0f) % 6;
        D_8010A484_winners_wheel = 5 - D_8010A480_winners_wheel;
    }
    if (work->flags & 2) {
        work->speed += 0.29f;
        if (work->speed >= 20.0f) {
            work->speed = 20.0f;
            work->flags &= ~2;
        }
    }
    if (work->flags & 4) {
        if (work->rotY[1] != work->rotY[0]) {
            HuAudFXPlay(0x4C8);
        }
        limit = work->result != 2 ? 1.0f : 2.0f;
        if (work->speed >= limit) {
            work->speed -= 0.02f;
            D_8010A288_winners_wheel -= 9;
            if (D_8010A288_winners_wheel < -900) {
                D_8010A288_winners_wheel = -900;
            }
            HuAudFXPitchSet(D_8010A494_winners_wheel, D_8010A288_winners_wheel);
        }
        if (work->result != 2) {
            if (work->rotY[0] == work->target && work->rotY[1] != work->rotY[0]) {
                work->laps--;
            }
            if (work->laps == 0) {
                work->speed = 0.0f;
                work->flags &= ~4;
                work->flags &= ~1;
                HuAudFXStop(D_8010A494_winners_wheel);
                HuAudFXPlay(0x4CD);
                if (D_8010A468_winners_wheel[D_8010A480_winners_wheel] == 17) {
                    omVibrate(D_8010A48E_winners_wheel, 10, 0, 10);
                } else {
                    omVibrate(D_8010A48E_winners_wheel, 2, 3, 10);
                }
                func_800E6F0C_minigame(3);
            }
        } else if (work->speed <= limit && D_8010A468_winners_wheel[D_8010A480_winners_wheel] == 17) {
            work->speed = 0.0f;
            work->flags &= ~4;
            work->flags &= ~1;
            omVibrate(D_8010A48E_winners_wheel, 10, 0, 10);
            func_800E6F0C_minigame(3);
            HuAudFXStop(D_8010A494_winners_wheel);
            HuAudFXPlay(0x4CD);
        }
        work->rotY[1] = work->rotY[0];
    }
}

void func_8010842C_winners_wheel(void) {
    omAddPrcObj(func_80108458_winners_wheel, 80, 0, 0);
}

void func_80108458_winners_wheel(void) {
    WinnersWheelSpinWork *work = D_8010A4C0_winners_wheel->data;
    s32 *flags = D_8010A498_winners_wheel->data;
    s32 i;
    s32 j;

    work->flags |= 8;
    work->flags &= ~0x20;
    func_8001C258_main(D_8010A4C0_winners_wheel->model[0], 4, 0);
    func_8001C258_main(D_8010A4C0_winners_wheel->model[1], 4, 0);
    for (i = 0; i < 18; i++) {
        if (i == 0) {
            omSetTra(D_8010A4C0_winners_wheel, sindf(work->rotY[0]) * -10.5f, cosdf(work->rotY[0]) * -10.5f, 0.0f);
        } else {
            Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[i], sindf(work->rotY[i]) * -10.5f, cosdf(work->rotY[i]) * -10.5f, 0.0f);
        }
    }
    for (i = 0; i < 18; i++) {
        if (i == 9) {
            continue;
        }
        work->rotY[0] = i * 20.0f;
        work->rotY[1] = 340.0f - i * 20.0f;
        omSetTra(D_8010A4C0_winners_wheel, sindf(work->rotY[0]) * -10.5f, cosdf(work->rotY[0]) * -10.5f, -1.0f);
        Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[1], sindf(work->rotY[1]) * -10.5f, cosdf(work->rotY[1]) * -10.5f, -1.0f);
        HuAudFXPlay(0x4C8);
        HuPrcSleep(4);
    }
    work->flags &= ~8;
    D_8010A484_winners_wheel = -1;
    func_8001C258_main(D_8010A4C0_winners_wheel->model[0], 4, 4);
    func_8001C258_main(D_8010A4C0_winners_wheel->model[1], 4, 4);
    work->flags |= 0x20;
    func_80109104_winners_wheel();
    while (CZoom < 2887.1f) {
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        func_8001C624_main(D_8010A4B8_winners_wheel[i]->model[0], HmfModelData[D_8010A4B8_winners_wheel[i]->motion[4]].unk02, 0, 10, 0);
        func_8001C814_main(D_8010A4B8_winners_wheel[i]->model[0], 2, 2);
    }
    func_80105F94_winners_wheel();
    for (i = 0; i < 18; i++) {
        work->rotY[i] = i * 20.0f;
        if (i == 0) {
            omSetTra(D_8010A4C0_winners_wheel, sindf(work->rotY[0]), cosdf(work->rotY[0]), 0.0f);
        } else {
            Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[i], sindf(work->rotY[i]), cosdf(work->rotY[i]), 0.0f);
        }
        func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 0);
    }
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 18; i++) {
            func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 0);
        }
        work->flags |= 0x10;
        work->flags &= ~0x20;
        HuPrcSleep(10);
        for (i = 0; i < 18; i++) {
            func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 4);
        }
        work->flags &= ~0x10;
        work->flags |= 0x20;
        HuPrcSleep(10);
    }
    while (*flags & 8) {
        HuPrcVSleep();
    }
    func_80106EB0_winners_wheel(0);
    func_80107B0C_winners_wheel();
    work->flags &= ~0x20;
    omDelPrcObj(NULL);
}

void func_801089C8_winners_wheel(void) {
    omAddPrcObj(func_801089F4_winners_wheel, 80, 0, 0);
}

void func_801089F4_winners_wheel(void) {
    WinnersWheelSpinWork *work = D_8010A4C0_winners_wheel->data;
    f32 x;
    s32 i;
    s32 j;

    for (i = 0; i < 18; i++) {
        if (i == 0) {
            x = sindf(work->rotY[0]);
            omSetTra(D_8010A4C0_winners_wheel, x, cosdf(work->rotY[0]), 0.0f);
        } else {
            x = sindf(work->rotY[i]);
            Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[i], x, cosdf(work->rotY[i]), 0.0f);
        }
    }
    while (TRUE) {
        func_8001C258_main(D_8010A4C0_winners_wheel->model[0], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[1], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[2], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[3], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[4], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[5], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[6], 4, 0);
        func_8001C258_main(D_8010A4C0_winners_wheel->model[7], 4, 0);
        for (i = 0; i < 36; i++) {
            work->rotY[0] = i * 20.0f;
            work->rotY[1] = 340.0f - i * 20.0f;
            work->rotY[2] = i * 20.0f + 180.0f;
            work->rotY[3] = 160.0f - i * 20.0f;
            work->rotY[4] = i * 20.0f + 100.0f;
            work->rotY[5] = 80.0f - i * 20.0f;
            work->rotY[6] = i * 20.0f + 280.0f;
            work->rotY[7] = 260.0f - i * 20.0f;
            x = sindf(work->rotY[0]);
            omSetTra(D_8010A4C0_winners_wheel, x, cosdf(work->rotY[0]), -1.0f);
            for (j = 1; j < 8; j++) {
                x = sindf(work->rotY[j]);
                Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[j], x, cosdf(work->rotY[j]), -1.0f);
            }
            HuPrcSleep(1);
        }
        for (i = 0; i < 18; i++) {
            work->rotY[i] = i * 20.0f;
            if (i == 0) {
                x = sindf(work->rotY[0]);
                omSetTra(D_8010A4C0_winners_wheel, x, cosdf(work->rotY[0]), 0.0f);
            } else {
                x = sindf(work->rotY[i]);
                Hu3DModelPosSet(D_8010A4C0_winners_wheel->model[i], x, cosdf(work->rotY[i]), 0.0f);
            }
            func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 0);
        }
        for (j = 0; j < 8; j++) {
            for (i = 0; i < 18; i++) {
                func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 0);
            }
            HuPrcSleep(1);
            for (i = 0; i < 18; i++) {
                func_8001C258_main(D_8010A4C0_winners_wheel->model[i], 4, 4);
            }
            HuPrcSleep(1);
        }
    }
}

void func_80108E80_winners_wheel(void) {
    omObjData *obj = D_8010A4C0_winners_wheel;
    WinnersWheelSpinWork *work = obj->data;

    work->flags |= 3;
    work->unk4C[0] = work->rotY[0] = 340.0f;
    func_8001C258_main(obj->model[0], 4, 0);
    omSetRot(D_8010A4C0_winners_wheel, 0.0f, 0.0f, work->rotY[0]);
    D_8010A48A_winners_wheel = HuAudFXPlay(0x4C7);
}

void func_80108F04_winners_wheel(s32 result) {
    WinnersWheelSpinWork *work = D_8010A4C0_winners_wheel->data;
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
    work->target = work->rotY[0] - extra * 20.0f;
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

void func_80109130_winners_wheel(void) {
    WwWheelWork *wheel = D_8010A49C_winners_wheel->data;
    WwItemWork *items = D_8010A4A0_winners_wheel->data;
    WwPlayerWork *player = D_8010A4B4_winners_wheel->data;
    f32 step = 0.002333333f;
    f32 t;
    s32 i;
    s32 j;

    for (i = 0; i < 30; i++) {
        CZoom += 36.2f;
        for (j = 0; j < 4; j++) {
            CZoomM[j] = CZoom;
        }
        wheel->scale += step;
        player->scale += step;
        t = 30 - i;
        player->pos.x = t * 5.0f / 30.0f + -175.0f;
        player->pos.y = t * 0.0f / 30.0f + -125.0f;
        player->pos.z = t * -95.0f / 30.0f + 325.0f;
        for (j = 0; j < 6; j++) {
            items->scale[j] = wheel->scale * 1.5f;
        }
        HuPrcVSleep();
    }
    wheel->scale = 1.0f;
    player->scale = 1.0f;
    for (j = 0; j < 6; j++) {
        items->scale[j] = 1.5f;
    }
    CZoom = 2887.1f;
    player->pos.x = -175.0f;
    player->pos.y = -125.0f;
    player->pos.z = 325.0f;
    omDelPrcObj(NULL);
}

void func_80037114_main(s16, f32, f32);

void func_80109388_winners_wheel(void) {
    s32 seconds = 10;
    s32 frames = 30;

    func_80037114_main(GMesCreate(0x1A, 10, 160, 28), 160.0f, 28.0f);
    while (TRUE) {
        if (--frames == 0) {
            frames = 30;
            seconds--;
        }
        func_8003F578_main(seconds);
        HuPrcVSleep();
        if (D_8010A464_winners_wheel == 3) {
            break;
        }
        if (seconds <= 0) {
            break;
        }
    }
    func_8003F5C0_main();
    if (D_8010A464_winners_wheel != 3) {
        D_8010A464_winners_wheel = 2;
    }
    omDelPrcObj(NULL);
}

void func_801095E4_winners_wheel(omObjData *obj);

void func_80109454_winners_wheel(void) {
    /* model attribute kept in a local: with the constant inline the function does not match */
    s32 attr = 0x63D;
    omObjData *obj = omAddObj(0xFF, 6, 0, -1, func_801095E4_winners_wheel);
    WwPlateWork *work;
    WwWheelWork *wheel;
    s32 i;

    D_8010A4A4_winners_wheel = obj;
    work = obj->data = HuMemAllocTag(sizeof(WwPlateWork), 31000);
    wheel = D_8010A49C_winners_wheel->data;
    work->flags = 0;
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5C0003, attr);
            omSetTra(obj, 0.0f, 0.0f, 6.0f);
            omSetSca(obj, wheel->scale, wheel->scale, 1.0f);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            Hu3DModelPosSet(obj->model[i], 0.0f, 0.0f, 6.0f);
            Hu3DModelScaleSet(obj->model[i], wheel->scale, wheel->scale, 1.0f);
        }
        work->unk04[i] = 0.0f;
        work->unk1C[i] = 0.0f;
        work->rotX[i] = 0.0f;
        work->angle[i] = i * 60.0f;
    }
}

void func_801095E4_winners_wheel(omObjData *obj) {
    WwPlateWork *work = obj->data;
    WwWheelWork *wheel = D_8010A49C_winners_wheel->data;
    WinnersWheelSpinWork *spin = D_8010A4C0_winners_wheel->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        func_80088910_main(HmfModelData[obj->model[i]].mtx, 0.0f, 0.0f, -work->angle[i]);
        if (i == 0) {
            omSetRot(obj, work->rotX[0], 0.0f, 0.0f);
            omSetSca(obj, wheel->scale, wheel->scale, 1.0f);
        } else {
            Hu3DModelRotSet(obj->model[i], work->rotX[i], 0.0f, 0.0f);
            Hu3DModelScaleSet(obj->model[i], wheel->scale, wheel->scale, 1.0f);
        }
        if (work->rotX[i] >= 90.0f) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
    for (i = 0; i < 6; i++) {
        func_8001C258_main(obj->model[i], 4, 0);
    }
    if (spin->flags & 0x20) {
        D_8010A484_winners_wheel = -1;
        D_8010A480_winners_wheel = -1;
    }
    for (i = 0; i < 6; i++) {
        work->angle[i] = i * 60.0f + wheel->angle;
        if (i == D_8010A480_winners_wheel || i == D_8010A484_winners_wheel || (spin->flags & 0x10)) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

void func_8010985C_winners_wheel(void) {
    s32 files[16] = { 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60 };
    omObjData *obj;
    WwSeatWork *work;
    void *data;
    s16 spr;

    obj = omAddObj(254, 1, 0, -1, func_80109A18_winners_wheel);
    obj->data = HuMemAllocTag(sizeof(WwSeatWork), 0x7918);
    D_8010A4A8_winners_wheel = obj;
    work = obj->data;
    if (D_8010A480_winners_wheel == 17) {
        data = DataRead(0x5C0007);
    } else {
        data = DataRead(files[D_8010A468_winners_wheel[D_8010A480_winners_wheel]] | 0x210000);
    }
    spr = HmfSprModelCreate(data, 0x69D, 8);
    DataClose(data);
    obj->model[0] = D_800CBB60_main[spr].model;
    work->pos.x = 0.0f;
    work->pos.y = 0.0f;
    work->pos.z = 2.0f;
    work->angle = 0.0f;
    work->rotX = 180.0f;
    work->flags = 0;
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetSca(obj, 2.2f, 2.2f, 1.0f);
    func_8001C258_main(obj->model[0], 4, 4);
}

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

void func_80109FAC_winners_wheel(void) {
    WwSeatWork *work = D_8010A4C4_winners_wheel->data;
    s32 i;

    func_8001C5B4_main(D_8010A4C4_winners_wheel->model[0], D_8010A4C4_winners_wheel->motion[1]);
    work->rotX = 50.0f;
    for (i = 0; i < 31; i++) {
        if (i == 5) {
            func_8001C258_main(D_8010A4C4_winners_wheel->model[0], 4, 0);
            func_8001C258_main(D_8010A4C4_winners_wheel->model[1], 4, 0);
            HuAudFXPlay(0x4CC);
            omVibrate(D_8010A48E_winners_wheel, 20, 0, 20);
        }
        work->pos.x = 0.0f;
        work->pos.y = sindf(i * 6.0f) * 282.0f + -182.0f;
        work->pos.z = i * 380.0f / 30.0f - 190.0f;
        HuPrcVSleep();
    }
    HuAudFXPlay(0x4CF);
    func_800E6F1C_minigame();
    func_8001C624_main(D_8010A4C4_winners_wheel->model[0], HmfModelData[D_8010A4C4_winners_wheel->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A4C4_winners_wheel->model[0], 2, 2);
    omDelPrcObj(NULL);
}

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
