#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ Vec unk10;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} func_800EA8F0_minigame_ObjData;

extern s16 D_800EBE00_minigame[4];

typedef struct MgObjCallbacks {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ void (*init)(omObjData *);
    /* 0x08 */ void (*update)(omObjData *);
    /* 0x0C */ void (*draw)(omObjData *);
} MgObjCallbacks;

typedef struct MgModelObjPart {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char unk1A[2];
} MgModelObjPart; /* size 0x1C */

typedef struct MgModelObjWork {
    /* 0x000 */ s32 unk00;
    /* 0x004 */ void (*init)(omObjData *);
    /* 0x008 */ void (*update)(omObjData *);
    /* 0x00C */ void (*draw)(omObjData *);
    /* 0x010 */ Vec unk10;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ MgModelObjPart partsA[10];
    /* 0x13C */ MgModelObjPart partsB[10];
    /* 0x254 */ char unk254[0x2E];
    /* 0x282 */ s16 unk282;
    /* 0x284 */ s16 unk284;
    /* 0x286 */ s16 unk286;
    /* 0x288 */ u16 unk288;
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ u16 unk28C;
    /* 0x28E */ u16 unk28E;
} MgModelObjWork; /* size 0x290 */

void func_800EAA58_minigame(omObjData *);
void func_800EB3CC_minigame(omObjData *);
void func_800EB5E4_minigame(omObjData *);

void func_800EA690_minigame(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800EBE00_minigame[i] = -1;
    }
}

omObjData *func_800EA6C4_minigame(s16 prio, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    omObjData *obj;
    MgModelObjWork *work;
    s32 i;
    s16 *model;

    obj = omAddObj(prio, 23, 0, -1, func_800EAA58_minigame);
    model = obj->model;
    for (i = 0; i < 23; i++) {
        *model++ = -1;
    }
    work = HuMemAllocTag(sizeof(MgModelObjWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(MgModelObjWork));
    work->unk282 = arg1;
    work->unk284 = arg2;
    work->unk286 = arg3;
    work->unk288 = arg4;
    work->unk28A = 24;
    work->unk28C = 120;
    work->unk28E = 1;
    work->unk20 = 0;
    work->init = NULL;
    work->update = func_800EB3CC_minigame;
    work->draw = func_800EB5E4_minigame;
    return obj;
}

void func_800EA7D0_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    arg0->trans.x = x;
    arg0->trans.y = y;
    arg0->trans.z = z;
}

void func_800EA7E0_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    arg0->rot.x = x;
    arg0->rot.y = y;
    arg0->rot.z = z;
}

void func_800EA7F0_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MgModelObjWork *work = obj->data;
    s16 model;

    obj->scale.x = x;
    obj->scale.y = y;
    obj->scale.z = z;
    work->unk28C = y * 120.0f;
    work->unk28E = y;
    model = obj->model[2];
    if (model >= 0) {
        Hu3DModelPosSet(model, y * 3.0f, y * 3.0f, y * 3.0f);
    }
}

void func_800EA8F0_minigame(omObjData *arg0, s32 arg1) {
    func_800EA8F0_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk1C = arg1;
}

void func_800EA8FC_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    func_800EA8F0_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk10.x = x;
    temp_data->unk10.y = y;
    temp_data->unk10.z = z;
}

void func_800EA910_minigame(omObjData *arg0, s32 arg1) {
    func_800EA8F0_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk20 = arg1;
}

s32 func_800EA91C_minigame(omObjData *arg0) {
    func_800EA8F0_minigame_ObjData *temp_data = arg0->data;

    return temp_data->unk20;
}

void func_800EA928_minigame(omObjData *obj, u16 mode) {
    MgModelObjWork *work;
    s16 model;
    s16 i;
    MgModelObjPart *part;

    model = obj->model[0];
    if (model >= 0) {
        switch (mode) {
            case 0:
                func_8001C6A8_main(model, 0.0f);
                break;
            case 4:
            part = ((MgModelObjWork *)obj->data)->partsA;
            for (i = 10; i != 0; i--) {
                part->unk18 = 0;
                part++;
            }
            part = ((MgModelObjWork *)obj->data)->partsB;
            for (i = 10; i != 0; i--) {
                part->unk18 = 0;
                part++;
            }
                break;
        }
        func_8001C258_main(model, 4, mode);
        func_8001C258_main(obj->model[1], 4, mode);
        for (i = 2; i < 23; i++) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EAA58_minigame);

void func_800EAE14_minigame(omObjData *obj) {
    MgObjCallbacks *callbacks = obj->data;

    if (callbacks->init != NULL) {
        callbacks->init(obj);
    }
    if (callbacks->update != NULL) {
        callbacks->update(obj);
    }
    if (callbacks->draw != NULL) {
        callbacks->draw(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EAE7C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EB3CC_minigame);

void func_800EB5E4_minigame(omObjData *obj) {
    MgModelObjWork *work = obj->data;
    s16 model = obj->model[1];
    f32 base;
    f32 scale;

    Hu3DModelPosSet(model, obj->trans.x, work->unk1C, obj->trans.z);
    scale = obj->trans.y - work->unk1C - obj->scale.y * 50.0f;
    if (work->unk288 == 0) {
        base = obj->scale.y * 0.58f;
    } else {
        base = obj->scale.y * 1.2f;
    }
    if (scale < 0.0f) {
        scale = base;
    } else {
        scale = base - scale * 0.002f;
        if (scale < 0.00001f) {
            scale = 0.00001f;
        }
    }
    Hu3DModelScaleSet(model, scale, scale, scale);
    Hu3DModelRotSet(model, obj->rot.x, obj->rot.y, obj->rot.z);
}
