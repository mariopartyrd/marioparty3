#include "common.h"

typedef struct BoulderBallWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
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
    char pad0[0x3C];
    f32 angle;
    char pad40[8];
    f32 radius;
    char pad4C[0xB];
    s8 pad;
    char pad58;
    s8 player;
    char pad5A[6];
    f32 camRot;
} BbInput;
s32 func_800E6E8C_minigame();
void func_800E6F0C_minigame(s32);
extern s32 D_8010975C_boulder_ball;
extern u16 D_8010988E_boulder_ball;
extern u16 D_80109892_boulder_ball;
extern u8 D_80109897_boulder_ball;
extern u8 D_8010989B_boulder_ball;

typedef struct MgWorkB4 {
    char pad0[3];
    u8 unk03;
    u8 unk04;
    char pad5[0xAF];
} MgWorkB4;
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E1468_minigame(omObjData *);
void func_800E147C_minigame(omObjData *);
extern f32 D_800EB73C_minigame;

void func_80106410_boulder_ball(omObjData *);

typedef struct BbRankView {
    /* 0x00 */ char pad0[0x56];
    /* 0x56 */ u16 slot;
} BbRankView;
extern s32 D_80109700_boulder_ball[];
u16 func_800E6E9C_minigame(void);

typedef struct BbHitWork {
    /* 0x00 */ char pad0[0x59];
    /* 0x59 */ s8 player;
    /* 0x5A */ char pad5A[0x64];
    /* 0xBE */ u16 hitTimer;
} BbHitWork;
extern u16 D_800EC288_minigame;
void func_800E561C_minigame(omObjData *, u8);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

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

typedef struct BoulderPoseWork {
    /* 0x00 */ char pad00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char pad4C[4];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ s8 unk52;
    /* 0x53 */ char pad53[1];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char pad55[1];
    /* 0x56 */ u16 index;
    /* 0x58 */ char pad58[0x1C];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char pad80[4];
    /* 0x84 */ s32 unk84[9];
    /* 0xA8 */ char padA8[4];
} BoulderPoseWork; // sizeof 0xAC

extern f32 D_800EB724_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;
extern s32 D_801097CC_boulder_ball;
extern s32 D_801097D0_boulder_ball;
void func_80088700_main(f32 *, f32, f32, f32);
void func_800D6B70_minigame(omObjData *);
void func_800D861C_minigame(void *, s32, void *);
void func_800E3584_minigame(s16);
s32 func_800E4A90_minigame(omObjData *);
void func_800E4E30_minigame(omObjData *);
s32 func_800E5690_minigame(omObjData *, u16);
s32 func_80108CF4_boulder_ball(void);
s32 func_80108E5C_boulder_ball();
void func_801093B8_boulder_ball(omObjData *obj);
s32 func_80109410_boulder_ball();
s32 func_801095A0_boulder_ball(omObjData *obj);

extern s32 D_80109898_boulder_ball;

extern f32 D_800EB744_minigame;
extern s32 D_80109744_boulder_ball[];
extern f32 D_80109754_boulder_ball;
extern f32 D_801097D4_boulder_ball[];
extern s32 D_801097F4_boulder_ball;
void func_80017D24_main(f32 *, f32, f32, f32);
void func_80088800_main(f32 *, f32, f32, f32);
void func_8004AE00_main(s16, s32);

extern s32 D_8010988C_boulder_ball;
extern s32 D_80109890_boulder_ball;
extern s32 D_80109894_boulder_ball;
extern s32 D_80109898_boulder_ball;
extern s32 D_801097B4_boulder_ball[];
void func_800202FC_main(Vec *);

extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern f32 D_80109798_boulder_ball;
extern s32 D_801097A0_boulder_ball;
extern f32 D_80109880_boulder_ball;
extern f32 D_80109884_boulder_ball;
extern f32 D_80109888_boulder_ball;
extern u16 D_800D530C_main;
u16 func_80049F98_main(void);
void func_80045ED0_main(s32);
void func_800E5798_minigame(omObjData *, s32);
u8 func_800E6F40_minigame(void);
void func_80108798_boulder_ball(omObjData *);
void func_80105EA0_boulder_ball(void);
void func_801060D0_boulder_ball(void);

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

void func_80105EA0_boulder_ball(void) {
    f32 minY = 2000.0f;
    f32 maxZ = 0.0f;
    s32 i;

    for (i = 0; i < (u16)D_800EC280_minigame; i++) {
        if (D_800EC598_minigame[i]->trans.z > maxZ) {
            maxZ = D_800EC598_minigame[i]->trans.z;
        }
        if (D_800EC598_minigame[i]->trans.y < minY) {
            minY = D_800EC598_minigame[i]->trans.y;
        }
    }
    Center.x = 0.0f;
    Center.y = minY + 200.0f;
    Center.z = maxZ;
    if (Center.z > 890.0f) {
        Center.z = 890.0f;
    }
    if (Center.y < 325.0f) {
        Center.y = 325.0f;
    }
    if (Center.y > 550.0f) {
        Center.y = 550.0f;
    }
    CRot.x = 362.0f - (Center.z - 600.0f) / 60.0f;
    CZoom = 1500.0f - (Center.y - 325.0f);
    if (CRot.x > 370.0f) {
        CRot.x = 370.0f;
    }
    if (CRot.x < 358.0f) {
        CRot.x = 358.0f;
    }
    if (CZoom < 1300.0f) {
        CZoom = 1300.0f;
    }
}

typedef struct BoulderBallGateWork {
    /* 0x00 */ char unk00[0x50];
    /* 0x50 */ s16 unk50;
} BoulderBallGateWork;
extern s32 D_80109758_boulder_ball;
extern s32 D_80109794_boulder_ball;
extern s16 D_8010989E_boulder_ball;
void func_8001C6A8_main(s16, f32);

void func_801060D0_boulder_ball(void) {
    s32 phase = func_800E6E9C_minigame();
    BoulderBallGateWork *gate = D_801098A4_boulder_ball->data;
    BoulderBallWork *ball = D_801098A0_boulder_ball->data;

    if (phase < 5) {
        Center.x = 0.0f;
        Center.y = 800.0f;
        Center.z = -700.0f;
        CZoom = 1000.0f;
        D_801098A0_boulder_ball->trans.x = sindf(D_801098A4_boulder_ball->rot.y) * 150.0f + 0.0f;
        D_801098A0_boulder_ball->trans.y = 700.0f;
        D_801098A0_boulder_ball->trans.z = cosdf(D_801098A4_boulder_ball->rot.y) * 150.0f + -900.0f;
    } else if (phase < 40 && D_80109794_boulder_ball == 0) {
        D_801098A4_boulder_ball->rot.y -= 1.5f;
        if (D_801098A4_boulder_ball->rot.y < -26.0f) {
            D_801098A4_boulder_ball->rot.y = -26.0f;
        }
        if (D_801098A4_boulder_ball->rot.y == -26.0f) {
            func_8001C6A8_main(D_801098A4_boulder_ball->model[1], 0.0f);
            gate->unk50 = 0;
            D_80109758_boulder_ball = 0;
            D_801098A0_boulder_ball->rot.y = ball->angle = D_801098A4_boulder_ball->rot.y;
            ball->speed = 7.0f;
            ball->timer = 0;
            ball->unk38 = -0.75f;
            D_80109794_boulder_ball = 1;
            func_8004AC98_main(0x31F, D_8010989E_boulder_ball);
        }
        D_801098A0_boulder_ball->trans.x = sindf(D_801098A4_boulder_ball->rot.y) * 150.0f + 0.0f;
        D_801098A0_boulder_ball->trans.y = 700.0f;
        D_801098A0_boulder_ball->trans.z = cosdf(D_801098A4_boulder_ball->rot.y) * 150.0f + -900.0f;
    } else {
        D_801098A4_boulder_ball->rot.y *= 0.8f;
        Center.y -= 300.0f / 45.0f;
        Center.z += 800.0f / 45.0f;
        CZoom += 200.0f / 45.0f;
        if (Center.y < 325.0f) {
            Center.y = 325.0f;
        }
        if (Center.z > 890.0f) {
            Center.z = 890.0f;
        }
        if (CZoom > 1500.0f) {
            CZoom = 1500.0f;
        }
    }
    Hu3DModelRotSet(D_801098A4_boulder_ball->model[1], 0.0f, D_801098A4_boulder_ball->rot.y, 0.0f);
}

void func_80106410_boulder_ball(omObjData *obj) {
    omObjData *player;
    BbInput *work;
    u8 *order;
    f32 speed;
    s32 count;
    s32 i;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            func_801060D0_boulder_ball();
            break;
        case 1:
            break;
        case 2:
            func_80105EA0_boulder_ball();
            break;
        case 3:
            if (D_801097A0_boulder_ball == 0) {
                D_801098A4_boulder_ball->func = func_80108798_boulder_ball;
                func_800E131C_minigame(D_800EC1C0_minigame[0], 0.0f);
                for (i = 0; i < (u16)D_800EC1B8_minigame; i++) {
                    func_8001C258_main(D_800EBE70_minigame[i]->model[0], 4, 4);
                    func_8001C258_main(D_800EBE70_minigame[i]->model[1], 4, 4);
                    if (D_80109744_boulder_ball[i] != -1) {
                        HuAudFXStop((s16)D_80109744_boulder_ball[i]);
                        D_80109744_boulder_ball[i] = -1;
                    }
                }
                if (D_8010975C_boulder_ball == 0) {
                    D_80109760_boulder_ball[6] = 0;
                    D_80109760_boulder_ball[0x18] = D_8010989C_boulder_ball;
                    func_8001C258_main(D_801098A4_boulder_ball->model[0], 4, 0);
                    func_8001C258_main(D_801098A4_boulder_ball->model[1], 4, 4);
                    func_800E5798_minigame(D_801098A4_boulder_ball, 6);
                    ((BoulderBallWork *)D_801098A4_boulder_ball->data)->unk38 = -D_800EB744_minigame;
                } else {
                    D_80109760_boulder_ball[6] = 2;
                    for (count = 0, i = 0; i < 4; i++) {
                        if (D_8010989C_boulder_ball != i) {
                            order = &D_80109760_boulder_ball[0x18];
                            order[count] = i;
                            count++;
                        }
                    }
                }
                D_80109880_boulder_ball = (CRot.x - 340.0f) / 60.0f;
                D_80109884_boulder_ball = (Center.y - 700.0f) / 60.0f;
                D_80109888_boulder_ball = (Center.z - -800.0f) / 60.0f;
                D_801097A0_boulder_ball = 1;
            }
            for (i = 0; i < 3; i++) {
                player = D_800EC598_minigame[i];
                ((BbInput *)player->data)->angle *= 0.8f;
            }
            D_801098A4_boulder_ball->rot.y *= 0.8f;
            if (D_8010975C_boulder_ball == 0) {
                CRot.x -= D_80109880_boulder_ball;
                if (CRot.x < 340.0f) {
                    CRot.x = 340.0f;
                }
                Center.y -= D_80109884_boulder_ball;
                if (Center.y > 700.0f) {
                    Center.y = 700.0f;
                }
                Center.z -= D_80109888_boulder_ball;
                if (Center.z < -800.0f) {
                    Center.z = -800.0f;
                }
            }
            break;
        case 4:
            if (D_800EB934_minigame == 1) {
                if (D_8010975C_boulder_ball == 1) {
                    for (i = 0; i < 3; i++) {
                        player = D_800EC598_minigame[i];
                        work = player->data;
                        func_800E5798_minigame(player, 13);
                        func_80045ED0_main(D_800A178C_main[GwPlayer[work->player].chr][0] | 0x2F);
                        GwPlayer[work->player].bonusCoin += 10;
                    }
                } else {
                    GwPlayer[D_8010989C_boulder_ball].bonusCoin += 10;
                    for (i = 0; i < 3; i++) {
                        func_800E5798_minigame(D_800EC598_minigame[i], 14);
                    }
                    func_800E5798_minigame(D_801098A4_boulder_ball, 13);
                    func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010989C_boulder_ball].chr][0] | 0x2F);
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = (void (*)(omObjData *))func_80105E74_boulder_ball;
            break;
    }
    for (i = 0; i < (u16)D_800EC280_minigame; i++) {
        ((BbInput *)D_800EC598_minigame[i]->data)->camRot = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        obj->func = (void (*)(omObjData *))func_80105E74_boulder_ball;
    }
    if (D_80109754_boulder_ball != 1000.0f) {
        speed = D_80109754_boulder_ball;
        if (speed > D_800EB774_minigame) {
            speed = D_800EB774_minigame;
        }
        D_80109798_boulder_ball += speed * speed * (D_80109754_boulder_ball >= 0.0f ? -36.75f : 36.75f);
        D_80109754_boulder_ball += D_800EB748_minigame;
        if (D_80109798_boulder_ball < 0.0f) {
            D_80109798_boulder_ball = 0.0f;
            if (D_80109754_boulder_ball > 0.5f) {
                D_80109754_boulder_ball = -D_80109754_boulder_ball * 0.5f;
            } else {
                D_80109754_boulder_ball = 1000.0f;
            }
        }
        Hu3DModelPosSet(obj->model[1], 0.0f, D_80109798_boulder_ball, 0.0f);
    }
}

void func_80106B58_boulder_ball(omObjData *obj) {
    MgWorkB4 *work;

    D_800EB73C_minigame = 15.0f;
    obj->model[0] = func_8000B0A0_main(0x250000, 0x6B9);
    obj->model[1] = func_8000B0A0_main(0x250003, 0xAB9);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    obj->func = func_80106410_boulder_ball;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 22.5f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    omSetStatBit(obj, 0xA0);
}

void func_80106C8C_boulder_ball(omObjData *obj) {
    MgWorkB4 *work;

    D_800EB73C_minigame = 15.0f;
    obj->model[0] = func_8000B0A0_main(0x250001, 0x29D);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    obj->func = NULL;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 22.5f);
    func_800E1468_minigame(obj);
    work->unk04 = 1;
    omSetStatBit(obj, 0xA0);
}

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
s32 func_8010707C_boulder_ball(omObjData *obj);
s32 func_80107194_boulder_ball(omObjData *obj);
s32 func_80107298_boulder_ball(omObjData *);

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

s32 func_8010707C_boulder_ball(omObjData *obj) {
    BbHitWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;

    if ((u8)func_800E6E8C_minigame(obj) == 2) {
        if (work->hitTimer != 0) {
            D_800EC288_minigame++;
        } else {
            x = obj->trans.x;
            y = obj->trans.y;
            z = obj->trans.z;
            func_8004AC98_main(GwPlayer[work->player].chr + 0x287, work->player);
            func_8004AC98_main(0x320, work->player);
            func_800E561C_minigame(obj, 1);
            func_800E5690_minigame(obj, 0);
            func_800E4C88_minigame(obj, 7, x, y, z, 0, 0);
            work->hitTimer = 105;
            omVibrate(work->player, 20, 0, 20);
        }
    }
    return 1;
}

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

s32 func_80107298_boulder_ball(omObjData *obj) {
    Vec dir;
    f32 reach[4] = { 70.0f, 80.0f, 90.0f, 100.0f };
    f32 steer[4] = { 0.5f, 0.55f, 0.6f, 0.65f };
    BbInput *work = obj->data;
    s32 player = work->player;
    s32 pad = work->pad;
    BoulderPoseWork *ball;
    omObjData *ballObj;
    s32 level;
    s32 nearest;
    s32 i;
    f32 x;
    f32 z;
    f32 angle;
    f32 speed;
    f32 dist;

    if ((u8)func_800E6E8C_minigame() != 2) {
        return 0;
    }
    if ((GwPlayer[player].stat & 1) == 0) {
        return 0;
    }
    D_80109890_boulder_ball = D_800D5558_main[pad];
    D_8010988C_boulder_ball = (u16)D_800CDA7C_main[pad];
    D_80109894_boulder_ball = D_800CBB6E_main[pad];
    D_80109898_boulder_ball = D_800D20A1_main[pad];
    D_800D20A1_main[pad] = 0;
    D_800CBB6E_main[pad] = 0;
    D_800D5558_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    level = GwPlayer[player].cpu_difficulty;
    x = z = dir.x = dir.y = dir.z = 0.0f;
    nearest = -1;
    speed = 30000.0f;
    for (i = 0; i < (u16)D_800EC1B8_minigame; i++) {
        ballObj = D_800EBE70_minigame[i];
        ball = ballObj->data;
        if (D_80109700_boulder_ball[ball->index] == 3) {
            x = ballObj->trans.x;
            z = ballObj->trans.z;
            dist = HuSqrtf(x * x + z * z);
            if (dist < speed) {
                speed = dist;
                nearest = i;
            }
        }
    }
    if (nearest != -1) {
        ball = D_800EBE70_minigame[nearest]->data;
        x = D_800EBE70_minigame[nearest]->trans.x;
        z = D_800EBE70_minigame[nearest]->trans.z;
        angle = D_800EBE70_minigame[nearest]->rot.y;
        speed = ball->unk40;
        for (i = 0; i < 100; i++) {
            x += sindf(angle) * speed;
            z += cosdf(angle) * speed;
            speed += 0.3f;
            if (speed > 35.0f) {
                speed = 35.0f;
            }
            if (fabs(x) > 450.0f - ball->unk48) {
                angle = -angle;
            }
            if (z > obj->trans.z) {
                break;
            }
        }
        dir.x = obj->trans.x - x;
        dir.z = obj->trans.z - z;
        dir.y = 0.0f;
        func_800202FC_main(&dir);
    }
    switch (D_801097B4_boulder_ball[player]) {
        case 0:
            D_800D20A1_main[pad] = 60;
            if (nearest != -1) {
                x = obj->trans.x - x;
                z = obj->trans.z - z;
                if (HuSqrtf(x * x + z * z) < work->radius + ball->unk48 + reach[level]) {
                    D_800CBB6E_main[pad] = dir.x * 60.0f * steer[level];
                    D_801097B4_boulder_ball[player] = 1;
                }
            }
            break;
        case 1:
            dir.x = obj->trans.x - x;
            dir.z = obj->trans.z - z;
            dir.y = 0.0f;
            func_800202FC_main(&dir);
            D_800CBB6E_main[pad] = dir.x * 60.0f * steer[level];
            D_800D20A1_main[pad] = 60;
            x = obj->trans.x - x;
            z = obj->trans.z - z;
            dist = HuSqrtf(x * x + z * z);
            if (nearest == -1) {
                D_801097B4_boulder_ball[player] = 2;
            } else if (dist > work->radius + ball->unk48 + reach[level]) {
                D_801097B4_boulder_ball[player] = 2;
            }
            break;
        case 2:
            D_800D20A1_main[pad] = 60;
            dir.x = obj->trans.x - D_801097A4_boulder_ball[player];
            dir.z = 0.0f;
            dir.y = 0.0f;
            func_800202FC_main(&dir);
            D_800CBB6E_main[pad] = -dir.x * 60.0f * steer[level];
            if (D_801097A4_boulder_ball[player] - 50.0f < obj->trans.x &&
                obj->trans.x < D_801097A4_boulder_ball[player] + 50.0f) {
                D_801097B4_boulder_ball[player] = 0;
            }
            if (nearest != -1) {
                x = obj->trans.x - x;
                z = obj->trans.z - z;
                if (HuSqrtf(x * x + z * z) < work->radius + ball->unk48 + reach[level]) {
                    D_801097B4_boulder_ball[player] = 1;
                }
            }
            break;
    }
    return 0;
}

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

extern s32 D_800A1794_main[][6];
s16 func_8000B0D4_main(s32, s32);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_801083D8_boulder_ball(omObjData *);

typedef struct BoulderMotionSlot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x08 */ s32 unk08;
} BoulderMotionSlot; // sizeof 0xC

typedef struct BoulderPusherWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ char unk40[0x10];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[5];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x8E];
    /* 0xE8 */ BoulderMotionSlot *motions;
    /* 0xEC */ char unkEC[0x70];
} BoulderPusherWork; // sizeof 0x15C

void func_80107C08_boulder_ball(omObjData *obj) {
    BoulderPusherWork *work;
    s32 shadowAttr = 0x89D;
    s32 high;
    s32 body;
    s32 chr;
    s32 attr;
    s32 i;

    high = D_800A1794_main[GwPlayer[D_8010989C_boulder_ball].chr][0];
    body = D_800A178C_main[GwPlayer[D_8010989C_boulder_ball].chr][0];
    attr = 0xAD9;
    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(BoulderPusherWork), 0x7918);
    memset(obj->data, 0, sizeof(BoulderPusherWork));
    work = obj->data;
    work->motions = HuMemAllocTag(obj->mtncnt * sizeof(BoulderMotionSlot), 0x7918);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->motions[i].unk00 = 0;
        work->motions[i].unk02 = 0;
        work->motions[i].unk04 = -1;
        work->motions[i].unk08 = -1;
    }
    chr = GwPlayer[D_8010989C_boulder_ball].chr;
    obj->model[0] = func_8000B108_main(body | high, attr | 4);
    obj->model[1] = func_8000B108_main((GwPlayer[D_8010989C_boulder_ball].chr + 4) | 0x250000, attr);
    obj->model[5] = func_8000B0D4_main(9, attr);
    obj->model[2] = func_8000B108_main(4, shadowAttr);
    obj->model[3] = func_8000B108_main(4, shadowAttr);
    obj->model[4] = func_8000B108_main(4, shadowAttr);
    Hu3DModelScaleSet(obj->model[2], 2.1f, 2.1f, 2.1f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[4], 2.2f, 2.2f, 2.2f);
    func_800E5978_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5978_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5978_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    work->pad = GwPlayer[D_8010989C_boulder_ball].pad;
    work->player = D_8010989C_boulder_ball;
    work->unk50 = 0;
    obj->func = func_801083D8_boulder_ball;
    obj->trans.x = 0.0f;
    obj->trans.y = 700.0f;
    obj->trans.z = -900.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
    func_8001C92C_main(obj->model[1], 1.5f);
    Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
}

typedef struct BoulderRollWork {
    /* 0x00 */ char unk00[0xBE];
    /* 0xBE */ u16 unkBE;
} BoulderRollWork;
extern s32 D_801097C8_boulder_ball;
extern s32 D_8010988C_boulder_ball;
extern s32 D_80109890_boulder_ball;
extern s32 D_80109894_boulder_ball;

void func_80108000_boulder_ball(omObjData *obj) {
    BoulderPusherWork *work = obj->data;
    f32 steer[4] = { 0.8f, 0.85f, 0.9f, 1.0f };
    f32 height[4] = { 100.0f, 75.0f, 50.0f, 0.0f };
    omObjData *ball;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    s32 nearest;
    s32 level;
    s32 i;

    if (work->unk50 == 1) {
        nearest = -1;
        level = GwPlayer[work->player].cpu_difficulty;
        D_80109894_boulder_ball = 0;
        D_8010988C_boulder_ball = 0;
        D_80109890_boulder_ball = 0;
        x = z = 0.0f;
        y = -10.0f;
        for (i = 0; i < (u16)D_800EC280_minigame; i++) {
            ball = D_800EC598_minigame[i];
            if (((BoulderRollWork *)ball->data)->unkBE == 0 && ball->trans.y > y) {
                x = ball->trans.x;
                y = ball->trans.y;
                z = ball->trans.z;
                nearest = i;
            }
        }
        if (D_801097C8_boulder_ball == 5) {
            if (y < height[level] + 300.0f) {
                if (rand8() > 128) {
                    D_801097C8_boulder_ball = 3;
                } else {
                    D_801097C8_boulder_ball = 4;
                }
            } else {
                D_801097C8_boulder_ball = nearest;
            }
        }
        switch (D_801097C8_boulder_ball) {
            case 0:
            case 1:
            case 2:
                angle = atan2df(x, z - obj->trans.z);
                if (angle > 0.0f) {
                    D_80109894_boulder_ball = steer[level] * 60.0f;
                    if (work->angle > 30.0f) {
                        D_80109890_boulder_ball |= 0x8000;
                    }
                    if (work->angle > angle) {
                        D_80109890_boulder_ball |= 0x8000;
                    }
                } else {
                    D_80109894_boulder_ball = steer[level] * -60.0f;
                    if (work->angle < -30.0f) {
                        D_80109890_boulder_ball |= 0x8000;
                    }
                    if (work->angle < angle) {
                        D_80109890_boulder_ball |= 0x8000;
                    }
                }
                break;
            case 3:
                D_80109894_boulder_ball = steer[level] * 60.0f;
                if (work->angle > steer[level] * 55.0f) {
                    D_80109890_boulder_ball |= 0x8000;
                }
                break;
            case 4:
                D_80109894_boulder_ball = steer[level] * -60.0f;
                if (work->angle < steer[level] * -55.0f) {
                    D_80109890_boulder_ball |= 0x8000;
                }
                break;
        }
        if (D_80109890_boulder_ball != 0) {
            D_801097C8_boulder_ball = 5;
        }
    }
}

void func_801083D8_boulder_ball(omObjData *obj) {
    BoulderPusherWork *work = obj->data;
    s32 player = work->player;
    s32 pad = work->pad;
    BoulderBallWork *ball;

    if ((u8)func_800E6E8C_minigame() == 2) {
        D_80109890_boulder_ball = D_800D5558_main[pad];
        D_8010988C_boulder_ball = (u16)D_800CDA7C_main[pad];
        D_80109894_boulder_ball = D_800CBB6E_main[pad];
        D_80109898_boulder_ball = D_800D20A1_main[pad];
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
        D_800D5558_main[pad] = 0;
        D_800CDA7C_main[pad] = 0;
        if (GwPlayer[player].stat & 1) {
            func_80108000_boulder_ball(obj);
        }
        switch (work->unk50) {
            case 0:
                work->angle *= 0.8f;
                if (fabs(work->angle) < 1.0) {
                    work->angle = 0.0f;
                }
                if (fabs(work->angle) < 1.0) {
                    work->angle = 0.0f;
                }
                if (D_80109758_boulder_ball == 1) {
                    work->unk50 = 1;
                }
                break;
            case 1:
                ball = D_801098A0_boulder_ball->data;
                work->angle += D_80109894_boulder_ball / 15.0f;
                if (work->angle > 60.0f) {
                    work->angle = 60.0f;
                }
                if (work->angle < -60.0f) {
                    work->angle = -60.0f;
                }
                if (D_80109890_boulder_ball & 0x8000) {
                    func_8001C6A8_main(obj->model[1], 0.0f);
                    work->unk50 = 0;
                    D_80109758_boulder_ball = 0;
                    ball->angle = work->angle;
                    ball->speed = (u8)rand8() / 64.0f + 7.0f;
                    ball->timer = 0;
                    ball->unk38 = -0.75f;
                    func_8004AC98_main(0x31F, player);
                }
                D_801098A0_boulder_ball->trans.x = sindf(work->angle) * 150.0f + 0.0f;
                D_801098A0_boulder_ball->trans.y = 700.0f;
                D_801098A0_boulder_ball->trans.z = cosdf(work->angle) * 150.0f + -900.0f;
                Hu3DModelPosSet(D_801098A0_boulder_ball->model[1], D_801098A0_boulder_ball->trans.x,
                                705.0f, D_801098A0_boulder_ball->trans.z);
                ball->angle = work->angle;
                break;
        }
        obj->rot.y = work->angle;
        Hu3DModelRotSet(obj->model[1], 0.0f, obj->rot.y, 0.0f);
        D_800D5558_main[pad] = D_80109892_boulder_ball;
        D_800CDA7C_main[pad] = D_8010988E_boulder_ball;
        D_800CBB6E_main[pad] = D_80109897_boulder_ball;
        D_800D20A1_main[pad] = D_8010989B_boulder_ball;
    }
}

void func_80108798_boulder_ball(omObjData *obj) {
    BoulderBallWork *work;
    f32 speed;
    f32 y;

    if (func_800E4A90_minigame(obj) & 0x20) {
        work = obj->data;
        speed = work->unk38;
        y = obj->trans.y;
        if (speed > D_800EB774_minigame) {
            speed = D_800EB774_minigame;
        }
        y += speed * speed * (work->unk38 >= 0.0f ? -35.0f : 35.0f);
        work->unk38 += D_800EB748_minigame;
        if (y < 700.0f) {
            func_800E5690_minigame(obj, 0);
            y = 700.0f;
        }
        obj->trans.y = y;
    }
    switch (D_801097CC_boulder_ball) {
        case 1:
            Hu3DModelPosSet(obj->model[2], obj->trans.x - 10.0f, obj->trans.y + 20.0f, obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[2], 0.0f);
            func_8001C258_main(obj->model[2], 4, 0);
            break;
        case 4:
            Hu3DModelPosSet(obj->model[3], obj->trans.x + 10.0f, obj->trans.y + 40.0f, obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[3], 0.0f);
            func_8001C258_main(obj->model[3], 4, 0);
            break;
        case 6:
            Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y + 30.0f, obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[4], 0.0f);
            func_8001C258_main(obj->model[4], 4, 0);
            break;
    }
    func_800E4E30_minigame(obj);
    D_801097CC_boulder_ball++;
}

void func_80108A08_boulder_ball(omObjData *obj) {
    BoulderPoseWork *work;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(BoulderPoseWork), 0x7918);
    memset(obj->data, 0, sizeof(BoulderPoseWork));
    work = obj->data;
    obj->model[0] = func_8000B0A0_main(0x250002, 0xAD9);
    obj->model[1] = func_8000B0D4_main(9, 0xAD9);
    func_800E3584_minigame(obj->model[1]);
    obj->model[2] = func_8000B108_main(4, 0x89D);
    obj->model[3] = func_8000B108_main(4, 0x89D);
    obj->model[4] = func_8000B108_main(4, 0x89D);
    obj->model[5] = func_8000B108_main(4, 0x89D);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[4], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    obj->func = func_800D6B70_minigame;
    work->unk44 = 0.3f;
    work->unk48 = 70.0f;
    work->unk34 = 180.0f;
    work->unk3C = 0.0f;
    work->unk78 = 0;
    work->unk52 = 7;
    work->unk7C = 0;
    work->unk50 = 0;
    work->unk40 = 0.0f;
    work->unk74 = 0.5f;
    work->index = D_801097D0_boulder_ball;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 1);
    func_800E149C_minigame(obj, 1, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 700.0f;
    obj->trans.z = -600.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    func_80088700_main(HmfModelData[obj->model[1]].mtx, 2.0f, 2.0f, 2.0f);
    D_801097D0_boulder_ball++;
    func_800D861C_minigame(work, 2, func_80108CF4_boulder_ball);
    func_800D861C_minigame(work, 0, func_80108E5C_boulder_ball);
    func_800D861C_minigame(work, 1, func_801093B8_boulder_ball);
    func_800D861C_minigame(work, 4, func_80109410_boulder_ball);
    func_800D861C_minigame(work, 5, func_801095A0_boulder_ball);
    D_800EB724_minigame = 35.0f;
}

s32 func_80108CF4_boulder_ball(void) {
    return 1;
}

void func_80108CFC_boulder_ball(omObjData *obj) {
    s32 slot = ((BbRankView *)obj->data)->slot;
    s32 i;
    f32 max;
    s32 num;
    f32 val;

    if (D_80109700_boulder_ball[slot] >= 4) {
        return;
    }
    if (D_80109700_boulder_ball[slot] > 0) {
        num = func_800E6E9C_minigame();
        switch (num) {
            case 1:
            case 6:
                max = 0.0f;
                for (i = 0; i < 4; i++) {
                    val = HmfModelData[obj->model[i + 2]].unk40;
                    if (val == 0.0f) {
                        slot = i;
                        break;
                    }
                    if (max < val) {
                        max = val;
                        slot = i;
                    }
                }
                Hu3DModelPosSet(obj->model[slot + 2], obj->trans.x, num * 10.0f + obj->trans.y, obj->trans.z);
                func_8001C6A8_main(obj->model[slot + 2], 0.0f);
                func_8001C258_main(obj->model[slot + 2], 4, 0);
                break;
        }
    }
}

s32 func_80108E5C_boulder_ball(omObjData *obj) {
    BoulderPoseWork *work;
    s32 slot;
    s32 i;
    f32 pan;
    f32 spin;
    s32 panVol;
    s32 result = 0;

    switch ((u8)func_800E6E8C_minigame()) {
        case 3:
            func_80108CFC_boulder_ball(obj);
            return 1;
        default:
            return 1;
        case 0:
        case 2:
            break;
    }
    work = obj->data;
    slot = work->index;
    func_80088800_main(HmfModelData[obj->model[0]].mtx, 0.0f, 90.0f, 0.0f);
    func_80017D24_main(HmfModelData[obj->model[0]].mtx, D_801097D4_boulder_ball[slot], 0.0f, 0.0f);
    obj->rot.y = work->unk3C;
    switch (D_80109700_boulder_ball[slot]) {
        case 0:
            obj->trans.x = 0.0f;
            obj->trans.y = 1500.0f;
            obj->trans.z = -900.0f;
            work->unk38 = 0.0f;
            work->unk40 = 0.0f;
            work->unk3C = 0.0f;
            D_801097D4_boulder_ball[slot] = 0.0f;
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
            if (D_801097F4_boulder_ball == slot) {
                if (++work->unk78 > 25) {
                    D_80109700_boulder_ball[slot] = 1;
                    work->unk78 = 0;
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                }
            }
            result = 1;
            break;
        case 1:
            if (obj->trans.y == 700.0f) {
                D_80109700_boulder_ball[slot] = 2;
                D_80109758_boulder_ball = 1;
                D_801098A0_boulder_ball = D_800EBE70_minigame[D_801097F4_boulder_ball];
                D_80109754_boulder_ball = -D_800EB744_minigame * 0.5f;
                for (i = 0; i < 4; i++) {
                    omVibrate(i, 2, 2, 20);
                }
            }
            break;
        case 2:
            if (D_80109758_boulder_ball == 0) {
                D_80109700_boulder_ball[slot] = 3;
                if (++D_801097F4_boulder_ball == (u16)D_800EC1B8_minigame) {
                    D_801097F4_boulder_ball = 0;
                }
                D_80109744_boulder_ball[slot] = HuAudFXPlay(0x31D);
            }
            result = 1;
            break;
        case 3:
            spin = work->unk40 / 502.64f * 360.0f;
            D_801097D4_boulder_ball[slot] += spin;
            if (D_80109744_boulder_ball[slot] != -1) {
                if (work->unk38 > 0.0f) {
                    func_8004AAD0_main(D_80109744_boulder_ball[slot], 0x7F);
                } else {
                    func_8004AAD0_main(D_80109744_boulder_ball[slot], 0x60);
                }
                pan = obj->trans.x / 400.0f;
                if (pan > 1.0f) {
                    pan = 1.0f;
                } else if (pan < -1.0f) {
                    pan = -1.0f;
                }
                panVol = pan * 32.0f + 64.0f;
                func_8004AE00_main(D_80109744_boulder_ball[slot], (s16)panVol);
            }
            if (obj->trans.z > 1400.0f) {
                D_80109700_boulder_ball[slot] = 4;
                work->unk40 = 0.0f;
                D_801097D4_boulder_ball[slot] = 0.0f;
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C258_main(obj->model[3], 4, 4);
                func_8001C258_main(obj->model[4], 4, 4);
                func_8001C258_main(obj->model[5], 4, 4);
                HuAudFXStop((s16)D_80109744_boulder_ball[slot]);
                D_80109744_boulder_ball[slot] = -1;
            }
            break;
        case 4:
            if (++work->unk78 > 10) {
                D_80109700_boulder_ball[slot] = 0;
                work->unk78 = 0;
            }
            result = 1;
            break;
    }
    return result;
}

void func_801093B8_boulder_ball(omObjData *obj) {
    BoulderBallWork *work = obj->data;

    work->speed += 0.3f;
    work->timer++;
    if (work->speed > 35.0f) {
        work->speed = 35.0f;
    }
}

s32 func_80109410_boulder_ball(omObjData *obj) {
    BoulderPoseWork *work = obj->data;
    s32 best = work->index;
    f32 max;
    f32 time;
    s32 i;

    if (D_80109700_boulder_ball[best] == 3 && work->unk38 > 0.4f) {
        best = 0;
        max = 0.0f;
        for (i = 0; i < 4; i++) {
            time = HmfModelData[obj->model[i + 2]].unk40;
            if (time == 0.0f) {
                best = i;
                break;
            }
            if (max < time) {
                max = time;
                best = i;
            }
        }
        Hu3DModelPosSet(obj->model[best + 2], obj->trans.x, obj->trans.y + 10.0f, obj->trans.z);
        func_8001C6A8_main(obj->model[best + 2], 0.0f);
        func_8001C258_main(obj->model[best + 2], 4, 0);
    }
    work->unk38 = (u8)rand8() / 500.0f + 0.0f;
    return 1;
}

extern Vec D_800EC298_minigame[];
f32 HuVecDot3F(Vec *, Vec *);
void func_8004AE00_main(s16, s32);

s32 func_801095A0_boulder_ball(omObjData *obj) {
    BoulderBallWork *work = obj->data;
    Vec normal;
    Vec dir;
    Vec out;
    f32 dot;
    s32 i;

    normal.x = D_800EC298_minigame[0].x;
    normal.y = dir.y = 0.0f;
    normal.z = D_800EC298_minigame[0].z;
    dir.x = sindf(work->angle + 180.0f);
    dir.z = cosdf(work->angle + 180.0f);
    dot = HuVecDot3F(&normal, &dir);
    normal.x = dot * normal.x;
    normal.z = dot * normal.z;
    HuVecSubtract(&out, &normal, &dir);
    HuVecAdd(&out, &normal, &out);
    work->angle = atan2df(out.x, out.z);
    for (i = 0; i < 4; i++) {
        omVibrate(i, 2, 3, 10);
    }
    func_8004AE00_main(HuAudFXPlay(0x31E), normal.x > 0.0f ? 0x20 : 0x60);
    return 1;
}
