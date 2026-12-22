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
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 ofsY;
    /* 0x10 */ f32 angle;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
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
    /* 0x254 */ s16 unk254[23];
    /* 0x282 */ u16 unk282;
    /* 0x284 */ u16 unk284;
    /* 0x286 */ u16 unk286;
    /* 0x288 */ u16 unk288;
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ u16 unk28C;
    /* 0x28E */ u16 unk28E;
} MgModelObjWork; /* size 0x290 */

void func_800EAA58_minigame(omObjData *);
void func_800EB3CC_minigame(omObjData *);
void func_800EB5E4_minigame(omObjData *);

s32 func_800EAE7C_minigame(omObjData *);
extern D_800CCF58_main_Struct *D_800CCF58_main;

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

typedef struct SprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} SprModelEntry;

extern SprModelEntry *D_800CBB60_main;
s16 func_8000B0D4_main(s32, s32);
u16 SprModelRead(s32, s32, u8);
u16 func_80014618_main(s16, u16);
void func_800146DC_main(s16, s32, s32);
void func_80014794_main(s16, u8);
void func_800147FC_main(s16, s32, s32, s32);
void func_800EAE14_minigame(omObjData *);

void func_800EAA58_minigame(omObjData *obj) {
    MgModelObjWork *work = obj->data;
    s16 model;
    s16 spr;
    s16 front;
    s16 back;
    s32 i;

    if (D_800EBE00_minigame[0] < 0) {
        D_800EBE00_minigame[0] = model = func_8000B108_main(0x1C, work->unk282);
    } else {
        model = Hu3DModelLink(D_800EBE00_minigame[0]);
    }
    obj->model[0] = model;
    func_8001C814_main(model, 1, 1);
    if (D_800EBE00_minigame[1] < 0) {
        D_800EBE00_minigame[1] = model = func_8000B0D4_main((work->unk288 != 0 ? 9 : 0) | 1, work->unk284);
    } else {
        model = Hu3DModelLink(D_800EBE00_minigame[1]);
    }
    obj->model[1] = model;
    if (D_800EBE00_minigame[2] < 0) {
        D_800EBE00_minigame[2] = spr = SprModelRead(0xC, work->unk286 | 4, 8);
    } else {
        spr = func_80014618_main(D_800EBE00_minigame[2], 8);
    }
    work->unk254[2] = spr;
    model = D_800CBB60_main[spr].model;
    obj->model[2] = model;
    func_8001C258_main(model, 4, 4);
    func_80014794_main(spr, 0xC0);
    func_800147FC_main(spr, 0xFF, 0xFF, 0xBE);
    func_8001C2FC_main(model, 0x70000000, 0x70000000);
    func_800146DC_main(spr, 4, 0);
    Hu3DModelScaleSet(model, work->unk28E * 3.0f, work->unk28E * 3.0f, work->unk28E * 3.0f);
    front = 3;
    back = 13;
    for (i = 0; i < 10; i++, front++, back++) {
        if (D_800EBE00_minigame[3] < 0) {
            D_800EBE00_minigame[3] = spr = SprModelRead(0xA, work->unk286, 8);
        } else {
            spr = func_80014618_main(D_800EBE00_minigame[3], 8);
        }
        work->unk254[front] = spr;
        model = D_800CBB60_main[spr].model;
        obj->model[front] = model;
        func_8001C2FC_main(model, 0x70000000, 0x70000000);
        Hu3DModelScaleSet(model, 2.0f, 2.0f, 2.0f);
        func_8001C258_main(model, 4, 4);
        spr = func_80014618_main(D_800EBE00_minigame[3], 8);
        work->unk254[back] = spr;
        model = D_800CBB60_main[spr].model;
        obj->model[back] = model;
        func_8001C2FC_main(model, 0x70000000, 0x70000000);
        Hu3DModelScaleSet(model, 2.0f, 2.0f, 2.0f);
        func_8001C258_main(model, 4, 4);
        func_80014794_main(spr, i * 15 + 0x60);
    }
    obj->func = func_800EAE14_minigame;
}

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

void func_800EB3CC_minigame(omObjData *obj) {
    MgModelObjWork *work = obj->data;
    MgModelObjPart *part;
    f32 time;
    s32 motion;
    s16 model;
    s32 state;
    s32 delay;
    s32 i;

    state = work->unk20;
    if (state > 0) {
        s32 mode;

        model = obj->model[0];
        mode = state;
        switch (mode) {
            case 1:
                func_8001C814_main(model, 1, 0);
                work->unk20 = 2;
                HuAudFXPlay(0);
                break;
            case 2:
                time = HmfModelData[model].unk40;
                motion = HmfModelData[model].unk02;
                if (D_800CCF58_main[motion].unk02 <= time) {
                    work->unk20 = 3;
                    part = work->partsA;
                    delay = 0;
                    for (i = 0; i < 10; i++, part++) {
                        part->unk1A = delay;
                        delay += 2;
                        part->ofsY = work->unk28C;
                        part->angle = 180.0f;
                        part->unk14 = work->unk28E;
                        part->unk18 = 1;
                        part->pos.x = obj->trans.x;
                        part->pos.y = obj->trans.y + part->ofsY;
                        part->pos.z = obj->trans.z;
                    }
                    part = work->partsB;
                    delay--;
                    for (i = 0; i < 10; i++, part++) {
                        part->unk1A = delay;
                        delay++;
                        part->ofsY = work->unk28C;
                        part->angle = 180.0f;
                        part->unk14 = work->unk28E;
                        part->unk18 = 1;
                        part->pos.x = obj->trans.x;
                        part->pos.y = obj->trans.y + part->ofsY;
                        part->pos.z = obj->trans.z;
                    }
                }
                break;
            case 3:
                if (func_800EAE7C_minigame(obj) == 0) {
                    work->unk20 = 0;
                }
                break;
        }
    }
}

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
