#include "common.h"

typedef struct BoulderBallWork {
    /* 0x00 */ char unk00[0x40];
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0x34];
    /* 0x78 */ s32 timer;
} BoulderBallWork;

void func_80106DAC_boulder_ball(omObjData *, s32, s32, u16);
extern s32 D_800A178C_main[][6];
extern Vec D_8010972C_boulder_ball;
extern f32 D_801097A4_boulder_ball[];
extern s32 D_801097C4_boulder_ball;
extern u16 D_801097C6_boulder_ball;

extern Vec D_80109720_boulder_ball;

extern Vec D_80109738_boulder_ball;

typedef struct BbInput {
    char pad0[0x57];
    s8 pad;
    char pad58;
    s8 player;
} BbInput;
s32 func_800E6E8C_minigame(void *);
void func_800E6F0C_minigame(s32);
extern s32 D_8010975C_boulder_ball;
extern u16 D_8010988E_boulder_ball;
extern u16 D_80109892_boulder_ball;
extern u8 D_80109897_boulder_ball;
extern u8 D_8010989B_boulder_ball;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_801059A0_boulder_ball);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80106DAC_boulder_ball);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_8010707C_boulder_ball);

s32 func_80107194_boulder_ball(omObjData *obj) {
    BbInput *work = obj->data;

    if (GwPlayer[work->player].stat & 1) {
        D_800D5558_main[work->pad] = D_80109892_boulder_ball;
        D_800CDA7C_main[work->pad] = D_8010988E_boulder_ball;
        D_800CBB6E_main[work->pad] = D_80109897_boulder_ball;
        D_800D20A1_main[work->pad] = D_8010989B_boulder_ball;
    }
    if ((u8)func_800E6E8C_minigame(work) == 2 && obj->trans.z <= -600.0f) {
        func_800E6F0C_minigame(3);
        D_8010975C_boulder_ball = 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_04_boulder_ball/12DD30", func_80107298_boulder_ball);

void func_80107924_boulder_ball(omObjData *obj) {
    if (GwPlayer[D_801097C4_boulder_ball].group == 0) {
        D_801097C4_boulder_ball++;
    }
    func_80106DAC_boulder_ball(obj, D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][0],
                               D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][2], D_801097C6_boulder_ball);
    D_801097A4_boulder_ball[D_801097C4_boulder_ball] = D_80109720_boulder_ball.x - 80.0f;
    obj->trans.x = D_80109720_boulder_ball.x;
    obj->trans.y = D_80109720_boulder_ball.y;
    obj->trans.z = D_80109720_boulder_ball.z;
    D_801097C4_boulder_ball++;
}

void func_80107A20_boulder_ball(omObjData *obj) {
    if (GwPlayer[D_801097C4_boulder_ball].group == 0) {
        D_801097C4_boulder_ball++;
    }
    func_80106DAC_boulder_ball(obj, D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][0],
                               D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][2], D_801097C6_boulder_ball);
    D_801097A4_boulder_ball[D_801097C4_boulder_ball] = D_8010972C_boulder_ball.x;
    obj->trans.x = D_8010972C_boulder_ball.x;
    obj->trans.y = D_8010972C_boulder_ball.y;
    obj->trans.z = D_8010972C_boulder_ball.z;
    D_801097C4_boulder_ball++;
}

void func_80107B0C_boulder_ball(omObjData *obj) {
    if (GwPlayer[D_801097C4_boulder_ball].group == 0) {
        D_801097C4_boulder_ball++;
    }
    func_80106DAC_boulder_ball(obj, D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][0],
                               D_800A178C_main[GwPlayer[D_801097C4_boulder_ball].chr][2], D_801097C6_boulder_ball);
    D_801097A4_boulder_ball[D_801097C4_boulder_ball] = D_80109738_boulder_ball.x + 80.0f;
    obj->trans.x = D_80109738_boulder_ball.x;
    obj->trans.y = D_80109738_boulder_ball.y;
    obj->trans.z = D_80109738_boulder_ball.z;
    D_801097C4_boulder_ball++;
}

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
