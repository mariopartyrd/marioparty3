#include "common.h"

typedef struct unk_80109EBC {
    /* 0x00 */ char unk_00[8];
    /* 0x08 */ u8 unk_08;
    /* 0x09 */ char unk_09[1];
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
} unk_80109EBC;

void func_801059BC_baby_bowser_broadside(void);

void func_80107140_opening(s32, s32, s32, s32, s32);

void func_801110C0_option(s32, s32, s32, s32, s32);

void func_8010A2C4_baby_bowser_broadside(s32);
void func_8010F250_baby_bowser_broadside(s32);

void func_80105E64_baby_bowser_broadside(void);

void func_80105E2C_baby_bowser_broadside(omObjData *obj);

void func_80106EC4_baby_bowser_broadside(omObjData *);

void func_80105E88_baby_bowser_broadside(void);
void func_8010A81C_baby_bowser_broadside(void);
void func_8010ACF8_baby_bowser_broadside(void);
void func_8010B3B4_baby_bowser_broadside(void);

typedef struct BroadsideCannon {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ char unk08[0x10];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char unk1A[0xE];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[0xC];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x16];
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53[5];
    /* 0x58 */ f32 dirX;
    /* 0x5C */ f32 dirZ;
} BroadsideCannon;
extern BroadsideCannon *D_80110008_baby_bowser_broadside;

typedef struct BroadsideShot {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ Vec pos;
} BroadsideShot;

typedef struct BroadsideSlot30 {
    /* 0x00 */ s16 used;
    /* 0x02 */ s16 model;
    /* 0x04 */ char unk04[0x24];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char unk2A[2];
    /* 0x2C */ BroadsideShot *shot;
} BroadsideSlot30;
s32 func_8010AADC_baby_bowser_broadside(s16 model);
void func_8010AB80_baby_bowser_broadside(s16, f32, f32, f32, s32, s32, s32, f32, f32);

typedef struct BroadsideExitWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 state;
} BroadsideExitWork;

void func_8010A158_baby_bowser_broadside();

extern s16 D_8010FEC0_baby_bowser_broadside[];
extern s16 D_8010FECC_baby_bowser_broadside[];
extern s16 D_8010FEDC_baby_bowser_broadside[];
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_80105B94_baby_bowser_broadside(void);
void func_80105F64_baby_bowser_broadside(omObjData *obj);
void func_80105DE4_baby_bowser_broadside(omObjData *obj);
void func_8000B5F0_main(u8 arg0);
s32 func_8000B638_main(void);
void func_800142A0_main(s32);

typedef struct BroadsideAnimData {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s8 updateAnimation;
    /* 0x09 */ char unk09;
    /* 0x0A */ s16 state;
    /* 0x0C */ s16 nextState;
} BroadsideAnimData;
typedef struct BroadsideFuncGroup {
    /* 0x00 */ omObjData *object;
} BroadsideFuncGroup;
typedef struct BroadsideFuncCtx {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ BroadsideAnimData *data;
} BroadsideFuncCtx;
extern s32 D_800A178C_main[][6];
omObjData *func_80045ED0_main(u32);
void func_800E5690_minigame(omObjData *, u16);

typedef struct BroadsideModelGroup {
    /* 0x00 */ omObjData *object;
    /* 0x04 */ s16 *modelIds;
} BroadsideModelGroup;

typedef struct BroadsideTurnCtx {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 started;
    /* 0x05 */ char unk05[0x17];
    /* 0x1C */ s16 timer;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ char unk20[0xC];
    /* 0x2C */ f32 startRot;
    /* 0x30 */ f32 endRot;
    /* 0x34 */ char unk34[8];
    /* 0x3C */ unk_80109EBC *anim;
} BroadsideTurnCtx;
void func_8010F6F8_baby_bowser_broadside(f32 *, f32 *);
extern s16 D_8010FD60_baby_bowser_broadside;

void func_801059A0_baby_bowser_broadside(void) {
    func_801059BC_baby_bowser_broadside();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FEC0_baby_bowser_broadside);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FECC_baby_bowser_broadside);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FEDC_baby_bowser_broadside);

void func_801059BC_baby_bowser_broadside(void) {
    u8 camIndex;

    Hu3DAnimInit(50);
    func_800142A0_main(0x30);
    omInitObjMan(50, 0);
    func_8004A208_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(1);
    camIndex = func_8000B638_main();
    ScissorSet(camIndex, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(camIndex, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 6000.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80109ED0_baby_bowser_broadside();
    func_80105B94_baby_bowser_broadside();
    omAddObj(1000, 0, 0, -1, func_80105F64_baby_bowser_broadside);
    omAddObj(2000, 0, 0, -1, func_80105DE4_baby_bowser_broadside);
    func_80045010_main(D_8010FEC0_baby_bowser_broadside, 1);
    func_80045010_main(D_8010FECC_baby_bowser_broadside, 1);
    func_80045010_main(D_8010FEDC_baby_bowser_broadside, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80105B94_baby_bowser_broadside);

void func_80105DE4_baby_bowser_broadside(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_80105E2C_baby_bowser_broadside;
    }
}

void func_80105E2C_baby_bowser_broadside(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = (void *)func_80105E64_baby_bowser_broadside;
    }
}

void func_80105E64_baby_bowser_broadside(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_80105E88_baby_bowser_broadside(void) {
    if (CRot.x > 360.0f) {
        CRot.x -= 360.0f;
    } else if (CRot.x < 0.0f) {
        CRot.x += 360.0f;
    }
    if (CRot.y > 360.0f) {
        CRot.y -= 360.0f;
    } else if (CRot.y < 0.0f) {
        CRot.y += 360.0f;
    }
    func_8010A2C4_baby_bowser_broadside(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80105F64_baby_bowser_broadside);

void func_80106288_baby_bowser_broadside(omObjData *obj) {
    func_8010A2C4_baby_bowser_broadside((s8)obj->work[1]);
    func_80105E88_baby_bowser_broadside();
    func_8010A81C_baby_bowser_broadside();
    func_8010ACF8_baby_bowser_broadside();
    func_8010B3B4_baby_bowser_broadside();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FEE8_baby_bowser_broadside);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FEF4_baby_bowser_broadside);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", D_8010FFB4_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_801062C4_baby_bowser_broadside);

void func_80106E40_baby_bowser_broadside(s32 arg0) {
    func_8010A2C4_baby_bowser_broadside(2);
    func_8010F250_baby_bowser_broadside(arg0);
}

void func_80106E70_baby_bowser_broadside(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2D0003, 0x10099);
    func_8001C954_main(obj->model[0]);
    obj->func = func_80106EC4_baby_bowser_broadside;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80106EC4_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80107140_baby_bowser_broadside);

void func_80107600_baby_bowser_broadside(omObjData *obj) {
    func_8010A2C4_baby_bowser_broadside((s8)obj->work[1]);
    func_800E4E30_minigame(obj);
}

void func_80107630_baby_bowser_broadside(void) {
    Center.x = 0.0f;
    Center.y = 215.0f;
    Center.z = -144.0f;
    CRot.x = 322.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2410.0f;
    func_8010A158_baby_bowser_broadside(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_801076AC_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80107854_baby_bowser_broadside);

void func_80107A00_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    if (ctx->started == 0) {
        ctx->timer = 0;
        ctx->unk1E = 0;
        ctx->started = 1;
    }
    if (++ctx->timer >= 16) {
        ctx->timer = 15;
        func_8004AB0C_main(15);
        func_8010A158_baby_bowser_broadside((s8)group->object->work[1], ctx);
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80107A80_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80107C64_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80107FE0_baby_bowser_broadside);

void func_801081A4_baby_bowser_broadside(omObjData *obj, BroadsideExitWork *work) {
    switch (work->state) {
        case 0:
            WipeCreateOut(0, 20);
            work->state = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                omOvlReturnEx(1);
            }
            break;
    }
}

void func_80108210_baby_bowser_broadside(BroadsideModelGroup *group) {
    HmfModel *model = &HmfModelData[group->modelIds[0]];

    if (D_80110008_baby_bowser_broadside->unk04 < 600.0f) {
        model->rot.y -= D_80110008_baby_bowser_broadside->unk38;
        if (model->rot.y < 0.0f) {
            model->rot.y += 360.0f;
        } else if (model->rot.y >= 360.0f) {
            model->rot.y -= 360.0f;
        }
    }
    model = &HmfModelData[group->modelIds[2]];
    model->rot.y += D_80110008_baby_bowser_broadside->unk38;
    if (model->rot.y < 0.0f) {
        model->rot.y += 360.0f;
    } else if (model->rot.y >= 360.0f) {
        model->rot.y -= 360.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80108350_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80108614_baby_bowser_broadside);

void func_801087CC_baby_bowser_broadside(s16 model) {
    HmfModelData[model].unk44 = 1.0f;
    HmfModelData[model].unk40 = 0.0f;
}

void func_80108804_baby_bowser_broadside(f32 angle) {
    D_80110008_baby_bowser_broadside->dirX = cosdf(angle);
    D_80110008_baby_bowser_broadside->dirZ = sindf(angle);
    D_80110008_baby_bowser_broadside->unk52 = 1;
    D_80110008_baby_bowser_broadside->unk18 = 0;
    D_80110008_baby_bowser_broadside->unk28 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80108860_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80109058_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_8010913C_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80109434_baby_bowser_broadside);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_801096E8_baby_bowser_broadside);

void func_801098F8_baby_bowser_broadside(BroadsideSlot30 *slot) {
    func_8010AB80_baby_bowser_broadside(func_8010AADC_baby_bowser_broadside(slot->unk28), slot->shot->pos.x,
                                        slot->shot->pos.y, slot->shot->pos.z, 0, 0, 0, 1.0f, 0.0f);
    func_8001C258_main(slot->model, 4, 4);
    slot->used = 0;
}


s32 func_80109970_baby_bowser_broadside(omObjData *obj) {
    s16 i;
    BroadsideSlot30 *slots;

    for (i = 0, slots = (BroadsideSlot30 *)obj->work[2]; i < 3; i++) {
        if (slots[i].used == 0) {
            break;
        }
    }
    if (i == 3) {
        return -1;
    }
    return i;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_801099D4_baby_bowser_broadside);

void func_80109BD8_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    unk_80109EBC *anim = ctx->anim;
    omObjData *obj = group->object;
    f32 t;

    if (ctx->started == 0) {
        ctx->timer = 0;
        ctx->startRot = obj->rot.y;
        ctx->endRot = 0.0f;
        func_8010F6F8_baby_bowser_broadside(&ctx->startRot, &ctx->endRot);
        func_80109EB0_baby_bowser_broadside(anim, 2, 1);
        anim->unk_0C = -1;
        ctx->started = 1;
    }
    t = ctx->timer / 20.0f;
    if (t > 1.0f) {
        t = 1.0f;
    }
    obj->rot.y = (ctx->endRot - ctx->startRot) * t + ctx->startRot;
    ctx->timer++;
    if (ctx->timer > 20.0f) {
        func_80109EB0_baby_bowser_broadside(anim, 0, 1);
        obj->rot.y = 0.0f;
        ctx->timer = 20;
        if (D_8010FD60_baby_bowser_broadside != 0) {
            func_80109EB0_baby_bowser_broadside(anim, 13, 1);
            func_8010A158_baby_bowser_broadside((s8)obj->work[1], ctx);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0C_baby_bowser_broadside/165010", func_80109D2C_baby_bowser_broadside);

void func_80109D94_baby_bowser_broadside(BroadsideFuncGroup *groupCtx, BroadsideFuncCtx *ctx) {
    BroadsideAnimData *data = ctx->data;
    omObjData *object = groupCtx->object;
    HmfModel *model = &HmfModelData[object->model[0]];

    if (D_800CCF58_main[model->unk02].unk02 - 1 <= model->unk40) {
        data->updateAnimation = TRUE;
    }
    if (data->updateAnimation) {
        func_800E5690_minigame(object, data->state);
        if (data->state == 13) {
            func_80045ED0_main(D_800A178C_main[GwPlayer[object->work[0]].chr][0] | 0x2F);
        }
        data->updateAnimation = FALSE;
        if (data->nextState != -1) {
            data->state = data->nextState;
            data->nextState = -1;
        }
    }
}

void func_80109EB0_baby_bowser_broadside(unk_80109EBC *arg0, s16 arg1, u8 arg2) {
    arg0->unk_08 = arg2;
    arg0->unk_0A = arg1;
}

void func_80109EBC_baby_bowser_broadside(unk_80109EBC *arg0, s16 arg1) {
    arg0->unk_0C = arg1;
}
