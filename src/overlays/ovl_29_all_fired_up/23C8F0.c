#include "common.h"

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
    /* 0x00 */ char unk00[0x59];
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801059A0_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80105E1C_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80105F5C_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106348_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106584_all_fired_up);

typedef struct AllFiredUpFlame {
    /* 0x00 */ s8 count;
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x20];
    /* 0x38 */ u8 landed;
} AllFiredUpFlame;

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801068F8_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106FAC_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80107578_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80107DA4_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801080C8_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80108710_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80108958_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80108AA0_all_fired_up);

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
