#include "common.h"

extern u16 D_8010A342_pipe_cleaners;
extern f32 D_8010A344_pipe_cleaners;
extern f32 D_8010A348_pipe_cleaners;
extern u16 D_8010A3C6_pipe_cleaners;
extern f32 D_8010A3C8_pipe_cleaners;
extern f32 D_8010A3CC_pipe_cleaners;

void func_80109D70_pipe_cleaners(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010984C_pipe_cleaners(omObjData *obj);

void func_80109784_pipe_cleaners(omObjData *obj);

void func_80105C50_pipe_cleaners(omObjData *);

void func_80105DF0_pipe_cleaners(omObjData *);

void func_80108F18_pipe_cleaners(omObjData *);

void func_80105F00_pipe_cleaners(omObjData *);

void func_80106204_pipe_cleaners(omObjData *);

void func_80108194_pipe_cleaners(omObjData *);

typedef struct PipeCleanersModel24 {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} PipeCleanersModel24;
extern s16 D_8010A830_pipe_cleaners[];
extern PipeCleanersModel24 *D_800CBB60_main;
void func_800146DC_main(s16, s32, s32);

typedef struct PipeCleanersActor {
    /* 0x00 */ s32 state;
    /* 0x04 */ omObjData *obj;
} PipeCleanersActor;
void func_80106A70_pipe_cleaners(omObjData *, s32);
void func_8010698C_pipe_cleaners(omObjData *, s32);
void func_8001C6A8_main(s32, f32);

extern s32 D_8010A2F0_pipe_cleaners;
void func_80107A48_pipe_cleaners(void);
void func_80108484_pipe_cleaners(void);
void func_801098DC_pipe_cleaners(omObjData *);

typedef struct PipeCleanersActor14 {
    /* 0x00 */ s32 state;
    /* 0x04 */ omObjData *obj;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ s32 unk10;
} PipeCleanersActor14;
void func_8001C258_main(s16, s32, s32);

void func_801059A0_pipe_cleaners(void) {
    func_80109D70_pipe_cleaners();
}

f32 func_801059BC_pipe_cleaners(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_pipe_cleaners(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80105A74_pipe_cleaners);

void func_80105B3C_pipe_cleaners(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_pipe_cleaners(void) {
    func_8000BBD4_main(D_8010A342_pipe_cleaners, (s16)(s32)D_8010A344_pipe_cleaners, (s16)(s32)D_8010A348_pipe_cleaners);
    func_8000BBD4_main(D_8010A3C6_pipe_cleaners, (s16)(s32)D_8010A3C8_pipe_cleaners, (s16)(s32)D_8010A3CC_pipe_cleaners);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80105C50_pipe_cleaners);

void func_80105DB4_pipe_cleaners(void) {
    omAddObj(100, 1, 0, -1, func_80105C50_pipe_cleaners);
}

void func_80105DE8_pipe_cleaners(void) {
}

void func_80105DF0_pipe_cleaners(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x480001, 0x299);
    obj->model[1] = func_8000B108_main(0x480002, 0x299);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->func = func_80105DE8_pipe_cleaners;
}

void func_80105E60_pipe_cleaners(void) {
    omAddObj(110, 2, 0, -1, func_80105DF0_pipe_cleaners);
}

void func_80105E94_pipe_cleaners(s32 index) {
    s16 id = D_8010A830_pipe_cleaners[index];

    func_8001C258_main(D_800CBB60_main[id].model, 4, 0);
    func_800146DC_main(id, 1, 0);
}

void func_80105EF8_pipe_cleaners(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80105F00_pipe_cleaners);

void func_80106078_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x1f4, 1, 0, -1, func_80105F00_pipe_cleaners)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801060D4_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801060FC_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106204_pipe_cleaners);

void func_8010638C_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0x190, 1, 1, -1, func_80106204_pipe_cleaners)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801063E8_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106540_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801066E4_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_8010698C_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106A70_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106B18_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A134_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A140_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A14C_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A158_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A164_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A170_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A17C_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A188_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106BF8_pipe_cleaners);

void func_80106CB4_pipe_cleaners(s32 arg0, PipeCleanersActor14 *actor) {
    func_8001C258_main(actor->obj->model[2], 4, 4);
    actor->unk10 = 3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106CF4_pipe_cleaners);

void func_80106DA4_pipe_cleaners(PipeCleanersActor *actor) {
    func_80106A70_pipe_cleaners(actor->obj, 6);
    func_8001C814_main(actor->obj->model[0], 2, 2);
    func_8001C6A8_main(actor->obj->model[0], 0.0f);
    actor->state = 6;
    func_8010698C_pipe_cleaners(actor->obj, 2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106E10_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80106FD8_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107114_pipe_cleaners);

void func_8010731C_pipe_cleaners(omObjData *obj) {
    s16 model = obj->model[0];

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02 - 2) {
        func_8001C814_main(model, 1, 1);
    }
}

void func_801073A4_pipe_cleaners(omObjData *obj) {
    s16 model = obj->model[0];

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02 - 2) {
        func_8001C814_main(model, 1, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_8010742C_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107598_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107A48_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107B28_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107C08_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107D84_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80107E3C_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_8010801C_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801080F4_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108194_pipe_cleaners);

void func_80108428_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0xc8, 1, 2, -1, func_80108194_pipe_cleaners)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108484_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108708_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801088AC_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108964_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108A4C_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80108F18_pipe_cleaners);

void func_801091E4_pipe_cleaners(void) {
    omAddObj(600, 1, 0, -1, func_80108F18_pipe_cleaners);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80109218_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801093A4_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801096C0_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80109784_pipe_cleaners);

void func_8010984C_pipe_cleaners(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_80109784_pipe_cleaners;
    }
}

void func_80109884_pipe_cleaners(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010984C_pipe_cleaners;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_801098DC_pipe_cleaners);

void func_80109B74_pipe_cleaners(omObjData *obj) {
    WipeCreateIn(0xFF, 16);
    func_80105DB4_pipe_cleaners();
    func_80105E60_pipe_cleaners();
    func_80108428_pipe_cleaners();
    func_8010638C_pipe_cleaners();
    func_80107A48_pipe_cleaners();
    func_80108484_pipe_cleaners();
    func_801091E4_pipe_cleaners();
    func_80106078_pipe_cleaners();
    D_8010A2F0_pipe_cleaners = 0;
    obj->func = func_801098DC_pipe_cleaners;
}

void func_80109BF4_pipe_cleaners(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80109BFC_pipe_cleaners);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", func_80109D70_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A2A8_pipe_cleaners);
