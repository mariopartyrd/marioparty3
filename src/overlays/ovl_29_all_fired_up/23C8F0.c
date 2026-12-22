#include "common.h"

extern f32 D_800EB76C_minigame;
extern s8 D_801099C8_all_fired_up;
extern f32 D_801099CC_all_fired_up;
extern s8 D_80109C54_all_fired_up;
extern s16 D_80109C56_all_fired_up;
extern s8 D_80109C59_all_fired_up;

typedef struct AllFiredUpData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
} AllFiredUpData;
u16 func_800E6E9C_minigame(void);
void func_800E5690_minigame(omObjData *, u16);
void func_800E4E30_minigame(omObjData *);
void func_80088910_main(f32 *, f32, f32, f32);

typedef struct AllFiredUpWork {
    /* 0x00 */ s8 count;
    /* 0x01 */ char unk01[0x1F];
    /* 0x20 */ Vec pos;
} AllFiredUpWork;
extern s8 D_801099C9_all_fired_up;
extern omObjData *D_80109B00_all_fired_up[];

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 unk_08[4];
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
} MinigameSetupInfo;
extern s16 D_800EB932_minigame;

typedef struct AllFiredUpPlayerData {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x1D];
    /* 0x59 */ s8 player;
} AllFiredUpPlayerData;
extern s16 D_801099C0_all_fired_up[];
extern omObjData *D_800EC598_minigame[];

extern s8 D_80109C54_all_fired_up;

typedef struct AllFiredUpFacing {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 rotY;
} AllFiredUpFacing;
typedef struct AllFiredUpPlayerView {
    /* 0x000 */ char unk00[0x158];
    /* 0x158 */ AllFiredUpFacing *facing;
} AllFiredUpPlayerView;
extern s8 D_80109C59_all_fired_up;

typedef struct AllFiredUpFlame {
    /* 0x00 */ s8 count;
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ char unk1E[0x1A];
    /* 0x38 */ u8 landed;
} AllFiredUpFlame; // sizeof 0x3C

void func_801067CC_all_fired_up(omObjData *);
void func_801068F8_all_fired_up(void);
void func_80106CDC_all_fired_up(omObjData *);
void func_80106F04_all_fired_up(omObjData *);
void func_80107440_all_fired_up(omObjData *);
void func_80107578_all_fired_up(omObjData *);
void func_80107BD4_all_fired_up(omObjData *);
u8 func_800E6E8C_minigame(void);

void func_80106584_all_fired_up(omObjData *);
extern s32 D_80109AC0_all_fired_up;

void func_80106B7C_all_fired_up(void);
void func_80106C68_all_fired_up(void);
void func_80106FAC_all_fired_up(void);
extern s8 D_801099D0_all_fired_up;
extern s8 D_801099D4_all_fired_up[][6];
extern s8 D_80109AC4_all_fired_up;
extern s8 D_80109C58_all_fired_up;

void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105C54_all_fired_up(MinigameSetupInfo *);
void func_80105CE8_all_fired_up(void);
void func_80105E1C_all_fired_up(void);
void func_80105F5C_all_fired_up(void);
void func_80106348_all_fired_up(omObjData *);
void func_80107DA4_all_fired_up(omObjData *);
void func_801097B0_all_fired_up(omObjData *);
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u16 D_800EC280_minigame;
extern MinigameSetupInfo D_80109AC8_all_fired_up;
extern s16 D_80109AF2_all_fired_up[];
extern u8 D_80109AF0_all_fired_up;
extern s8 D_80109C58_all_fired_up;

#define AFU_ABS(x) ((0.0f < (x)) ? (x) : 0.0f - (x))

void func_801059A0_all_fired_up(void) {
    omObjData *obj;
    s32 i;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    i = 0;
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    func_80105CE8_all_fired_up();
    func_80105C54_all_fired_up(&D_80109AC8_all_fired_up);
    func_800E5EA0_minigame(&D_80109AC8_all_fired_up);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    omSetStatBit(omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80105E1C_all_fired_up), 0xA0);
    func_800E1490_minigame(D_800EBE28_minigame);
    omSetStatBit(D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(0, 1, 0, -1, func_801097B0_all_fired_up), 0xA0);
    D_80109AF0_all_fired_up = ((u8)rand8() * 24) >> 8;
    for (; i < 4; i++) {
        obj = omAddObj(1, 2, 60, -1, func_80107DA4_all_fired_up);
        D_800EC598_minigame[D_800EC280_minigame++] = obj;
    }
    for (i = 0; i < 4; i++) {
        D_80109AF2_all_fired_up[i] = func_8000B108_main(0x4A0003, 0x819);
        func_8001C258_main(D_80109AF2_all_fired_up[i], 4, 4);
    }
    i = 0;
    func_80105F5C_all_fired_up();
    D_80109C58_all_fired_up = ((u8)rand8() * 6) >> 8;
    for (; i < 21; i++) {
        D_80109B00_all_fired_up[i] = omAddObj(1, 2, 0, -1, func_80106348_all_fired_up);
    }
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    WipeCreateIn(0xFF, 16);
}

void func_80105C54_all_fired_up(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 15;
    info->unk_00 = 0;
    info->unk_01 = 5;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 9;
    info->unk_1C = 90;
    info->unk_1E = 1800;
    info->unk_20 = -1;
    info->unk_22 = 75;
    info->unk_24 = 150;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105CE8_all_fired_up(void) {
    f32 temp_f20;
    s16 temp_v0;
    u8 temp_s1;

    Center.x = 0.0f;
    Center.y = 820.0f;
    Center.z = 650.0f;
    CRot.x = -45.0f;
    temp_f20 = Center.x;
    CRot.z = temp_f20;
    CRot.y = temp_f20;
    CZoom = 2100.0f;
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, temp_f20, temp_f20, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 30.0f, 80.0f, 8000.0f);
}

extern s32 D_801099F8_all_fired_up;
extern s8 D_801099FC_all_fired_up;
extern s16 D_800EB930_minigame;
extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);

void func_80105E1C_all_fired_up(void) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        if (D_801099FC_all_fired_up == 0 && D_800D530C_main == 1) {
            func_8004AD70_main();
            if (!(D_800A1906_main & 4)) {
                HuAudSeqFadeOut(30);
            } else {
                func_8004A950_main();
            }
            func_800E6F0C_minigame(5);
            D_801099FC_all_fired_up = 1;
        }
        func_800E1840_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                D_800EB930_minigame = 0x35;
                break;
            case 5:
                if (D_801099F8_all_fired_up == 0) {
                    WipeCreateOut(0, 20);
                } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                    omOvlReturnEx(1);
                }
                D_801099F8_all_fired_up++;
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
        }
    }
}

extern Vec D_80109B58_all_fired_up[21];

void func_80105F5C_all_fired_up(void) {
    s32 i;

    for (i = 0; i < 15; i++) {
        D_80109B58_all_fired_up[i].y = (u8)(rand8() % 200) * 3 + 1200.0f;
    }
    D_80109B58_all_fired_up[0].x = D_80109B58_all_fired_up[0].z = 0.0f;
    D_80109B58_all_fired_up[1].x = sindf(0.0f) * 80.0f;
    D_80109B58_all_fired_up[1].z = cosdf(0.0f) * 80.0f;
    D_80109B58_all_fired_up[2].x = sindf(60.0f) * 80.0f;
    D_80109B58_all_fired_up[2].z = cosdf(60.0f) * 80.0f;
    D_80109B58_all_fired_up[3].x = sindf(120.0f) * 80.0f;
    D_80109B58_all_fired_up[3].z = cosdf(120.0f) * 80.0f;
    D_80109B58_all_fired_up[4].x = sindf(180.0f) * 80.0f;
    D_80109B58_all_fired_up[4].z = cosdf(180.0f) * 80.0f;
    D_80109B58_all_fired_up[5].x = sindf(240.0f) * 80.0f;
    D_80109B58_all_fired_up[5].z = cosdf(240.0f) * 80.0f;
    D_80109B58_all_fired_up[6].x = sindf(300.0f) * 80.0f;
    D_80109B58_all_fired_up[6].z = cosdf(300.0f) * 80.0f;
    D_80109B58_all_fired_up[7].x = sindf(0.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[7].z = cosdf(0.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[8].x = sindf(45.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[8].z = cosdf(45.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[9].x = sindf(90.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[9].z = cosdf(90.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[10].x = sindf(135.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[10].z = cosdf(135.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[11].x = sindf(180.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[11].z = cosdf(180.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[12].x = sindf(225.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[12].z = cosdf(225.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[13].x = sindf(270.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[13].z = cosdf(270.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[14].x = sindf(315.0f) * 80.0f * 2.0f;
    D_80109B58_all_fired_up[14].z = cosdf(315.0f) * 80.0f * 2.0f;
    for (i = 15; i < 21; i++) {
        D_80109B58_all_fired_up[i].x = D_80109B58_all_fired_up[i].y = D_80109B58_all_fired_up[i].z = 0.0f;
    }
}

void func_80106348_all_fired_up(omObjData *obj) {
    AllFiredUpFlame *work;
    s16 model;

    obj->func = func_80106584_all_fired_up;
    work = obj->data = HuMemAllocTag(sizeof(AllFiredUpFlame), 0x7918);
    memset(work, 0, sizeof(AllFiredUpFlame));
    work->count = D_80109AC0_all_fired_up;
    work->speed = 0.0f;
    work->scale = 0.0f;
    work->unk1C = 0;
    work->unk0C = 0.0f;
    work->unk14 = 0.0f;
    work->unk10 = 0.0f;
    work->unk18 = 1.0f;
    work->landed = 0;
    obj->trans.x = D_80109B58_all_fired_up[work->count].x;
    obj->trans.y = D_80109B58_all_fired_up[work->count].y;
    obj->trans.z = D_80109B58_all_fired_up[work->count].z;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    model = obj->model[0] = func_8000B108_main(0xA008A, 0xAA9);
    if (work->count == 0) {
        HmfAnimRead(HmfModelData[model].hmf, 0xA008C, "c201n_00_DEF");
    } else {
        func_80032694_main(HmfModelData[model].hmf, 0, 0, "c201n_00_DEF");
    }
    func_8001C448_main(model);
    func_8001C514_main(model);
    obj->model[1] = func_8000B108_main(0x4A0004, 0x2D9);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    if (work->count >= 15) {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
    D_80109AC0_all_fired_up++;
}

void func_80106584_all_fired_up(omObjData *obj) {
    AllFiredUpFlame *work;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        work = obj->data;
        switch (func_800E6E8C_minigame()) {
            case 0:
                func_801067CC_all_fired_up(obj);
                break;
            case 2:
                if (D_801099C9_all_fired_up - 1 >= work->count) {
                    func_80107BD4_all_fired_up(obj);
                }
                if (work->count == 0) {
                    func_801068F8_all_fired_up();
                }
                switch (D_801099C8_all_fired_up) {
                    case 0:
                        func_80106CDC_all_fired_up(obj);
                        break;
                    case 1:
                        func_80106F04_all_fired_up(obj);
                        break;
                    case 2:
                        func_80107440_all_fired_up(obj);
                        break;
                    case 3:
                        func_80107578_all_fired_up(obj);
                        break;
                }
                break;
            case 3:
                obj->scale.x -= 0.05f;
                if (obj->scale.x < 0.0f) {
                    obj->scale.x = 0.0f;
                }
                obj->scale.y -= 0.05f;
                if (obj->scale.y < 0.0f) {
                    obj->scale.y = 0.0f;
                }
                obj->scale.z -= 0.05f;
                if (obj->scale.z < 0.0f) {
                    obj->scale.z = 0.0f;
                }
                work->scale -= 0.05f;
                if (work->scale < 0.0f) {
                    work->scale = 0.0f;
                }
                Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
                break;
        }
    }
}

void func_801067CC_all_fired_up(omObjData *obj) {
    AllFiredUpFlame *work = obj->data;

    if (work->count < 15) {
        if (func_800E6E9C_minigame() >= 16) {
            obj->trans.y -= work->speed + 15.0f;
            work->speed += 3.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
                if (work->landed == 0) {
                    if (!(work->count & 1)) {
                        HuAudFXPlay(0x441);
                    }
                    work->landed = 1;
                }
            }
            work->scale += 0.05f;
            if (work->scale > 1.0f) {
                work->scale = 1.0f;
            }
        }
        Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
    }
}

void func_801068F8_all_fired_up(void) {
    s32 i;

    switch (D_801099C8_all_fired_up) {
        case 0:
            if (D_80109C56_all_fired_up == 0) {
                if (D_80109AC4_all_fired_up > 0 && D_801099C9_all_fired_up < 21) {
                    func_80106B7C_all_fired_up();
                    for (i = 0; i < 21; i++) {
                        ((AllFiredUpFlame *)D_80109B00_all_fired_up[i]->data)->unk18 += 0.1f;
                    }
                }
                if (D_80109C56_all_fired_up == 0) {
                    HuAudFXPlay(0x444);
                }
            }
            if (D_80109C56_all_fired_up != 90) {
                D_80109C56_all_fired_up++;
            } else {
                D_801099C8_all_fired_up = 1;
                D_80109C56_all_fired_up = 0;
                func_80106C68_all_fired_up();
            }
            break;
        case 1:
            if (D_80109C56_all_fired_up == 0) {
                HuAudFXPlay(0x443);
            }
            if (D_80109C56_all_fired_up != 30) {
                D_80109C56_all_fired_up++;
            } else {
                D_801099C8_all_fired_up = 2;
                D_80109C56_all_fired_up = 0;
                func_80106C68_all_fired_up();
            }
            break;
        case 2:
            if (D_80109C56_all_fired_up == 0) {
                D_80109C54_all_fired_up = D_801099D4_all_fired_up[D_80109C58_all_fired_up][D_80109AC4_all_fired_up++];
                if (D_80109AC4_all_fired_up >= 7) {
                    D_80109AC4_all_fired_up = 0;
                }
                func_80106FAC_all_fired_up();
                HuAudFXPlay(0x442);
            }
            if (D_80109C56_all_fired_up != 30) {
                D_80109C56_all_fired_up++;
            } else {
                D_801099C8_all_fired_up = 3;
                D_80109C56_all_fired_up = 0;
                D_801099CC_all_fired_up = 400.0f;
                D_801099D0_all_fired_up = 0;
            }
            break;
        case 3:
            if (D_80109C56_all_fired_up == 0) {
                HuAudFXPlay(0x442);
                D_80109C56_all_fired_up++;
            } else if (D_80109C56_all_fired_up != 150) {
                D_80109C56_all_fired_up++;
            } else {
                D_801099C8_all_fired_up = 0;
                D_80109C56_all_fired_up = 0;
            }
            break;
    }
}

void func_80106B7C_all_fired_up(void) {
    omObjData *first;
    omObjData *obj;
    AllFiredUpFlame *src;
    AllFiredUpFlame *work;

    D_801099C9_all_fired_up++;
    first = D_80109B00_all_fired_up[0];
    obj = D_80109B00_all_fired_up[D_801099C9_all_fired_up - 1];
    src = first->data;
    work = obj->data;
    obj->trans.x = first->trans.x;
    obj->trans.y = first->trans.y;
    obj->trans.z = first->trans.z;
    work->scale = src->scale;
    work->unk0C = src->unk0C;
    work->unk14 = src->unk14;
    work->unk10 = src->unk10;
    func_8001C258_main(obj->model[0], 4, 0);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
    func_8001C258_main(obj->model[1], 4, 0);
}

void func_80106C68_all_fired_up(void) {
    AllFiredUpWork *work;
    s32 i;

    for (i = 0; i < D_801099C9_all_fired_up; i++) {
        work = D_80109B00_all_fired_up[i]->data;
        work->pos.x = D_80109B00_all_fired_up[i]->trans.x;
        work->pos.y = D_80109B00_all_fired_up[i]->trans.y;
        work->pos.z = D_80109B00_all_fired_up[i]->trans.z;
    }
}

typedef struct AllFiredUpWander {
    /* 0x00 */ s8 count;
    /* 0x01 */ char unk01[7];
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ f32 speed;
} AllFiredUpWander;

void func_80106CDC_all_fired_up(omObjData *obj) {
    AllFiredUpWander *work = obj->data;

    if (D_801099C9_all_fired_up >= work->count) {
        if (obj->trans.y > 0.0f) {
            obj->trans.y -= 10.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
            }
            work->unk10 = 0;
            work->scale += 0.1f;
            if (work->scale > 1.0f) {
                work->scale = 1.0f;
            }
            Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
        }
        if (func_800E6E9C_minigame() % 15 == 0) {
            work->angle = (u8)(rand8() % 180) * 2;
        }
        if (HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) >= 700.0f) {
            work->angle = atan2df(-obj->trans.x, -obj->trans.z);
        }
        obj->trans.x += sindf(work->angle) * 5.0f * work->speed;
        obj->trans.z += cosdf(work->angle) * 5.0f * work->speed;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

void func_80106F04_all_fired_up(omObjData *obj) {
    AllFiredUpWork *work = obj->data;

    if (D_801099C9_all_fired_up >= work->count) {
        obj->trans.x += (0.0f - work->pos.x) / 30.0f;
        obj->trans.y += (0.0f - work->pos.y) / 30.0f;
        obj->trans.z += (0.0f - work->pos.z) / 30.0f;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

typedef struct AllFiredUpFormation {
    /* 0x00 */ s8 index;
    /* 0x01 */ char unk01[7];
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 angle;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x14];
    /* 0x2C */ Vec target;
} AllFiredUpFormation;

void func_80106FAC_all_fired_up(void) {
    AllFiredUpFormation *work;
    f32 step;
    s32 half;
    s32 i;

    switch (D_80109C54_all_fired_up) {
        case 0:
            step = 360.0f / D_801099C9_all_fired_up;
            for (i = 0; i < D_801099C9_all_fired_up; i++) {
                work = D_80109B00_all_fired_up[i]->data;
                work->angle = step * work->index;
                work->target.x = sindf(work->angle) * 400.0f;
                work->target.y = 0.0f;
                work->target.z = cosdf(work->angle) * 400.0f;
            }
            break;
        case 1:
            half = D_801099C9_all_fired_up / 2;
            if (D_801099C9_all_fired_up % 2 != 0) {
                step = 1400.0f / half;
            } else {
                step = 1400.0f / (half - 1);
            }
            for (i = 0; i < half; i++) {
                work = D_80109B00_all_fired_up[i]->data;
                if (D_801099C9_all_fired_up & 1) {
                    work->target.x = step * work->index + -700.0f + step / 2.0f;
                } else {
                    work->target.x = step * work->index + -700.0f;
                }
                work->target.y = 0.0f;
                work->target.z = 0.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->unk14 = work->target.x > 0.0f ? work->target.x : 0.0f - work->target.x;
            }
            for (i = half; i < D_801099C9_all_fired_up; i++) {
                work = D_80109B00_all_fired_up[i]->data;
                work->target.x = 0.0f;
                work->target.y = 0.0f;
                work->target.z = step * (work->index - half) + -700.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->unk14 = work->target.z > 0.0f ? work->target.z : 0.0f - work->target.z;
            }
            break;
        case 2:
            step = 1400.0f / (D_801099C9_all_fired_up - 1);
            for (i = 0; i < D_801099C9_all_fired_up; i++) {
                work = D_80109B00_all_fired_up[i]->data;
                work->target.x = step * work->index + -700.0f;
                work->unk10 = 360.0f / (D_801099C9_all_fired_up - 1) * work->index;
                if (work->unk10 >= 180.0f) {
                    work->unk10 -= 180.0f;
                }
                work->target.y = sindf(work->unk10) * 350.0f + 0.0f;
                work->target.z = 0.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->unk14 = work->target.x > 0.0f ? work->target.x : 0.0f - work->target.x;
                work->scale = 1.0f - sindf(work->unk10) * 0.4f;
            }
            break;
    }
}

typedef struct AllFiredUpDrift {
    /* 0x00 */ s8 count;
    /* 0x01 */ char unk01[0x7];
    /* 0x08 */ f32 scale;
    /* 0x0C */ char unk0C[0x20];
    /* 0x2C */ Vec target;
} AllFiredUpDrift;

void func_80107440_all_fired_up(omObjData *obj) {
    AllFiredUpDrift *work = obj->data;

    if (D_801099C9_all_fired_up >= work->count) {
        switch (D_80109C54_all_fired_up) {
            case 0:
            case 1:
                obj->trans.x += (work->target.x - 0.0f) / 30.0f;
                obj->trans.z += (work->target.z - 0.0f) / 30.0f;
                break;
            case 2:
                obj->trans.x += (work->target.x - 0.0f) / 30.0f;
                obj->trans.y += (work->target.y - 0.0f) / 30.0f;
                obj->trans.z += (work->target.z - 0.0f) / 30.0f;
                Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

extern f32 D_80109A00_all_fired_up;
extern s8 D_80109A04_all_fired_up;

void func_80107578_all_fired_up(omObjData *obj) {
    AllFiredUpFormation *work = obj->data;
    AllFiredUpPlayerData *player;
    s32 i;

    if (D_801099C9_all_fired_up >= work->index) {
        if (work->index == 0) {
            switch (D_80109C54_all_fired_up) {
                case 0:
                    for (i = 0; i < 4; i++) {
                        player = D_800EC598_minigame[i]->data;
                        if ((GwPlayer[player->player].stat & 1) && player->unk38 != 1000.0f) {
                            D_80109A04_all_fired_up = 1;
                            break;
                        }
                    }
                    if (D_801099CC_all_fired_up == 0.0f || D_801099CC_all_fired_up == 700.0f) {
                        D_80109C59_all_fired_up ^= 1;
                    } else if (D_80109A04_all_fired_up != 0) {
                        if (func_800E6E9C_minigame() % 15 == 0 && ((u8)rand8() * 2) >> 8) {
                            D_80109C59_all_fired_up ^= 1;
                        }
                    }
                    break;
                case 2:
                    D_80109C59_all_fired_up = 0;
                    break;
                default:
                    if (func_800E6E9C_minigame() % 15 == 0 && ((u8)rand8() * 2) >> 8) {
                        D_80109C59_all_fired_up ^= 1;
                    }
                    break;
            }
        }
        switch (D_80109C54_all_fired_up) {
            case 0:
                if (D_80109C59_all_fired_up == 0) {
                    if (D_801099D0_all_fired_up == 0 && (rand8() & 1)) {
                        D_80109C59_all_fired_up = 1;
                    }
                }
                if (D_80109C59_all_fired_up != 0) {
                    D_801099CC_all_fired_up += 0.5f;
                    if (D_801099CC_all_fired_up > 700.0f) {
                        D_801099CC_all_fired_up = 700.0f;
                        D_801099D0_all_fired_up = 1;
                    }
                } else {
                    D_801099CC_all_fired_up -= 0.5f;
                    if (D_801099CC_all_fired_up < 0.0f) {
                        D_801099CC_all_fired_up = 0.0f;
                    }
                }
                work->angle += 1.5f;
                if (work->angle >= 360.0f) {
                    work->angle -= 360.0f;
                }
                obj->trans.x = sindf(work->angle) * D_801099CC_all_fired_up;
                obj->trans.z = cosdf(work->angle) * D_801099CC_all_fired_up;
                break;
            case 1:
                if (work->index == 0 && func_800E6E9C_minigame() % 15 == 0) {
                    D_80109A00_all_fired_up = (u8)(rand8() % 15) / 10.0f + 1.0f;
                }
                if (D_80109C59_all_fired_up != 0) {
                    work->angle += D_80109A00_all_fired_up;
                    if (work->angle >= 360.0f) {
                        work->angle -= 360.0f;
                    }
                } else {
                    work->angle -= D_80109A00_all_fired_up;
                    if (work->angle < 0.0f) {
                        work->angle += 360.0f;
                    }
                }
                obj->trans.x = sindf(work->angle) * work->unk14;
                obj->trans.z = cosdf(work->angle) * work->unk14;
                break;
            case 2:
                if (work->index == 0 && func_800E6E9C_minigame() % 5 == 0) {
                    D_80109A00_all_fired_up = (u8)(rand8() % 15) / 10.0f + 1.0f;
                }
                work->angle -= D_80109A00_all_fired_up;
                if (work->angle < 0.0f) {
                    work->angle += 360.0f;
                }
                obj->trans.x = sindf(work->angle) * work->unk14;
                obj->trans.z = cosdf(work->angle) * work->unk14;
                work->unk10 += 2.0f;
                if (work->unk10 >= 180.0f) {
                    work->unk10 -= 180.0f;
                }
                obj->trans.y = sindf(work->unk10) * 350.0f;
                work->scale = 1.0f - sindf(work->unk10) * 0.6f;
                Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

void func_80107BD4_all_fired_up(omObjData *obj) {
    s32 i;
    omObjData *other;
    AllFiredUpPlayerData *data;
    f32 dx;
    f32 dz;
    f32 range = 66.0f;

    for (i = 0; i < 4; i++) {
        other = D_800EC598_minigame[i];
        data = other->data;
        if (other->work[0] != 0) {
            continue;
        }
        dx = (0.0f < other->trans.x - obj->trans.x) ? other->trans.x - obj->trans.x : 0.0f - (other->trans.x - obj->trans.x);
        dz = (0.0f < other->trans.z - obj->trans.z) ? other->trans.z - obj->trans.z : 0.0f - (other->trans.z - obj->trans.z);
        if ((dx < range) & (dz < range)) {
            if (other->trans.y < obj->trans.y + 36.0f && other->trans.y + 150.0f > obj->trans.y - 36.0f) {
                other->work[0] = 1;
                D_801099C0_all_fired_up[data->player] = func_800E6E9C_minigame();
                func_8004AC98_main(0x440, data->player);
                func_8004ACE0_main(0x286, data->player);
                omVibrate(data->player, 2, 2, 20);
            }
        }
    }
}

typedef struct AfuSetupWork {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ s16 unk08;
    /* 0x0C */ f32 unk0C;
} AfuSetupWork;

typedef struct AfuSetupData {
    /* 0x000 */ char unk000[0x158];
    /* 0x158 */ AfuSetupWork *work;
} AfuSetupData;

extern s32 D_800A178C_main[][6];
extern u8 D_80109930_all_fired_up[][4];
extern Vec D_80109990_all_fired_up[];
extern s8 D_80109A05_all_fired_up;
extern s8 D_80109AC5_all_fired_up;
extern u8 D_80109AF0_all_fired_up;
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E1328_minigame(omObjData *, f32);
void func_801080C8_all_fired_up(omObjData *);

void func_80107DA4_all_fired_up(omObjData *obj) {
    AfuSetupData *data;
    AfuSetupWork *w;
    s32 m0;
    s32 m1;
    s8 chr;
    f32 f;

    chr = GwPlayer[D_80109A05_all_fired_up].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, m0, m1, (u16)D_80109A05_all_fired_up, 0x2C9, 0x2D9);
    data = obj->data;
    data->work = HuMemAllocTag(0x10, 0x7918);
    memset(data->work, 0, 0x10);
    w = data->work;
    w->unk04 = 0.0f;
    w->unk00 = 1.0f;
    w->unk08 = 0;
    w->unk0C = 0.0f;
    f = w->unk0C;
    obj->rot.x = obj->rot.y = obj->rot.z = f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    obj->work[0] = 0;
    D_80109AC5_all_fired_up = D_80109930_all_fired_up[D_80109AF0_all_fired_up][D_80109A05_all_fired_up];
    obj->trans.x = D_80109990_all_fired_up[D_80109AC5_all_fired_up].x;
    obj->trans.y = D_80109990_all_fired_up[D_80109AC5_all_fired_up].y;
    obj->trans.z = D_80109990_all_fired_up[D_80109AC5_all_fired_up].z;
    func_800E149C_minigame(obj, 0, 2);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x1A), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5690_minigame(obj, 0);
    func_800E1328_minigame(obj, 60.0f);
    obj->func = func_801080C8_all_fired_up;
    D_80109A05_all_fired_up++;
}

typedef struct AllFiredUpPlayer {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ char unk40[0x10];
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[7];
    /* 0x59 */ s8 player;
} AllFiredUpPlayer;
extern s8 D_80109A06_all_fired_up;
extern s32 D_80109A08_all_fired_up[];
void func_800DDD94_minigame(omObjData *);
u8 func_800E6E8C_minigame(void);
void func_801085A4_all_fired_up(omObjData *);
void func_80108710_all_fired_up(omObjData *);
void func_80108AA0_all_fired_up(omObjData *);

void func_801080C8_all_fired_up(omObjData *obj) {
    AllFiredUpPlayer *player = obj->data;
    s32 i;
    s32 count;
    s32 winners;
    s32 rank;
    s32 dir;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        switch (func_800E6E8C_minigame()) {
            case 0:
                func_801085A4_all_fired_up(obj);
                break;
            case 2:
                if (GwPlayer[player->player].stat & 1) {
                    func_80108AA0_all_fired_up(obj);
                }
                func_800DDD94_minigame(obj);
                if (obj->work[0] == 1) {
                    func_800E5690_minigame(obj, 14);
                    func_80108710_all_fired_up(obj);
                    obj->work[0] = 2;
                } else if (obj->work[0] == 2) {
                    func_80108710_all_fired_up(obj);
                }
                if (player->player == 3) {
                    count = 0;
                    for (i = 0; i < 4; i++) {
                        count += D_800EC598_minigame[i]->work[0] != 0;
                    }
                    if (count >= 3) {
                        func_800E6F0C_minigame(3);
                    }
                }
                break;
            case 3:
                rank = 0;
                if (D_80109A08_all_fired_up[player->player] == 0) {
                    for (i = 0; i < 4; i++) {
                        if (i != player->player) {
                            rank += (u16)D_801099C0_all_fired_up[player->player] < (u16)D_801099C0_all_fired_up[i];
                        }
                    }
                    GwPlayer[player->player].bonusCoin = rank;
                    D_80109A08_all_fired_up[player->player] = 1;
                }
                if (obj->work[0] == 0) {
                    player->angle *= 0.9f;
                }
                func_800DDD94_minigame(obj);
                if (obj->work[0] == 2) {
                    func_80108710_all_fired_up(obj);
                }
                break;
            case 4:
                if (func_800E6E9C_minigame() == 0) {
                    if (obj->work[0] == 0) {
                        switch (GwPlayer[player->player].chr) {
                            case 0:
                            default:
                                dir = 2;
                                break;
                            case 1:
                                dir = 3;
                                break;
                            case 2:
                                dir = 7;
                                break;
                            case 3:
                                dir = 4;
                                break;
                            case 4:
                                dir = 5;
                                break;
                            case 5:
                                dir = 6;
                                break;
                            case 6:
                                dir = 8;
                                break;
                            case 7:
                                dir = 9;
                                break;
                        }
                        func_80045ED0_main((dir << 16) | 0x2F);
                        func_800E5690_minigame(obj, 13);
                        D_80109A06_all_fired_up = 0;
                    }
                    if (player->player == 3 && D_80109A06_all_fired_up == -1) {
                        D_80109A06_all_fired_up = 1;
                    }
                    switch (D_80109A06_all_fired_up) {
                        case 0:
                            winners = 0;
                            for (i = 0; i < 4; i++) {
                                winners += GwPlayer[i].bonusCoin == 0;
                            }
                            if (winners == 1) {
                                HuAudSeqPlay(0x65);
                            } else {
                                HuAudSeqPlay(0x66);
                            }
                            break;
                        case 1:
                            for (i = 0; i < 3; i++) {
                                if ((u16)D_801099C0_all_fired_up[i] != (u16)D_801099C0_all_fired_up[i + 1]) {
                                    break;
                                }
                            }
                            if (i == 3) {
                                for (i = 0; i < 4; i++) {
                                    GwPlayer[i].bonusCoin = 3;
                                }
                            }
                            HuAudSeqPlay(0x6C);
                            D_80109A06_all_fired_up = 1;
                            break;
                    }
                } else if ((D_80109A06_all_fired_up == 0 && func_800E6E9C_minigame() >= 100) || (D_80109A06_all_fired_up == 1 && func_800E6E9C_minigame() >= 145)) {
                    func_800E6F0C_minigame(5);
                }
                func_800DDD94_minigame(obj);
                break;
            default:
                func_800DDD94_minigame(obj);
                if (obj->work[0] == 2) {
                    func_80108710_all_fired_up(obj);
                }
                break;
        }
        obj->scale.x = obj->scale.z = 1.2f;
        if (!(player->flags & 6)) {
            obj->scale.y = 1.2f;
        }
    }
}

void func_801085A4_all_fired_up(omObjData *obj) {
    AllFiredUpData *data = obj->data;

    if (func_800E6E9C_minigame() == 20) {
        data->angle = atan2df(obj->trans.x, obj->trans.z);
    } else if (func_800E6E9C_minigame() > 20) {
        if (HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) < 500.0f) {
            obj->trans.x = sindf(data->angle) * 10.0f + obj->trans.x;
            obj->trans.z = cosdf(data->angle) * 10.0f + obj->trans.z;
            func_800E5690_minigame(obj, 2);
        } else {
            data->angle = atan2df(-obj->trans.x, -obj->trans.z);
            func_800E5690_minigame(obj, 0);
        }
        func_800E4E30_minigame(obj);
    }
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, data->angle, 0.0f);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
}

void func_80108710_all_fired_up(omObjData *obj) {
    AfuSetupWork *work;

    func_80108958_all_fired_up(obj);
    if (obj->trans.x > 0.0f) {
        obj->trans.x += 28.0f;
    } else {
        obj->trans.x -= 28.0f;
    }
    if (obj->trans.z > 0.0f) {
        obj->trans.z -= 28.0f;
    } else {
        obj->trans.z += 28.0f;
    }
    if (AFU_ABS(obj->trans.x) > 700.0f) {
        func_800E149C_minigame(obj, 0, 1);
        func_8001C258_main(obj->model[1], 4, 4);
        if (obj->trans.y < -2000.0f) {
            obj->work[0] = 3;
        }
    }
    work = ((AfuSetupData *)obj->data)->work;
    if (work->unk04 < 270.0f) {
        obj->trans.y = sindf(work->unk04) * 400.0f;
        work->unk04 += 6.0f;
    } else {
        obj->trans.y -= 50.0f;
    }
    work->unk00 = 1.0f - sindf(work->unk04) * 0.8f;
    Hu3DModelScaleSet(obj->model[1], work->unk00, work->unk00, work->unk00);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
}

typedef struct AfuObjData59 {
    /* 0x00 */ char unk00[0x59];
    /* 0x59 */ s8 unk59;
} AfuObjData59;
extern s16 D_80109AF2_all_fired_up[];
extern s32 D_80109A18_all_fired_up[][4];
extern f32 D_80109A58_all_fired_up[];

void func_80108958_all_fired_up(omObjData *obj) {
    s32 k;
    s16 *m;
    s32 i;
    f32 sc;

    k = ((AfuObjData59 *)obj->data)->unk59;
    for (i = 0; i < 4; i++) {
        if (D_80109A18_all_fired_up[k][i] >= 0) {
            if (D_80109A18_all_fired_up[k][i] == 0) {
                m = &D_80109AF2_all_fired_up[i];
                Hu3DModelPosSet(*m, obj->trans.x, obj->trans.y, obj->trans.z);
                func_8001C258_main(*m, 4, 0);
            }
            if (D_80109A18_all_fired_up[k][i] < 8) {
                sc = D_80109A58_all_fired_up[D_80109A18_all_fired_up[k][i] / 2];
                Hu3DModelScaleSet(D_80109AF2_all_fired_up[i], sc, sc, 1.0f);
            }
            if (D_80109A18_all_fired_up[k][i] >= 8) {
                D_80109A18_all_fired_up[k][i] = -1;
            }
        }
        D_80109A18_all_fired_up[k][i]++;
    }
}

typedef struct AllFiredUpAIWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ u16 timer;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ f32 angle;
} AllFiredUpAIWork;

typedef struct AllFiredUpAIData {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 angle;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char unk44[0x13];
    /* 0x057 */ s8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0xFE];
    /* 0x158 */ AllFiredUpAIWork *ai;
} AllFiredUpAIData;

#define AFU_ABS(x) ((0.0f < (x)) ? (x) : 0.0f - (x))

void func_80109660_all_fired_up(omObjData *, f32, s8);

void func_80108AA0_all_fired_up(omObjData *arg0) {
    AllFiredUpAIData *data;
    AllFiredUpAIWork *ai;
    omObjData *other;
    f32 nearX;
    f32 nearZ;
    f32 best;
    f32 dx;
    f32 dz;
    f32 d;
    f32 len;
    f32 s;
    f32 c;
    f32 range;
    f32 px;
    f32 pz;
    s32 tries;
    u16 speed;
    s32 i;
    s16 hit;
    s8 jump;

    nearX = nearZ = 0.0f;
    hit = 0;
    jump = 0;
    if (arg0->work[0] == 0) {
        data = arg0->data;
        ai = data->ai;
        switch (GwPlayer[data->player].cpu_difficulty) {
            case 3:
                speed = 60;
                break;
            case 2:
                speed = 57;
                break;
            case 1:
                speed = 54;
                break;
            case 0:
                speed = 51;
                break;
            default:
                speed = 54;
                break;
        }
        if (ai->timer == 0) {
            ai->angle = (rand8() & 0xF) * 360 / 16;
            ai->timer++;
        } else {
            ai->timer++;
            if (ai->timer >= 15) {
                ai->timer = 0;
            }
        }
        best = 1960000.0f;
        for (i = 0; i < D_801099C9_all_fired_up; i++) {
            other = D_80109B00_all_fired_up[i];
            dx = other->trans.x - arg0->trans.x;
            dz = other->trans.z - arg0->trans.z;
            d = dx * dx + dz * dz;
            if (d < best) {
                nearX = other->trans.x;
                nearZ = other->trans.z;
                best = d;
            }
        }
        len = HuSqrtf(arg0->trans.x * arg0->trans.x + arg0->trans.z * arg0->trans.z);
        tries = 0;
        do {
            if (ai->angle >= 360.0f) {
                ai->angle -= 360.0f;
            }
            s = sindf(ai->angle);
            c = cosdf(ai->angle);
            for (i = 0; i < D_801099C9_all_fired_up; i++) {
                other = D_80109B00_all_fired_up[i];
                hit = 0;
                if (D_80109C54_all_fired_up == 0 && D_801099C8_all_fired_up == 3) {
                    if (D_80109C59_all_fired_up != 0) {
                        if (AFU_ABS(D_801099CC_all_fired_up - len) < 120.0f) {
                            jump = 1;
                        }
                    } else {
                        if (AFU_ABS(D_801099CC_all_fired_up - len) < 140.0f) {
                            jump = 1;
                        }
                    }
                } else {
                    if (D_801099C8_all_fired_up == 2) {
                        range = 250.0f;
                    } else if (D_801099C8_all_fired_up == 1) {
                        range = 200.0f;
                    } else if (D_801099C8_all_fired_up == 3) {
                        range = 150.0f;
                    } else {
                        range = 100.0f;
                    }
                    dx = other->trans.x - arg0->trans.x;
                    dz = other->trans.z - arg0->trans.z;
                    if (HuSqrtf(dx * dx + dz * dz) < range) {
                        if (jump == 1) {
                            if (other->trans.y > 0.0f) {
                                jump = 0;
                            }
                        } else if (other->trans.y == 0.0f) {
                            jump = 1;
                        }
                    }
                }
                if (D_801099C8_all_fired_up == 3) {
                    range = 400.0f;
                } else if (D_801099C8_all_fired_up == 2) {
                    range = 400.0f;
                } else {
                    range = 200.0f;
                }
                px = arg0->trans.x + s * range;
                pz = arg0->trans.z + c * range;
                dx = other->trans.x - px;
                dz = other->trans.z - pz;
                if (HuSqrtf(dx * dx + dz * dz) < range) {
                    hit = 1;
                    break;
                }
            }
            if (hit == 0) {
                px = arg0->trans.x + s * 50.0f;
                pz = arg0->trans.z + c * 50.0f;
                if (!(px * px + pz * pz > 490000.0f)) {
                    break;
                }
            }
            tries++;
            ai->angle += 0.022222222222222223;
        } while (tries < 8);
        d = HuSqrtf(2.0f * (arg0->trans.x * arg0->trans.x));
        if (D_801099C8_all_fired_up == 1) {
            if (D_80109C56_all_fired_up < 21) {
                ai->angle = atan2df(arg0->trans.x, arg0->trans.z);
            } else {
                ai->angle = atan2df(arg0->trans.x - nearX, arg0->trans.z - nearZ);
            }
        } else if (D_80109C54_all_fired_up == 0 && D_801099C8_all_fired_up == 3) {
            if (D_80109C59_all_fired_up != 0) {
                if (D_801099CC_all_fired_up > 350.0f) {
                    if (AFU_ABS(arg0->trans.x) < 150.0f && AFU_ABS(arg0->trans.z) < 150.0f) {
                        speed = 0;
                        data->angle = atan2df(arg0->trans.x, arg0->trans.z);
                    } else {
                        data->angle = ai->angle = atan2df(-arg0->trans.x, -arg0->trans.z);
                    }
                } else {
                    data->angle = ai->angle = atan2df(arg0->trans.x, arg0->trans.z);
                }
            } else if (D_801099CC_all_fired_up < 350.0f) {
                data->angle = ai->angle = atan2df(arg0->trans.x, arg0->trans.z);
            } else if (AFU_ABS(arg0->trans.x) < 150.0f && AFU_ABS(arg0->trans.z) < 150.0f) {
                speed = 0;
                data->angle = atan2df(arg0->trans.x, arg0->trans.z);
            } else {
                data->angle = ai->angle = atan2df(-arg0->trans.x, -arg0->trans.z);
            }
        } else if (D_801099C8_all_fired_up == 2) {
            if (D_80109C54_all_fired_up == 1 || D_80109C54_all_fired_up == 2) {
                if (AFU_ABS(arg0->trans.z) < 200.0f) {
                    if (arg0->trans.z < 0.0f) {
                        ai->angle = 180.0f;
                    } else {
                        ai->angle = 0.0f;
                    }
                } else if (AFU_ABS(arg0->trans.x) < 200.0f) {
                    if (arg0->trans.x < 0.0f) {
                        ai->angle = 270.0f;
                    } else {
                        ai->angle = 90.0f;
                    }
                } else {
                    ai->angle = atan2df(arg0->trans.x - nearX, arg0->trans.z - nearZ);
                }
            }
        } else if (D_801099C8_all_fired_up == 3) {
            if (D_80109C54_all_fired_up == 1 || D_80109C54_all_fired_up == 2) {
                func_80109660_all_fired_up(arg0, d, jump);
                if (D_800EB76C_minigame <= data->unk40) {
                    px = arg0->trans.x + sindf(data->angle) * 200.0f - nearX;
                    pz = arg0->trans.z + cosdf(data->angle) * 200.0f - nearZ;
                    if (px * px + pz * pz < 40000.0f) {
                        speed = 0;
                    }
                }
            }
        } else {
            if (hit == 1) {
                ai->angle = atan2df(arg0->trans.x - nearX, arg0->trans.z - nearZ);
            }
            speed = speed * 0.8f;
        }
        D_800CBB6E_main[data->pad] = sindf(ai->angle) * speed;
        D_800D20A1_main[data->pad] = -cosdf(ai->angle) * speed;
        if (jump == 1) {
            D_800D5558_main[data->pad] |= 0x8000;
        } else {
            D_800D5558_main[data->pad] &= 0x7FFF;
        }
    }
}

void func_80109660_all_fired_up(omObjData *obj, f32 dist, s8 near) {
    AllFiredUpFacing *facing = ((AllFiredUpPlayerView *)obj->data)->facing;

    if (D_80109C59_all_fired_up != 0) {
        if (near == 0) {
            if (dist > 600.0f) {
                facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) - 60.0f;
            } else {
                facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) - 90.0f;
            }
        } else {
            facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) + 90.0f;
        }
    } else {
        if (near != 0) {
            facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) - 90.0f;
        } else if (dist > 600.0f) {
            facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) + 60.0f;
        } else {
            facing->rotY = atan2df(-obj->trans.x, -obj->trans.z) + 90.0f;
        }
    }
}

typedef struct AllFiredUpGauge {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xA8];
} AllFiredUpGauge; // sizeof 0xB4

void func_801097B0_all_fired_up(omObjData *obj) {
    AllFiredUpGauge *gauge;
    s16 file1;
    s16 group1;
    s16 file2;
    s16 group2;

    obj->func = NULL;
    file1 = func_8000B838_main(0x4A0001);
    group1 = HuSprGrpCreate(1, 0);
    func_80055024_main(group1, 0, file1, 0);
    HuSprAttrReset(group1, 0, 0xFFFF);
    HuSprAttrSet(group1, 0, 0x5000);
    func_80054904_main(group1, 0, 160, 120);
    file2 = func_8000B838_main(0x4A0002);
    group2 = HuSprGrpCreate(1, 0);
    func_80055024_main(group2, 0, file2, 0);
    HuSprAttrReset(group2, 0, 0xFFFF);
    HuSprAttrSet(group2, 0, 0x1000);
    func_80054904_main(group2, 0, 160, 180);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->model[0] = func_8000B0A0_main(0x4A0000, 0x29D);
    obj->data = gauge = HuMemAllocTag(sizeof(AllFiredUpGauge), 31000);
    memset(gauge, 0, sizeof(AllFiredUpGauge));
    gauge->unk03 = 1;
    gauge->unk04 = 0;
    gauge->unk08 = 0.5f;
}
