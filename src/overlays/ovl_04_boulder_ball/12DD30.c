#include "common.h"

typedef struct BoulderBallWork {
    /* 0x00 */ char unk00[0x40];
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0x34];
    /* 0x78 */ s32 timer;
} BoulderBallWork;

extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern omObjData *D_800EBE70_minigame[];
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern u8 D_80109760_boulder_ball[];
extern s32 D_8010989C_boulder_ball;
extern omObjData *D_801098A0_boulder_ball;
extern omObjData *D_801098A4_boulder_ball;
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E5EA0_minigame(void *);
void func_80106B58_boulder_ball(omObjData *);
void func_80106C8C_boulder_ball(omObjData *);
void func_80107924_boulder_ball(omObjData *);
void func_80107A20_boulder_ball(omObjData *);
void func_80107B0C_boulder_ball(omObjData *);
void func_80107C08_boulder_ball(omObjData *);
void func_80108A08_boulder_ball(omObjData *);

void func_801059A0_boulder_ball(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 32.0f, 80.0f, 5000.0f);
    HmfLightDirSet(1, -94.0f, 65.0f, 34.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, func_80106B58_boulder_ball);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 5, 0, -1, func_80106C8C_boulder_ball);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107924_boulder_ball);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107A20_boulder_ball);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107B0C_boulder_ball);
    D_801098A4_boulder_ball = omAddObj(3, 10, 60, -1, func_80107C08_boulder_ball);
    D_801098A0_boulder_ball = D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80108A08_boulder_ball);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, func_80108A08_boulder_ball);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, func_80108A08_boulder_ball);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, func_80108A08_boulder_ball);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 900.0f;
    CRot.x = 358.0f;
    CRot.y = 0.0f;
    CZoom = 1400.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_80109760_boulder_ball);
    if (GwPlayer[0].group == 0) {
        D_8010989C_boulder_ball = 0;
    }
    if (GwPlayer[1].group == 0) {
        D_8010989C_boulder_ball = 1;
    }
    if (GwPlayer[2].group == 0) {
        D_8010989C_boulder_ball = 2;
    }
    if (GwPlayer[3].group == 0) {
        D_8010989C_boulder_ball = 3;
    }
    D_800EB930_minigame = 47;
    D_800EB932_minigame = 36;
}

void func_80105E74_boulder_ball(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80105EA0_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_801060D0_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80106410_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80106B58_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80106C8C_boulder_ball);

typedef struct BoulderSetupWork {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ char unk50[0x9];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x5A];
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ char unkB8[0x34];
    /* 0xEC */ void *unkEC;
} BoulderSetupWork;

void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E3568_minigame(void *, s32, void *);
void func_8010707C_boulder_ball(void);
void func_80107194_boulder_ball(void);
void func_80107298_boulder_ball(void);

void func_80106DAC_boulder_ball(omObjData *obj, s32 arg1, s32 arg2, u16 arg3) {
    BoulderSetupWork *work;
    s32 chr;
    s32 k1;
    s32 k2;

    k1 = 0xAC9;
    k2 = 0xA99;
    func_800E1BA8_minigame(obj, arg1, arg2, arg3, k1, k2);
    work = obj->data;
    chr = GwPlayer[work->player].chr;
    obj->model[3] = func_8000B108_main(3, 0x88D);
    obj->model[4] = func_8000B108_main(4, 0x88D);
    obj->model[5] = func_8000B108_main(6, 0x88D);
    obj->model[7] = func_8000B108_main(8, 0x88D);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 1, 0xF);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 0x1D), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x1E, func_80017BB8_main(chr, 0x20), 2, 0);
    func_800E5A00_minigame(obj, 0x1F, func_80017BB8_main(chr, 0x21), 2, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5978_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5978_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
    work->unk4C = 0.05f;
    work->unkB4 = 0.8f;
    work->unkEC = func_8010707C_boulder_ball;
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 1);
    func_800E3568_minigame(work, 0, func_80107298_boulder_ball);
    func_800E3568_minigame(work, 1, func_80107194_boulder_ball);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_8010707C_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107194_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107298_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107924_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107A20_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107B0C_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107C08_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80108000_boulder_ball);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", D_80109818_boulder_ball);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", D_80109828_boulder_ball);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", D_80109838_boulder_ball);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", D_80109848_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_801083D8_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80108798_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80108A08_boulder_ball);

s32 func_80108CF4_boulder_ball(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80108CFC_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80108E5C_boulder_ball);

void func_801093B8_boulder_ball(omObjData *obj) {
    BoulderBallWork *work = obj->data;

    work->speed += 0.3f;
    work->timer++;
    if (work->speed > 35.0f) {
        work->speed = 35.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80109410_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_801095A0_boulder_ball);
