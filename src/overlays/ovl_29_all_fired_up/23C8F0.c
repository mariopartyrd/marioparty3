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
    /* 0x00 */ char unk00[0x20];
    /* 0x20 */ Vec pos;
} AllFiredUpWork;
extern s8 D_801099C9_all_fired_up;
extern omObjData *D_80109B00_all_fired_up[];

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801059A0_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80105C54_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801067CC_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801068F8_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106B7C_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106CDC_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106F04_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80106FAC_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80107440_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80107578_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80107BD4_all_fired_up);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_80109660_all_fired_up);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_29_all_fired_up/23C8F0", func_801097B0_all_fired_up);
