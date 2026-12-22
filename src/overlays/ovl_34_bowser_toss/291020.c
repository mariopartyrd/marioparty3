#include "common.h"

extern s32 D_8010FB8C_bowser_toss;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;
extern u8 D_800D2008_main;

typedef struct BowserTossUnk {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ char unk_06[2];
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} BowserTossUnk; // sizeof 0x10
extern BowserTossUnk *D_8010FBA0_bowser_toss;

f32 func_8010D6E0_bowser_toss(f32, f32, f32);

typedef struct BowserTossEntry {
    /* 0x00 */ s16 index;
    /* 0x02 */ char unk02[0xA];
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[0xA];
    /* 0x18 */ s16 player;
    /* 0x1A */ char unk1A[0x42];
} BowserTossEntry;
extern BowserTossEntry *D_8010FB74_bowser_toss;

typedef struct BowserTossThrower {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 lost;
    /* 0x04 */ f32 score;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s16 state;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ char unk12[2];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 player;
    /* 0x1A */ s16 pad;
    /* 0x1C */ s16 chr;
    /* 0x1E */ s16 isCpu;
    /* 0x20 */ s16 level;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ char unk3E[2];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ char unk4E[2];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ f32 power;
    /* 0x58 */ f32 timing;
} BowserTossThrower;

typedef struct BowserTossBuffers {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
} BowserTossBuffers;

typedef struct BowserTossAnimBuf {
    /* 0x00 */ s16 frames;
    /* 0x02 */ s16 step;
    /* 0x04 */ void *keys;
    /* 0x08 */ void *frameData;
} BowserTossAnimBuf;

typedef struct BowserTossPlayer {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 hook;
    /* 0x06 */ s16 rope;
    /* 0x08 */ s16 ball;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ Vec pos;
    /* 0x3C */ Vec rot;
    /* 0x48 */ Vec vel;
    /* 0x54 */ char unk54[8];
    /* 0x5C */ BowserTossAnimBuf *anim;
    /* 0x60 */ f32 (*frames)[16];
} BowserTossPlayer; // sizeof 0x64

typedef union BowserTossColor {
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } c;
    u32 rgba;
} BowserTossColor;

void func_8010A500_bowser_toss(omObjData *);
extern u16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];

void func_80105CEC_bowser_toss(omObjData *);
void func_8010AD98_bowser_toss(void);
void func_8010B41C_bowser_toss(void);
void func_8010A028_bowser_toss(void);
void func_8010A4A8_bowser_toss(void);
void func_801084DC_bowser_toss(void);
void func_80106568_bowser_toss(void);
void func_8010C2DC_bowser_toss(void);
extern s32 D_8010FB54_bowser_toss;

double fmod(double, double);
void func_8008A070_main(Mtx *);
void func_80017D24_main(Mtx *, f32, f32, f32);
void func_80017CD0_main(Mtx *, f32, f32, f32);

extern s16 D_8010FB70_bowser_toss;

typedef struct BowserTossCamKey {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
} BowserTossCamKey; // sizeof 0x24

typedef struct BowserTossCamTrack {
    /* 0x00 */ BowserTossCamKey keys[2];
    /* 0x48 */ s32 time;
    /* 0x4C */ s32 duration;
    /* 0x50 */ s32 unk_50;
} BowserTossCamTrack; // sizeof 0x54
extern BowserTossCamTrack *D_8010FBA4_bowser_toss;

extern u8 D_800D1FF0_main;
extern void *HuMemAllocTag(s32 size, s16 tag);

s32 func_8010ED44_bowser_toss(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);
extern Gfx D_8010F4F0_bowser_toss[];
extern s16 D_800CDD6A_main;
extern HmfModel *HmfModelData;

typedef struct BowserTossInit {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ char pad04[0xC];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char pad26[0x36];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ char pad60[4];
} BowserTossInit;
void func_8010882C_bowser_toss(omObjData *);
extern omObjData *D_8010FB88_bowser_toss;

typedef struct BowserTossSpark {
    /* 0x00 */ u16 active;
    /* 0x02 */ s16 model;
    /* 0x04 */ f32 frame;
    /* 0x08 */ f32 speed;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec scale;
} BowserTossSpark;
typedef struct BowserTossSprRef {
    /* 0x00 */ s16 unk00[1];
    /* 0x02 */ s16 gauge[3];
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 sprite;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
} BowserTossSprRef;
void func_8010EC10_bowser_toss(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3);
extern BowserTossSpark *D_8010FB94_bowser_toss;
extern BowserTossSprRef *D_8010FB98_bowser_toss;
extern omObjData *D_8010FB90_bowser_toss;
extern RGBA D_8010F150_bowser_toss;

s32 func_8010AD54_bowser_toss(s32 arg0);
s32 func_8010DDFC_bowser_toss(HuSprite_Unk84_Struct *arg0, RGBA *arg1, u8 arg2);
void func_8010A17C_bowser_toss(omObjData *);
s32 func_8010EA0C_bowser_toss(HuSprite_Unk84_Struct *, u16, RGBA *);

extern s16 D_800EC1B8_minigame;
extern const s16 D_8010F530_bowser_toss[];
extern const s16 D_8010F53C_bowser_toss[];
extern omObjData *D_8010FB50_bowser_toss;
extern s32 D_8010FB58_bowser_toss;
extern s32 D_8010FB5C_bowser_toss;
extern s32 D_8010FB60_bowser_toss;
extern s32 D_8010FB64_bowser_toss;
extern s32 D_8010FB68_bowser_toss;
extern s32 D_8010FB6C_bowser_toss;
extern s16 D_8010FB72_bowser_toss;
extern s16 D_8010FB78_bowser_toss;
extern s32 D_8010FB7C_bowser_toss;
extern s32 D_8010FB80_bowser_toss;
extern s32 D_8010FB84_bowser_toss;
extern u8 D_8010FBB8_bowser_toss[];
extern u16 D_800EC280_minigame;
void func_800E5EA0_minigame(void *);
u16 GWMgRecordGet(s32);
void func_8000B710_main(s32);
void func_80105C80_bowser_toss(omObjData *obj);

extern Vec D_8010F278_bowser_toss[];
extern RGBA D_8010F320_bowser_toss;
void func_8010A908_bowser_toss(omObjData *);

typedef struct BowserTossSkyTile {
    /* 0x00 */ s16 sprite;
    /* 0x02 */ s16 frame;
} BowserTossSkyTile;
extern BowserTossSkyTile D_8010F350_bowser_toss[8];
extern f32 D_8010F34C_bowser_toss;
extern s16 D_8010FB9C_bowser_toss[2];
double fmod(double, double);

extern omObjData *D_800EC598_minigame[];
void func_800E6F0C_minigame(s32);
s16 func_80109F20_bowser_toss(void);
s16 func_8010840C_bowser_toss(void);
s16 func_80108444_bowser_toss(void);
s16 func_8010C23C_bowser_toss(void);
s16 func_8010C2A4_bowser_toss(void);
void func_8010C274_bowser_toss(void);
void func_8010847C_bowser_toss(omObjData *obj, s16 a, s16 b);
void func_8010C1A0_bowser_toss(s16 id, s32 value);
void func_8010D250_bowser_toss(s32 cam, f32 cx, f32 cy, f32 cz, f32 rx, f32 ry, f32 rz, f32 zoom, s32 duration);
u32 func_8010D98C_bowser_toss(omObjData *obj);
void func_8010649C_bowser_toss(void);
void func_801064C0_bowser_toss(omObjData *);

void func_8010D250_bowser_toss(s32 cam, f32 cx, f32 cy, f32 cz, f32 rx, f32 ry, f32 rz, f32 zoom, s32 duration);
extern s32 D_8010F3EC_bowser_toss;
extern s32 D_8010F3F0_bowser_toss;
extern s32 D_8010F3F4_bowser_toss;
extern s32 D_8010F3F8_bowser_toss;
extern s32 fontcolor;

extern s16 D_8010F324_bowser_toss[][5];
extern RGBA D_8010F338_bowser_toss;
void func_8001C258_main(s16, s32, s32);
void func_8010AF38_bowser_toss(s16, Vec *, Vec *);

void func_801059A0_bowser_toss(void) {
    omObjData *obj;
    s32 i;

    Hu3DAnimInit(50);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800142A0_main(16);
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    omSetStatBit(obj, 0xA0);
    obj->work[0] = 2;
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 120.0f);
    ScissorSet(1, 0.0f, 121.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 240.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 720.0f, 511.0f);
    for (i = 0; i < 2; i++) {
        Hu3DCamSetPerspective(i, 45.0f, 80.0f, 4000.0f);
    }
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    D_800EC1B8_minigame = 0;
    D_8010FB60_bowser_toss = 300;
    D_8010FB5C_bowser_toss = 0;
    D_8010FB58_bowser_toss = 0;
    D_8010FB64_bowser_toss = 0;
    D_8010FB68_bowser_toss = 0;
    D_8010FB6C_bowser_toss = 0;
    D_8010FB78_bowser_toss = -1;
    D_8010FB7C_bowser_toss = 0;
    D_8010FB70_bowser_toss = -1;
    D_8010FB84_bowser_toss = -1;
    D_8010FB80_bowser_toss = GWMgRecordGet(4);
    D_8010FB72_bowser_toss = 0;
    D_8010FB50_bowser_toss = omAddObj(0x40, 0, 0, -1, func_80105C80_bowser_toss);
    memset(D_8010FBB8_bowser_toss, 0, 0x28);
    D_8010FBB8_bowser_toss[1] = 4;
    func_800E5EA0_minigame(D_8010FBB8_bowser_toss);
    D_8010FB98_bowser_toss = HuMemAllocTag(0x20, 0x7918);
    memset(D_8010FB98_bowser_toss, 0, 0x20);
    func_80045010_main(D_8010F530_bowser_toss, 1);
    func_80045010_main(D_8010F53C_bowser_toss, 1);
}

void func_80105C80_bowser_toss(omObjData *obj) {
    obj->func = func_80105CEC_bowser_toss;
    func_8010AD98_bowser_toss();
    func_8010B41C_bowser_toss();
    func_8010A028_bowser_toss();
    func_8010A4A8_bowser_toss();
    func_801084DC_bowser_toss();
    func_80106568_bowser_toss();
    func_8010C2DC_bowser_toss();
    if (_CheckFlag(10)) {
        D_8010FB54_bowser_toss = 1;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_34_bowser_toss/291020", D_8010F530_bowser_toss);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_34_bowser_toss/291020", D_8010F53C_bowser_toss);

void func_80105CEC_bowser_toss(omObjData *obj) {
    switch (D_8010FB64_bowser_toss) {
        case 0:
            if (D_8010FB5C_bowser_toss == 2) {
                WipeCreateIn(0xFF, 16);
            }
            if (D_8010FB68_bowser_toss > 0) {
                D_8010FB68_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 1:
            GMesCreate(6);
            HuAudFXPlay(0xE);
            HuAudSeqPlay(0x30);
            D_8010FB68_bowser_toss = 0;
            D_8010FB64_bowser_toss++;
            break;
        case 2:
            if (GMesStatGet() == 0) {
                GMesCreate(0x1A, (D_8010FB60_bowser_toss + 29) / 30, 156, 32);
                func_800E6F0C_minigame(2);
                D_8010FB64_bowser_toss++;
            }
            break;
        case 3:
            func_8003F578_main((D_8010FB60_bowser_toss-- + 28) / 30);
            if (D_8010FB60_bowser_toss <= 0) {
                BowserTossThrower *first = (BowserTossThrower *)func_8010D98C_bowser_toss(D_800EC598_minigame[0]);
                BowserTossThrower *second = (BowserTossThrower *)func_8010D98C_bowser_toss(D_800EC598_minigame[1]);

                first->state = 3;
                second->state = 3;
                func_8003F5C0_main();
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 4:
            if (func_80109F20_bowser_toss() && func_8010840C_bowser_toss()) {
                GMesCreate(0x11);
                func_800E6F0C_minigame(3);
                HuAudSeqFadeOut(120);
                func_8010847C_bowser_toss(D_800EC598_minigame[0], 0, 10);
                func_8010847C_bowser_toss(D_800EC598_minigame[1], 0, 10);
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 6:
            if (D_8010FB5C_bowser_toss >= 15) {
                BowserTossThrower *first = (BowserTossThrower *)func_8010D98C_bowser_toss(D_800EC598_minigame[0]);
                BowserTossThrower *second = (BowserTossThrower *)func_8010D98C_bowser_toss(D_800EC598_minigame[1]);
                s32 score1 = first->score;
                s32 score2 = second->score;

                if (first->score == 0.0f && second->score == 0.0f) {
                    D_8010FB78_bowser_toss = -1;
                    D_8010FB7C_bowser_toss = -1;
                    first->lost = second->lost = 1;
                } else if (score1 == score2) {
                    if (rand8() & 1) {
                        score1 = score2 + 1;
                        first->score += 1.0f;
                    } else {
                        score2++;
                        second->score += 1.0f;
                    }
                }
                if (score1 > score2) {
                    D_8010FB78_bowser_toss = first->id;
                    GwPlayer[first->player].bonusCoin += 10;
                    first->lost = 0;
                    second->lost = 1;
                    D_8010FB7C_bowser_toss = score1;
                } else if (score1 < score2) {
                    D_8010FB78_bowser_toss = second->id;
                    GwPlayer[second->player].bonusCoin += 10;
                    first->lost = 1;
                    second->lost = 0;
                    D_8010FB7C_bowser_toss = score2;
                }
                func_8010C1A0_bowser_toss(first->id, score1);
                func_8010C1A0_bowser_toss(second->id, score2);
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 7:
            if (func_8010C23C_bowser_toss()) {
                if (D_8010FB70_bowser_toss != -1) {
                    HuAudFXPlay(0x4AC);
                    D_8010FB70_bowser_toss = -1;
                }
                func_8010C274_bowser_toss();
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 8:
            if (func_80108444_bowser_toss() && func_8010C2A4_bowser_toss()) {
                if (D_8010FB78_bowser_toss == -1) {
                    GMesCreate(0x20);
                    HuAudSeqPlay(0x6C);
                    D_8010FB68_bowser_toss = 144;
                    func_800E6F0C_minigame(4);
                    D_8010FB64_bowser_toss = 11;
                } else {
                    omObjData *winner;
                    BowserTossPlayer *player;
                    f32 x;
                    f32 y;
                    f32 zoom;

                    if (D_8010FB78_bowser_toss != 0) {
                        D_8010FB78_bowser_toss = 1;
                    }
                    if (D_8010FB80_bowser_toss < D_8010FB7C_bowser_toss) {
                        D_8010FB80_bowser_toss = D_8010FB7C_bowser_toss;
                        func_8010C1A0_bowser_toss(2, D_8010FB7C_bowser_toss);
                        GWMgRecordSet(4, D_8010FB80_bowser_toss);
                        GMesCreate(0x1B);
                        D_8010FB72_bowser_toss = 1;
                        D_8010FB68_bowser_toss = 99;
                        D_8010FB64_bowser_toss = 9;
                    } else {
                        HuAudSeqPlay(0x67);
                        D_8010FB68_bowser_toss = 140;
                        D_8010FB64_bowser_toss = 10;
                    }
                    winner = D_800EC598_minigame[D_8010FB78_bowser_toss];
                    player = (BowserTossPlayer *)D_8010FB8C_bowser_toss + D_8010FB78_bowser_toss;
                    func_8010D98C_bowser_toss(winner);
                    x = winner->trans.x * 0.5f + player->pos.x * 0.5f;
                    if (winner->trans.x != 0.0f) {
                        y = winner->trans.y * 0.5f + 100.0;
                    } else {
                        y = winner->trans.y * 0.5f + 150.0;
                    }
                    zoom = CZoom * 0.5f;
                    if (D_8010FB78_bowser_toss == 1) {
                        y -= 50.0 * 0.3f;
                    }
                    func_8010D250_bowser_toss(D_8010FB78_bowser_toss, x, y, 65535.0f, 65535.0f, 65535.0f, 65535.0f, zoom, 30);
                    func_800E6F0C_minigame(4);
                }
                D_8010FB5C_bowser_toss = 0;
            }
            break;
        case 9:
            if (D_8010FB5C_bowser_toss >= 75.0f) {
                D_8010FB64_bowser_toss = 10;
                D_8010FB5C_bowser_toss = 0;
            }
            break;
        case 10:
            GMesCreate(0x16, ((BowserTossThrower *)func_8010D98C_bowser_toss(D_800EC598_minigame[D_8010FB78_bowser_toss]))->chr);
            if (D_8010FB72_bowser_toss != 0) {
                HuAudSeqPlay(0x6A);
            }
            D_8010FB5C_bowser_toss = 0;
            D_8010FB64_bowser_toss++;
            break;
        case 11:
            if (GMesStatGet() == 0) {
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        case 12:
            if (D_8010FB5C_bowser_toss >= 15) {
                WipeCreateOut(0, 16);
                HuAudSeqFadeOut(16);
                func_8004AB0C_main(16);
                D_8010FB5C_bowser_toss = 0;
                D_8010FB64_bowser_toss++;
            }
            break;
        default:
            if (WipeStatGet() == 0) {
                obj->func = func_8010649C_bowser_toss;
            }
            break;
    }
    func_801064C0_bowser_toss(obj);
    D_8010FB58_bowser_toss++;
    D_8010FB5C_bowser_toss++;
}

void func_8010649C_bowser_toss(void) {
    func_8004A950_main();
    omOvlReturnEx(1);
}

extern s32 D_8010F194_bowser_toss;
extern s16 D_8010F196_bowser_toss[];

void func_801064C0_bowser_toss(omObjData *obj) {
    if (D_8010F194_bowser_toss != 0) {
        if (D_8010F194_bowser_toss == 1) {
            obj->func = (void (*)(omObjData *))func_8010649C_bowser_toss;
        }
        D_8010F194_bowser_toss--;
        return;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010F194_bowser_toss = 16;
        WipeCreateOut(0, D_8010F196_bowser_toss[0]);
        HuAudSeqFadeOut(D_8010F196_bowser_toss[0]);
        func_8004AB0C_main(D_8010F196_bowser_toss[0]);
    }
}

extern s32 D_8010F1B0_bowser_toss[4];
extern Vec D_8010F198_bowser_toss[];
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s8);
void func_801067B0_bowser_toss(omObjData *);
void func_8010D960_bowser_toss(omObjData *arg0, u32 color);

void func_80106568_bowser_toss(void) {
    s32 chosen[2];
    BowserTossEntry *entry;
    s32 i;
    s32 j;
    s32 k;
    s32 used;
    s32 min;

    chosen[0] = -1;
    chosen[1] = -1;
    entry = D_8010FB74_bowser_toss = HuMemAllocTag(0xB8, 0x7918);
    memset(entry, 0, 0xB8);
    for (i = 0; i < 2; i++) {
        for (j = 0, min = 99; j < 4; j++) {
            used = 0;
            for (k = 0; k < i; k++) {
                if (chosen[k] == D_8010F1B0_bowser_toss[j]) {
                    used = 1;
                }
            }
            if (used == 0 && GwPlayer[D_8010F1B0_bowser_toss[j]].group < min) {
                min = GwPlayer[D_8010F1B0_bowser_toss[j]].group;
                D_8010FB74_bowser_toss[i].player = D_8010F1B0_bowser_toss[j];
            }
        }
        chosen[i] = D_8010FB74_bowser_toss[i].player;
    }
    func_800E19F0_minigame(1);
    func_800E18D8_minigame();
    for (i = 0; i < 2; i++, entry++) {
        entry->index = i;
        D_800EC598_minigame[D_800EC280_minigame] = omAddObj(i + 16, 11, 60, -1, func_801067B0_bowser_toss);
        D_800EC598_minigame[D_800EC280_minigame]->trans.x = D_8010F198_bowser_toss[i].x;
        D_800EC598_minigame[D_800EC280_minigame]->trans.y = D_8010F198_bowser_toss[i].y;
        D_800EC598_minigame[D_800EC280_minigame]->trans.z = D_8010F198_bowser_toss[i].z;
        D_800EC598_minigame[D_800EC280_minigame]->rot.y = 90.0f;
        func_8010D960_bowser_toss(D_800EC598_minigame[D_800EC280_minigame], (u32)entry);
        D_800EC280_minigame++;
    }
}

typedef struct BowserTossPlayerData {
    /* 0x00 */ char unk00[0x50];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[0x84];
    /* 0xD6 */ u16 unkD6;
    /* 0xD8 */ char unkD8[0x14];
    /* 0xEC */ s32 unkEC;
} BowserTossPlayerData;
extern s32 D_800A178C_main[][6];
extern s32 D_8010F1C0_bowser_toss[];
extern f32 D_8010F1E0_bowser_toss[];
extern f32 D_8010F200_bowser_toss[];
extern s32 D_8010F220_bowser_toss[];
extern s32 D_8010F228_bowser_toss[];
void func_800E1BA8_minigame(omObjData *, s32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, s32, s32, s32, s32);
s32 func_800E5690_minigame(omObjData *, s32);
void func_8001EED8_main(s16, s16, s32);
void func_8010858C_bowser_toss(s16 index);
s32 func_80108800_bowser_toss(s16 arg0);
u32 func_8010D98C_bowser_toss(omObjData *obj);
void func_80106BC4_bowser_toss(omObjData *obj);

void func_801067B0_bowser_toss(omObjData *obj) {
    BowserTossThrower *thrower = (BowserTossThrower *)func_8010D98C_bowser_toss(obj);
    BowserTossPlayerData *data;
    s32 voice;
    s16 chr;
    s32 model;
    s32 kind;
    s32 motion;
    f32 f;
    s16 player = thrower->player;

    thrower->chr = (chr = GwPlayer[player].chr);
    thrower->pad = GwPlayer[player].pad;
    thrower->isCpu = GwPlayer[player].stat & 1;
    thrower->level = GwPlayer[player].cpu_difficulty;
    model = D_800A178C_main[chr][0];
    motion = D_800A178C_main[chr][1];
    kind = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, model, motion, player, 0x289, 0x299);
    data = obj->data;
    data->unk50 &= ~1;
    data->unkEC = 0;
    obj->model[3] = func_8000B108_main(3, 0x68D);
    obj->model[4] = func_8000B108_main(4, 0x68D);
    obj->model[10] = func_8000B108_main(model | kind, 0x2AD);
    func_8001C8A8_main(obj->model[0], 1 << thrower->id);
    func_8001C8A8_main(obj->model[1], 1 << thrower->id);
    func_8001C8A8_main(obj->model[10], 1 << thrower->id);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 4), 1, 19);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x6D), 1, 0);
    func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 0x64), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 0x65), 1, 30);
    voice = rand8() & 1;
    func_800E5A00_minigame(obj, 7, func_80017BB8_main(chr, D_8010F220_bowser_toss[voice]), 1, 120);
    thrower->unk14 = D_8010F1C0_bowser_toss[chr] | D_8010F220_bowser_toss[voice];
    func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, D_8010F228_bowser_toss[rand8() & 1]), 1, 120);
    func_800E5690_minigame(obj, 5);
    HmfModelData[obj->model[0]].unk02 = obj->motion[5];
    func_8001EED8_main(obj->model[0], obj->motion[6], 1);
    HmfModelData[obj->model[0]].unk5C = 0.0f;
    HmfModelData[obj->model[0]].unk58 = 0.0f;
    thrower->unk24 = D_8010F1E0_bowser_toss[chr];
    thrower->unk28 = D_8010F200_bowser_toss[chr];
    thrower->unk2C = thrower->unk28 - thrower->unk24;
    thrower->unk32 = 0;
    thrower->unk30 = 0;
    thrower->unk3C = 1;
    thrower->unk40 = 0;
    thrower->unk44 = 0.0f;
    thrower->score = 0.0f;
    f = thrower->unk34 = thrower->unk38 = thrower->score;
    thrower->unk0E = 0;
    thrower->lost = -1;
    thrower->flags = 0;
    thrower->unk50 = 0;
    thrower->unk48 = f;
    thrower->state = 0;
    thrower->unk10 = -1;
    thrower->unk4C = 0;
    func_8010858C_bowser_toss(thrower->id);
    func_80108800_bowser_toss(thrower->id);
    obj->func = func_80106BC4_bowser_toss;
}

extern s32 D_8010F154_bowser_toss[];
extern s32 D_8010F174_bowser_toss[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
s32 func_800E2250_minigame(omObjData *, s16, s16);
u8 func_800E6E8C_minigame(void);
void func_800E4E30_minigame(omObjData *);
void func_80107E84_bowser_toss(omObjData *obj);
s32 func_8010A2D4_bowser_toss(Vec *pos, Vec *vel, Vec *scale, f32 speed, s16 layer);

void func_80106BC4_bowser_toss(omObjData *obj) {
    Vec pos = { 0.0f, 0.0f, 0.0f };
    Vec vel = { 0.0f, 0.0f, 0.0f };
    Vec scale = { 0.0f, 0.0f, 0.0f };
    BowserTossThrower *thrower = (BowserTossThrower *)func_8010D98C_bowser_toss(obj);
    BowserTossPlayer *player = (BowserTossPlayer *)func_80108800_bowser_toss(thrower->id);
    BowserTossPlayerData *data = obj->data;
    HmfModel *model = &HmfModelData[obj->model[0]];
    f32 x;
    f32 y;
    f32 r;
    f32 d;
    f32 pitch;
    s32 stick;

    switch (func_800E6E8C_minigame()) {
        case 0:
            if (thrower->state == 0) {
                if ((f32)thrower->flags >= 30.0f) {
                    thrower->flags = 0;
                    thrower->state = 1;
                }
            } else if (D_8010FB74_bowser_toss[0].unk0C > 0 && D_8010FB74_bowser_toss[1].unk0C > 0 && D_8010FB68_bowser_toss <= 0) {
                D_8010FB68_bowser_toss++;
            }
            break;
        case 2:
            if (thrower->isCpu != 0) {
                func_80107E84_bowser_toss(obj);
            }
            switch (thrower->state) {
                case 1:
                    if (D_800D5558_main[thrower->pad] & 0x8000) {
                        if (func_800E5690_minigame(obj, 4)) {
                            thrower->unk30 = 10;
                            thrower->unk32 = 1;
                            thrower->unk44 += 0.5f;
                            if (thrower->unk44 >= 45.0f) {
                                thrower->unk44 = 45.0f;
                            } else if (thrower->unk44 < 3.0f) {
                                thrower->unk44 = 3.0f;
                            }
                            thrower->unk4C = 1;
                            model->unk5C = 0.0f;
                            thrower->state = 2;
                            thrower->unk10 = func_8004AC5C_main(0x4A6, thrower->id);
                        } else {
                            thrower->unk44 = 0.0f;
                        }
                    }
                    break;
                case 2:
                    x = fabs(D_800CBB6E_main[thrower->pad]);
                    if (fabs(x) < 8.0) {
                        x = 0.0f;
                    } else if (x > 60.0f) {
                        x = 60.0f;
                    } else if (x < -60.0f) {
                        x = -60.0f;
                    }
                    if (x >= 8.0f) {
                        x -= 8.0f;
                    }
                    y = fabs(D_800D20A1_main[thrower->pad]);
                    if (fabs(y) < 8.0) {
                        y = 0.0f;
                    } else if (y > 60.0f) {
                        y = 60.0f;
                    } else if (y < -60.0f) {
                        y = -60.0f;
                    }
                    if (y >= 8.0f) {
                        y -= 8.0f;
                    }
                    stick = func_800E2250_minigame(obj, x, y);
                    x = stick >> 16;
                    y = stick & 0xFFFF;
                    r = sqrtf(x * x + y * y) / 52.0f;
                    if (r < 0.0f) {
                        r = 0.0f;
                    } else if (r > 1.0f) {
                        r = 1.0f;
                    }
                    thrower->unk48 = r * thrower->unk2C + thrower->unk24;
                    if (model->unk04 == 0xFF) {
                        d = model->unk58 - thrower->unk48;
                        if (fabs(d) < 1.75) {
                            model->unk58 = thrower->unk48;
                        } else if (d < 0.0f) {
                            model->unk58 += 1.75f;
                        } else {
                            model->unk58 -= 1.75f;
                        }
                    } else {
                        model->unk58 = 0.0f;
                    }
                    thrower->unk44 -= 0.075f;
                    r = (1.0 - player->unk28) * 2.0;
                    if (r < 1.0f) {
                        r = 1.0f;
                    } else if (r > 2.0f) {
                        r = 2.0f;
                    }
                    r *= 0.5f;
                    if (D_800D5558_main[thrower->pad] & 0x8000) {
                        thrower->unk44 = r + thrower->unk44;
                        thrower->unk0E++;
                        if (!(thrower->unk0E & 1)) {
                            pos.x = obj->trans.x;
                            pos.y = obj->trans.y + 20.0;
                            pos.z = obj->trans.z;
                            vel.x = sindf(obj->rot.y) * 20.0 * 0.2f;
                            vel.z = cosdf(obj->rot.y) * 20.0 * 0.2f;
                            vel.y = 0.0f;
                            scale.x = scale.y = scale.z = 0.5f;
                            func_8010A2D4_bowser_toss(&pos, &vel, &scale, 1.0f, thrower->id);
                        }
                    }
                    if (thrower->unk44 >= 45.0f) {
                        thrower->unk44 = 45.0f;
                    } else if (thrower->unk44 < 3.0f) {
                        thrower->unk44 = 3.0f;
                    }
                    model->unk44 = thrower->unk44 * 10.0f / 45.0f;
                    if (thrower->unk44 >= 0.5f && model->unk44 < 0.3f) {
                        model->unk44 = 0.3f;
                    }
                    if (model->unk44 >= 1.0f) {
                        model->unk44 = 1.0f;
                    }
                    obj->rot.y += thrower->unk44;
                    if (obj->rot.y >= 360.0f) {
                        obj->rot.y -= 360.0f;
                    }
                    player->unk28 = thrower->unk44 / 45.0f;
                    if (player->unk28 >= 1.0f) {
                        player->unk28 = 1.0f;
                    } else if (player->unk28 < 0.0f) {
                        player->unk28 = 0.0f;
                    }
                    if (thrower->unk10 != -1) {
                        pitch = (1.0 - player->unk28) * -3600.0;
                        if (obj->rot.y <= 180.0f) {
                            r = obj->rot.y - 90.0f;
                        } else {
                            r = -(obj->rot.y - 270.0f);
                        }
                        pitch += r * (1.0f / 90.0f) * 400.0f;
                        HuAudFXPitchSet(thrower->unk10, (s16)pitch);
                    }
                    player->unk2C = (model->unk58 - thrower->unk24) / thrower->unk2C;
                    if (player->unk2C >= 1.0f) {
                        player->unk2C = 1.0f;
                    } else if (player->unk2C < 0.0f) {
                        player->unk2C = 0.0f;
                    }
                    break;
                case 3:
                    if (thrower->unk4C != 0) {
                        if (thrower->unk48 < thrower->unk24) {
                            thrower->unk48 = thrower->unk24;
                        }
                        if (model->unk04 == 0xFF) {
                            d = model->unk58 - thrower->unk48;
                            if (fabs(d) < 1.75) {
                                model->unk58 = thrower->unk48;
                            } else if (d < 0.0f) {
                                model->unk58 += 1.75f;
                            } else {
                                model->unk58 -= 1.75f;
                            }
                        } else {
                            model->unk58 = 0.0f;
                        }
                        model->unk44 = thrower->unk44 * 10.0f / 45.0f;
                        if (thrower->unk44 >= 0.5f && model->unk44 < 0.3f) {
                            model->unk44 = 0.3f;
                        }
                        if (model->unk44 >= 1.0f) {
                            model->unk44 = 1.0f;
                        }
                        player->unk28 = thrower->unk44 / 45.0f;
                        if (player->unk28 >= 1.0f) {
                            player->unk28 = 1.0f;
                        } else if (player->unk28 < 0.0f) {
                            player->unk28 = 0.0f;
                        }
                        player->unk2C = (model->unk58 - thrower->unk24) / thrower->unk2C;
                        if (player->unk2C >= 1.0f) {
                            player->unk2C = 1.0f;
                        } else if (player->unk2C < 0.0f) {
                            player->unk2C = 0.0f;
                        }
                        if (thrower->unk44 >= 45.0f) {
                            thrower->unk44 = 45.0f;
                        } else if (thrower->unk44 < 3.0f) {
                            thrower->unk44 = 3.0f;
                        }
                        if (thrower->unk10 != -1) {
                            pitch = (1.0 - player->unk28) * -3600.0;
                            if (obj->rot.y <= 180.0f) {
                                r = obj->rot.y - 90.0f;
                            } else {
                                r = -(obj->rot.y - 270.0f);
                            }
                            pitch += r * (1.0f / 90.0f) * 400.0f;
                            HuAudFXPitchSet(thrower->unk10, (s16)pitch);
                        }
                        obj->rot.y += thrower->unk44;
                        if (obj->rot.y >= 720.0f) {
                            obj->rot.y -= 720.0f;
                        }
                        if (obj->rot.y >= 450.0f) {
                            player->unk0A = 1;
                            player->unk0C = model->unk58;
                            if (thrower->unk10 != -1) {
                                HuAudFXStop(thrower->unk10);
                            }
                            thrower->unk10 = -1;
                            func_8004AC98_main(thrower->chr + 0xB0, thrower->id);
                            func_800E5690_minigame(obj, 0);
                            HmfModelData[obj->model[0]].unk06 = 0xFF;
                            thrower->unk3C = 0;
                            thrower->state = 4;
                        }
                    } else {
                        thrower->state = 4;
                    }
                    break;
                case 4:
                    if (thrower->unk3C == 0) {
                        obj->rot.y += thrower->unk44;
                        if (obj->rot.y >= 360.0f) {
                            obj->rot.y -= 360.0f;
                        }
                        if (thrower->unk44 != 0.0f) {
                            thrower->unk44 *= 0.9f;
                        }
                        if (thrower->unk44 <= 0.1f) {
                            thrower->unk44 = 0.0f;
                            thrower->state = 5;
                            thrower->flags = 0;
                        }
                    } else {
                        thrower->state = 5;
                        thrower->flags = 0;
                    }
                    break;
                case 5:
                    break;
            }
            break;
        case 3:
            switch (thrower->state) {
                case 5:
                    if (D_8010FB78_bowser_toss == thrower->id) {
                        thrower->state = 6;
                    } else {
                        thrower->state = 9;
                    }
                case 6:
                    if (thrower->score < 400.0) {
                        thrower->state = 9;
                    } else if (thrower->score < 800.0) {
                        func_800E5690_minigame(obj, 3);
                        thrower->unk34 = 19.0f;
                        thrower->state = 7;
                        func_8004AC98_main(thrower->chr + 0x3B, thrower->id);
                        d = (thrower->score - 400.0) / 400.0;
                        thrower->unk38 = (d + 1.0) * (0.3f * 30.0);
                    } else {
                        obj->trans.x = player->pos.x - 500.0;
                        obj->trans.y = 700.0f;
                        func_800E5690_minigame(obj, 3);
                        thrower->unk34 = 0.0f;
                        thrower->state = 8;
                        func_8004AC98_main(thrower->chr + 0xB9, thrower->id);
                    }
                    break;
                case 7:
                    obj->trans.x += thrower->unk38;
                    obj->trans.y += thrower->unk34;
                    thrower->unk34 -= 1.79663f;
                    obj->rot.y = func_8010D6E0_bowser_toss(90.0f, obj->rot.y, 10.0f);
                    if (obj->trans.y <= 0.0f) {
                        func_800E5690_minigame(obj, 0);
                        func_8004AC98_main(thrower->chr + 0x32, thrower->id);
                        obj->trans.y = 0.0f;
                        thrower->state = 9;
                    }
                    break;
                case 8:
                    obj->trans.x += 0.3f * 30.0;
                    obj->trans.y += thrower->unk34;
                    thrower->unk34 -= 1.79663f;
                    obj->rot.y = func_8010D6E0_bowser_toss(90.0f, obj->rot.y, 10.0f);
                    if (obj->trans.y <= 0.0f) {
                        func_800E5690_minigame(obj, 0);
                        func_8004AC98_main(thrower->chr + 0x32, thrower->id);
                        if (D_8010FB84_bowser_toss == -1) {
                            D_8010FB84_bowser_toss = HuAudFXPlay(0x4AA);
                        }
                        obj->trans.y = 0.0f;
                        thrower->state = 9;
                    }
                    break;
                case 9:
                    if (thrower->unk3C != 0) {
                        func_800E5690_minigame(obj, 0);
                        HmfModelData[obj->model[0]].unk06 = 0xFF;
                        player->unk0A = 3;
                        thrower->unk3C = 0;
                    }
                    obj->rot.y = func_8010D6E0_bowser_toss(0.0f, obj->rot.y, 10.0f);
                    if (obj->rot.y < 1.0f || obj->rot.y >= 359.0f) {
                        thrower->state = 10;
                    }
                    break;
                case 10:
                    break;
            }
            break;
        case 4:
            switch (thrower->lost) {
                case 0:
                    if (func_800E5690_minigame(obj, 7)) {
                        func_80017790_main(obj->model[0], 2, thrower->chr, D_8010F154_bowser_toss[thrower->chr]);
                        func_80045F1C_main(thrower->unk14, -1, thrower->id);
                        thrower->lost = -1;
                    }
                    break;
                case 1:
                    if (func_800E5690_minigame(obj, 8)) {
                        func_80017790_main(obj->model[0], 2, thrower->chr, D_8010F174_bowser_toss[thrower->chr]);
                        thrower->lost = -1;
                    }
                    break;
            }
            break;
    }
    func_800E4E30_minigame(obj);
    if ((thrower->unk30 != 0 || thrower->unk32 != 0) && data->unkD6 == 0) {
        model = &HmfModelData[obj->model[0]];
        if (thrower->unk30 != 0) {
            model->unk0C = thrower->unk30;
        }
        if (thrower->unk30 == 1) {
            model->unk0E = thrower->unk30;
        }
        if (thrower->unk32 != 0) {
            model->unk44 = 0.0f;
            model->unk50 = 0.0f;
        }
        thrower->unk32 = 0;
        thrower->unk30 = 0;
    }
    thrower->flags++;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
}

extern f32 D_8010F230_bowser_toss[];
extern f32 D_8010F240_bowser_toss[];
extern f32 D_8010F250_bowser_toss[];
extern f32 D_8010F260_bowser_toss[];
extern s8 D_800D20A1_main[];
extern u16 D_800D5558_main[4];
extern s16 D_800CDA7C_main[];
f32 func_801080D0_bowser_toss(f32, f32, f32);
s32 func_80108800_bowser_toss(s16 arg0);
u32 func_8010D98C_bowser_toss(omObjData *obj);

void func_80107E84_bowser_toss(omObjData *obj) {
    BowserTossThrower *thrower = (BowserTossThrower *)func_8010D98C_bowser_toss(obj);
    s16 pad;
    f32 ratio;

    func_80108800_bowser_toss(thrower->id);
    pad = thrower->pad;
    D_800CDA7C_main[pad] = D_800D5558_main[pad] = D_800D20A1_main[pad] = 0;
    switch (thrower->state) {
        case 1:
            thrower->power = D_8010F230_bowser_toss[thrower->level] + D_8010F240_bowser_toss[thrower->level] * (2.0 * (0.5 - (f32)(u8)(rand8() % 100) * 0.01));
            thrower->timing = func_801080D0_bowser_toss(thrower->power, D_8010F260_bowser_toss[thrower->level] + (f32)(u8)(rand8() % 100) * 0.01 * 1500.0, D_8010F250_bowser_toss[thrower->level]);
            D_800D5558_main[thrower->pad] |= 0x8000;
            break;
        case 2:
            D_800D20A1_main[thrower->pad] = thrower->power * 60.0f;
            ratio = thrower->unk44 / 45.0f;
            if ((thrower->flags & 1) && ratio < thrower->timing) {
                D_800D5558_main[thrower->pad] |= 0x8000;
            }
            break;
    }
}

extern f32 D_8010F270_bowser_toss[];

f32 func_801080D0_bowser_toss(f32 power, f32 target, f32 fallback) {
    f32 pos[2];
    f32 vel[2];
    f32 angle;
    f32 speed;

    angle = 360.0f - power * 85.0f;
    for (speed = 0.5f; speed < 1.0f; speed += 0.01f) {
        pos[0] = D_8010F270_bowser_toss[0];
        pos[1] = D_8010F270_bowser_toss[1];
        vel[0] = fabs(cosdf(angle)) * speed * (0.95f * 80.0);
        vel[1] = fabs(sindf(angle)) * speed * (0.95f * 80.0);
        while (pos[1] > 0.0f) {
            pos[0] += vel[0];
            pos[1] += vel[1];
            vel[1] -= 0.65332f;
            if (vel[1] < -250.0) {
                vel[1] = -250.0f;
            }
        }
        if (target <= pos[0]) {
            return speed;
        }
    }
    for (speed = 0.5f; speed > 0.1f; speed -= 0.01f) {
        pos[0] = D_8010F270_bowser_toss[0];
        pos[1] = D_8010F270_bowser_toss[1];
        vel[0] = fabs(cosdf(angle)) * speed * (0.95f * 80.0);
        vel[1] = fabs(sindf(angle)) * speed * (0.95f * 80.0);
        while (pos[1] > 0.0f) {
            pos[0] += vel[0];
            pos[1] += vel[1];
            vel[1] -= 0.65332f;
            if (vel[1] < -250.0) {
                vel[1] = -250.0f;
            }
        }
        if (target <= pos[0]) {
            return speed;
        }
    }
    return fallback;
}

s16 func_8010840C_bowser_toss(void) {
    s32 i;
    BowserTossEntry *entry;

    for (i = 0, entry = D_8010FB74_bowser_toss; i < 2; i++, entry++) {
        if (entry->unk0C != 5) {
            return 0;
        }
    }
    return 1;
}

s16 func_80108444_bowser_toss(void) {
    s32 i;
    BowserTossEntry *entry;

    for (i = 0, entry = D_8010FB74_bowser_toss; i < 2; i++, entry++) {
        if (entry->unk0C != 10) {
            return 0;
        }
    }
    return 1;
}

void func_8010847C_bowser_toss(omObjData *obj, s16 a, s16 b) {
    HmfModel *first = &HmfModelData[obj->model[a]];
    HmfModel *second = &HmfModelData[obj->model[b]];
    HmfData *hmf = first->hmf;

    first->hmf = second->hmf;
    second->hmf = hmf;
}

void func_801084DC_bowser_toss(void) {
    BowserTossInit *p;
    s32 i;

    p = (BowserTossInit *)(D_8010FB8C_bowser_toss = (s32)HuMemAllocTag(0xC8, 0x7918));
    memset(p, 0, 0xC8);
    for (i = 0; i < 2; i++, p++) {
        p->unk00 = 0;
        p->unk5C = 0;
        p->unk10 = 0;
        p->unk14 = 120.0f;
        p->unk18 = 0;
        p->unk1C = 0;
        p->unk20 = -1;
        p->unk22 = 0;
        p->unk24 = 0;
    }
    D_8010FB88_bowser_toss = omAddObj(0x14, 0, 0, -1, func_8010882C_bowser_toss);
}

BowserTossAnimBuf *func_8010D9E0_bowser_toss(s16 model, s16 step, void *motion, s16 alt, s16 arg4);
void func_8010DDC4_bowser_toss(BowserTossBuffers *buffers);
void func_8001EF6C_main(s16, s16, char *);

void func_8010858C_bowser_toss(s16 index) {
    BowserTossPlayer *player = ((BowserTossPlayer *)D_8010FB8C_bowser_toss) + index;
    HmfModel *model;
    u8 saved02;
    u8 saved06;
    s32 size;
    D_800CCF58_main_Struct *motion;
    s16 bit;

    player->obj = D_800EC598_minigame[index];
    player->unk0A = 0;
    func_8010D98C_bowser_toss(player->obj);
    model = &HmfModelData[player->obj->model[0]];
    saved02 = model->unk02;
    saved06 = model->unk06;
    model->unk02 = player->obj->motion[4];
    model->unk06 = player->obj->motion[6];
    player->anim = func_8010D9E0_bowser_toss(player->obj->model[0], 1, "item_hook", 1, 0);
    model->unk02 = saved02;
    model->unk06 = saved06;
    motion = &D_800CCF58_main[player->obj->motion[6]];
    size = ((s16)(1 + motion->unk02)) * 64;
    player->frames = HuMemAllocTag(size, 0x7918);
    memset(player->frames, 0, size);
    memcpy(player->frames, player->anim->frameData, size);
    func_8010DDC4_bowser_toss((BowserTossBuffers *)player->anim);
    player->anim = 0;
    if (index == 0) {
        player->hook = func_8000B108_main(0x550000, 0x299);
        player->rope = func_8000B108_main(0x550005, 0x29D);
        player->ball = func_8000B108_main(0, 0x299);
        Hu3DModelScaleSet(player->ball, 1.3f, 1.3f, 1.3f);
    } else {
        player->hook = Hu3DModelLink(((BowserTossPlayer *)D_8010FB8C_bowser_toss)->hook);
        player->rope = Hu3DModelLink(((BowserTossPlayer *)D_8010FB8C_bowser_toss)->rope);
        player->ball = Hu3DModelLink(((BowserTossPlayer *)D_8010FB8C_bowser_toss)->ball);
        Hu3DModelScaleSet(player->ball, 1.3f, 1.3f, 1.3f);
    }
    func_8001C258_main(player->hook, 0x4000, 0x4000);
    func_8001EF6C_main(player->hook, player->obj->model[0], "item_hook");
    bit = 1 << index;
    func_8001C8A8_main(player->hook, bit);
    func_8001C8A8_main(player->rope, bit);
    func_8001C8A8_main(player->ball, bit);
}

s32 func_80108800_bowser_toss(s16 arg0) {
    return (arg0 * 0x64) + D_8010FB8C_bowser_toss;
}

void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_8002367C_main(f32 (*)[4], f32 (*)[4]);
void func_80109DB8_bowser_toss(omObjData *obj, f32 rotY, Mtx *mtx);
void func_80109E4C_bowser_toss(BowserTossPlayer *anim, f32 *out, f32 time);
s16 func_80109F68_bowser_toss(f32 x, f32 y, f32 z, f32 vy);
f32 func_8010D8A0_bowser_toss(f32, f32, f32);
extern Vec D_8010FBA8_bowser_toss;

#define SPLASH_RAND() ((f32)(u8)(rand8() % 100) * 0.01)

#define SPLASH_POS()                                            \
    do {                                                        \
        pos.x = player->pos.x + 100.0f - SPLASH_RAND() * 200.0; \
        pos.z = player->pos.z + SPLASH_RAND() * 200.0 * 0.5;    \
        pos.y = 0.0f;                                           \
    } while (0)

#define SPLASH_VEL(pitch, power)                   \
    {                                              \
        rotX = pitch;                              \
        rotY = SPLASH_RAND() * 360.0;              \
        speed = SPLASH_RAND() * (power) + (power); \
        vel.x = sindf(rotY) * cosdf(rotX) * speed; \
        vel.y = -sindf(rotX) * speed;              \
        vel.z = cosdf(rotY) * cosdf(rotX) * speed; \
    }

void func_8010882C_bowser_toss(omObjData *obj) {
    f32 world[4][4];
    f32 mtx[4][4];
    f32 hook[4][4];
    Vec pos;
    Vec vel;
    Vec scale;
    BowserTossPlayer *player;
    BowserTossThrower *thrower;
    HmfModel *model;
    s32 i;
    s32 j;
    s32 n;
    f32 t;
    f32 rotX;
    f32 rotY;
    f32 speed;
    f32 limit;

    for (i = 0, player = (BowserTossPlayer *)D_8010FB8C_bowser_toss; i < 2; i++, player++) {
        thrower = (BowserTossThrower *)func_8010D98C_bowser_toss(player->obj);
        model = &HmfModelData[player->obj->model[0]];
        obj->trans.x = player->obj->trans.x;
        obj->trans.y = player->obj->trans.y;
        obj->trans.z = player->obj->trans.z;
        obj->rot.x = player->obj->rot.x;
        obj->rot.y = player->obj->rot.y;
        obj->rot.z = player->obj->rot.z;
        obj->scale.x = player->obj->scale.x;
        obj->scale.y = player->obj->scale.y;
        obj->scale.z = player->obj->scale.z;
        switch (player->unk0A) {
            case 0:
                if (player->frames != NULL) {
                    func_80109DB8_bowser_toss(obj, obj->rot.y, (Mtx *)world);
                    func_80109E4C_bowser_toss(player, hook[0], model->unk58);
                    if (model->unk06 != 0xFF) {
                        func_80018044_main(hook, world, mtx);
                    } else {
                        func_8002367C_main(mtx, world);
                    }
                    func_80017C10_main((Mtx *)mtx, 0.0f, 0.0f, 150.0f);
                    player->pos.x = mtx[3][0];
                    player->pos.z = mtx[3][2];
                }
                break;
            case 1:
                func_8001C258_main(player->hook, 0x4000, 0);
                func_80109DB8_bowser_toss(obj, 90.0f, (Mtx *)world);
                func_80109E4C_bowser_toss(player, hook[0], model->unk58);
                func_80018044_main(hook, world, mtx);
                func_80017C10_main((Mtx *)mtx, 0.0f, 0.0f, 150.0f);
                player->pos.x = mtx[3][0];
                player->pos.y = mtx[3][1];
                player->pos.z = mtx[3][2];
                player->rot.x = 360.0f - player->unk2C * 85.0f;
                player->rot.y = 90.0f;
                player->rot.z = 0.0f;
                func_8001C258_main(player->hook, 4, 4);
                func_8001C258_main(player->rope, 4, 0);
                player->vel.x = fabs(cosdf(player->rot.x)) * player->unk28 * (0.95f * 80.0);
                player->vel.y = fabs(sindf(player->rot.x)) * player->unk28 * (0.95f * 80.0);
                player->vel.z = 0.0f;
                player->pos.x += player->vel.x;
                player->pos.y += player->vel.y;
                player->unk22 = 0;
                player->unk24 = func_80109F68_bowser_toss(player->pos.x, player->pos.y, player->vel.x, player->vel.y);
                player->unk20 = func_8004AC5C_main(0x4A7, thrower->id);
                if (player->unk20 != -1) {
                    HuAudFXPitchSet(player->unk20, player->unk22);
                }
                player->unk0A = 2;
                player->unk0C = 0;
                break;
            case 2:
                player->pos.x += player->vel.x;
                player->pos.y += player->vel.y;
                player->vel.y -= 0.65332f;
                if (player->vel.y < -250.0) {
                    player->vel.y = -250.0f;
                }
                if (player->unk0C < 20) {
                    t = player->unk0C / 20.0f;
                    CenterM[i].x = func_8010D8A0_bowser_toss(t, Center.x, player->pos.x);
                    CenterM[i].y = func_8010D8A0_bowser_toss(t, Center.y, player->pos.y);
                } else {
                    CenterM[i].x = player->pos.x;
                    CenterM[i].y = player->pos.y;
                }
                if (CenterM[i].x < Center.x) {
                    CenterM[i].x = Center.x;
                }
                if (thrower->id == 0) {
                    if (CenterM[i].y < Center.y) {
                        CenterM[i].y = Center.y;
                    }
                } else {
                    if (CenterM[i].y < D_8010FBA8_bowser_toss.y) {
                        CenterM[i].y = D_8010FBA8_bowser_toss.y;
                    }
                }
                player->rot.x = atan2df(-player->vel.y, player->vel.x);
                player->rot.z += player->unk28 * 10.0f;
                if (player->rot.z >= 360.0f) {
                    player->rot.z -= 360.0f;
                }
                limit = -(fabs(player->vel.y) / 250.0 * 100.0);
                if (player->pos.y <= limit + 10.0) {
                    player->pos.y = limit + 10.0;
                    player->unk0E = 0;
                    player->unk0C = 0;
                    thrower->score = player->pos.x;
                    scale.x = scale.y = scale.z = 1.0f;
                    n = fabs(player->vel.y) / 250.0 * 8.0 + 8.0;
                    for (j = 0; j < n; j++) {
                        SPLASH_POS();
                        SPLASH_VEL(-(SPLASH_RAND() * 90.0), 0.1f * 50.0);
                        func_8010A2D4_bowser_toss(&pos, &vel, &scale, 1.0f, thrower->id);
                    }
                    if (player->unk20 != -1) {
                        HuAudFXStop(player->unk20);
                    }
                    player->unk20 = -1;
                    func_8004AC5C_main(0x4A8, thrower->id);
                    omVibrate(thrower->player, 20, 0, 20);
                    if (player->unk28 < 0.4f) {
                        player->unk0A = 7;
                    } else {
                        if (fabs(player->vel.x) < fabs(player->vel.y) * 2.0) {
                            player->unk18 = 50.0f;
                        } else {
                            player->unk18 = player->unk28 / 0.4f * 50.0;
                        }
                        player->unk1C = CenterM[i].y;
                        player->unk0A = 6;
                    }
                } else {
                    if (player->vel.y > 0.0f) {
                        player->unk22 += 10;
                    } else {
                        player->unk22 -= 10;
                    }
                    if (player->unk22 > 1200) {
                        player->unk22 = 1200;
                    } else if (player->unk22 < 0) {
                        player->unk22 = 0;
                    }
                    if (player->unk20 != -1) {
                        HuAudFXPitchSet(player->unk20, player->unk22);
                    }
                }
                break;
            case 3:
                func_8001C258_main(player->hook, 0x4000, 0);
                func_80109DB8_bowser_toss(obj, 90.0f, (Mtx *)world);
                func_80109E4C_bowser_toss(player, hook[0], 0.0f);
                func_80018044_main(hook, world, mtx);
                func_80017C10_main((Mtx *)mtx, 0.0f, 0.0f, 150.0f);
                player->pos.x = mtx[3][0];
                player->pos.y = mtx[3][1];
                player->pos.z = mtx[3][2];
                player->rot.x = 45.0f;
                player->rot.y = 90.0f;
                player->rot.z = 0.0f;
                func_8001C258_main(player->hook, 4, 4);
                func_8001C258_main(player->rope, 4, 0);
                player->vel.y = 0.0f;
                player->unk0A = 4;
            case 4:
                player->vel.y -= 1.95996f;
                if (player->vel.y < -250.0) {
                    player->vel.y = -250.0f;
                }
                player->pos.y += player->vel.y;
                limit = -(fabs(player->vel.y) / 250.0 * 100.0);
                if (player->pos.y <= limit + 10.0) {
                    player->pos.y = limit + 10.0;
                    scale.x = scale.y = scale.z = 1.0f;
                    for (j = 0; j < 5; j++) {
                        SPLASH_POS();
                        SPLASH_VEL(-(SPLASH_RAND() * 90.0), 0.1f * 50.0);
                        func_8010A2D4_bowser_toss(&pos, &vel, &scale, 1.0f, thrower->id);
                    }
                    func_8004AC5C_main(0x4A8, thrower->id);
                    player->unk0A = 9;
                }
                break;
            case 5:
                player->rot.x = func_8010D6E0_bowser_toss(0.0f, player->rot.x, 5.0f);
                if (player->rot.x <= 0.0f) {
                    player->unk0A = 9;
                    player->unk0C = 0;
                }
                break;
            case 6:
                player->unk0A = 8;
                player->unk0C = 0;
                break;
            case 7:
                player->vel.x *= 0.8f;
                player->pos.x += player->vel.x;
                CenterM[i].x = player->pos.x;
                CenterM[i].y = player->pos.y;
                if (CenterM[i].x < Center.x) {
                    CenterM[i].x = Center.x;
                }
                if (thrower->id == 0) {
                    if (CenterM[i].y < Center.y) {
                        CenterM[i].y = Center.y;
                    }
                } else {
                    if (CenterM[i].y < D_8010FBA8_bowser_toss.y) {
                        CenterM[i].y = D_8010FBA8_bowser_toss.y;
                    }
                }
                pos.x = player->pos.x;
                pos.y = 0.0f;
                pos.z = player->pos.z;
                SPLASH_VEL(SPLASH_RAND() * 180.0, 0.14f * 50.0);
                scale.x = scale.y = scale.z = 1.0f;
                func_8010A2D4_bowser_toss(&pos, &vel, &scale, 1.0f, thrower->id);
                if (player->vel.x <= 10.0) {
                    player->unk0A = 9;
                    player->unk0C = 0;
                }
                break;
            case 8:
                SPLASH_POS();
                SPLASH_VEL(-(SPLASH_RAND() * 90.0), 0.1f * 50.0);
                scale.x = scale.y = scale.z = 1.0f;
                func_8010A2D4_bowser_toss(&pos, &vel, &scale, 1.0f, thrower->id);
                if (player->unk0C >= 6.0f) {
                    player->unk0A = 9;
                    player->unk0C = 0;
                }
                break;
            case 9:
                break;
        }
        if (player->unk18 >= 0.1f) {
            CenterM[i].y = player->unk18 * 0.5f + player->unk1C + sindf(player->unk10) * player->unk18;
            player->unk10 += player->unk14;
            if (player->unk10 >= 360.0f) {
                player->unk10 -= 360.0f;
            }
            player->unk18 -= 0.15f * 50.0;
        }
        Hu3DModelPosSet(player->hook, player->pos.x, player->pos.y, player->pos.z);
        Hu3DModelRotSet(player->hook, player->rot.x, player->rot.y, 0.0f);
        func_8008A070_main((Mtx *)HmfModelData[player->hook].mtx);
        func_80017D24_main((Mtx *)HmfModelData[player->hook].mtx, 0.0f, 0.0f, player->rot.z);
        Hu3DModelPosSet(player->rope, player->pos.x, player->pos.y, player->pos.z);
        Hu3DModelRotSet(player->rope, player->rot.x, player->rot.y, 0.0f);
        func_8008A070_main((Mtx *)HmfModelData[player->rope].mtx);
        func_80017D24_main((Mtx *)HmfModelData[player->rope].mtx, 0.0f, 0.0f, player->rot.z);
        Hu3DModelPosSet(player->ball, player->pos.x, 0.0f, player->pos.z);
        player->unk0C++;
    }
}

void func_80109DB8_bowser_toss(omObjData *obj, f32 rotY, Mtx *mtx) {
    fmod(rotY + obj->rot.y, 360.0);
    func_8008A070_main(mtx);
    func_80017C10_main(mtx, obj->trans.x, obj->trans.y, obj->trans.z);
    func_80017D24_main(mtx, obj->rot.x, rotY, obj->rot.z);
    func_80017CD0_main(mtx, obj->scale.x, obj->scale.y, obj->scale.z);
}

void func_8010D918_bowser_toss(f32 *from, f32 *to, f32 *out, f32 t);

void func_80109E4C_bowser_toss(BowserTossPlayer *anim, f32 *out, f32 time) {
    s16 from;
    s16 to;
    f32 t;

    if ((s16)time >= 29) {
        to = 29;
        t = 0.0f;
        from = 29;
    } else if ((s16)time <= 0) {
        to = 0;
        t = 0.0f;
        from = 0;
    } else {
        to = (s16)time;
        t = time - to;
        from = to;
        to++;
    }
    func_8010D918_bowser_toss(anim->frames[from], anim->frames[to], out, t);
}

s16 func_80109F20_bowser_toss(void) {
    BowserTossPlayer *player;
    s32 i;

    for (i = 0, player = (BowserTossPlayer *)D_8010FB8C_bowser_toss; i < 2; i++, player++) {
        if (player->unk0A == 0 || player->unk0A == 9) {
            continue;
        }
        return 0;
    }
    return 1;
}

s16 func_80109F68_bowser_toss(f32 x, f32 y, f32 z, f32 vy) {
    s16 n = 0;
    f32 limit;

    if (y > 10.0) {
        do {
            y += vy;
            vy -= 1.95996f;
            if (vy < -250.0) {
                vy = -250.0f;
            }
            n++;
            limit = -(fabs(vy) / 250.0 * 100.0);
        } while (y > limit + 10.0);
    }
    return n;
}

void func_8010A028_bowser_toss(void) {
    HuSprite_Unk84_Struct *spr;
    HmfModel *hmf;
    BowserTossSpark *spark;
    s16 sprite;
    s32 i;

    sprite = func_8010AD54_bowser_toss(11);
    D_8010FB98_bowser_toss->sprite = sprite;
    spr = func_80055194_main(sprite);
    D_8010FB90_bowser_toss = omAddObj(30, 0, 0, -1, func_8010A17C_bowser_toss);
    D_8010FB94_bowser_toss = spark = HuMemAllocTag(0x600, 31000);
    for (i = 0; i < 32; i++, spark++) {
        if (i == 0) {
            spark->model = func_8010DDFC_bowser_toss(spr, &D_8010F150_bowser_toss, 0);
        } else {
            spark->model = func_8010EA0C_bowser_toss(spr, D_8010FB94_bowser_toss->model, &D_8010F150_bowser_toss);
        }
        spark->active = 0;
        spark->frame = spark->speed = 0.0f;
        spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        spark->scale.x = spark->scale.y = spark->scale.z = 0.0f;
        func_8001C258_main(spark->model, 4, 4);
        hmf = &HmfModelData[spark->model];
        hmf->unk40 = 0.0f;
    }
}

void func_8010A17C_bowser_toss(omObjData *obj) {
    HuSprite_Unk84_Struct *spr;
    BowserTossSpark *spark;
    HmfModel *hmf;
    s32 i;

    spr = func_80055194_main(D_8010FB98_bowser_toss->sprite);
    spark = D_8010FB94_bowser_toss;
    for (i = 0; i < 32; i++, spark++) {
        if (spark->active == 0) {
            continue;
        }
        hmf = &HmfModelData[spark->model];
        if (hmf->unk18 & 4) {
            continue;
        }
        spark->pos.x += spark->vel.x;
        spark->pos.y += spark->vel.y;
        spark->pos.z += spark->vel.z;
        hmf->pos.x = spark->pos.x;
        hmf->pos.y = spark->pos.y;
        hmf->pos.z = spark->pos.z;
        hmf->scale.x = spark->scale.x;
        hmf->scale.y = spark->scale.y;
        hmf->scale.z = spark->scale.z;
        func_8010EC10_bowser_toss(spark->model, spr, (s32)spark->frame, &D_8010F150_bowser_toss);
        spark->frame += spark->speed;
        if ((s32)spark->frame >= spr->unk10) {
            spark->active = 0;
            spark->frame = 0.0f;
            hmf->unk18 |= 4;
        }
    }
}

s32 func_8010A2D4_bowser_toss(Vec *pos, Vec *vel, Vec *scale, f32 speed, s16 layer) {
    HuSprite_Unk84_Struct *spr = func_80055194_main(D_8010FB98_bowser_toss->sprite);
    BowserTossSpark *spark;
    HmfModel *model;
    s32 i;

    for (i = 0, spark = D_8010FB94_bowser_toss; i < 32; i++, spark++) {
        if (spark->active != 0) {
            continue;
        }
        spark->active = 1;
        model = &HmfModelData[spark->model];
        if (pos != NULL) {
            spark->pos.x = pos->x;
            spark->pos.y = pos->y;
            spark->pos.z = pos->z;
        } else {
            spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        }
        if (vel != NULL) {
            spark->vel.x = vel->x;
            spark->vel.y = vel->y;
            spark->vel.z = vel->z;
        } else {
            spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        }
        if (scale != NULL) {
            spark->scale.x = scale->x;
            spark->scale.y = scale->y;
            spark->scale.z = scale->z;
        } else {
            spark->scale.x = spark->scale.y = spark->scale.z = 1.0f;
        }
        spark->speed = speed;
        spark->frame = 0.0f;
        func_8010EC10_bowser_toss(spark->model, spr, 0, &D_8010F150_bowser_toss);
        func_8001C258_main(spark->model, 4, 0);
        func_8001C8A8_main(spark->model, 1 << layer);
        model->unk40 = 0.0f;
        model->pos.x = spark->pos.x;
        model->pos.y = spark->pos.y;
        model->pos.z = spark->pos.z;
        model->scale.x = spark->scale.x;
        model->scale.y = spark->scale.y;
        model->scale.z = spark->scale.z;
        return i;
    }
    return -1;
}

void func_8010A4A8_bowser_toss(void) {
    omObjData *obj = omAddObj(32, 28, 0, -1, func_8010A500_bowser_toss);

    D_800EC1C0_minigame[D_800EBE28_minigame++] = obj;
}

void func_8010A500_bowser_toss(omObjData *obj) {
    HuSprite_Unk84_Struct *spr;
    s16 group;
    s32 base;
    s32 n;
    s32 i;
    s32 j;

    *D_8010FB98_bowser_toss->unk00 = func_8010AD54_bowser_toss(0x550006);
    spr = func_80055194_main(*D_8010FB98_bowser_toss->unk00);
    for (i = 0; i < 2; i++) {
        base = i * 14;
        n = 0;
        if (i == 0) {
            obj->model[base + n] = func_8000B108_main(0x550001, 0xB9);
        } else {
            obj->model[base + n] = Hu3DModelLink(obj->model[0]);
        }
        n++;
        if (i == 0) {
            obj->model[base + n] = func_8000B108_main(0x550003, 0xB9);
            obj->model[base + n + 1] = func_8000B108_main(0x550004, 0xB9);
        } else {
            obj->model[base + n] = Hu3DModelLink(obj->model[n]);
            obj->model[base + n + 1] = Hu3DModelLink(obj->model[n + 1]);
        }
        for (j = 2; j < 5; j++) {
            obj->model[base + n + j] = Hu3DModelLink(obj->model[n + (j & 1)]);
        }
        n += 5;
        if (i == 0) {
            obj->model[base + n] = func_8000B108_main(0x550002, 0x99);
        } else {
            obj->model[base + n] = Hu3DModelLink(obj->model[n]);
        }
        for (j = 1; j < 4; j++) {
            obj->model[base + n + j] = Hu3DModelLink(obj->model[base + n]);
        }
        n += 4;
        if (i == 0) {
            obj->model[base + n] = func_8010DDFC_bowser_toss(spr, &D_8010F320_bowser_toss, 0);
        } else {
            obj->model[base + n] = func_8010EA0C_bowser_toss(spr, obj->model[n], &D_8010F320_bowser_toss);
        }
        for (j = 1; j < 4; j++) {
            obj->model[base + n + j] = func_8010EA0C_bowser_toss(spr, obj->model[n], &D_8010F320_bowser_toss);
        }
        for (j = base; j < base + 14; j++) {
            Hu3DModelPosSet(obj->model[j], D_8010F278_bowser_toss[j - base].x, D_8010F278_bowser_toss[j - base].y, D_8010F278_bowser_toss[j - base].z);
            func_8001C8A8_main(obj->model[j], 1 << i);
        }
    }
    D_8010FB98_bowser_toss->unk08 = func_8010AD54_bowser_toss(0x55000A);
    group = HuSprGrpCreate(1, 0);
    func_80055024_main(group, 0, D_8010FB98_bowser_toss->unk08, 0);
    func_80054904_main(group, 0, 0xA0, 0x78);
    func_800550F4_main(group, 0, 0);
    func_80054FF8_main(group, 0, 0);
    HuSprAttrSet(group, 0, 0x1000);
    obj->func = func_8010A908_bowser_toss;
}

static inline s32 BowserTossCellGet(f32 x) {
    return (x - 955.695037841796875) / 704.502487182617188 - 2.0;
}

static inline void BowserTossTileShow(omObjData *obj, s32 idx, s32 odd, s32 j, s16 cell) {
    func_8001C258_main(obj->model[idx + D_8010F324_bowser_toss[odd][j]], 4, 0);
    Hu3DModelPosSet(obj->model[idx + D_8010F324_bowser_toss[odd][j]], cell * 704.502487182617188 + 955.695037841796875, 0.0f, 0.0f);
}
void func_8010A908_bowser_toss(omObjData *obj) {
    HuSprite_Unk84_Struct *spr = func_80055194_main(*D_8010FB98_bowser_toss->unk00);
    s16 cell;
    s32 base;
    s32 k;
    s32 n;
    s32 start;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        base = i * 14;
        k = 0;
        n = BowserTossCellGet(CenterM[i].x);
        if (n < 0) {
            n = 0;
        }
        if (n >= 2) {
            func_8001C258_main(obj->model[base + k], 4, 4);
        } else {
            func_8001C258_main(obj->model[base + k], 4, 0);
        }
        k++;
        for (j = 0; j < 5; j++) {
            s16 odd = (n & 1) ? 1 : 0;
            cell = n + j;

            if (CenterM[i].x == Center.x) {
                func_8001C258_main(obj->model[base + k + D_8010F324_bowser_toss[odd][j]], 4, 4);
            } else {
                BowserTossTileShow(obj, base + k, odd, j, cell);
            }
        }
        k += 5;
        start = CenterM[i].x / 500.0 - 1.0;
        if (start <= 0) {
            start = 1;
        }
        for (j = 0; j < 4; j++) {
            Hu3DModelPosSet(obj->model[base + k + j], (f32)(start + j) * 500.0, 0.0f, 0.0f);
        }
        k += 4;
        for (j = 0; j < 4; j++) {
            s32 sign;

            Hu3DModelPosSet(obj->model[base + k + j], (f32)(start + j) * 500.0, 75.0f, -300.0f);
            sign = start + j - 1;
            if (sign >= 20) {
                sign = 19;
                func_8001C258_main(obj->model[base + k + j], 4, 4);
            } else if (sign < 0) {
                sign = 0;
                func_8001C258_main(obj->model[base + k + j], 4, 0);
            } else {
                func_8001C258_main(obj->model[base + k + j], 4, 0);
            }
            func_8010EC10_bowser_toss(obj->model[base + k + j], spr, sign, &D_8010F338_bowser_toss);
        }
        func_8010AF38_bowser_toss(i, &CenterM[i], &CRotM[i]);
    }
}

s32 func_8010AD54_bowser_toss(s32 arg0) {
    s16 temp_s1;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s1 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s1 & 0xFFFF;
}

typedef struct BowserTossGaugeRect {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
} BowserTossGaugeRect;
extern BowserTossGaugeRect D_8010F33C_bowser_toss[2];
extern s16 D_8010FB9C_bowser_toss[2];
void func_800555E8_main(s16, s16, u16, u16, u16, u16);

void func_8010AD98_bowser_toss(void) {
    s32 i;
    s32 j;
    s32 group;

    D_8010FB98_bowser_toss->gauge[0] = func_8010AD54_bowser_toss(0x550007);
    D_8010FB98_bowser_toss->gauge[1] = func_8010AD54_bowser_toss(0x550008);
    D_8010FB98_bowser_toss->gauge[2] = func_8010AD54_bowser_toss(0x550009);
    for (i = 0; i < 2; i++) {
        D_8010FB9C_bowser_toss[i] = group = HuSprGrpCreate(4, 0);
        for (j = 0; j < 4; j++) {
            func_80055024_main(group, j, D_8010FB98_bowser_toss->gauge[0], 0);
            func_80054904_main(group, j, D_8010F33C_bowser_toss[i].x, D_8010F33C_bowser_toss[i].y);
            func_800550F4_main(group, j, 0);
            func_80054FF8_main(group, j, 0);
            HuSprAttrSet(group, j, 0x483C);
            func_800555E8_main(group, j, D_8010F33C_bowser_toss[i].x, D_8010F33C_bowser_toss[i].y,
                               D_8010F33C_bowser_toss[i].w, D_8010F33C_bowser_toss[i].h);
        }
    }
}

void func_8010AF38_bowser_toss(s16 no, Vec *center, Vec *rot) {
    BowserTossSkyTile *tile;
    s16 group = D_8010FB9C_bowser_toss[no];
    f32 dx = (center->x - Center.x) / D_8010F34C_bowser_toss;
    f32 dy = (center->y - Center.y) / D_8010F34C_bowser_toss;
    f32 x;
    f32 y;
    f32 signX;
    f32 signY;
    s16 row;

    if (dx == 0.0f) {
        HuSprAttrSet(group, 1, 0x8000);
        HuSprAttrSet(group, 3, 0x8000);
    } else {
        HuSprAttrReset(group, 1, 0x8000);
        HuSprAttrReset(group, 3, 0x8000);
    }
    if (dy == 0.0f) {
        HuSprAttrSet(group, 2, 0x8000);
        HuSprAttrSet(group, 3, 0x8000);
    } else {
        HuSprAttrReset(group, 2, 0x8000);
        HuSprAttrReset(group, 3, 0x8000);
    }
    row = dy / 120.0f;
    if (no == 0) {
        x = -fmod(dx, 320.0);
        y = fmod(dy, 120.0);
    } else {
        x = -fmod(dx, 320.0);
        y = fmod(dy, 120.0) + 120.0;
    }
    signX = (center->x >= 0.0f) ? 1.0f : -1.0f;
    signY = (center->y >= 0.0f) ? 1.0f : -1.0f;
    if (row >= 8) {
        row = 7;
    } else if (row < 0) {
        row = 0;
    }
    tile = &D_8010F350_bowser_toss[row];
    func_80054904_main(group, 0, x, y);
    func_80055024_main(group, 0, *(tile->sprite + D_8010FB98_bowser_toss->unk00), tile->frame);
    func_80054FF8_main(group, 0, tile->frame);
    func_80054904_main(group, 1, x + signX * 320.0f, y);
    func_80055024_main(group, 1, *(tile->sprite + D_8010FB98_bowser_toss->unk00), tile->frame);
    func_80054FF8_main(group, 1, tile->frame);
    if (signY >= 0.0f) {
        row++;
    } else {
        row--;
    }
    if (row >= 8) {
        row = 7;
    } else if (row < 0) {
        row = 0;
    }
    tile = &D_8010F350_bowser_toss[row];
    func_80054904_main(group, 2, x, y - signY * 120.0f);
    func_80055024_main(group, 2, *(tile->sprite + D_8010FB98_bowser_toss->unk00), tile->frame);
    func_80054FF8_main(group, 2, tile->frame);
    func_80054904_main(group, 3, x + signX * 320.0f, y - signY * 120.0f);
    func_80055024_main(group, 3, *(tile->sprite + D_8010FB98_bowser_toss->unk00), tile->frame);
    func_80054FF8_main(group, 3, tile->frame);
}
void func_8010B7AC_bowser_toss(void);

void func_8010B41C_bowser_toss(void) {
    HuSprite_Unk84_Struct *spr;
    BowserTossUnk *entry;
    s32 i;
    s32 j;

    D_8010FB98_bowser_toss->unk0C = func_8010AD54_bowser_toss(0x31);
    D_8010FB98_bowser_toss->unk0E = func_8010AD54_bowser_toss(0x55000B);
    D_8010FB98_bowser_toss->unk10 = func_8010AD54_bowser_toss(0x55000C);
    spr = func_80055194_main(D_8010FB98_bowser_toss->unk10);
    for (i = 0; i < spr->unk10; i++) {
        spr->unk00[i].unk08 = 8;
        spr->unk00[i].unk0A = 8;
    }
    D_8010FB98_bowser_toss->unk12 = func_8010AD54_bowser_toss(0x32);
    D_8010FB98_bowser_toss->unk14 = func_8010AD54_bowser_toss(0x55000D);
    spr = func_80055194_main(D_8010FB98_bowser_toss->unk14);
    for (i = 0; i < spr->unk10; i++) {
        spr->unk00[i].unk08 = 8;
        spr->unk00[i].unk0A = 8;
    }
    D_8010FBA0_bowser_toss = HuMemAllocTag(sizeof(BowserTossUnk) * 3, 0x7918);
    for (i = 0, entry = D_8010FBA0_bowser_toss; i < 3; i++, entry++) {
        entry->unk_02 = 0;
        if (i != 2) {
            entry->unk_04 = 0;
            entry->unk_08 = entry->unk_0C = 0;
        } else {
            entry->unk_04 = 16;
            entry->unk_08 = entry->unk_0C = D_8010FB80_bowser_toss;
        }
        entry->unk_00 = HuSprGrpCreate(8, 0);
        for (j = 0; j < 8; j++) {
            switch (j) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 7:
                    if (i != 2) {
                        func_80055024_main(entry->unk_00, j, D_8010FB98_bowser_toss->unk0C, 0);
                    } else {
                        func_80055024_main(entry->unk_00, j, D_8010FB98_bowser_toss->unk12, 0);
                    }
                    HuSprScaleSet(entry->unk_00, j, 1.2f, 1.2f);
                    break;
                case 4:
                case 5:
                    if (i != 2) {
                        func_80055024_main(entry->unk_00, j, D_8010FB98_bowser_toss->unk10, 0);
                    } else {
                        func_80055024_main(entry->unk_00, j, D_8010FB98_bowser_toss->unk14, 0);
                    }
                    if (i != 2 && j == 5) {
                        HuSprScaleSet(entry->unk_00, j, 0.88f, 0.88f);
                    }
                    break;
                default:
                    func_80055024_main(entry->unk_00, j, D_8010FB98_bowser_toss->unk0E, 0);
                    HuSprScaleSet(entry->unk_00, j, 0.75f, 0.75f);
                    break;
            }
            func_800550F4_main(entry->unk_00, j, 0);
            func_80054FF8_main(entry->unk_00, j, 0);
            HuSprAttrSet(entry->unk_00, j, 0x903C);
        }
    }
    omAddObj(63, 0, 0, -1, func_8010B7AC_bowser_toss);
}

extern s16 D_8010F378_bowser_toss[][8][2];
extern s32 D_8010F3D8_bowser_toss[];
f32 func_8010D8A0_bowser_toss(f32, f32, f32);

void func_8010B7AC_bowser_toss(void) {
    s32 digits[5];
    BowserTossUnk *p;
    BowserTossUnk *other;
    s32 n;
    s32 i;
    s32 done;
    s32 val;
    f32 t;
    f32 s;
    f32 c;
    f32 sc;
    f32 d;

    for (n = 0, p = D_8010FBA0_bowser_toss; n < 3; n++, p++) {
        done = 0;
        switch (p->unk_04) {
            case 1:
                func_80054904_main(p->unk_00, 6, D_8010F378_bowser_toss[n][6][0], D_8010F378_bowser_toss[n][6][1]);
                func_80055458_main(p->unk_00, 6, 0);
                HuSprAttrReset(p->unk_00, 6, 0x8000);
                p->unk_04 = 2;
                p->unk_02 = 0;
                break;
            case 2:
                t = p->unk_02 / 15.0f;
                func_80055458_main(p->unk_00, 6, t * 256.0f);
                if (p->unk_02 >= 15.0f) {
                    func_80055458_main(p->unk_00, 6, 0x100);
                    p->unk_04 = 31;
                    p->unk_02 = 0;
                }
                break;
            case 3:
                for (i = 0; i < 6; i++) {
                    func_80054904_main(p->unk_00, i, D_8010F378_bowser_toss[n][i][0], D_8010F378_bowser_toss[n][i][1]);
                    HuSprAttrReset(p->unk_00, i, 0x8000);
                }
                func_80054904_main(p->unk_00, 7, D_8010F378_bowser_toss[n][7][0], D_8010F378_bowser_toss[n][7][1]);
                func_80054FF8_main(p->unk_00, 4, 1);
                func_80054FF8_main(p->unk_00, 5, 0);
                p->unk_04 = 4;
                p->unk_02 = 0;
                break;
            case 4:
                p->unk_0C += 333;
                if (p->unk_08 < p->unk_0C) {
                    p->unk_0C = p->unk_08;
                    done = 1;
                }
                val = p->unk_0C;
                for (i = 0; i < 5; i++) {
                    digits[i] = val / D_8010F3D8_bowser_toss[i];
                    val -= digits[i] * D_8010F3D8_bowser_toss[i];
                    if (digits[i] >= 10) {
                        digits[i] = 9;
                    } else if (digits[i] < 0) {
                        digits[i] = 0;
                    }
                    if (i == 0) {
                        if (digits[0] > 0) {
                            HuSprAttrReset(p->unk_00, 7, 0x8000);
                        }
                        func_80054FF8_main(p->unk_00, 7, (s16)digits[i]);
                    } else {
                        func_80054FF8_main(p->unk_00, i - 1, (s16)digits[i]);
                    }
                }
                if (done) {
                    if (D_8010FB70_bowser_toss != -1) {
                        if (n == 0) {
                            other = &D_8010FBA0_bowser_toss[1];
                        } else {
                            other = &D_8010FBA0_bowser_toss[0];
                        }
                        if (other->unk_04 != 3 && other->unk_04 != 4) {
                            HuAudFXPlay(0x4AC);
                            D_8010FB70_bowser_toss = -1;
                        }
                    }
                    p->unk_04 = 5;
                    p->unk_02 = 0;
                }
                break;
            case 5:
                if (p->unk_02 >= 15.0f) {
                    p->unk_04 = 31;
                    p->unk_02 = 0;
                }
                break;
            case 16:
                for (i = 0; i < 6; i++) {
                    func_80054904_main(p->unk_00, i, D_8010F378_bowser_toss[n][i][0], D_8010F378_bowser_toss[n][i][1]);
                    HuSprAttrReset(p->unk_00, i, 0x8000);
                }
                func_80054904_main(p->unk_00, 7, D_8010F378_bowser_toss[n][7][0], D_8010F378_bowser_toss[n][7][1]);
                func_80054FF8_main(p->unk_00, 4, 1);
                func_80054FF8_main(p->unk_00, 5, 0);
                val = p->unk_0C;
                for (i = 0; i < 5; i++) {
                    digits[i] = val / D_8010F3D8_bowser_toss[i];
                    val -= digits[i] * D_8010F3D8_bowser_toss[i];
                    if (digits[i] >= 10) {
                        digits[i] = 9;
                    } else if (digits[i] < 0) {
                        digits[i] = 0;
                    }
                    if (i == 0) {
                        if (digits[0] > 0) {
                            HuSprAttrReset(p->unk_00, 7, 0x8000);
                        }
                        func_80054FF8_main(p->unk_00, 7, (s16)digits[i]);
                    } else {
                        func_80054FF8_main(p->unk_00, i - 1, (s16)digits[i]);
                    }
                }
                p->unk_04 = 64;
                p->unk_02 = 0;
                break;
            case 18:
                val = p->unk_0C;
                for (i = 0; i < 5; i++) {
                    digits[i] = val / D_8010F3D8_bowser_toss[i];
                    val -= digits[i] * D_8010F3D8_bowser_toss[i];
                    if (digits[i] >= 10) {
                        digits[i] = 9;
                    } else if (digits[i] < 0) {
                        digits[i] = 0;
                    }
                    if (i == 0) {
                        if (digits[0] > 0) {
                            HuSprAttrReset(p->unk_00, 7, 0x8000);
                        }
                        func_80054FF8_main(p->unk_00, 7, (s16)digits[i]);
                    } else {
                        func_80054FF8_main(p->unk_00, i - 1, (s16)digits[i]);
                    }
                }
                p->unk_04 = 19;
                p->unk_02 = 0;
            case 19:
                c = 0.0f;
                for (i = 0; i < 6; i++) {
                    c += D_8010F378_bowser_toss[n][i][0];
                }
                c = (c + D_8010F378_bowser_toss[n][7][0]) / 7.0f;
                t = p->unk_02 / 15.0f;
                if (t < 0.0f) {
                    t = 0.0f;
                } else if (t > 1.0f) {
                    t = 1.0f;
                }
                s = sindf(t * 180.0f);
                d = D_8010F378_bowser_toss[n][7][0] - c;
                func_80054904_main(p->unk_00, 7, c + d * (s + 1.0f), D_8010F378_bowser_toss[n][7][1]);
                HuSprScaleSet(p->unk_00, i, s * 1.2f + 1.2, s * 1.2f + 1.2);
                for (i = 0; i < 6; i++) {
                    d = D_8010F378_bowser_toss[n][i][0] - c;
                    func_80054904_main(p->unk_00, i, c + d * (s + 1.0f), D_8010F378_bowser_toss[n][i][1]);
                    if (i < 4) {
                        HuSprScaleSet(p->unk_00, i, s * 1.2f + 1.2, s * 1.2f + 1.2);
                    } else {
                        HuSprScaleSet(p->unk_00, i, s + 1.0, s + 1.0);
                    }
                }
                if (p->unk_02 >= 15.0f) {
                    p->unk_04 = 64;
                    p->unk_02 = 0;
                }
                break;
            case 32:
                t = p->unk_02 / 15.0f;
                c = func_8010D8A0_bowser_toss(t, 0.0f, 81.0f);
                s = func_8010D8A0_bowser_toss(t, 0.0f, -35.0f);
                for (i = 0; i < 8; i++) {
                    func_80054904_main(p->unk_00, i, D_8010F378_bowser_toss[n][i][0] + (s16)c, D_8010F378_bowser_toss[n][i][1] + (s16)s);
                }
                if (p->unk_02 >= 15.0f) {
                    p->unk_04 = 64;
                    p->unk_02 = 0;
                }
                break;
            case 64:
                break;
        }
        p->unk_02++;
    }
}

void func_8010C1A0_bowser_toss(s16 id, s32 value) {
    BowserTossUnk *entry = &D_8010FBA0_bowser_toss[id];

    if (value == 0) {
        entry->unk_04 = 1;
    } else if (id < 2) {
        entry->unk_04 = 3;
        entry->unk_02 = 0;
        entry->unk_08 = value;
        entry->unk_0C = 0;
        if (D_8010FB70_bowser_toss == -1) {
            D_8010FB70_bowser_toss = HuAudFXPlay(0x4AB);
        }
    } else {
        entry->unk_04 = 18;
        entry->unk_02 = 0;
        entry->unk_08 = entry->unk_0C = value;
    }
}

s16 func_8010C23C_bowser_toss(void) {
    s32 i;
    BowserTossUnk *p;

    for (i = 0, p = D_8010FBA0_bowser_toss; i < 2; i++, p++) {
        if (p->unk_04 < 31) {
            return 0;
        }
    }
    return 1;
}

void func_8010C274_bowser_toss(void) {
    BowserTossUnk *entry;
    s32 i;

    for (i = 0, entry = D_8010FBA0_bowser_toss; i < 2; i++, entry++) {
        entry->unk_04 = 32;
        entry->unk_02 = 0;
    }
}

s16 func_8010C2A4_bowser_toss(void) {
    s32 i;
    BowserTossUnk *p;

    for (i = 0, p = D_8010FBA0_bowser_toss; i < 2; i++, p++) {
        if (p->unk_04 < 64) {
            return 0;
        }
    }
    return 1;
}

extern Vec D_8010FBA8_bowser_toss;
void func_8010CDB8_bowser_toss(omObjData *);
void func_8010D080_bowser_toss(s32 cam, s32 index);

void func_8010C2DC_bowser_toss(void) {
    BowserTossCamTrack *track;
    HuCamera *camera;
    s32 i;
    s32 j;

    D_8010FBA4_bowser_toss = HuMemAllocTag(0xA8, 0x7918);
    memset(D_8010FBA4_bowser_toss, 0, 0xA8);
    Center.x = 0.0f;
    Center.y = 212.0f;
    Center.z = 0.0f;
    CRot.x = 1.01f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 1222.0f;
    D_8010FBA8_bowser_toss.x = 0.0f;
    D_8010FBA8_bowser_toss.y = 162.0f;
    D_8010FBA8_bowser_toss.z = 0.0f;
    for (i = 0, track = D_8010FBA4_bowser_toss; i < 2; i++, track++) {
        CenterM[i].x = Center.x;
        CenterM[i].y = Center.y;
        CenterM[i].z = Center.z;
        CRotM[i].x = CRot.x;
        CRotM[i].y = CRot.y;
        CRotM[i].z = CRot.z;
        CZoomM[i] = CZoom;
        func_8010D080_bowser_toss(i, 0);
        func_8010D080_bowser_toss(i, 1);
        track->time = track->duration = track->unk_50 = 0;
        camera = &gCameraList[i];
        for (j = 0; j < D_800D1FF0_main; j++) {
            camera->viewports[j].vp.vscale[0] = camera->screenScale.x;
            camera->viewports[j].vp.vscale[1] = camera->screenScale.y;
            camera->viewports[j].vp.vscale[2] = camera->screenScale.z;
            camera->viewports[j].vp.vtrans[0] = camera->screenPos.x;
            camera->viewports[j].vp.vtrans[1] = camera->screenPos.y;
            camera->viewports[j].vp.vtrans[2] = camera->screenPos.z;
        }
    }
    omAddObj(0x1F, 0, 0, -1, func_8010CDB8_bowser_toss);
}

void func_8010C570_bowser_toss(void) {
    f32 v[9] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
    f32 spd = 1.0f;
    s32 no;
    s32 cam = -1;
    Vec *center;
    Vec *rot;
    s32 i;

    switch (D_8010F3EC_bowser_toss) {
        case 1:
            if ((u16)D_800CDA7C_main[0] & 0x8000) {
                spd = 8.0f;
            }
            if (D_800CDA7C_main[0] & 0x4000) {
                spd = 0.5f;
            }
            if (D_800D5558_main[0] & 0x1000) {
                CenterM[D_8010F3F0_bowser_toss].x = Center.x;
                CenterM[D_8010F3F0_bowser_toss].y = Center.y;
                CenterM[D_8010F3F0_bowser_toss].z = Center.z;
                CRotM[D_8010F3F0_bowser_toss].x = CRot.x;
                CRotM[D_8010F3F0_bowser_toss].y = CRot.y;
                CRotM[D_8010F3F0_bowser_toss].z = CRot.z;
                CZoomM[D_8010F3F0_bowser_toss] = CZoom;
            } else {
                v[3] = (f32)D_800D20A1_main[0] * 0.125 * spd;
                v[4] = (f32)D_800CBB6E_main[0] * 0.125 * spd;
                if (D_800CDA7C_main[0] & 0x200) {
                    v[0] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 0x100) {
                    v[0] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 0x800) {
                    v[2] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 0x400) {
                    v[2] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 8) {
                    v[1] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 4) {
                    v[1] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 1) {
                    v[6] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 2) {
                    v[6] = -(2.0 * spd);
                }
                v[0] += CenterM[D_8010F3F0_bowser_toss].x;
                v[1] += CenterM[D_8010F3F0_bowser_toss].y;
                v[2] += CenterM[D_8010F3F0_bowser_toss].z;
                v[3] += CRotM[D_8010F3F0_bowser_toss].x;
                v[4] += CRotM[D_8010F3F0_bowser_toss].y;
                v[5] += CRotM[D_8010F3F0_bowser_toss].z;
                v[6] += CZoomM[D_8010F3F0_bowser_toss];
                func_8010D250_bowser_toss(D_8010F3F0_bowser_toss, v[0], v[1], v[2], v[3], v[4], v[5], v[6], 1);
            }
            no = D_8010F3F0_bowser_toss;
            fontcolor = 15;
            cam = no;
            if (D_800D5558_main[0] & 0x10) {
                if (++D_8010F3F0_bowser_toss >= 2) {
                    D_8010F3F0_bowser_toss = 0;
                    D_8010F3EC_bowser_toss++;
                }
                D_800D5558_main[0] &= ~0x10;
            }
            break;
        case 2:
            if ((D_800CDA7C_main[0] & 0x100) || (D_800CDA7C_main[0] & 1)) {
                D_8010F3F4_bowser_toss++;
            }
            if (D_800CDA7C_main[0] & 0x202) {
                D_8010F3F4_bowser_toss--;
            }
            if (D_800CDA7C_main[0] & 0x404) {
                D_8010F3F8_bowser_toss++;
            }
            if (D_800CDA7C_main[0] & 0x808) {
                D_8010F3F8_bowser_toss--;
            }
            fontcolor = 8;
            cam = 1;
            break;
        case 3:
            D_8010F3EC_bowser_toss = 0;
            break;
    }
    if (cam != -1) {
        center = &CenterM[cam];
        rot = &CRotM[cam];
        sprintf(D_800D5218_main, "CAMERA TEST_MODE CAM_%d ", cam);
        print8(D_8010F3F4_bowser_toss + 20, D_8010F3F8_bowser_toss + 80, D_800D5218_main);
        sprintf(D_800D5218_main, " CENTER X>%3.2f Y>%3.2f Z>%3.2f ", center->x, center->y, center->z);
        print8(D_8010F3F4_bowser_toss + 20, D_8010F3F8_bowser_toss + 88, D_800D5218_main);
        sprintf(D_800D5218_main, " ROT    X>%3.2f Y>%3.2f Z>%3.2f ", rot->x, rot->y, rot->z);
        print8(D_8010F3F4_bowser_toss + 20, D_8010F3F8_bowser_toss + 96, D_800D5218_main);
        sprintf(D_800D5218_main, " ZOOM   %3.2f ", CZoomM[cam]);
        print8(D_8010F3F4_bowser_toss + 20, D_8010F3F8_bowser_toss + 104, D_800D5218_main);
    }
    if (D_800D5558_main[0] & 0x10) {
        if (D_8010F3EC_bowser_toss == 1) {
            osSyncPrintf("CAMERA TEST_MODE \n");
            for (i = 0; i < 2; i++) {
                center = &CenterM[i];
                rot = &CRotM[i];
                osSyncPrintf("CAMERA_NO %d \n", i);
                osSyncPrintf(" CENTER X>%3.3f Y>%3.3f Z>%3.3f \n", center->x, center->y, center->z);
                osSyncPrintf(" ROT    X>%3.3f Y>%3.3f Z>%3.3f \n", rot->x, rot->y, rot->z);
                osSyncPrintf(" ZOOM   %3.3f \n", CZoom);
            }
            osSyncPrintf(" \n");
        }
        if (D_8010F3EC_bowser_toss++ >= 4) {
            D_8010F3EC_bowser_toss = 0;
        }
    }
}

void func_8010D43C_bowser_toss(s32 camIndex);
f32 func_8010D8A0_bowser_toss(f32 arg0, f32 arg1, f32 arg2);
f32 func_8010D8B8_bowser_toss(f32 a, f32 b, f32 c);

void func_8010CDB8_bowser_toss(omObjData *obj) {
    BowserTossCamTrack *track;
    Vec *center;
    Vec *rot;
    f32 t;
    s32 i;

    for (i = 0, track = D_8010FBA4_bowser_toss; i < 2; i++, track++) {
        center = &CenterM[i];
        rot = &CRotM[i];
        if (track->duration <= 0) {
            func_8010D43C_bowser_toss(i);
            track->unk_50 = 0;
            continue;
        }
        if (track->time == 0) {
            center->x = track->keys[0].center.x;
            center->y = track->keys[0].center.y;
            center->z = track->keys[0].center.z;
            rot->x = track->keys[0].rot.x;
            rot->y = track->keys[0].rot.y;
            rot->z = track->keys[0].rot.z;
            CZoomM[i] = track->keys[0].zoom;
            track->duration = 0;
        } else {
            t = 1.0f - (f32)track->time / (f32)track->duration;
            center->x = func_8010D8A0_bowser_toss(t, track->keys[1].center.x, track->keys[0].center.x);
            center->y = func_8010D8A0_bowser_toss(t, track->keys[1].center.y, track->keys[0].center.y);
            center->z = func_8010D8A0_bowser_toss(t, track->keys[1].center.z, track->keys[0].center.z);
            rot->x = func_8010D8B8_bowser_toss(t, track->keys[1].rot.x, track->keys[0].rot.x);
            rot->y = func_8010D8B8_bowser_toss(t, track->keys[1].rot.y, track->keys[0].rot.y);
            rot->z = func_8010D8B8_bowser_toss(t, track->keys[1].rot.z, track->keys[0].rot.z);
            CZoomM[i] = func_8010D8A0_bowser_toss(t, track->keys[1].zoom, track->keys[0].zoom);
            if (track->time > 0) {
                track->time--;
            } else {
                track->time++;
            }
        }
        if (rot->x >= 360.0) {
            rot->x -= 360.0;
        } else if (rot->x < 0.0) {
            rot->x += 360.0;
        }
        if (rot->y >= 360.0) {
            rot->y -= 360.0;
        } else if (rot->y < 0.0) {
            rot->y += 360.0;
        }
        if (rot->z >= 360.0) {
            rot->z -= 360.0;
        } else if (rot->z < 0.0) {
            rot->z += 360.0;
        }
        track->unk_50 = 1;
        func_8010D43C_bowser_toss(i);
    }
}

void func_8010D080_bowser_toss(s32 cam, s32 index) {
    BowserTossCamTrack *track = &D_8010FBA4_bowser_toss[cam];
    Vec *center = &CenterM[cam];
    Vec *rot = &CRotM[cam];
    BowserTossCamKey *key;

    if (rot->x >= 360.0) {
        rot->x -= 360.0;
    } else if (rot->x < 0.0) {
        rot->x += 360.0;
    }
    if (rot->y >= 360.0) {
        rot->y -= 360.0;
    } else if (rot->y < 0.0) {
        rot->y += 360.0;
    }
    if (rot->z >= 360.0) {
        rot->z -= 360.0;
    } else if (rot->z < 0.0) {
        rot->z += 360.0;
    }
    key = &track->keys[index];
    key->center.x = center->x;
    key->center.y = center->y;
    key->center.z = center->z;
    key->rot.x = rot->x;
    key->rot.y = rot->y;
    key->rot.z = rot->z;
    key->zoom = CZoomM[cam];
    key->unk_1C = key->unk_20 = 0.0f;
}

void func_8010D250_bowser_toss(s32 cam, f32 cx, f32 cy, f32 cz, f32 rx, f32 ry, f32 rz, f32 zoom, s32 duration) {
    BowserTossCamTrack *track = &D_8010FBA4_bowser_toss[cam];
    Vec *center = &CenterM[cam];
    Vec *rot = &CRotM[cam];

    if (duration > 0) {
        track->time = duration - 1;
        track->duration = duration;
        if (cx != 65535.0f) {
            track->keys[0].center.x = cx;
        } else {
            track->keys[0].center.x = center->x;
        }
        if (cy != 65535.0f) {
            track->keys[0].center.y = cy;
        } else {
            track->keys[0].center.y = center->y;
        }
        if (cz != 65535.0f) {
            track->keys[0].center.z = cz;
        } else {
            track->keys[0].center.z = center->z;
        }
        if (rx != 65535.0f) {
            track->keys[0].rot.x = rx;
        } else {
            track->keys[0].rot.x = rot->x;
        }
        if (ry != 65535.0f) {
            track->keys[0].rot.y = ry;
        } else {
            track->keys[0].rot.y = rot->y;
        }
        if (rz != 65535.0f) {
            track->keys[0].rot.z = rz;
        } else {
            track->keys[0].rot.z = rot->z;
        }
        if (zoom != 65535.0f) {
            track->keys[0].zoom = zoom;
        } else {
            track->keys[0].zoom = CZoomM[cam];
        }
        func_8010D080_bowser_toss(cam, 1);
    }
}

void func_8010D43C_bowser_toss(s32 camIndex) {
    HuCamera *camera = &gCameraList[camIndex];
    f32 rx = CRotM[camIndex].x;
    f32 ry = CRotM[camIndex].y;

    camera->pos.x = sindf(ry) * cosdf(rx) * CZoomM[camIndex] + CenterM[camIndex].x;
    camera->pos.y = -sindf(rx) * CZoomM[camIndex] + CenterM[camIndex].y;
    camera->pos.z = cosdf(ry) * cosdf(rx) * CZoomM[camIndex] + CenterM[camIndex].z;
    camera->at.x = CenterM[camIndex].x;
    camera->at.y = CenterM[camIndex].y;
    camera->at.z = CenterM[camIndex].z;
    camera->up.x = sindf(ry) * sindf(rx);
    camera->up.y = cosdf(rx);
    camera->up.z = cosdf(ry) * sindf(rx);
}

f32 func_8010D5DC_bowser_toss(f32 a, f32 b) {
    f32 diff;

    if (a >= 360.0f) {
        a -= 360.0f;
    } else if (a < 0.0f) {
        a += 360.0f;
    }
    if (b >= 360.0f) {
        b -= 360.0f;
    } else if (b < 0.0f) {
        b += 360.0f;
    }
    diff = a - b;
    if (diff <= -180.0f) {
        diff += 360.0f;
    } else if (diff >= 180.0f) {
        diff -= 360.0f;
    }
    return diff;
}

f32 func_8010D6E0_bowser_toss(f32 target, f32 current, f32 speed) {
    f32 diff;
    f32 delta;

    if (target >= 360.0) {
        target -= 360.0;
    } else if (target < 0.0) {
        target += 360.0;
    }
    if (current >= 360.0) {
        current -= 360.0;
    } else if (current < 0.0) {
        current += 360.0;
    }
    diff = fmod(target - current + 360.0, 360.0);
    if (diff < 180.0) {
        if (diff <= speed) {
            delta = diff;
        } else {
            delta = speed;
        }
    } else if (360.0 - diff <= speed) {
        delta = -(360.0 - diff);
    } else {
        delta = -speed;
    }
    delta += current;
    if (delta >= 360.0) {
        delta -= 360.0;
    } else if (delta < 0.0) {
        delta += 360.0;
    }
    return delta;
}

f32 func_8010D8A0_bowser_toss(f32 arg0, f32 arg1, f32 arg2) {
    return arg1 + (arg0 * (arg2 - arg1));
}

f32 func_8010D8B8_bowser_toss(f32 a, f32 b, f32 c) {
    return func_8010D6E0_bowser_toss(c, b, __builtin_fabsf(func_8010D5DC_bowser_toss(c, b) * a));
}

void func_8010D918_bowser_toss(f32 *from, f32 *to, f32 *out, f32 t) {
    s32 i;

    for (i = 0; i < 16; i++) {
        out[i] = from[i] + t * (to[i] - from[i]);
    }
}

void func_8010D960_bowser_toss(omObjData *arg0, u32 color) {
    arg0->work[0] = color >> 24;
    arg0->work[1] = (color >> 16) & 0xFF;
    arg0->work[2] = (color >> 8) & 0xFF;
    arg0->work[3] = color & 0xFF;
}

u32 func_8010D98C_bowser_toss(omObjData *obj) {
    BowserTossColor color;

    color.c.r = obj->work[0];
    color.c.g = obj->work[1];
    color.c.b = obj->work[2];
    color.c.a = obj->work[3];
    return color.rgba;
}

s16 func_8002C834_main(HmfData *, void *);
void func_8010DB9C_bowser_toss(s16, s16, BowserTossAnimBuf *, s16, s16, s16);

BowserTossAnimBuf *func_8010D9E0_bowser_toss(s16 model, s16 step, void *motion, s16 alt, s16 arg4) {
    D_800CCF58_main_Struct *sprite;
    HmfData *hmf;
    s16 count;
    BowserTossAnimBuf *buf;

    if (alt != 0) {
        sprite = &D_800CCF58_main[HmfModelData[model].unk06];
    } else {
        sprite = &D_800CCF58_main[HmfModelData[model].unk02];
    }
    hmf = HmfModelData[model].hmf;
    count = func_8002C834_main(hmf, motion);
    buf = HuMemAlloc(sizeof(BowserTossAnimBuf));
    buf->frameData = HuMemAlloc(((sprite->unk02 + step) / step) * 64);
    buf->keys = HuMemAlloc(hmf->unk16 * 2);
    buf->frames = sprite->unk02;
    buf->step = step;
    func_8010DB9C_bowser_toss(model, step, buf, count, alt, arg4);
    return buf;
}

extern void *D_800D1358_main;
extern void *D_800D04B4_main;
extern s16 D_800CD1B0_main;
extern s16 D_800D138A_main;
extern f32 D_800D5A00_main[4][4];
void func_8002DFF8_main(HmfData *, f32, D_800CCF58_main_Struct *, s32);
void func_80016C2C_main(HmfData *, s32, s16);

void func_8010DB9C_bowser_toss(s16 model, s16 step, BowserTossAnimBuf *buf, s16 count, s16 alt, s16 frame) {
    HmfData *hmf = HmfModelData[model].hmf;
    D_800CCF58_main_Struct *main = &D_800CCF58_main[HmfModelData[model].unk02];
    D_800CCF58_main_Struct *sub = &D_800CCF58_main[HmfModelData[model].unk06];
    s16 i;

    D_800D1358_main = buf->frameData;
    D_800D04B4_main = buf->keys;
    D_800CD1B0_main = 0;
    guMtxIdentF(D_800D5A00_main);
    if (alt != 0) {
        for (i = 0; i < sub->unk02; i += step) {
            func_8002DFF8_main(hmf, frame, main, 1);
            func_8002DFF8_main(hmf, i, sub, 0);
            D_800D138A_main = 0;
            func_80016C2C_main(hmf, 0, count);
        }
    } else {
        for (i = 0; i < main->unk02; i += step) {
            func_8002DFF8_main(hmf, i, main, 1);
            func_8002DFF8_main(hmf, frame, sub, 0);
            D_800D138A_main = 0;
            func_80016C2C_main(hmf, 0, count);
        }
    }
}

void func_8010DDC4_bowser_toss(BowserTossBuffers *buffers) {
    HuMemFree(buffers->unk08);
    HuMemFree(buffers->unk04);
    HuMemFree(buffers);
}

s32 func_8010DDFC_bowser_toss(HuSprite_Unk84_Struct *arg0, RGBA *arg1, u8 arg2) {
    HmfData *temp_s4;
    Gfx *temp_v0_0;
    Gfx *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_s1;

    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    temp_v0 = func_8001A894_main(0x8C1, temp_v0_0, 4);
    temp_s4 = HmfModelData[temp_v0].hmf;
    temp_s4->unk60->unk50 |= 0x01010000;
    HuMemFree(temp_s4->unk3C);
    temp_s4->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    func_8010ED44_bowser_toss(arg0, temp_s4, 1.0f, 0, 0);
    gSPDisplayList(temp_v0_2++, osVirtualToPhysical(D_8010F4F0_bowser_toss));
    gDPPipeSync(temp_v0_2++);
    gDPSetCycleType(temp_v0_2++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0_2++);
    gSPClearGeometryMode(temp_v0_2++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_CULL_FRONT | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(temp_v0_2++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0_2++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0_2++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0_2++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0_2++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0_2++, G_AC_NONE);
    gDPSetBlendColor(temp_v0_2++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0_2++);
    if (arg2) {
        gDPSetRenderMode(temp_v0_2++, G_RM_AA_ZB_XLU_SURF, G_RM_NOOP2);
    } else {
        gDPSetRenderMode(temp_v0_2++, G_RM_ZB_CLD_SURF, G_RM_NOOP2);
    }
    if (arg0->unk18 & 0x8000) {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
    } else {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
    }
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk10 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk10, temp_s0);
    HuMemFree(temp_v0_0);
    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    gSPTexture(temp_v0_2++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(temp_v0_2++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(temp_v0_2++, G_TT_RGBA16);
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(temp_v0_2++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(temp_v0_2++, arg0->unk0C);
        }
        gDPPipeSync(temp_v0_2++);
        var_a2 = 2;
    } else {
        gDPSetTextureLUT(temp_v0_2++, G_TT_NONE);
        gDPPipeSync(temp_v0_2++);
        var_a2 = (arg0->unk18 & 0x8000) ? 4 : 0;
    }
    switch (arg0->unk18 & 0xFFF) {
        case 4:
            gDPLoadTextureBlock_4b(temp_v0_2++, 0x02000000, var_a2,
                                   arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                   G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 8:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_8b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 16:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_16b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
    }
    gDPPipeSync(temp_v0_2++);
    gSPSegment(temp_v0_2++, 0x01, osVirtualToPhysical(temp_s4->unk44[0]));
    gSPVertex(temp_v0_2++, 0x01000000, 4, 0);
    gSP2Triangles(temp_v0_2++, 0, 1, 2, 0, 1, 3, 2, 0);
    gSPClearGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk14 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk14, temp_s0);
    HuMemFree(temp_v0_0);
    for (var_s1 = 0; var_s1 < D_800D1FF0_main; var_s1++) {
        temp_v0_2 = temp_s4->unk3C->unk00[var_s1 + 1] = HuMemAllocTag(0x100, temp_s4->unk0E);
        gDPPipeSync(temp_v0_2++);
        gSPSegment(temp_v0_2++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk10));
        gDPSetPrimColor(temp_v0_2++, 0, 0, arg1->r, arg1->g, arg1->b, arg1->a);
        gDPPipeSync(temp_v0_2++);
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk14));
        gDPPipeSync(temp_v0_2++);
        gSPEndDisplayList(temp_v0_2++);
    }
    temp_s4->unk3C->unk00[0] = temp_s4->unk3C->unk00[D_800D2008_main + 1];
    return temp_v0;
}

s32 func_8010EA0C_bowser_toss(HuSprite_Unk84_Struct *arg0, u16 arg1, RGBA *arg2) {
    HmfModel *model = &HmfModelData[arg1];
    HmfData *src = model->hmf;
    s32 id = func_8001A894_main(model->unk18, NULL, 4);
    HmfData *dst = HmfModelData[id].hmf;
    Gfx *gfx;
    s32 i;

    dst->unk60->unk50 = src->unk60->unk50;
    HuMemFree(dst->unk3C);
    dst->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    dst->unk3C->unk10 = src->unk3C->unk10;
    dst->unk3C->unk14 = src->unk3C->unk14;
    for (i = 0; i < D_800D1FF0_main; i++) {
        gfx = dst->unk3C->unk00[i + 1] = HuMemAllocTag(0x100, dst->unk0E);
        gDPPipeSync(gfx++);
        gSPSegment(gfx++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(gfx++, osVirtualToPhysical(dst->unk3C->unk10));
        gDPSetPrimColor(gfx++, 0, 0, arg2->r, arg2->g, arg2->b, arg2->a);
        gDPPipeSync(gfx++);
        gSPDisplayList(gfx++, osVirtualToPhysical(dst->unk3C->unk14));
        gDPPipeSync(gfx++);
        gSPEndDisplayList(gfx++);
    }
    dst->unk3C->unk00[0] = dst->unk3C->unk00[D_800D2008_main + 1];
    return id;
}

void func_8010EC10_bowser_toss(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *temp_s3 = model->hmf;
    HmfModelData_Unk64_Unk3C_Struct *temp_v1 = temp_s3->unk3C;
    Gfx *temp_s0 = temp_v1->unk00[D_800D2008_main + 1];

    temp_v1->unk00[0] = temp_s0;
    gDPPipeSync(&temp_s0[0]);
    gSPSegment(&temp_s0[1], 0x02, osVirtualToPhysical(arg1->unk00[arg2].unk00));
    gSPDisplayList(&temp_s0[2], osVirtualToPhysical(temp_s3->unk3C->unk10));
    gDPSetPrimColor(&temp_s0[3], 0, 0, arg3->r, arg3->g, arg3->b, arg3->a);
    gDPPipeSync(&temp_s0[4]);
    gSPDisplayList(&temp_s0[5], osVirtualToPhysical(temp_s3->unk3C->unk14));
    gDPPipeSync(&temp_s0[6]);
    gSPEndDisplayList(&temp_s0[7]);
}

s32 func_8010ED44_bowser_toss(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4) {
    Vtx *temp_s7;
    Vtx *var_s1;
    Vtx_t *var_t0;
    Vtx_t *var_a3;
    s32 var_a2;
    s32 temp_s4;
    s32 temp_a1;
    s32 sp24;
    s32 temp_f2;
    s32 var_s0;
    s32 var_s2;
    s32 sp2C;
    s32 temp_lo;
    s32 temp_s3;
    s32 var_s0_2;
    s32 var_a2_2;

    if (arg0->unk1A >= 2) {
        var_a2 = 0x800;
    } else {
        var_a2 = 0x1000;
    }
    temp_s4 = arg0->unk00->unk04;
    temp_a1 = arg0->unk00->unk06;
    sp24 = temp_s4 * 100.0 * arg2 / 32.0;
    temp_f2 = temp_a1 * 100.0 * arg2 / 32.0;
    if ((arg0->unk18 & 0xFFF) == 4) {
        var_s0 = ((temp_s4 + 1) & 0xFFFE) * temp_a1 * 4;
    } else {
        var_s0 = temp_s4 * temp_a1 * arg0->unk18;
    }
    var_s0 = (var_s0 < 0) ? (var_s0 + 7) : var_s0;
    var_s0 >>= 3;
    var_s2 = var_s0 / var_a2;
    if (var_s2 <= 0) {
        var_s2 = 1;
    }
    sp2C = temp_a1 / var_s2;
    temp_lo = temp_f2 / var_s2;
    temp_s3 = var_s2 * 4;
    temp_s7 = var_s1 = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
    memset(temp_s7, 0, temp_s3 * sizeof(Vtx));
    for (var_s0_2 = 0; var_s0_2 < var_s2; var_s0_2++, var_s1 += 4) {
        var_s1[0].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[0].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[0].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[0].v.tc[1] = 0;
        var_s1[1].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[1].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[1].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[1].v.tc[1] = (sp2C - 1) * 64;
        var_s1[2].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[2].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[2].v.tc[0] = 0;
        var_s1[2].v.tc[1] = 0;
        var_s1[3].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[3].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[3].v.tc[0] = 0;
        var_s1[3].v.tc[1] = (sp2C - 1) * 64;
        for (var_a2_2 = 0; var_a2_2 < 4; var_a2_2++) {
            var_s1[var_a2_2].v.ob[0] += arg3;
            var_s1[var_a2_2].v.ob[1] += arg4;
            var_s1[var_a2_2].v.ob[2] = 0;
            var_s1[var_a2_2].v.flag = 0;
            var_s1[var_a2_2].v.cn[3] = 0xFF;
            var_s1[var_a2_2].v.cn[0] = var_s1[var_a2_2].v.cn[1] = var_s1[var_a2_2].v.cn[2] = 0;
        }
    }
    var_s1 = temp_s7;
    for (var_s0_2 = 0; var_s0_2 < D_800D1FF0_main; var_s0_2++) {
        arg1->unk44[var_s0_2] = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
        var_t0 = &arg1->unk44[var_s0_2]->v;
        var_a3 = &var_s1->v;
        for (var_a2_2 = 0; var_a2_2 < temp_s3; var_a2_2++) {
            *(var_t0++) = *(var_a3++);
        }
    }
    HuMemFree(temp_s7);
    return var_s2;
}
