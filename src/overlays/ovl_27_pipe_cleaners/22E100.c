#include "common.h"

void func_80109BFC_pipe_cleaners(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010A2A8_pipe_cleaners;

void func_80107598_pipe_cleaners(omObjData *);

extern s16 D_8010A2E0_pipe_cleaners[];
extern s32 D_8010A2B0_pipe_cleaners[][3];
extern s32 D_80109F60_pipe_cleaners[];

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010A300_pipe_cleaners[10];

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
    /* 0x08 */ char unk08[8];
    /* 0x10 */ s32 unk10;
} PipeCleanersActor;
void func_80106A70_pipe_cleaners(omObjData *, s32);
void func_8010698C_pipe_cleaners(omObjData *, s32);
void func_8001C6A8_main(s32, f32);

extern s32 D_8010A2F0_pipe_cleaners;
void func_80107A48_pipe_cleaners(void);
void func_80108484_pipe_cleaners(void);
void func_801098DC_pipe_cleaners(omObjData *);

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

void func_80105A74_pipe_cleaners(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010A300_pipe_cleaners; i < 10; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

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

void func_8010698C_pipe_cleaners(omObjData *obj, s32 anim) {
    s8 chr = GwPlayer[obj->work[0]].chr;

    func_80033354_main(D_8010A2E0_pipe_cleaners[obj->work[0]]);
    D_8010A2E0_pipe_cleaners[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010A2B0_pipe_cleaners[obj->work[0]][(u8)anim], 0, D_80109F60_pipe_cleaners[chr]);
}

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

void func_80106CB4_pipe_cleaners(omObjData *obj, PipeCleanersActor *actor) {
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

void func_80107A48_pipe_cleaners(void) {
    u16 type = 0;
    s16 i;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
        }
        omAddObj(300, 9, 60, -1, func_80107598_pipe_cleaners)->work[0] = type;
    }
}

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

extern s32 D_8010A034_pipe_cleaners;

void func_801096C0_pipe_cleaners(void) {
    u32 i;

    if (D_8010A034_pipe_cleaners == 0) {
        D_8010A034_pipe_cleaners = 1;
        for (i = 0; i < 4; i++) {
            CZoomM[i] = 1500.0f;
            CRotM[i].x = 357.631f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 160.0f;
            CenterM[i].z = -30.0f;
        }
    }
}

void func_80109784_pipe_cleaners(omObjData *obj) {
    u8 i;
    u8 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            DataClose((void *)D_8010A2B0_pipe_cleaners[i][j]);
        }
        func_80033354_main(D_8010A2E0_pipe_cleaners[i]);
    }
    osViBlack(0);
    omOvlReturnEx(1);
}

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

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010A040_pipe_cleaners[];
void func_80109BFC_pipe_cleaners(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 4;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        ScissorSet(i, D_8010A040_pipe_cleaners[i].scissor[0], D_8010A040_pipe_cleaners[i].scissor[1], D_8010A040_pipe_cleaners[i].scissor[2], D_8010A040_pipe_cleaners[i].scissor[3]);
        ViewportSet(i, D_8010A040_pipe_cleaners[i].viewport[0], D_8010A040_pipe_cleaners[i].viewport[1], D_8010A040_pipe_cleaners[i].viewport[2], D_8010A040_pipe_cleaners[i].viewport[3], D_8010A040_pipe_cleaners[i].viewport[4], D_8010A040_pipe_cleaners[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010A040_pipe_cleaners[i].fov, 80.0f, 8000.0f);
    }
}

void func_80109D70_pipe_cleaners(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x3C, 0);
    func_8004A208_main();
    func_80109BFC_pipe_cleaners();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010A2A8_pipe_cleaners, 0);
    func_80045010_main(&D_8010A2A8_pipe_cleaners, 1);
    omAddObj(0x3E8, 0, 0, -1, func_80109B74_pipe_cleaners);
    omAddObj(0x3E8, 0, 0, -1, func_80109884_pipe_cleaners);
    func_80105A74_pipe_cleaners();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A2A8_pipe_cleaners);
