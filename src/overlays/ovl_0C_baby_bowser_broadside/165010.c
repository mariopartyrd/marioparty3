#include "common.h"

typedef struct unk_80109EBC {
    /* 0x00 */ s16 pad;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 unk_08;
    /* 0x09 */ char unk_09[1];
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[2];
    /* 0x10 */ s8 unk_10;
    /* 0x11 */ char unk_11[0xF];
    /* 0x20 */ s16 sfxOn;
    /* 0x22 */ s16 sfx;
    /* 0x24 */ char unk_24[0x24];
    /* 0x48 */ s16 model;
    /* 0x4A */ char unk_4A[2];
    /* 0x4C */ f32 aimRot;
    /* 0x50 */ f32 orbitRot;
    /* 0x54 */ struct BroadsideSlot30 *slots;
    /* 0x58 */ s16 cooldown;
    /* 0x5A */ s16 team;
    /* 0x5C */ struct BroadsideShot *ball;
} unk_80109EBC; // sizeof 0x60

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

typedef struct BroadsideTeam {
    /* 0x00 */ s8 count;
    /* 0x02 */ s16 members[3];
    /* 0x08 */ f32 rot[2];
    /* 0x10 */ s16 hits;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char unk16[2];
} BroadsideTeam; // sizeof 0x18
extern BroadsideTeam *D_80110000_baby_bowser_broadside;
extern unk_80109EBC *D_80110004_baby_bowser_broadside;

typedef struct BroadsideCannon {
    /* 0x00 */ s32 flags;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ char unk08[0x10];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char unk1A[0xE];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ char unk2C[0xC];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E[4];
    /* 0x46 */ s16 unk46;
    /* 0x48 */ s16 unk48[4];
    /* 0x50 */ s16 model;
    /* 0x52 */ s8 unk52;
    /* 0x53 */ char unk53[5];
    /* 0x58 */ f32 dirX;
    /* 0x5C */ f32 dirZ;
    /* 0x60 */ s8 unk60;
    /* 0x61 */ s8 unk61;
} BroadsideCannon; // sizeof 0x64
extern BroadsideCannon *D_80110008_baby_bowser_broadside;

typedef struct BroadsideShot {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s16 *models;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec nextPos;
    /* 0x24 */ char unk24[6];
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ char unk2C[4];
    /* 0x30 */ s16 unk30;
} BroadsideShot;

typedef struct BroadsideSlot30 {
    /* 0x00 */ s16 used;
    /* 0x02 */ s16 model;
    /* 0x04 */ f32 velX;
    /* 0x08 */ f32 velY;
    /* 0x0C */ f32 velZ;
    /* 0x10 */ Vec pos;
    /* 0x1C */ f32 startY;
    /* 0x20 */ f32 time;
    /* 0x24 */ f32 angle;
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
    /* 0x40 */ void (*func)(BroadsideFuncGroup *, struct BroadsideFuncCtx *);
} BroadsideFuncCtx;
extern s32 D_800A178C_main[][6];
omObjData *func_80045ED0_main(u32);
void func_800E5690_minigame(omObjData *, u16);

typedef struct BroadsideModelGroup {
    /* 0x00 */ omObjData *object;
    /* 0x04 */ s16 *modelIds;
} BroadsideModelGroup;

typedef struct BroadsideGroup {
    /* 0x00 */ BroadsideModelGroup *models;
    /* 0x04 */ BroadsideFuncCtx *funcs;
    /* 0x08 */ char unk08[0xC];
} BroadsideGroup; // sizeof 0x14
extern BroadsideGroup *D_80110014_baby_bowser_broadside;

typedef struct BroadsideEntry24 {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s16 model;
    /* 0x0E */ char unk0E[0x16];
} BroadsideEntry24; // sizeof 0x24
extern BroadsideEntry24 *D_80110010_baby_bowser_broadside;

typedef struct BroadsideTurnCtx {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 started;
    /* 0x05 */ char unk05[7];
    /* 0x0C */ s8 unk0C;
    /* 0x0D */ s8 loser;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ s8 unk10;
    /* 0x11 */ char unk11[0xB];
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
extern u8 D_800CB8B1_main[];
extern u8 D_800D6A90_main;
extern s16 D_800CDA7C_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern omObjData *D_800EC1C0_minigame[];
extern omObjData *D_800EC598_minigame[];
extern f32 D_8010FD64_baby_bowser_broadside;
extern f32 D_8010FD68_baby_bowser_broadside;
extern f32 D_8010FD6C_baby_bowser_broadside;
extern s16 D_8010FD70_baby_bowser_broadside;
extern s16 D_8010FD72_baby_bowser_broadside;
extern s16 D_8010FD76_baby_bowser_broadside;
extern s16 D_8010FD78_baby_bowser_broadside[];
extern s16 D_8010FD84_baby_bowser_broadside[];
extern s16 D_8011000C_baby_bowser_broadside;
void func_8001E65C_main(s16, f32, f32, s32, s32);
void func_8001F6BC_main(s16, u8, u8, u8, u8);
void func_8001F6F8_main(s16, u8, u8, u8, u8);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s8);
void func_801062C4_baby_bowser_broadside(omObjData *);
void func_80106288_baby_bowser_broadside(omObjData *);
void func_80106E70_baby_bowser_broadside(omObjData *);
void func_80107140_baby_bowser_broadside(omObjData *);
void func_80107630_baby_bowser_broadside(void);
void func_801076AC_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80107854_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80107A80_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_801081A4_baby_bowser_broadside(omObjData *, BroadsideExitWork *);
void func_801087CC_baby_bowser_broadside(s16);
void func_80108804_baby_bowser_broadside(f32);
typedef struct BroadsideComCtx {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 started;
    /* 0x05 */ char unk05[7];
    /* 0x0C */ s8 state;
    /* 0x0D */ s8 waitMin;
    /* 0x0E */ s8 waitMax;
    /* 0x0F */ s8 turnTime;
    /* 0x10 */ s8 aimDelay;
    /* 0x11 */ s8 shootOdds;
    /* 0x12 */ s8 reverseOdds;
    /* 0x13 */ s8 idleOdds;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ char unk15[7];
    /* 0x1C */ s16 timer;
    /* 0x1E */ s16 aimTimer;
    /* 0x20 */ char unk20[0xC];
    /* 0x2C */ f32 turnSpeed;
    /* 0x30 */ char unk30[0xC];
    /* 0x3C */ unk_80109EBC *player;
} BroadsideComCtx;
void func_80108860_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideComCtx *);
void func_801098F8_baby_bowser_broadside(BroadsideSlot30 *);
s16 func_80109970_baby_bowser_broadside(unk_80109EBC *);
void func_801099D4_baby_bowser_broadside(omObjData *, BroadsideSlot30 *, f32, s16);
void func_80109D2C_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80109EB0_baby_bowser_broadside(unk_80109EBC *, s16, u8);
void func_80109EBC_baby_bowser_broadside(unk_80109EBC *, s16);
BroadsideGroup *func_80109F64_baby_bowser_broadside(omObjData *, s8, s32, s32);
s16 func_8010A0B4_baby_bowser_broadside(s8, s32, void *, void *, s32);
s16 func_8010AFF4_baby_bowser_broadside(s32);
void func_8010B098_baby_bowser_broadside(s16, f32, f32, f32, u8 *);
void func_8010E0B0_baby_bowser_broadside(BroadsideShot *);

typedef struct BabyBowserBroadsideSprite {
    /* 0x00 */ s8 active;
    /* 0x01 */ u8 sprite;
    /* 0x02 */ u8 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ s16 unk06;
} BabyBowserBroadsideSprite; // sizeof 0x8
extern BabyBowserBroadsideSprite *D_80110018_baby_bowser_broadside;

void func_8003F578_main(s16);
void func_8003F5C0_main(void);
void func_80107A00_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80107C64_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80107FE0_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);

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

void func_80105B94_baby_bowser_broadside(void) {
    s8 i;
    s8 j;
    f32 base;

    D_80110008_baby_bowser_broadside = HuMemAllocTag(sizeof(BroadsideCannon), 0x7918);
    memset(D_80110008_baby_bowser_broadside, 0, sizeof(BroadsideCannon));
    D_80110004_baby_bowser_broadside = HuMemAllocTag(4 * sizeof(unk_80109EBC), 0x7918);
    memset(D_80110004_baby_bowser_broadside, 0, 4 * sizeof(unk_80109EBC));
    for (i = 0; i < 4; i++) {
        D_80110004_baby_bowser_broadside[i].slots = HuMemAllocTag(3 * sizeof(BroadsideSlot30), 0x7918);
        memset(D_80110004_baby_bowser_broadside[i].slots, 0, 3 * sizeof(BroadsideSlot30));
    }
    D_80110000_baby_bowser_broadside = HuMemAllocTag(2 * sizeof(BroadsideTeam), 0x7918);
    memset(D_80110000_baby_bowser_broadside, 0, 2 * sizeof(BroadsideTeam));
    i = rand16() % 4;
    D_80110000_baby_bowser_broadside[0].rot[0] = base = i * 90.0f;
    D_80110000_baby_bowser_broadside[0].rot[1] = base + 180.0f;
    D_80110000_baby_bowser_broadside[1].rot[0] = base + 90.0f;
    D_80110000_baby_bowser_broadside[1].rot[1] = base + 270.0f;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            while (D_80110000_baby_bowser_broadside[i].rot[j] >= 360.0f) {
                D_80110000_baby_bowser_broadside[i].rot[j] -= 360.0f;
            }
        }
    }
}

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

void func_80105F64_baby_bowser_broadside(omObjData *obj) {
    s16 count[2];
    s16 i;
    s16 j;

    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    func_80109F64_baby_bowser_broadside(NULL, 0, 0, 4);
    func_8010A0B4_baby_bowser_broadside(0, 0, NULL, func_80107630_baby_bowser_broadside, 0);
    obj->work[1] = 1;
    func_80109F64_baby_bowser_broadside(obj, obj->work[1], 0, 6);
    D_800EC1C0_minigame[0] = omAddObj(10, 1, 0, -1, func_801062C4_baby_bowser_broadside);
    D_800EC1C0_minigame[1] = omAddObj(10, 1, 0, -1, func_80106E70_baby_bowser_broadside);
    omSetStatBit(D_800EC1C0_minigame[1], 0xA0);
    count[0] = count[1] = 0;
    for (i = 0; i < 4; i++) {
        if (D_800CB8B1_main[i] >= 2 || count[0] >= 3 || count[1] >= 3) {
            for (j = 0; j < 4; j++) {
                D_800CB8B1_main[j] = GwPlayer[j].group;
            }
            break;
        }
        count[D_800CB8B1_main[i]]++;
    }
    for (i = 0; i < 4; i++) {
        BroadsideTeam *team;

        D_80110004_baby_bowser_broadside[i].team = D_800CB8B1_main[i];
        team = &D_80110000_baby_bowser_broadside[D_80110004_baby_bowser_broadside[i].team];
        D_80110004_baby_bowser_broadside[i].unk_10 = team->count;
        team->members[team->count++] = i;
    }
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[i] = omAddObj(300, 9, 41, -1, func_80107140_baby_bowser_broadside);
    }
    D_80110008_baby_bowser_broadside->flags = 1;
    D_80110008_baby_bowser_broadside->unk04 = 900.0f;
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 0xFFFF, NULL, func_801076AC_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 15, NULL, func_80107A80_baby_bowser_broadside, 0);
    WipeCreateIn(0xFF, 16);
    obj->func = func_80106288_baby_bowser_broadside;
}

void func_80106288_baby_bowser_broadside(omObjData *obj) {
    func_8010A2C4_baby_bowser_broadside((s8)obj->work[1]);
    func_80105E88_baby_bowser_broadside();
    func_8010A81C_baby_bowser_broadside();
    func_8010ACF8_baby_bowser_broadside();
    func_8010B3B4_baby_bowser_broadside();
}

void func_80108210_baby_bowser_broadside(BroadsideModelGroup *group);
void func_80108350_baby_bowser_broadside(BroadsideModelGroup *group, BroadsideTurnCtx *ctx);
void func_80108614_baby_bowser_broadside(void);
void func_80106E40_baby_bowser_broadside(s32 arg0);
s16 func_8010A598_baby_bowser_broadside(u16 prio, s32 dir, s32 file, u16 arg3, s32 attr);
void func_8010A738_baby_bowser_broadside(s16 id, s16 x, s16 y);
s16 func_8010A8C4_baby_bowser_broadside(s32 dir, s32 file, f32 arg2, s16 arg3, s32 arg4, s32 arg5);
s16 func_8010AE60_baby_bowser_broadside(s32 dir, s32 file, s16 id, s32 attr);
void func_8010DAE8_baby_bowser_broadside(void);
s16 func_8010DB38_baby_bowser_broadside(s16 model, Vec *points, s16 count, f32 arg3, f32 arg4, u32 flags);
s16 func_8010DC88_baby_bowser_broadside(s16 parent, u32 flags);

void func_801062C4_baby_bowser_broadside(omObjData *obj) {
    s32 tag = 0x99;
    s32 attr = 0x1000;
    s16 y = 0x20;

    Vec origin = { 0.0f, 0.0f, 0.0f };
    Vec origin2 = { 0.0f, 0.0f, 0.0f };
    Vec walls[4][4] = {
        { { -50.0f, 100.0f, 170.0f }, { 50.0f, 100.0f, 170.0f }, { 50.0f, 200.0f, 170.0f }, { -50.0f, 200.0f, 170.0f } },
        { { 170.0f, 100.0f, 50.0f }, { 170.0f, 100.0f, -50.0f }, { 170.0f, 200.0f, -50.0f }, { 170.0f, 200.0f, 50.0f } },
        { { 50.0f, 100.0f, -170.0f }, { -50.0f, 100.0f, -170.0f }, { -50.0f, 200.0f, -170.0f }, { 50.0f, 200.0f, -170.0f } },
        { { -170.0f, 100.0f, -50.0f }, { -170.0f, 100.0f, 50.0f }, { -170.0f, 200.0f, 50.0f }, { -170.0f, 200.0f, -50.0f } },
    };
    s32 icons[8] = { 8, 9, 10, 11, 12, 13, 14, 15 };
    BroadsideModelGroup *group;
    BroadsideSlot30 *slot;
    BroadsideFuncCtx *ctx;
    s16 model;
    s16 id;

    s16 i;
    s16 j;

    obj->work[1] = 2;
    group = func_80109F64_baby_bowser_broadside(obj, (s8)obj->work[1], 6, 4)->models;
    group->modelIds[0] = func_8000B108_main(0x2D0002, tag);
    group->modelIds[1] = func_8000B108_main(0x2D0000, tag);
    group->modelIds[2] = func_8000B108_main(0x2D0001, tag);
    group->modelIds[3] = D_80110008_baby_bowser_broadside->model = func_8000B108_main(0x2D0008, tag);
    group->modelIds[4] = func_8000B108_main(0x2D0009, tag);
    group->modelIds[5] = func_8000B108_main(9, tag);

    D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[0].members[0]].model = model = func_8000B108_main(0x2D0004, tag);
    D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[0].members[1]].model = Hu3DModelLink(model);
    D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[1].members[0]].model = model = func_8000B108_main(0x2D0005, tag);
    D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[1].members[1]].model = Hu3DModelLink(model);

    slot = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[0].members[0]].slots;
    slot->model = model = func_8000B108_main(0x2D0006, tag);

    for (i = 0; i < 2; i++) {
        slot = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[0].members[i]].slots;
        for (j = 0; j < 3; j++, slot++) {
            if (i == 0 && j == 0) {
                continue;
            }
            slot->model = Hu3DModelLink(model);
        }
    }
    slot = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[1].members[0]].slots;
    slot->model = model = func_8000B108_main(0x2D0007, tag);

    for (i = 0; i < 2; i++) {
        slot = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[1].members[i]].slots;
        for (j = 0; j < 3; j++, slot++) {
            if (i == 0 && j == 0) {
                continue;
            }
            slot->model = Hu3DModelLink(model);
        }
    }

    Hu3DModelScaleSet(group->modelIds[5], 2.0f, 2.0f, 2.0f);
    Hu3DModelPosSet(group->modelIds[2], 0.0f, 350.0f, 0.0f);
    Hu3DModelPosSet(group->modelIds[3], 0.0f, 455.00003f, 0.0f);
    Hu3DModelPosSet(group->modelIds[4], 0.0f, 455.00003f, 0.0f);
    Hu3DModelPosSet(group->modelIds[5], 0.0f, 450.0f, 0.0f);
    HmfModelData[group->modelIds[3]].unk44 = 0.0f;
    for (i = 0; i < 4; i++) {
        HmfModelData[D_80110004_baby_bowser_broadside[i].model].unk44 = 0.0f;
    }

    tag |= 0x400;
    for (i = 0; i < 4; i++) {
        func_8010A8C4_baby_bowser_broadside(0x2D, 0xC, 2.0f, 0, 0, tag);
    }
    for (i = 0; i < 4; i++) {
        func_8010A8C4_baby_bowser_broadside(0x2D, 0xD, 2.0f, 1, 0, tag);
    }
    for (i = 0; i < 4; i++) {
        func_8010A8C4_baby_bowser_broadside(0x2D, 0xA, 1.0f, 2, 0, tag);
    }
    for (i = 0; i < 4; i++) {
        func_8010A8C4_baby_bowser_broadside(0x2D, 0xB, 1.0f, 3, 0, tag);
    }
    for (i = 0; i < 8; i++) {
        id = func_8010AE60_baby_bowser_broadside(0x2D, 0xF, 0, 0xB);
        Hu3DModelScaleSet(D_80110010_baby_bowser_broadside[id].model, 2.0f, 2.0f, 1.0f);
    }

    id = func_8010A598_baby_bowser_broadside(0xFF, 0x2D, 0xE, 0, attr);
    func_80055458_main(D_80110018_baby_bowser_broadside[id].sprite, 0, 0xBE);
    func_8010A738_baby_bowser_broadside(id, 0x46, 0x20);
    id = func_8010A598_baby_bowser_broadside(0xFF, 0x2D, 0xE, 0, attr);
    func_80055458_main(D_80110018_baby_bowser_broadside[id].sprite, 0, 0xBE);
    func_8010A738_baby_bowser_broadside(id, 0xFA, 0x20);

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            func_8010A738_baby_bowser_broadside(
                func_8010A598_baby_bowser_broadside(0xEF, 0x21, icons[GwPlayer[D_80110000_baby_bowser_broadside[i].members[j]].chr], 0, 0),
                i * 0xB4 + 0x28 + j * 0x12, y);
        }
    }

    for (i = 0; i < 2; i++) {
        D_80110000_baby_bowser_broadside[i].unk12 = id = func_8010A598_baby_bowser_broadside(0xEF, 0, 0x2D, 0, 0);
        func_8010A738_baby_bowser_broadside(id, i * 0xB4 + 0x54, y);
        D_80110000_baby_bowser_broadside[i].unk14 = id = func_8010A598_baby_bowser_broadside(0xEF, 0, 0x2D, 0, 0);
        func_8010A738_baby_bowser_broadside(id, i * 0xB4 + 0x64, y);
    }

    id = func_8010A0B4_baby_bowser_broadside((s8)obj->work[1], 0xFFFF, NULL, func_8010DAE8_baby_bowser_broadside, (s8)obj->work[1]);
    ctx = &D_80110014_baby_bowser_broadside[obj->work[1]].funcs[id];
    ctx->func(NULL, ctx);

    D_80110008_baby_bowser_broadside->unk3C = func_8010DB38_baby_bowser_broadside(-1, &origin, 1, 400.0f, 1000.0f, 0x490);
    D_80110008_baby_bowser_broadside->unk46 = func_8010DB38_baby_bowser_broadside(group->modelIds[4], &origin2, 1, 10.0f, 150.0f, 0x40C);
    for (i = 0; i < 4; i++) {
        D_80110008_baby_bowser_broadside->unk3E[i] = func_8010DB38_baby_bowser_broadside(group->modelIds[2], walls[i], 4, 0.0f, 0.0f, 0x13E);
    }
    for (i = 0; i < 4; i++) {
        D_80110008_baby_bowser_broadside->unk48[i] = func_8010DC88_baby_bowser_broadside(D_80110008_baby_bowser_broadside->unk3E[i], 0x116);
    }
    D_80110008_baby_bowser_broadside->unk60 = 0;
    D_80110008_baby_bowser_broadside->unk61 = rand16() % 4 + 1;

    func_8010A0B4_baby_bowser_broadside((s8)obj->work[1], 0, NULL, func_80108210_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside((s8)obj->work[1], 0xE, NULL, func_80108350_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside((s8)obj->work[1], 0xF, NULL, func_80108614_baby_bowser_broadside, 0);
    obj->model[0] = group->modelIds[0];
    func_8010F250_baby_bowser_broadside((s32)obj);
    obj->func = func_80106E40_baby_bowser_broadside;
}

const s32 pad_8010FFD4_baby_bowser_broadside[3] = { 0, 0, 0 };

void func_80106E40_baby_bowser_broadside(s32 arg0) {
    func_8010A2C4_baby_bowser_broadside(2);
    func_8010F250_baby_bowser_broadside(arg0);
}

void func_80106E70_baby_bowser_broadside(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2D0003, 0x10099);
    func_8001C954_main(obj->model[0]);
    obj->func = func_80106EC4_baby_bowser_broadside;
}

void func_80106EC4_baby_bowser_broadside(omObjData *obj) {
    func_8001E65C_main(obj->model[0], sindf(D_8010FD64_baby_bowser_broadside) * 15.0f, -D_8010FD68_baby_bowser_broadside, 64, 64);
    func_8001F6BC_main(obj->model[0], cosdf(D_8010FD6C_baby_bowser_broadside) * 32.0f + 32.0f, 0, 0, cosdf(D_8010FD6C_baby_bowser_broadside) * 32.0f + 32.0f);
    func_8001F6F8_main(obj->model[0], 64, 32, 32, 0);
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010FD64_baby_bowser_broadside += 0.5f;
        if (D_8010FD64_baby_bowser_broadside >= 360.0f) {
            D_8010FD64_baby_bowser_broadside -= 360.0f;
        }
        D_8010FD68_baby_bowser_broadside += 0.2f;
        if (D_8010FD68_baby_bowser_broadside >= 64.0f) {
            D_8010FD68_baby_bowser_broadside -= 64.0f;
        }
        D_8010FD6C_baby_bowser_broadside += 2.4f;
        if (D_8010FD6C_baby_bowser_broadside >= 360.0f) {
            D_8010FD6C_baby_bowser_broadside -= 360.0f;
        }
    }
}

typedef struct BroadsidePlayerWork {
    /* 0x00 */ char unk00[0x57];
    /* 0x57 */ s8 pad;
} BroadsidePlayerWork;
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_8010E018_baby_bowser_broadside(BroadsideShot *, s32, f32, s16);
void func_8010913C_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);
void func_80109434_baby_bowser_broadside();
void func_801096E8_baby_bowser_broadside();
void func_80109D94_baby_bowser_broadside();
void func_80107600_baby_bowser_broadside(omObjData *);

void func_80107140_baby_bowser_broadside(omObjData *obj) {
    unk_80109EBC *player;
    s32 model;
    s32 motion;
    s32 group = 0x2B9;
    s16 i;

    obj->work[0] = (u16)D_800EC280_minigame;
    obj->work[1] = (u16)D_800EC280_minigame + 3;
    player = &D_80110004_baby_bowser_broadside[obj->work[0]];
    player->unk_02 = GwPlayer[obj->work[0]].chr;
    model = D_800A178C_main[player->unk_02][0];
    motion = D_800A178C_main[player->unk_02][1];
    func_800E1BA8_minigame(obj, model, motion, obj->work[0], group, group);
    obj->trans.z = 200.0f;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(player->unk_02, 0), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(player->unk_02, 2), 1, 0);
    func_800E5A00_minigame(obj, 13, func_80017BB8_main(player->unk_02, 0x2F), 1, 999);
    if (player->unk_02 == 5) {
        func_800E5A00_minigame(obj, 14, func_80017BB8_main(player->unk_02, 0x38), 1, 999);
    } else {
        func_800E5A00_minigame(obj, 14, func_80017BB8_main(player->unk_02, 0x37), 1, 999);
    }
    func_800E5A00_minigame(obj, 38, func_80017BB8_main(player->unk_02, 0x27), 1, 0);
    func_800E5A00_minigame(obj, 39, func_80017BB8_main(player->unk_02, 0x28), 1, 999);
    func_800E5A00_minigame(obj, 40, func_80017BB8_main(player->unk_02, 0x28), 1, 999);
    func_80109EB0_baby_bowser_broadside(player, 38, 1);
    player->unk_0C = -1;
    player->pad = ((BroadsidePlayerWork *)obj->data)->pad;
    player->unk_04 = 0x10000;
    player->orbitRot = D_80110000_baby_bowser_broadside[player->team].rot[player->unk_10];
    player->aimRot = player->orbitRot + 180.0f;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    D_800EC280_minigame++;
    for (i = 0; i < 3; i++) {
        player->slots[i].shot = HuMemAllocTag(sizeof(BroadsideShot), 0x7918);
        func_8010E018_baby_bowser_broadside(player->slots[i].shot, 6, 40.0f, player->slots[i].model);
        player->slots[i].shot->models[1] = D_80110008_baby_bowser_broadside->unk3C;
        player->slots[i].shot->models[2] = D_80110008_baby_bowser_broadside->unk46;
        player->slots[i].shot->models[3] = D_80110008_baby_bowser_broadside->unk3E[0];
        player->slots[i].shot->models[4] = D_80110008_baby_bowser_broadside->unk3E[1];
        player->slots[i].shot->models[5] = D_80110008_baby_bowser_broadside->unk3E[2];
        player->slots[i].shot->models[6] = D_80110008_baby_bowser_broadside->unk3E[3];
        func_8001C258_main(player->slots[i].model, 4, 4);
    }
    player->ball = HuMemAllocTag(sizeof(BroadsideShot), 0x7918);
    func_8010E018_baby_bowser_broadside(player->ball, 4, 50.0f, -1);
    player->ball->models[1] = D_80110008_baby_bowser_broadside->unk48[0];
    player->ball->models[2] = D_80110008_baby_bowser_broadside->unk48[1];
    player->ball->models[3] = D_80110008_baby_bowser_broadside->unk48[2];
    player->ball->models[4] = D_80110008_baby_bowser_broadside->unk48[3];
    func_80109F64_baby_bowser_broadside(obj, obj->work[1], 0, 8);
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 0xF, player, func_8010913C_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 0xCFFF, player, func_80109434_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 0xEFFF, player, func_801096E8_baby_bowser_broadside, 0);
    func_8010A0B4_baby_bowser_broadside(obj->work[1], 0xFFFF, player, func_80109D94_baby_bowser_broadside, 0);
    obj->func = func_80107600_baby_bowser_broadside;
}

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

void func_801076AC_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    s16 i;
    s16 tens;
    s16 ones;

    for (i = 0; i < 2; i++) {
        if (D_80110000_baby_bowser_broadside[i].hits < 100) {
            ones = D_80110000_baby_bowser_broadside[i].hits % 10;
            tens = D_80110000_baby_bowser_broadside[i].hits * 0.1f;
            func_80054FF8_main(D_80110018_baby_bowser_broadside[D_80110000_baby_bowser_broadside[i].unk12].sprite, 0, tens);
            func_80054FF8_main(D_80110018_baby_bowser_broadside[D_80110000_baby_bowser_broadside[i].unk14].sprite, 0, ones);
        } else {
            func_80054FF8_main(D_80110018_baby_bowser_broadside[D_80110000_baby_bowser_broadside[i].unk12].sprite, 0, 9);
            func_80054FF8_main(D_80110018_baby_bowser_broadside[D_80110000_baby_bowser_broadside[i].unk14].sprite, 0, 9);
        }
    }
}

void func_80107854_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    if (ctx->started == 0) {
        ctx->unk10 = 0;
        GMesCreate(0x1A, D_80110008_baby_bowser_broadside->unk04 / 30.0f, 0xA0, 0x1C);
        ctx->started = 1;
    }
    D_80110008_baby_bowser_broadside->unk04 -= 1.0f;
    func_8003F578_main((D_80110008_baby_bowser_broadside->unk04 + 29.0f) * (1.0f / 30.0f));
    if (D_80110008_baby_bowser_broadside->unk04 < 0.0f) {
        D_80110008_baby_bowser_broadside->flags = 4;
        D_80110008_baby_bowser_broadside->unk38 = 0.0f;
        HuAudSeqFadeOut(120);
        GMesCreate(0x10);
        func_8010A0B4_baby_bowser_broadside(group->object->work[1], 15, NULL, func_80107A00_baby_bowser_broadside, 0);
        func_8003F5C0_main();
        if (D_80110000_baby_bowser_broadside[0].hits == D_80110000_baby_bowser_broadside[1].hits) {
            func_8010A0B4_baby_bowser_broadside(group->object->work[1], 0, NULL, func_80107FE0_baby_bowser_broadside, 0);
        } else {
            func_8010A0B4_baby_bowser_broadside(group->object->work[1], 0, NULL, func_80107C64_baby_bowser_broadside, 0);
        }
        func_8010A158_baby_bowser_broadside((s8)group->object->work[1], ctx);
    }
}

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

void func_80107A80_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    s16 i;

    if (ctx->started == 0) {
        D_8011000C_baby_bowser_broadside = HuAudFXPlay(0x35C);
        func_8004AAD0_main(D_8011000C_baby_bowser_broadside, 0x40);
        ctx->timer = 0;
        ctx->started = 1;
    }
    switch (++ctx->timer) {
        case 20:
            GMesCreate(5);
            HuAudFXPlay(0xE);
            break;
        case 40:
            D_8010FD70_baby_bowser_broadside = 1;
            break;
        default:
            if (D_8010FD70_baby_bowser_broadside == 1 && GMesStatGet() == 2) {
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].stat & 1) {
                        func_8010A0B4_baby_bowser_broadside(i + 3, 0, &D_80110004_baby_bowser_broadside[i], func_80108860_baby_bowser_broadside, 0);
                    }
                }
                func_8010A0B4_baby_bowser_broadside(group->object->work[1], 15, NULL, func_80107854_baby_bowser_broadside, 0);
                D_80110008_baby_bowser_broadside->unk38 = 0.5f;
                D_80110008_baby_bowser_broadside->flags = 2;
                func_8010A158_baby_bowser_broadside((s8)group->object->work[1], ctx);
            }
            break;
    }
    if (D_8010FD72_baby_bowser_broadside == 0 && GMesStatGet() != 0) {
        HuAudSeqPlay(0x30);
        D_8010FD72_baby_bowser_broadside = 1;
    }
}

extern s16 D_8010FD74_baby_bowser_broadside;
void func_80109BD8_baby_bowser_broadside(BroadsideFuncGroup *, BroadsideTurnCtx *);

void func_80107C64_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    s16 i;
    s16 id;
    s16 first;
    s16 second;

    if (ctx->started == 0) {
        if (++ctx->timer >= 41) {
            ctx->timer = 0;
            if (D_80110000_baby_bowser_broadside[0].hits > D_80110000_baby_bowser_broadside[1].hits) {
                ctx->unk0C = 0;
            } else {
                ctx->unk0C = 1;
            }
            ctx->loser = ctx->unk0C == 0;
            for (i = 0; i < 2; i++) {
                id = D_80110000_baby_bowser_broadside[ctx->unk0C].members[i];
                func_8010A0B4_baby_bowser_broadside(id + 3, 0xDFFF, &D_80110004_baby_bowser_broadside[id], func_80109BD8_baby_bowser_broadside, 0);
                id = D_80110000_baby_bowser_broadside[ctx->loser].members[i];
                func_8010A0B4_baby_bowser_broadside(id + 3, 0xDFFF, &D_80110004_baby_bowser_broadside[id], func_80109D2C_baby_bowser_broadside, 0);
            }
            ctx->started = 1;
        }
    } else if (D_8010FD74_baby_bowser_broadside == 0) {
        if (GMesStatGet() == 0) {
            D_8010FD74_baby_bowser_broadside = 1;
        }
    } else if (D_8010FD74_baby_bowser_broadside >= 2) {
        if (GMesStatGet() == 0) {
            D_8010FD74_baby_bowser_broadside = 3;
        }
        if (D_8010FD74_baby_bowser_broadside == 3 && ++ctx->timer >= 15) {
            func_8010A0B4_baby_bowser_broadside(group->object->work[1], 0, NULL, func_801081A4_baby_bowser_broadside, 0);
            func_8010A158_baby_bowser_broadside((s8)group->object->work[1], ctx);
        }
    } else {
        if (++ctx->timer == 15) {
            first = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[ctx->unk0C].members[0]].unk_02;
            second = D_80110004_baby_bowser_broadside[D_80110000_baby_bowser_broadside[ctx->unk0C].members[1]].unk_02;
            HuAudSeqPlay(0x66);
            GMesCreate(0x1E, first, second);
            GwPlayer[D_80110000_baby_bowser_broadside[ctx->unk0C].members[0]].bonusCoin += 10;
            GwPlayer[D_80110000_baby_bowser_broadside[ctx->unk0C].members[1]].bonusCoin += 10;
            D_8010FD60_baby_bowser_broadside = 1;
        }
        if (GMesStatGet() != 0) {
            ctx->timer = 0;
            D_8010FD74_baby_bowser_broadside = 2;
        }
    }
}

void func_80107FE0_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    s16 i;

    if (ctx->started == 0) {
        if (++ctx->timer >= 41) {
            ctx->timer = 0;
            for (i = 0; i < 4; i++) {
                func_8010A0B4_baby_bowser_broadside(i + 3, 0xDFFF, &D_80110004_baby_bowser_broadside[i], func_80109D2C_baby_bowser_broadside, 0);
            }
            ctx->started = 1;
        }
    } else if (D_8010FD76_baby_bowser_broadside == 0) {
        if (GMesStatGet() == 0) {
            D_8010FD76_baby_bowser_broadside = 1;
        }
    } else if (D_8010FD76_baby_bowser_broadside >= 2) {
        if (GMesStatGet() == 0) {
            D_8010FD76_baby_bowser_broadside = 3;
        }
        if (D_8010FD76_baby_bowser_broadside == 3 && ++ctx->timer >= 15) {
            func_8010A0B4_baby_bowser_broadside(group->object->work[1], 0, NULL, func_801081A4_baby_bowser_broadside, 0);
            func_8010A158_baby_bowser_broadside((s8)group->object->work[1], ctx);
        }
    } else {
        if (++ctx->timer == 15) {
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
            D_8010FD60_baby_bowser_broadside = 1;
        }
        if (GMesStatGet() != 0) {
            ctx->timer = 0;
            D_8010FD76_baby_bowser_broadside = 2;
        }
    }
}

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

void func_80108350_baby_bowser_broadside(BroadsideModelGroup *group, BroadsideTurnCtx *ctx) {
    HmfModel *model = &HmfModelData[D_80110008_baby_bowser_broadside->model];
    f32 fromX;
    f32 fromZ;
    f32 toX;
    f32 toZ;
    f32 t;

    if (D_80110008_baby_bowser_broadside->flags & 2) {
        fromX = D_8010FD78_baby_bowser_broadside[D_80110008_baby_bowser_broadside->unk60];
        fromZ = D_8010FD84_baby_bowser_broadside[D_80110008_baby_bowser_broadside->unk60];
        toX = D_8010FD78_baby_bowser_broadside[D_80110008_baby_bowser_broadside->unk61];
        toZ = D_8010FD84_baby_bowser_broadside[D_80110008_baby_bowser_broadside->unk61];
        t = ctx->timer / 50.0f;
        t = sindf(t * 90.0f);
        if (t > 1.0f) {
            t = 1.0f;
        }
        model->pos.x = fromX + (toX - fromX) * t;
        model->pos.z = fromZ + (toZ - fromZ) * t;
        if (++ctx->timer >= 51) {
            model->pos.x = toX;
            model->pos.z = toZ;
            D_80110008_baby_bowser_broadside->unk60 = D_80110008_baby_bowser_broadside->unk61;
            ctx->timer = 0;
            while (TRUE) {
                D_80110008_baby_bowser_broadside->unk61 = rand16() % 5;
                if (D_80110008_baby_bowser_broadside->unk60 == D_80110008_baby_bowser_broadside->unk61) {
                    continue;
                }
                if (D_80110008_baby_bowser_broadside->unk60 == 0) {
                    break;
                }
                if (D_80110008_baby_bowser_broadside->unk60 - D_80110008_baby_bowser_broadside->unk61 > 0) {
                    if (D_80110008_baby_bowser_broadside->unk60 - D_80110008_baby_bowser_broadside->unk61 != 2) {
                        break;
                    }
                } else if (D_80110008_baby_bowser_broadside->unk61 - D_80110008_baby_bowser_broadside->unk60 != 2) {
                    break;
                }
            }
        }
        HmfModelData[group->modelIds[4]].pos.x = model->pos.x;
        HmfModelData[group->modelIds[4]].pos.z = model->pos.z;
        Hu3DModelPosSet(group->modelIds[5], model->pos.x, 450.0f, model->pos.z);
    }
}

void func_80108614_baby_bowser_broadside(void) {
    f32 x;
    f32 z;
    f32 t;
    f32 angle;

    if (D_80110008_baby_bowser_broadside->unk52 != 0) {
        D_80110008_baby_bowser_broadside->unk28 += 15.0f;
        x = sindf(D_80110008_baby_bowser_broadside->unk28) * 30.0f * D_80110008_baby_bowser_broadside->dirX;
        z = -(sindf(D_80110008_baby_bowser_broadside->unk28) * 30.0f * D_80110008_baby_bowser_broadside->dirZ);
        HmfModelData[D_80110008_baby_bowser_broadside->model].rot.x = x;
        HmfModelData[D_80110008_baby_bowser_broadside->model].rot.z = z;
        if (D_80110008_baby_bowser_broadside->unk28 >= 360.0f) {
            D_80110008_baby_bowser_broadside->unk28 -= 360.0f;
            t = D_80110008_baby_bowser_broadside->unk18 / 6.0f;
            t = sindf(t * 90.0f);
            if (t > 1.0f) {
                t = 1.0f;
            }
            angle = t * 90.0f;
            D_80110008_baby_bowser_broadside->dirX *= cosdf(angle);
            D_80110008_baby_bowser_broadside->dirZ *= cosdf(angle);
            if (++D_80110008_baby_bowser_broadside->unk18 >= 7) {
                D_80110008_baby_bowser_broadside->unk52 = 0;
            }
        }
    }
}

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

s16 func_80109058_baby_bowser_broadside();

void func_80108860_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideComCtx *ctx) {
    unk_80109EBC *player = ctx->player;
    omObjData *obj = group->object;
    HmfModel *model = &HmfModelData[D_80110008_baby_bowser_broadside->model];
    f32 from;
    f32 to;
    f32 dx;
    f32 dz;
    f32 angle;
    f32 range;
    u16 button;

    if (ctx->started == 0) {
        switch (GwPlayer[obj->work[0]].cpu_difficulty) {
            case 0:
                ctx->waitMin = 3;
                ctx->waitMax = 10;
                ctx->turnTime = 4;
                ctx->aimDelay = 15;
                ctx->shootOdds = 5;
                ctx->reverseOdds = 3;
                ctx->idleOdds = 3;
                ctx->unk14 = 5;
                break;
            case 1:
                ctx->waitMin = 5;
                ctx->waitMax = 15;
                ctx->turnTime = 6;
                ctx->aimDelay = 10;
                ctx->shootOdds = 3;
                ctx->reverseOdds = 6;
                ctx->idleOdds = 6;
                ctx->unk14 = 8;
                break;
            case 2:
                ctx->waitMin = 10;
                ctx->waitMax = 20;
                ctx->turnTime = 8;
                ctx->aimDelay = 5;
                ctx->shootOdds = 1;
                ctx->reverseOdds = 9;
                ctx->idleOdds = 9;
                ctx->unk14 = 13;
                break;
            case 3:
                ctx->waitMin = 15;
                ctx->waitMax = 25;
                ctx->turnTime = 10;
                ctx->aimDelay = 3;
                ctx->shootOdds = 0;
                ctx->reverseOdds = 99;
                ctx->idleOdds = 99;
                ctx->unk14 = 99;
                break;
        }
        ctx->timer = 0;
        ctx->aimTimer = 30;
        ctx->started = 1;
    }
    D_800CBB6E_main[player->pad] = 0;
    D_800D20A1_main[player->pad] = 0;
    D_800CDA7C_main[player->pad] = 0;
    player->unk_10 = 0;
    dx = model->pos.x - obj->trans.x;
    dz = model->pos.z - obj->trans.z;
    angle = atan2df(-dz, dx) + 90.0f;
    if (angle >= 360.0f) {
        angle -= 360.0f;
    }
    from = player->aimRot;
    to = angle;
    func_8010F6F8_baby_bowser_broadside(&from, &to);
    switch (ctx->state) {
        case 0:
            range = rand16() % 4 + 2;
            if ((from - to > 0.0f ? from - to : -(from - to)) < range) {
                if (func_80109058_baby_bowser_broadside(obj, player) != 0) {
                    ctx->timer = rand16() % 6 + ctx->turnTime;
                    ctx->state = 1;
                    ctx->turnSpeed = D_80110008_baby_bowser_broadside->unk38 > 0.0f ? 2.0f : -2.0f;
                    if (rand16() % (ctx->reverseOdds + 1) == 0) {
                        ctx->turnSpeed = -ctx->turnSpeed;
                    }
                } else {
                    ctx->timer = rand16() % (ctx->waitMax - ctx->waitMin + 1) + ctx->waitMin;
                    ctx->state = 2;
                }
            } else if (rand16() % (ctx->idleOdds + 1) != 0) {
                if (from - to > 0.0f) {
                    player->aimRot -= 2.0f;
                } else if (from - to < 0.0f) {
                    player->aimRot += 2.0f;
                }
            }
            break;
        case 1:
            if (--ctx->timer > 0) {
                player->aimRot -= ctx->turnSpeed;
            } else {
                ctx->state = 0;
            }
            if (rand16() % (ctx->shootOdds + 1) == 0 && func_80109058_baby_bowser_broadside(obj, player) == 0) {
                button = 0x8000;
                D_800CDA7C_main[player->pad] = button;
            }
            break;
        case 2:
            if (--ctx->aimTimer < 0) {
                ctx->aimTimer = rand16() % (ctx->aimDelay + 1);
                if (from - to > 0.0f) {
                    player->aimRot -= 2.0f;
                } else if (from - to < 0.0f) {
                    player->aimRot += 2.0f;
                }
            }
            if (func_80109058_baby_bowser_broadside(obj, player) == 0) {
                if (--ctx->timer > 0) {
                    if (rand16() % (ctx->shootOdds + 1) == 0) {
                        button = 0x8000;
                        D_800CDA7C_main[player->pad] = button;
                    }
                } else {
                    ctx->state = 0;
                }
            }
            break;
        case 3:
            if (--ctx->timer < 0) {
                player->aimRot += ctx->turnSpeed;
            } else {
                ctx->state = 0;
            }
            break;
    }
}

typedef struct BroadsideAim {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ f32 angle;
    /* 0x50 */ char unk50[0xC];
    /* 0x5C */ BroadsideShot *ball;
} BroadsideAim;

s16 func_80109058_baby_bowser_broadside(omObjData *obj, BroadsideAim *aim) {
    aim->ball->pos.x = obj->trans.x;
    aim->ball->pos.y = 500.0f;
    aim->ball->pos.z = obj->trans.z;
    aim->ball->nextPos.x = sindf(aim->angle) * 20.0f * 5.0f * 8.0f;
    aim->ball->nextPos.y = 0.0f;
    aim->ball->nextPos.z = cosdf(aim->angle) * 20.0f * 5.0f * 8.0f;
    func_8010E0B0_baby_bowser_broadside(aim->ball);
    return aim->ball->unk2A != 0;
}

void func_8010913C_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    unk_80109EBC *player = ctx->anim;
    f32 from;
    f32 to;
    f32 stickX;
    f32 stickY;
    f32 angle;
    s16 shot;

    if (D_80110008_baby_bowser_broadside->flags & 2) {
        if (--player->cooldown < 0) {
            player->cooldown = 0;
        }
        if ((u16)D_800CDA7C_main[player->pad] & 0x8000) {
            if (player->cooldown == 0 && player->unk_10 == 0) {
                player->unk_10 = 1;
                shot = func_80109970_baby_bowser_broadside(player);
                if (shot != -1) {
                    if (ctx->unk0C != 0) {
                        ctx->unk0C = 0;
                        func_80109EB0_baby_bowser_broadside(player, 40, 1);
                    } else {
                        ctx->unk0C = 1;
                        func_80109EB0_baby_bowser_broadside(player, 39, 1);
                    }
                    func_801087CC_baby_bowser_broadside(player->model);
                    func_80109EBC_baby_bowser_broadside(player, 38);
                    player->cooldown = 10;
                    player->unk_04 |= shot + 1;
                }
            }
        } else {
            player->unk_10 = 0;
        }
        stickX = D_800CBB6E_main[player->pad];
        stickY = D_800D20A1_main[player->pad];
        if ((stickX == 0.0f) & (stickY == 0.0f)) {
            if (player->sfxOn != 0) {
                player->sfxOn = 0;
                HuAudFXStop(player->sfx);
            }
        } else {
            angle = atan2df(stickY, stickX) + 90.0f;
            if (angle >= 360.0f) {
                angle -= 360.0f;
            }
            from = player->aimRot;
            to = angle;
            func_8010F6F8_baby_bowser_broadside(&from, &to);
            if (!((from - to > 0.0f ? from - to : -(from - to)) < 5.0f)) {
                if (from - to > 0.0f) {
                    player->aimRot -= 2.0f;
                } else if (from - to < 0.0f) {
                    player->aimRot += 2.0f;
                }
            }
        }
    }
}

void func_80109434_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    unk_80109EBC *player = ctx->anim;
    omObjData *obj = group->object;
    f32 from;
    f32 to;
    f32 x;
    f32 z;

    if (!(D_80110008_baby_bowser_broadside->flags & 4)) {
        if (D_80110008_baby_bowser_broadside->unk04 < 600.0f) {
            player->orbitRot -= D_80110008_baby_bowser_broadside->unk38;
        }
        if (player->orbitRot >= 360.0f) {
            player->orbitRot -= 360.0f;
        } else if (player->orbitRot < 0.0f) {
            player->orbitRot += 360.0f;
        }
        x = sindf(player->orbitRot);
        z = cosdf(player->orbitRot);
        x *= 550.0f;
        z *= 550.0f;
        Hu3DModelPosSet(player->model, x, 400.0f, z);
        obj->trans.x = x;
        obj->trans.y = 455.0f;
        obj->trans.z = z;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 2.5f, obj->trans.z);
        from = player->orbitRot + 180.0f;
        if (from > 360.0f) {
            from -= 360.0f;
        }
        if (player->aimRot >= 360.0f) {
            player->aimRot -= 360.0f;
        } else if (player->aimRot < 0.0f) {
            player->aimRot += 360.0f;
        }
        to = player->aimRot;
        func_8010F6F8_baby_bowser_broadside(&from, &to);
        if (from - to > 30.0f) {
            player->aimRot = from - 30.0f;
            if (player->sfxOn != 0) {
                player->sfxOn = 0;
                HuAudFXStop(player->sfx);
            }
        } else if (from - to < -30.0f) {
            player->aimRot = from + 30.0f;
            if (player->sfxOn != 0) {
                player->sfxOn = 0;
                HuAudFXStop(player->sfx);
            }
        }
        Hu3DModelRotSet(player->model, 0.0f, player->aimRot, 0.0f);
        obj->rot.y = player->aimRot;
    }
}

void func_801096E8_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    unk_80109EBC *player = ctx->anim;
    omObjData *obj = group->object;
    BroadsideSlot30 *slot = player->slots;
    s16 i;
    s16 id;

    if (player->unk_04 & 0xFFFF) {
        i = player->unk_04 & 0xFFFF;
        func_801099D4_baby_bowser_broadside(obj, &player->slots[(s16)(i - 1)], player->aimRot, player->team);
        player->unk_04 &= 0xFFFF0000;
        HuAudFXPlay(0x35A);
    }
    for (i = 0; i < 3; i++, slot++) {
        if (slot->used != 0) {
            slot->shot->nextPos.x = slot->pos.x;
            slot->shot->nextPos.y = slot->pos.y;
            slot->shot->nextPos.z = slot->pos.z;
            func_8010E0B0_baby_bowser_broadside(slot->shot);
            slot->time += 1.0f;
            slot->pos.y = slot->startY - slot->time * 2.45f;
            if (slot->shot->unk2A != 0) {
                func_801098F8_baby_bowser_broadside(slot);
            } else if (slot->shot->unk30 != 0) {
                HuAudFXPlay(0x35B);
                func_801098F8_baby_bowser_broadside(slot);
                id = func_8010AADC_baby_bowser_broadside(slot->unk28 + 2);
                if (id != -1) {
                    func_8010AB80_baby_bowser_broadside(id, slot->shot->pos.x, slot->shot->pos.y, slot->shot->pos.z, 0, 0, 0, 1.0f, 0.0f);
                }
                if (D_80110008_baby_bowser_broadside->flags & 2) {
                    D_80110000_baby_bowser_broadside[player->team].hits++;
                }
                func_80108804_baby_bowser_broadside(slot->angle);
            }
            if (!(slot->shot->flags & 1)) {
                func_801098F8_baby_bowser_broadside(slot);
            }
        }
    }
}

void func_801098F8_baby_bowser_broadside(BroadsideSlot30 *slot) {
    func_8010AB80_baby_bowser_broadside(func_8010AADC_baby_bowser_broadside(slot->unk28), slot->shot->pos.x,
                                        slot->shot->pos.y, slot->shot->pos.z, 0, 0, 0, 1.0f, 0.0f);
    func_8001C258_main(slot->model, 4, 4);
    slot->used = 0;
}

s16 func_80109970_baby_bowser_broadside(unk_80109EBC *player) {
    s16 i;
    BroadsideSlot30 *slots;

    for (i = 0, slots = player->slots; i < 3; i++) {
        if (slots[i].used == 0) {
            break;
        }
    }
    if (i == 3) {
        return -1;
    }
    return i;
}

void func_801099D4_baby_bowser_broadside(omObjData *obj, BroadsideSlot30 *slot, f32 angle, s16 team) {
    u8 color[4];
    f32 sinA;
    f32 cosA;
    f32 x;
    f32 z;
    s16 id;

    sinA = sindf(angle);
    cosA = cosdf(angle);
    x = sinA * 100.0f;
    z = cosA * 100.0f;
    Hu3DModelPosSet(slot->model, x + obj->trans.x, 500.0f, z + obj->trans.z);
    slot->pos.x = slot->velX = sinA * 50.0f;
    slot->pos.y = sindf(22.5f) * 30.000002f;
    slot->pos.z = slot->velZ = cosA * 50.0f;
    slot->startY = slot->pos.y;
    slot->time = 0.0f;
    slot->angle = angle;
    slot->used = 1;
    func_8001C258_main(slot->model, 4, 0);
    x = sinA * 180.0f;
    z = cosA * 180.0f;
    slot->unk28 = team;
    id = func_8010AFF4_baby_bowser_broadside(0);
    if (id != -1) {
        if (team == 0) {
            color[0] = 255;
            color[1] = 191;
            color[2] = 191;
            color[3] = 255;
        } else {
            color[0] = 165;
            color[1] = 204;
            color[2] = 229;
            color[3] = 255;
        }
        func_8010B098_baby_bowser_broadside(id, x + obj->trans.x, 469.99997f, z + obj->trans.z, color);
    }
    omVibrate(obj->work[0], 10, 0, 10);
}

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

void func_80109D2C_baby_bowser_broadside(BroadsideFuncGroup *group, BroadsideTurnCtx *ctx) {
    unk_80109EBC *anim = ctx->anim;
    omObjData *obj = group->object;

    if (D_8010FD60_baby_bowser_broadside != 0) {
        func_80109EB0_baby_bowser_broadside(anim, 14, 1);
        anim->unk_0C = -1;
        func_8010A158_baby_bowser_broadside((s8)obj->work[1], ctx);
    }
}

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
