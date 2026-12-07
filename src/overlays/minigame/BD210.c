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

void func_800EA690_minigame(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800EBE00_minigame[i] = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EA6C4_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EA7F0_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EA928_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BD210", func_800EB5E4_minigame);
