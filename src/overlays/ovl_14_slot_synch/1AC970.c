#include "common.h"
#include "overlays/minigame.h"

extern s16 D_800CDD6A_main;
extern u8 D_800D1FF0_main;
extern Gfx D_8010DB60_slot_synch[];

typedef struct SlotSynchMember {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 win;
    /* 0x06 */ char unk06[0x16];
    /* 0x1C */ s16 player;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ s16 name;
} SlotSynchMember;

typedef struct UnkSlotSynch20 {
    /* 0x00 */ omObjData *objA;
    /* 0x04 */ omObjData *objB;
    /* 0x08 */ SlotSynchMember *a;
    /* 0x0C */ SlotSynchMember *b;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ s16 unk_1A;
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
} UnkSlotSynch20; // sizeof 0x20

typedef struct UnkSlotSynch10 {
    /* 0x00 */ s16 group;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 offsets[2];
    /* 0x0A */ s16 value;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 timer;
} UnkSlotSynch10; // sizeof 0x10

extern UnkSlotSynch20 *D_8010DF5C_slot_synch;
extern UnkSlotSynch10 *D_8010DF90_slot_synch;

typedef struct UnkSlotSynch3C {
    /* 0x00 */ s16 model;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07[1];
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[2];
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ Vec pos;
    /* 0x30 */ Vec rot;
} UnkSlotSynch3C; // sizeof 0x3C

typedef struct SlotSynchVtxGroup {
    /* 0x00 */ u16 index[0x48];
    /* 0x90 */ s16 y;
    /* 0x92 */ s16 count;
} SlotSynchVtxGroup; // sizeof 0x94

typedef struct UnkSlotSynch20b {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ char unk_06[2];
    /* 0x08 */ f32 unk_08;
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ s16 count;
    /* 0x1A */ char unk_1A[2];
    /* 0x1C */ SlotSynchVtxGroup *groups;
} UnkSlotSynch20b; // sizeof 0x20

void *HuMemAllocTag(s32 size, s16 tag);
extern UnkSlotSynch3C *D_8010DF7C_slot_synch;
extern UnkSlotSynch20b *D_8010DF80_slot_synch;

typedef struct SlotCoin {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 player;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s16 model[4];
    /* 0x0C */ s16 anim[4][3];
    /* 0x24 */ s16 shadow;
    /* 0x26 */ s16 kind;
    /* 0x28 */ s16 state;
    /* 0x2A */ s16 timer;
    /* 0x2C */ f32 vy;
    /* 0x30 */ f32 speed;
    /* 0x34 */ Vec pos;
    /* 0x40 */ Vec rot;
    /* 0x4C */ Vec scale;
} SlotCoin; // sizeof 0x58

extern SlotCoin *D_8010DF88_slot_synch;

typedef struct SsState18 {
    char pad0[0x14];
    s32 unk14;
} SsState18;
extern SsState18 *D_8010DF84_slot_synch;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;
extern u8 D_800D2008_main;

f32 func_8010C1C4_slot_synch(f32, f32, f32);
f32 func_8010C39C_slot_synch(f32 a, f32 b, f32 c);

typedef union SlotSynchColor {
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } c;
    u32 rgba;
} SlotSynchColor;

void func_80105C08_slot_synch(omObjData *);
void func_8010A39C_slot_synch(void);
void func_80109508_slot_synch(void);
void func_801075D4_slot_synch(void);
typedef struct SlotSynchSpark {
    /* 0x00 */ u16 active;
    /* 0x02 */ s16 model;
    /* 0x04 */ RGBA color;
    /* 0x08 */ f32 frame;
    /* 0x0C */ f32 speed;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec vel;
    /* 0x28 */ Vec scale;
} SlotSynchSpark;

void func_8010AAB8_slot_synch(void);
void func_8010614C_slot_synch(void);
void func_8010AF38_slot_synch(void);
extern s32 D_8010DF44_slot_synch;

typedef struct SlotSynchBuffer {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 group;
    /* 0x06 */ u16 count;
    /* 0x08 */ void *data;
} SlotSynchBuffer; // sizeof 0xC
extern SlotSynchBuffer D_8010DF70_slot_synch;

extern omObjData *D_8010DF40_slot_synch;
extern s32 D_8010DF48_slot_synch;
extern s32 D_8010DF4C_slot_synch;
extern s32 D_8010DF50_slot_synch;
extern s32 D_8010DF54_slot_synch;
extern s32 D_8010DF58_slot_synch;
extern s16 D_8010DF64_slot_synch;
extern s16 *D_8010DF8C_slot_synch;
extern D_80111B50_vine_with_me_Struct D_8010DFF8_slot_synch;
void func_80105B98_slot_synch(omObjData *obj);

extern Vec D_8010D820_slot_synch[];

typedef struct SlotSynchLamp {
    /* 0x00 */ s16 sprite;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u8 unk06;
    /* 0x07 */ u8 unk07;
    /* 0x08 */ u8 unk08;
    /* 0x09 */ u8 unk09;
    /* 0x0A */ u8 unk0A;
    /* 0x0B */ u8 unk0B;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ Vec2f basePos;
    /* 0x1C */ Vec2f prevPos;
    /* 0x24 */ Vec2f pos;
} SlotSynchLamp; // sizeof 0x2C

void func_80108428_slot_synch(omObjData *);
extern Vec D_8010D7F0_slot_synch[];
extern s16 D_8010D9C8_slot_synch[];

f32 fabsf(f32);

void func_8010A308_slot_synch(s16, s16, f32, f32);
void func_80107D54_slot_synch(void);
void func_80106D0C_slot_synch(s32, s32);
extern f32 D_8010D9D0_slot_synch[];
typedef struct SlotBodyData {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
} SlotBodyData;

typedef struct SlotSynchData {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} SlotSynchData; // sizeof 0xB4
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, s32, f32, f32, f32, f32);
void func_80107A80_slot_synch(void);
extern s16 D_8010DF66_slot_synch[];
s32 func_8010A2C4_slot_synch(s32);

extern s32 D_8010D9F0_slot_synch[];
extern s32 D_8010DA00_slot_synch[];
extern s32 D_8010DA10_slot_synch[];
s16 func_8010C47C_slot_synch(s32 id);
void func_80109754_slot_synch(void);

void func_80107108_slot_synch(omObjData *);
void func_80045F1C_main(s32, s32, s16);
void func_800DDD94_minigame(omObjData *);
s32 func_80108A7C_slot_synch(s16);
extern s32 D_8010D870_slot_synch[];
extern s32 D_8010D890_slot_synch[];

s16 func_80108C88_slot_synch(s16, s16);

void func_801059A0_slot_synch(void) {
    s32 camIndex;

    Hu3DAnimInit(50);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800142A0_main(0x40);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(1);
    camIndex = func_8000B638_main();
    ScissorSet(camIndex, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(camIndex, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 4000.0f);
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    D_800EC1B8_minigame = 0;
    D_8010DF50_slot_synch = 900;
    D_8010DF4C_slot_synch = 0;
    D_8010DF48_slot_synch = 0;
    D_8010DF54_slot_synch = 0;
    D_8010DF58_slot_synch = 0;
    D_8010DF64_slot_synch = -1;
    D_8010DF8C_slot_synch = HuMemAllocTag(0x40, 31000);
    D_8010DF40_slot_synch = omAddObj(0x20, 0, 0, -1, func_80105B98_slot_synch);
    memset(&D_8010DFF8_slot_synch, 0, 0x28);
    D_8010DFF8_slot_synch.unk01 = 4;
    func_800E5EA0_minigame(&D_8010DFF8_slot_synch);
}

void func_80105B98_slot_synch(omObjData *obj) {
    obj->func = func_80105C08_slot_synch;
    func_8010A39C_slot_synch();
    func_80109508_slot_synch();
    func_801075D4_slot_synch();
    func_8010AAB8_slot_synch();
    func_8010614C_slot_synch();
    func_8010AF38_slot_synch();
    if (_CheckFlag(10)) {
        D_8010DF44_slot_synch = 1;
    }
    WipeCreateIn(0xFF, 16);
}

void func_800E6F0C_minigame(s32);
void func_8003F578_main(s16);
void func_8003F5C0_main(void);
void func_8004AD70_main(void);
s16 func_80106CF0_slot_synch(s16);
void func_80106080_slot_synch(void);
void func_801060A4_slot_synch(omObjData *);
void func_8010A1D0_slot_synch(void);

void func_80105C08_slot_synch(omObjData *obj) {
    UnkSlotSynch20 *team1 = &D_8010DF5C_slot_synch[0];
    UnkSlotSynch20 *team2 = &D_8010DF5C_slot_synch[1];

    switch (D_8010DF54_slot_synch) {
        case 0:
            if (WipeStatGet() == 0) {
                GMesCreate(5);
                HuAudFXPlay(0xE);
                D_8010DF54_slot_synch++;
                D_8010DF4C_slot_synch = 0;
            }
            break;
        case 1:
            if (D_8010DF4C_slot_synch == 30) {
                HuAudSeqPlay(0x2E);
            }
            if (GMesStatGet() == 0) {
                GMesCreate(0x1A, (D_8010DF50_slot_synch + 29) / 30, 0x9C, 0x20);
                func_800E6F0C_minigame(2);
                D_8010DF54_slot_synch++;
            }
            break;
        case 2:
            func_8003F578_main((D_8010DF50_slot_synch-- + 28) / 30);
            if (D_8010DF50_slot_synch <= 0) {
                func_8004AD70_main();
                func_8003F5C0_main();
                GMesCreate(0x10);
                func_800E6F0C_minigame(3);
                HuAudSeqFadeOut(120);
                D_8010DF50_slot_synch = 0;
                D_8010DF4C_slot_synch = 0;
                D_8010DF54_slot_synch++;
            }
            break;
        case 3:
            if (GMesStatGet() == 0 && func_80106CF0_slot_synch(0) == 0 && func_80106CF0_slot_synch(1) == 0) {
                func_800E6F0C_minigame(4);
                func_8010A1D0_slot_synch();
                D_8010DF4C_slot_synch = 0;
                D_8010DF54_slot_synch++;
            }
            break;
        case 4:
            if (D_8010DF4C_slot_synch >= 15) {
                if ((s16)team1->unk_16 > (s16)team2->unk_16) {
                    GMesCreate(0x1E, team1->a->name, team1->b->name);
                    GwPlayer[team1->a->player].bonusCoin += 10;
                    GwPlayer[team1->b->player].bonusCoin += 10;
                    team1->a->win = team1->b->win = 0;
                    team2->a->win = team2->b->win = 1;
                    HuAudSeqPlay(0x66);
                    D_8010DF58_slot_synch = 140;
                } else if ((s16)team1->unk_16 < (s16)team2->unk_16) {
                    GMesCreate(0x1E, team2->a->name, team2->b->name);
                    GwPlayer[team2->a->player].bonusCoin += 10;
                    GwPlayer[team2->b->player].bonusCoin += 10;
                    team1->a->win = team1->b->win = 1;
                    team2->a->win = team2->b->win = 0;
                    HuAudSeqPlay(0x66);
                    D_8010DF58_slot_synch = 140;
                } else {
                    GMesCreate(0x20);
                    team1->a->win = team1->b->win = 1;
                    team2->a->win = team2->b->win = 1;
                    HuAudSeqPlay(0x6C);
                    D_8010DF58_slot_synch = 144;
                }
                D_8010DF4C_slot_synch = 0;
                D_8010DF54_slot_synch++;
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                D_8010DF4C_slot_synch = 0;
                D_8010DF54_slot_synch++;
            }
            break;
        case 6:
            if (D_8010DF4C_slot_synch >= 15) {
                WipeCreateOut(0, 16);
                HuAudSeqFadeOut(16);
                func_8004AB0C_main(16);
                D_8010DF4C_slot_synch = 0;
                D_8010DF54_slot_synch++;
            }
            break;
        default:
            if (WipeStatGet() == 0) {
                obj->func = (omObjFunc)func_80106080_slot_synch;
            }
            break;
    }
    func_801060A4_slot_synch(obj);
    D_8010DF48_slot_synch++;
    D_8010DF4C_slot_synch++;
}

extern s32 D_8010D8B0_slot_synch;
extern u16 D_800D530C_main;

void func_80106080_slot_synch(void) {
    func_8004A950_main();
    omOvlReturnEx(1);
}

void func_801060A4_slot_synch(omObjData *obj) {
    if (D_8010D8B0_slot_synch != 0) {
        if (D_8010D8B0_slot_synch == 1) {
            obj->func = func_80106080_slot_synch;
        }
        D_8010D8B0_slot_synch--;
    } else if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010D8B0_slot_synch = 16;
        WipeCreateOut(0, D_8010D8B0_slot_synch);
        HuAudSeqFadeOut(D_8010D8B0_slot_synch);
        func_8004AB0C_main(D_8010D8B0_slot_synch);
    }
}

typedef struct SlotPlayerWork {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s16 player;
    /* 0x1E */ s16 pad;
    /* 0x20 */ s16 chr;
    /* 0x22 */ s16 com;
    /* 0x24 */ s16 dif;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s16 unk2C;
} SlotPlayerWork;
u32 func_8010C428_slot_synch(omObjData *);

extern SlotPlayerWork *D_8010DF60_slot_synch;
extern s32 D_8010D8B4_slot_synch[];
extern s16 D_8010D8C4_slot_synch[][2][2];
extern s16 D_8010D8E4_slot_synch[];
void func_80106560_slot_synch(omObjData *);
void func_80106878_slot_synch(omObjData *);
void func_8010A480_slot_synch(s16, s16, s16, s16);
void func_8010C3FC_slot_synch(omObjData *, u32);
void func_800E18D8_minigame(void);

void func_8010614C_slot_synch(void) {
    s32 order[2][2];
    UnkSlotSynch20 *team;
    SlotPlayerWork *work;
    omObjData *obj;
    s32 bad;
    s32 count1;
    s32 count0;
    s32 j;
    s32 tmp;
    s32 i;
    s32 group;
    s32 idx;

    team = D_8010DF5C_slot_synch = HuMemAllocTag(sizeof(UnkSlotSynch20) * 2, 31000);
    D_8010DF60_slot_synch = HuMemAllocTag(sizeof(SlotPlayerWork) * 4, 31000);
    memset(D_8010DF60_slot_synch, 0, sizeof(SlotPlayerWork) * 4);
    bad = 0;
    count1 = 0;
    count0 = 0;
    for (i = 0; i < 4; i++) {
        group = GwPlayer[D_8010D8B4_slot_synch[i]].group;
        switch (group) {
            case 0:
                if (count0 < 2) {
                    order[group][count0] = D_8010D8B4_slot_synch[i];
                    count0++;
                } else {
                    bad = 1;
                }
                break;
            case 1:
                if (count1 < 2) {
                    order[group][count1] = D_8010D8B4_slot_synch[i];
                    count1++;
                } else {
                    bad = 1;
                }
                break;
            default:
                bad = 1;
                break;
        }
        if (bad) {
            break;
        }
    }
    if (bad) {
        group = rand8() & 3;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 2; j++) {
                order[i][j] = D_8010D8C4_slot_synch[group][i][j];
            }
        }
    } else {
        if (rand8() & 1) {
            tmp = order[0][0];
            order[0][0] = order[0][1];
            order[0][1] = tmp;
        }
        if (rand8() & 1) {
            tmp = order[1][0];
            order[1][0] = order[1][1];
            order[1][1] = tmp;
        }
    }
    func_800E19F0_minigame(1);
    func_800E18D8_minigame();
    for (i = 0; i < 2; i++, team++) {
        func_8010C3FC_slot_synch(omAddObj(i + 0x10, 0, 0, -1, func_80106878_slot_synch), (u32)team);
        team->unk_10 = i;
        team->unk_12 = 0;
        team->unk_14 = 0;
        team->unk_16 = 0;
        team->unk_18 = -1;
        team->unk_1A = -1;
        team->unk_1C = 0;
        team->unk_1E = -1;
        for (j = 0; j < 2; j++) {
            idx = i * 2 + j;
            work = &D_8010DF60_slot_synch[idx];
            work->unk00 = idx;
            work->unk02 = i;
            work->player = order[i][j];
            obj = D_800EC598_minigame[D_800EC280_minigame] = omAddObj(D_8010D8E4_slot_synch[work->unk00], 9, 60, -1, func_80106560_slot_synch);
            D_800EC280_minigame++;
            obj->trans.x = D_8010D7F0_slot_synch[work->unk00].x;
            obj->trans.z = D_8010D7F0_slot_synch[work->unk00].z;
            if (j == 0) {
                team->objA = obj;
                team->a = (SlotSynchMember *)work;
            } else {
                team->objB = obj;
                team->b = (SlotSynchMember *)work;
            }
            func_8010C3FC_slot_synch(obj, (u32)work);
        }
        func_8010A480_slot_synch(i, GwPlayer[team->a->player].chr, GwPlayer[team->b->player].chr, 0);
    }
}

void func_800E149C_minigame(omObjData *, s32, s32);
void func_80106E8C_slot_synch(omObjData *);
extern s32 D_800A178C_main[][6];
extern s32 D_8010D8EC_slot_synch[];
extern s32 D_8010D90C_slot_synch[];

void func_80106560_slot_synch(omObjData *obj) {
    SlotPlayerWork *work;
    func_800E1BA8_minigame_ObjData *data;
    s32 *p;
    s32 *q;
    s32 r;
    s16 chr;
    s16 player;
    s32 m0;
    s32 m2;

    work = (SlotPlayerWork *)func_8010C428_slot_synch(obj);
    player = work->player;
    chr = GwPlayer[player].chr;
    work->chr = chr;
    work->pad = GwPlayer[player].pad;
    work->com = GwPlayer[player].stat & 1;
    work->dif = GwPlayer[player].cpu_difficulty;
    work->unk26 = 0;
    work->unk28 = 0;
    work->unk2A = 0;
    work->unk2C = -1;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, m0, m2, player, 0x2A9, 0x299);
    data = obj->data;
    data->unk50 &= ~1;
    *(s32 *)data->unkEC = 0;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0x33), 1, 0x3C);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x3A), 1, 0x3C);
    if (chr != 5) {
        r = rand8() & 1;
        q = D_8010D90C_slot_synch;
        p = &q[r];
        func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, (s16)*p), 1, 0x78);
        work->unk18 = D_8010D8EC_slot_synch[chr] | *p;
    } else {
        func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, (s16)D_8010D90C_slot_synch[1]), 1, 0x78);
        work->unk18 = D_8010D8EC_slot_synch[chr] | D_8010D90C_slot_synch[1];
    }
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, (s16)D_8010D90C_slot_synch[2]), 1, 0x78);
    func_800E5690_minigame(obj, 0);
    func_800E149C_minigame(obj, 0, 2);
    work->unk04 = -1;
    work->unk0A = 0;
    work->unk08 = 0;
    work->unk0C = work->unk10 = work->unk14 = 0.0f;
    obj->func = func_80106E8C_slot_synch;
}

s16 func_80108AA8_slot_synch(s16);
void func_801089F8_slot_synch(s16);
void func_80108CD0_slot_synch(s16);
void func_8010800C_slot_synch(u8, u8);
s16 func_80109FA4_slot_synch(s16, s16);
s32 func_8010A178_slot_synch(s16);
void func_8010AA9C_slot_synch(s16, s16);

void func_80106878_slot_synch(omObjData *obj) {
    UnkSlotSynch20 *team = (UnkSlotSynch20 *)func_8010C428_slot_synch(obj);
    UnkSlotSynch3C *reel;
    SlotBodyData *bodyA;
    SlotBodyData *bodyB;
    s16 faceA;
    s16 faceB;

    switch (team->unk_12) {
        case 0:
            if (func_800E6E8C_minigame() == 2) {
                func_801089F8_slot_synch(team->a->unk00);
                func_801089F8_slot_synch(team->b->unk00);
                reel = &D_8010DF7C_slot_synch[team->a->unk00];
                if (reel->unk_20 != -1) {
                    HuAudFXStop((s16)reel->unk_20);
                    reel->unk_20 = -1;
                }
                reel->unk_20 = HuAudFXPlay(team->unk_10 == 0 ? 0x38F : 0x395);
                team->unk_14 = 0;
                team->unk_12 = 1;
            } else if (func_800E6E8C_minigame() == 3 || func_800E6E8C_minigame() == 4) {
                func_80108CD0_slot_synch(team->a->unk00);
                func_80108CD0_slot_synch(team->b->unk00);
            }
            break;
        case 1:
            if (func_800E6E8C_minigame() != 2) {
                team->unk_1C = 0;
                team->unk_14 = 0;
                team->unk_12 = 0;
            }
            if (team->unk_14 >= 30) {
                team->unk_1C = 1;
                team->unk_14 = 0;
                team->unk_12 = 2;
            }
            break;
        case 2:
            if ((s16)func_80108A7C_slot_synch(team->a->unk00) != 0 && (s16)func_80108A7C_slot_synch(team->b->unk00) != 0) {
                if (func_800E6E8C_minigame() == 2) {
                    reel = &D_8010DF7C_slot_synch[team->a->unk00];
                    if (reel->unk_20 != -1) {
                        HuAudFXStop((s16)reel->unk_20);
                        reel->unk_20 = -1;
                    }
                }
                team->unk_1C = 0;
                faceA = func_80108AA8_slot_synch(team->a->unk00);
                faceB = func_80108AA8_slot_synch(team->b->unk00);
                if (func_800E6E8C_minigame() == 3) {
                    func_80108CD0_slot_synch(team->a->unk00);
                    func_80108CD0_slot_synch(team->b->unk00);
                }
                if (faceA == faceB) {
                    team->unk_1A = faceA;
                } else {
                    team->unk_1A = 4;
                }
                team->unk_18 = func_80109FA4_slot_synch(team->unk_10, team->unk_1A);
                team->unk_14 = 0;
                team->unk_12 = 3;
            } else if (func_800E6E8C_minigame() != 2) {
                team->unk_1C = 0;
                bodyA = team->objA->data;
                bodyB = team->objB->data;
                if (bodyA->unk38 == 1000.0f && bodyB->unk38 == 1000.0f) {
                    if (func_800E6E8C_minigame() == 3) {
                        func_80108CD0_slot_synch(team->a->unk00);
                        func_80108CD0_slot_synch(team->b->unk00);
                    }
                    team->unk_14 = 0;
                    team->unk_12 = 0;
                }
            }
            break;
        case 3:
            if ((s16)func_8010A178_slot_synch(team->unk_18) != 0) {
                if (team->unk_1A != 4) {
                    func_8010800C_slot_synch(team->unk_1A, team->unk_10);
                }
                if (team->unk_1A != 3 && team->unk_1A != 4) {
                    func_800E5690_minigame(team->objA, 0x26);
                    func_800E5690_minigame(team->objB, 0x26);
                } else {
                    func_800E5690_minigame(team->objA, 0x27);
                    func_800E5690_minigame(team->objB, 0x27);
                }
                team->unk_14 = 0;
                team->unk_12 = 4;
            }
            break;
        case 4:
            if (team->unk_14 >= 30.0f) {
                func_800E5690_minigame(team->objA, 0);
                func_800E5690_minigame(team->objB, 0);
                team->unk_14 = 0;
                team->unk_12 = 0;
            }
            break;
    }
    team->unk_14++;
    if ((s16)team->unk_16 >= 100) {
        team->unk_16 = 99;
    } else if ((s16)team->unk_16 < 0) {
        team->unk_16 = 0;
    }
    func_8010AA9C_slot_synch(team->unk_10, team->unk_16);
}

void func_80106CCC_slot_synch(s16 arg0, s32 arg1) {
    UnkSlotSynch20 *temp = &D_8010DF5C_slot_synch[arg0];

    temp->unk_16 += arg1;
}

s16 func_80106CF0_slot_synch(s16 arg0) {
    UnkSlotSynch20 *temp = &D_8010DF5C_slot_synch[arg0];

    return temp->unk_12;
}

void func_80106D0C_slot_synch(s32 index, s32 kind) {
    UnkSlotSynch20 *pair = &D_8010DF5C_slot_synch[(s16)index];

    switch ((s16)kind) {
        case 1:
            omVibrate(pair->a->player, 5, 0, 5);
            omVibrate(pair->b->player, 5, 0, 5);
            break;
        case 2:
            omVibrate(pair->a->player, 2, 3, 10);
            omVibrate(pair->b->player, 2, 3, 10);
            break;
        case 3:
            omVibrate(pair->a->player, 10, 0, 10);
            omVibrate(pair->b->player, 10, 0, 10);
            break;
        case 4:
            omVibrate(pair->a->player, 2, 2, 20);
            omVibrate(pair->b->player, 2, 2, 20);
            break;
        case 5:
            omVibrate(pair->a->player, 20, 0, 20);
            omVibrate(pair->b->player, 20, 0, 20);
            break;
        default:
            omVibrate(pair->a->player, 30, 0, 30);
            omVibrate(pair->b->player, 30, 0, 30);
            break;
    }
}

void func_80106E8C_slot_synch(omObjData *obj) {
    s16 idle = 1;
    SlotPlayerWork *work = (SlotPlayerWork *)func_8010C428_slot_synch(obj);
    UnkSlotSynch20 *player = &D_8010DF5C_slot_synch[work->unk02];
    u16 held;
    u16 pressed;
    s16 stickX;
    s16 stickY;

    if (work->com != 0) {
        func_80107108_slot_synch(obj);
    }
    if (work->unk04 != -1) {
        switch (work->unk04) {
            case 0:
                func_800E5690_minigame(obj, 0xD);
                func_80017790_main(obj->model[0], 2, work->chr, D_8010D870_slot_synch[work->chr]);
                func_80045F1C_main(work->unk18, -1, work->player);
                break;
            case 1:
                func_800E5690_minigame(obj, 0xE);
                func_80017790_main(obj->model[0], 2, work->chr, D_8010D890_slot_synch[work->chr]);
                break;
        }
        work->unk04 = -1;
    }
    work->unk0C = obj->trans.x;
    work->unk10 = obj->trans.y;
    work->unk14 = obj->trans.z;
    if ((s16)func_80108A7C_slot_synch(work->unk00) != 0) {
        idle = 0;
    }
    if (player->unk_1C == 0 || idle == 0) {
        held = D_800CDA7C_main[work->pad];
        pressed = D_800D5558_main[work->pad];
        D_800CDA7C_main[work->pad] = 0;
        D_800D5558_main[work->pad] = 0;
    } else {
        pressed = 0;
        held = 0;
    }
    stickX = D_800CBB6E_main[work->pad];
    stickY = D_800D20A1_main[work->pad];
    D_800CBB6E_main[work->pad] = 0;
    D_800D20A1_main[work->pad] = 0;
    func_800DDD94_minigame(obj);
    D_800CBB6E_main[work->pad] = stickX;
    D_800D20A1_main[work->pad] = stickY;
    if (player->unk_1C == 0) {
        D_800CDA7C_main[work->pad] = held;
        D_800D5558_main[work->pad] = pressed;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    work->unk0A++;
}

extern s16 D_8010D91C_slot_synch[];
extern s16 D_8010D928_slot_synch[];
s16 func_80108B74_slot_synch(s16, s16);
void func_80108D14_slot_synch(s16, s16);

void func_80107108_slot_synch(omObjData *obj) {
    SlotPlayerWork *work = (SlotPlayerWork *)func_8010C428_slot_synch(obj);
    UnkSlotSynch20 *team = &D_8010DF5C_slot_synch[work->unk02];
    SlotPlayerWork *partner;
    s16 step;
    s16 face;
    s16 mine;
    s16 other;

    if ((SlotPlayerWork *)team->a == work) {
        partner = (SlotPlayerWork *)team->b;
    } else {
        partner = (SlotPlayerWork *)team->a;
    }
    D_800CDA7C_main[work->pad] = 0;
    D_800D5558_main[work->pad] = 0;
    step = D_8010D928_slot_synch[work->chr];
    switch (team->unk_12) {
        case 0:
            if (work->unk2C == -1) {
                if (partner->com == 0) {
                    work->unk2A = 150;
                    work->unk2C = D_8010D91C_slot_synch[rand8() % 3];
                } else {
                    if (rand8() % 100 < work->dif * 15 + 60) {
                        work->unk28 = 0;
                    } else {
                        work->unk28 = 1;
                    }
                    work->unk2A = rand8() % 30 + 75 - work->dif * 12;
                    if (team->unk_1E == -1) {
                        face = rand8() % 100 * (1.0f - work->dif * 0.075f);
                        team->unk_1E = work->unk2C = D_8010D91C_slot_synch[(s16)(face / 25)];
                    } else {
                        work->unk2C = team->unk_1E;
                        if (abs(work->unk2A - partner->unk2A) < 9.0f) {
                            if (work->unk2A > partner->unk2A) {
                                work->unk2A = work->unk2A + 9.0f;
                            } else {
                                work->unk2A = work->unk2A - 9.0f;
                            }
                        }
                    }
                }
            }
            break;
        case 1:
            work->unk0A = 0;
            break;
        case 2:
            if ((s16)func_80108A7C_slot_synch(work->unk00) == 0) {
                func_80108AA8_slot_synch(work->unk00);
                if (work->unk0A > work->unk2A) {
                    if (work->unk28 == 0) {
                        face = func_80108B74_slot_synch(work->unk00, step);
                        if (face == work->unk2C) {
                            func_80108D14_slot_synch(work->unk00, face);
                            D_800D5558_main[work->pad] |= 0x8000;
                        }
                    } else {
                        face = func_80108B74_slot_synch(work->unk00, step);
                        if (face != work->unk2C) {
                            D_800D5558_main[work->pad] |= 0x8000;
                        }
                    }
                } else if (partner->com == 0 && (s16)func_80108A7C_slot_synch(partner->unk00) != 0) {
                    work->unk0A = 0;
                    mine = func_80108B74_slot_synch(work->unk00, step);
                    other = func_80108AA8_slot_synch(partner->unk00);
                    if (mine == other) {
                        func_80108D14_slot_synch(work->unk00, func_80108AA8_slot_synch(partner->unk00));
                        D_800D5558_main[work->pad] |= 0x8000;
                    }
                }
            }
            work->unk26 = func_80108AA8_slot_synch(work->unk00);
            break;
        case 3:
            if (work->unk2C != -1) {
                work->unk28 = 0;
                work->unk2A = 0;
                team->unk_1E = work->unk2C = -1;
            }
            break;
    }
}

typedef struct SlotSynchPoint {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ u8 unk05;
} SlotSynchPoint; // sizeof 0x06

extern SlotSynchPoint D_8010D938_slot_synch[];
extern SlotSynchPoint D_8010D980_slot_synch[];
void func_80108D3C_slot_synch(void);
s16 func_80107B00_slot_synch(f32 x, f32 y, u8 arg2, u8 arg3, u16 arg4);
void func_80107794_slot_synch(omObjData *obj);

void func_801075D4_slot_synch(void) {
    s16 i;
    s16 count;
    u16 id = 0xFFFF;

    func_80107A88_slot_synch();
    func_80108238_slot_synch();
    func_80108D3C_slot_synch();
    D_8010DF66_slot_synch[0] = id;
    id--;
    D_8010DF66_slot_synch[1] = id;
    id--;
    count = 12;
    for (i = 0; i < count; i++) {
        func_80107B00_slot_synch(D_8010D938_slot_synch[i].x, D_8010D938_slot_synch[i].y, D_8010D938_slot_synch[i].unk05, 0, id);
        id--;
    }
    count = 12;
    for (i = 0; i < count; i++) {
        func_80107B00_slot_synch(D_8010D980_slot_synch[i].x, D_8010D980_slot_synch[i].y, D_8010D980_slot_synch[i].unk05, 1, id);
        id--;
    }
    D_8010DF66_slot_synch[2] = id;
    id--;
    D_8010DF66_slot_synch[3] = id;
    func_80107BAC_slot_synch();
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(29, 16, 0, -1, func_80107794_slot_synch);
    func_800E1490_minigame(0);
}

void func_80107794_slot_synch(omObjData *obj) {
    SlotSynchData *data;
    s16 group;

    obj->data = data = HuMemAllocTag(sizeof(SlotSynchData), 31000);
    memset(data, 0, sizeof(SlotSynchData));
    data->unk03 = 1;
    data->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E139C_minigame(obj, 0, -2000.0f, -2000.0f, 2000.0f, 2000.0f);
    group = HuSprGrpCreate(4, 0);
    D_8010DF8C_slot_synch[3] = func_8010A2C4_slot_synch(0x350007);
    func_80055024_main(group, 0, D_8010DF8C_slot_synch[3], 0);
    func_80054904_main(group, 0, 0, 0);
    func_800550F4_main(group, 0, 0);
    func_80054FF8_main(group, 0, 0);
    HuSprAttrSet(group, 0, 0x580C);
    HuSprPriSet(group, 0, D_8010DF66_slot_synch[0]);
    D_8010DF8C_slot_synch[8] = func_8010A2C4_slot_synch(0x350008);
    func_80055024_main(group, 1, D_8010DF8C_slot_synch[8], 0);
    func_80054904_main(group, 1, 0, 0x54);
    func_800550F4_main(group, 1, 0);
    func_80054FF8_main(group, 1, 0);
    HuSprAttrSet(group, 1, 0x580C);
    HuSprPriSet(group, 1, D_8010DF66_slot_synch[1]);
    D_8010DF8C_slot_synch[9] = func_8010A2C4_slot_synch(0x350009);
    func_80055024_main(group, 2, D_8010DF8C_slot_synch[9], 0);
    func_80054904_main(group, 2, 0xA0, 0);
    func_800550F4_main(group, 2, 0);
    func_80054FF8_main(group, 2, 0);
    HuSprAttrSet(group, 2, 0x580C);
    HuSprPriSet(group, 2, D_8010DF66_slot_synch[2]);
    D_8010DF8C_slot_synch[0] = func_8010A2C4_slot_synch(0x35000A);
    func_80055024_main(group, 3, D_8010DF8C_slot_synch[0], 0);
    func_80054904_main(group, 3, 0, 0x8A);
    func_800550F4_main(group, 3, 0);
    func_80054FF8_main(group, 3, 0);
    HuSprAttrSet(group, 3, 0x580C);
    HuSprPriSet(group, 3, D_8010DF66_slot_synch[3]);
    obj->func = (void (*)(omObjData *))func_80107A80_slot_synch;
}

void func_80107A80_slot_synch(void) {
}

void func_80107A88_slot_synch(void) {
    memset(&D_8010DF70_slot_synch, 0, sizeof(SlotSynchBuffer));
    D_8010DF70_slot_synch.count = 0;
    D_8010DF70_slot_synch.data = HuMemAllocTag(0x420, 31000);
    memset(D_8010DF70_slot_synch.data, 0, 0x420);
    D_8010DF70_slot_synch.obj = omAddObj(0x1C, 0, 0, -1, NULL);
}

typedef struct SlotSynchEntry {
    /* 0x00 */ s16 index;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ char unk04[2];
    /* 0x06 */ u8 unk06;
    /* 0x07 */ u8 unk07;
    /* 0x08 */ u8 unk08;
    /* 0x09 */ u8 unk09;
    /* 0x0A */ u8 unk0A;
    /* 0x0B */ u8 unk0B;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ f32 x;
    /* 0x18 */ f32 y;
    /* 0x1C */ f32 startX;
    /* 0x20 */ f32 startY;
    /* 0x24 */ f32 targetX;
    /* 0x28 */ f32 targetY;
} SlotSynchEntry; // sizeof 0x2C

s16 func_80107B00_slot_synch(f32 x, f32 y, u8 arg2, u8 arg3, u16 arg4) {
    SlotSynchEntry *entry;
    s16 index;

    if (D_8010DF70_slot_synch.obj->func != NULL || (u16)D_8010DF70_slot_synch.count >= 24) {
        return -1;
    }
    index = D_8010DF70_slot_synch.count;
    entry = &((SlotSynchEntry *)D_8010DF70_slot_synch.data)[index];
    entry->index = index;
    entry->unk06 = arg2;
    entry->unk07 = arg3;
    entry->unk02 = arg4;
    entry->startX = entry->x = entry->targetX = x;
    entry->startY = entry->y = entry->targetY = y;
    entry->unk08 = 0;
    entry->unk0A = 0;
    entry->unk09 = 0;
    entry->unk0B = 0;
    entry->unk0C = 0;
    entry->unk10 = 0;
    D_8010DF70_slot_synch.count++;
    return index;
}

void func_80107BAC_slot_synch(void) {
    s16 sprites[4];
    SlotSynchEntry *entry;
    s16 group;
    s16 i;

    sprites[0] = D_8010DF8C_slot_synch[4] = func_8010A2C4_slot_synch(0x350003);
    sprites[1] = D_8010DF8C_slot_synch[5] = func_8010A2C4_slot_synch(0x350005);
    sprites[2] = D_8010DF8C_slot_synch[6] = func_8010A2C4_slot_synch(0x350004);
    sprites[3] = D_8010DF8C_slot_synch[7] = func_8010A2C4_slot_synch(0x350006);
    group = D_8010DF70_slot_synch.group = HuSprGrpCreate(D_8010DF70_slot_synch.count, 0);
    entry = D_8010DF70_slot_synch.data;
    for (i = 0; i < D_8010DF70_slot_synch.count; i++, entry++) {
        HuSprScaleSet(group, entry->index, 0.75f, 0.75f);
        func_80055024_main(group, entry->index, sprites[entry->unk06], 0);
        func_8010A308_slot_synch(group, entry->index, entry->targetX, entry->targetY);
        func_800550F4_main(group, entry->index, 0);
        func_80054FF8_main(group, entry->index, 0);
        HuSprAttrSet(group, entry->index, 0x4000580C);
        HuSprPriSet(group, entry->index, entry->unk02);
    }
    D_8010DF70_slot_synch.obj->func = (void *)func_80107D54_slot_synch;
}

void func_80107D54_slot_synch(void) {
    SlotSynchLamp *lamp = D_8010DF70_slot_synch.data;
    s16 i;
    f32 wave;

    for (i = 0; i < D_8010DF70_slot_synch.count; i++, lamp++) {
        lamp->prevPos.x = lamp->pos.x;
        lamp->prevPos.y = lamp->pos.y;
        switch (lamp->unk08) {

            case 1:
                if (lamp->unk0B != 0) {
                    lamp->unk0B--;
                    lamp->unk04 = 0;
                } else {
                    if (lamp->unk0A & 0x80) {
                        lamp->unk0A++;
                        if ((lamp->unk0A & 0x7F) >= 2) {
                            lamp->unk0A = 2;
                        }
                    } else {
                        lamp->unk0A--;
                        if ((lamp->unk0A & 0x7F) == 0) {
                            lamp->unk0A = 0x80;
                        }
                    }
                    func_80054FF8_main(D_8010DF70_slot_synch.group, lamp->sprite, (s16)(lamp->unk0A & 2));
                    wave = sindf(lamp->unk04 * 25);
                    lamp->pos.x = lamp->basePos.x;
                    lamp->pos.y = lamp->basePos.y - fabs(wave) * lamp->unk10;
                    lamp->unk09 = 1;
                    if (lamp->unk04 >= lamp->unk0C) {
                        lamp->unk04 = 0;
                        lamp->unk08++;
                    }
                }
                break;
            case 2:
                if (lamp->pos.y < lamp->basePos.y - 1.0f) {
                    if (lamp->unk0A & 0x80) {
                        lamp->unk0A++;
                        if ((lamp->unk0A & 0x7F) >= 2) {
                            lamp->unk0A = 2;
                        }
                    } else {
                        lamp->unk0A--;
                        if ((lamp->unk0A & 0x7F) == 0) {
                            lamp->unk0A = 0x80;
                        }
                    }
                    func_80054FF8_main(D_8010DF70_slot_synch.group, lamp->sprite, (s16)(lamp->unk0A & 2));
                    lamp->pos.y += 1.0f;
                } else {
                    func_80054FF8_main(D_8010DF70_slot_synch.group, lamp->sprite, 0);
                    lamp->pos.y = lamp->basePos.y;
                    lamp->unk04 = 0;
                    lamp->unk08 = 0;
                }
                lamp->unk09 = 1;
                break;
        }
        if (lamp->unk09 != 0) {
            func_8010A308_slot_synch(D_8010DF70_slot_synch.group, lamp->sprite, lamp->pos.x, lamp->pos.y);
            lamp->unk09 = 0;
        }
        lamp->unk04++;
    }
}

void func_8010800C_slot_synch(u8 arg0, u8 arg1) {
    SlotSynchLamp *lamp = D_8010DF70_slot_synch.data;
    s16 i;

    for (i = 0; i < D_8010DF70_slot_synch.count; i++, lamp++) {
        if (lamp->unk06 == arg0 && lamp->unk07 == arg1 && lamp->unk08 == 0) {
            lamp->unk08 = 1;
            lamp->unk04 = 0;
            lamp->unk0A = 0x80;
            lamp->unk0C = (f32)(u8)(rand8() % 100) * 0.01 * 30.0 + 30.0;
            lamp->unk0B = rand8() % 22;
            lamp->unk10 = (f32)(u8)(rand8() % 100) * 0.01 * 5.0 + 5.0;
        }
    }
}

void func_80108238_slot_synch(void) {
    s16 modelB = -1;
    s16 modelA = -1;
    UnkSlotSynch3C *slot;
    s16 i;

    slot = D_8010DF7C_slot_synch = HuMemAllocTag(sizeof(UnkSlotSynch3C) * 4, 31000);
    memset(slot, 0, sizeof(UnkSlotSynch3C) * 4);
    for (i = 0; i < 4; i++, slot++) {
        slot->unk_03 = D_8010D9C8_slot_synch[i];
        if (slot->unk_03 == 0) {
            if (modelA != -1) {
                slot->model = Hu3DModelLink(modelA);
            } else {
                modelA = slot->model = func_8000B108_main(0x350000, 0xB9);
            }
        } else {
            if (modelB != -1) {
                slot->model = Hu3DModelLink(modelB);
            } else {
                modelB = slot->model = func_8000B108_main(0x350001, 0xB9);
            }
        }
        slot->unk_02 = i;
        slot->unk_04 = i % 2;
        slot->unk_0A = 0;
        slot->unk_05 = 0;
        slot->unk_06 = 0;
        slot->unk_0C = 0;
        slot->unk_10 = 0;
        slot->unk_08 = -1;
        slot->unk_14 = 0.0f;
        slot->unk_18 = 0.5f;
        slot->unk_1C = 14.0f;
        slot->unk_20 = -1;
        slot->pos.x = D_8010D7F0_slot_synch[i].x;
        slot->pos.z = D_8010D7F0_slot_synch[i].z;
        slot->pos.y = 280.0f;
        slot->rot.x = 0.0f;
        slot->rot.y = slot->rot.z = 0.0f;
    }
    omAddObj(26, 0, 0, -1, func_80108428_slot_synch);
}

extern f32 D_8010D840_slot_synch[];
extern u8 D_8010D86C_slot_synch[];
s16 func_80108848_slot_synch(s16);
s16 func_80108C88_slot_synch(s16, s16);
s32 func_8010AD68_slot_synch(Vec *, Vec *, Vec *, f32, RGBA *);

void func_80108428_slot_synch(omObjData *obj) {
    Vec pos;
    UnkSlotSynch3C *reel = D_8010DF7C_slot_synch;
    f32 angle;
    s32 i;
    s32 j;
    s32 face;

    for (i = 0; i < 4; i++, reel++) {
        switch (reel->unk_0C) {
            case 0:
                break;
            case 1:
                reel->unk_14 += reel->unk_18;
                if (reel->unk_14 >= reel->unk_1C) {
                    reel->unk_14 = reel->unk_1C;
                    reel->unk_0C = 2;
                    reel->unk_0A = 0;
                }
                break;
            case 2:
                break;
            case 3:
                reel->pos.y += reel->unk_10;
                reel->unk_10 -= 6.0;
                if (reel->pos.y <= 280.0) {
                    reel->pos.y = 280.0f;
                    reel->unk_0A = 0;
                    reel->unk_0C = 0;
                }
                break;
            case 4:
                func_8001C258_main(reel->model, 4, 4);
                pos.x = reel->pos.x;
                pos.y = reel->pos.y;
                pos.z = reel->pos.z;
                func_8010AD68_slot_synch(&pos, NULL, NULL, 1.0f, (RGBA *)D_8010D86C_slot_synch);
                reel->unk_0C = 5;
                break;
            case 5:
                break;
        }
        angle = reel->rot.x + 45.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        } else if (angle < 0.0f) {
            angle += 360.0f;
        }
        reel->unk_05 = angle / 90.0f;
        if (reel->unk_05 >= 4) {
            reel->unk_05 -= 4;
        }
        reel->unk_06 = func_80108C88_slot_synch(reel->unk_02, reel->unk_05);
        reel->rot.x += reel->unk_14;
        if (reel->rot.x >= 360.0f) {
            reel->rot.x -= 360.0f;
        }
        if (func_80108848_slot_synch(reel->unk_02) != -1 && (reel->unk_0C == 1 || reel->unk_0C == 2)) {
            func_8004AC98_main(0x38E, i);
            face = reel->unk_08;
            reel->unk_14 = 0.0f;
            if (face == -1) {
                reel->rot.x = D_8010D840_slot_synch[reel->unk_05];
            } else {
                for (j = 0; j < 4; j++) {
                    reel->rot.x = j * 90;
                    angle = reel->rot.x + 45.0f;
                    if (angle > 360.0f) {
                        angle -= 360.0f;
                    } else if (angle < 0.0f) {
                        angle += 360.0f;
                    }
                    reel->unk_05 = angle / 90.0f;
                    if (reel->unk_05 >= 4) {
                        reel->unk_05 -= 4;
                    }
                    reel->unk_06 = func_80108C88_slot_synch(reel->unk_02, reel->unk_05);
                    if (reel->unk_06 == reel->unk_08) {
                        break;
                    }
                }
            }
            reel->pos.y = 340.0f;
            reel->unk_10 = 0.0f;
            reel->unk_08 = -1;
            reel->unk_0A = 0;
            reel->unk_0C = 3;
        }
        Hu3DModelPosSet(reel->model, reel->pos.x, reel->pos.y, reel->pos.z);
        Hu3DModelRotSet(reel->model, reel->rot.x, reel->rot.y, reel->rot.z);
        reel->unk_0A++;
    }
}

s16 func_80108848_slot_synch(s16 index) {
    UnkSlotSynch3C *coin = &D_8010DF7C_slot_synch[index];
    omObjData *obj;
    SlotBodyData *body;
    SlotPlayerWork *work;
    f32 height;
    s32 i;

    for (i = 0; i < 4; i++) {
        obj = D_800EC598_minigame[i];
        body = obj->data;
        work = (SlotPlayerWork *)func_8010C428_slot_synch(obj);
        if (fabs(obj->trans.x - coin->pos.x) > 50.0) {
            continue;
        }
        if (fabs(obj->trans.x - coin->pos.x) > 50.0) {
            continue;
        }
        if (coin->unk_0C == 1 || coin->unk_0C == 2) {
            height = D_8010D9D0_slot_synch[work->chr];
        } else {
            height = D_8010D9D0_slot_synch[work->chr] + 50.0;
        }
        if (height + obj->trans.y >= coin->pos.y && height + work->unk10 <= coin->pos.y) {
            obj->trans.y = coin->pos.y - D_8010D9D0_slot_synch[work->chr] * 1.1;
            body->unk38 = 0.0f;
            return i;
        }
    }
    return -1;
}

typedef struct UnkSlotSynch3CF {
    /* 0x00 */ char unk_00[0xA];
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[0xE];
    /* 0x1C */ f32 unk_1C;
} UnkSlotSynch3CF;
f32 func_8010C384_slot_synch(f32, f32, f32);
s32 func_80108A7C_slot_synch(s16);

void func_801089F8_slot_synch(s16 index) {
    float new_var;
    UnkSlotSynch3CF *slot = (UnkSlotSynch3CF *)(&D_8010DF7C_slot_synch[index]);
    if (((s16)func_80108A7C_slot_synch(index)) != 0) {
        new_var = ((f32)D_8010DF50_slot_synch) / 900;
        slot->unk_1C = func_8010C384_slot_synch(new_var, 30.0f, 14.0f);
        slot->unk_0C = 1;
        slot->unk_0A = 0;
    }
}

s32 func_80108A7C_slot_synch(s16 index) {
    UnkSlotSynch3C *slot = &D_8010DF7C_slot_synch[index];

    return slot->unk_0C == 0;
}

s16 func_80108AA8_slot_synch(s16 index) {
    UnkSlotSynch3C *reel = &D_8010DF7C_slot_synch[index];
    f32 angle = reel->rot.x;
    s16 face;

    angle += 45.0f;
    if (angle > 360.0f) {
        angle -= 360.0f;
    } else if (angle < 0.0f) {
        angle += 360.0f;
    }
    face = angle / 90.0f;
    return func_80108C88_slot_synch(index, face);
}

typedef struct SsReelAngle {
    char pad0[0x14];
    f32 speed;
    char pad18[0x18];
    f32 angle;
} SsReelAngle;
s16 func_80108C88_slot_synch(s16 index, s16 face);

s16 func_80108B74_slot_synch(s16 index, s16 step) {
    SsReelAngle *reel = (SsReelAngle *)&D_8010DF7C_slot_synch[index];
    f32 scaled;
    s16 face;
    f32 angle;

    scaled = step * reel->speed;
    angle = scaled + reel->angle;
    angle += 45.0f;

    while (angle > 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    face = angle / 90.0f;
    return func_80108C88_slot_synch(index, face);
}

extern u8 D_8010D854_slot_synch[][4];

s16 func_80108C88_slot_synch(s16 index, s16 face) {
    UnkSlotSynch3C *slot = &D_8010DF7C_slot_synch[index];

    return D_8010D854_slot_synch[slot->unk_03][face];
}

void func_80108CD0_slot_synch(s16 index) {
    UnkSlotSynch3C *slot = &D_8010DF7C_slot_synch[index];

    if (slot->unk_0C != 4 && slot->unk_0C != 5) {
        slot->unk_0C = 4;
        slot->unk_0A = 0;
    }
}

void func_80108D14_slot_synch(s16 arg0, s16 arg1) {
    UnkSlotSynch3C *temp = &D_8010DF7C_slot_synch[arg0];

    temp->unk_08 = arg1;
}

typedef struct SlotSynchVtx {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ char unk04[0xC];
} SlotSynchVtx; // sizeof 0x10

void func_801091D8_slot_synch(void);
void osSyncPrintf(const char *, ...);

void func_80108D3C_slot_synch(void) {
    s16 ys[256];
    UnkSlotSynch20b *work;
    SlotSynchVtxGroup *group;
    HmfData *hmf;
    SlotSynchVtx *vtx;
    s16 tmp;
    s16 i;
    s16 j;
    s16 k;
    s16 num;

    work = D_8010DF80_slot_synch = HuMemAllocTag(sizeof(UnkSlotSynch20b) * 2, 31000);
    memset(work, 0, sizeof(UnkSlotSynch20b) * 2);
    for (i = 0; i < 2; i++, work++) {
        work->model = func_8000B108_main(0x350002, 0xB9);
        Hu3DModelPosSet(work->model, D_8010D820_slot_synch[i].x, D_8010D820_slot_synch[i].y, D_8010D820_slot_synch[i].z);
        Hu3DModelScaleSet(work->model, 1.0f, 0.85f, 1.0f);
        func_8001C954_main(work->model);
        hmf = HmfModelData[work->model].hmf;
        work->unk_02 = i;
        work->unk_04 = 0;
        work->unk_08 = -75.0f;
        work->unk_0C = 75.0f;
        work->unk_10 = 0.75f;
        work->unk_14 = 0.0f;
        if (i == 0) {
            vtx = (SlotSynchVtx *)hmf->unk40;
            num = 0;
            for (j = 0; j < hmf->unk18; j++, vtx++) {
                for (k = 0; k < num; k++) {
                    if (ys[k] == vtx->y) {
                        break;
                    }
                }
                if (k >= num) {
                    ys[k] = vtx->y;
                    num++;
                }
                if (num >= 256) {
                    osSyncPrintf("VTX OVER!! \n");
                }
            }
            for (j = 0; j < num - 1; j++) {
                for (k = j + 1; k < num; k++) {
                    if (ys[j] < ys[k]) {
                        tmp = ys[j];
                        ys[j] = ys[k];
                        ys[k] = tmp;
                    }
                }
            }
            work->count = num;
            group = work->groups = HuMemAllocTag(num * sizeof(SlotSynchVtxGroup), 31000);
            for (j = 0; j < work->count; j++, group++) {
                group->y = ys[j];
                group->count = 0;
            }
            vtx = (SlotSynchVtx *)hmf->unk40;
            for (j = 0; j < hmf->unk18; j++, vtx++) {
                for (k = 0; k < work->count; k++) {
                    group = &work->groups[k];
                    if (vtx->y == group->y) {
                        group->index[group->count] = j;
                        group->count++;
                        break;
                    }
                    if (group->count >= 72) {
                        osSyncPrintf("VTX H OVER!! \n");
                    }
                }
            }
        } else {
            work->count = D_8010DF80_slot_synch->count;
            work->groups = D_8010DF80_slot_synch->groups;
        }
    }
    omSetStatBit(omAddObj(0x1B, 0, 0, -1, (void (*)(omObjData *))func_801091D8_slot_synch), 0xA0);
}

extern u8 D_800D6A90_main;

void func_801091D8_slot_synch(void) {
    UnkSlotSynch20b *work = D_8010DF80_slot_synch;
    s32 i;

    for (i = 0; i < 2; i++, work++) {
        if (func_80049F98_main() + D_800D6A90_main == 0 && work->unk_04 == 1) {
            work->unk_08 += work->unk_14;
            if (work->unk_08 >= 359.999990463256836 || work->unk_08 <= -120.000004768371582) {
                work->unk_14 = 0.0f;
                work->unk_04 = 0;
            }
        }
        func_801092B8_slot_synch(work);
    }
}

void func_801092B8_slot_synch(UnkSlotSynch20b *work) {
    SlotSynchVtxGroup *group = work->groups;
    HmfData *hmf = HmfModelData[work->model].hmf;
    Vtx *src = hmf->unk40;
    Vtx *dst = hmf->unk44[D_800D2008_main];
    s32 i;
    s32 j;
    f32 dist;
    f32 rate;

    for (i = 0; i < work->count; i++, group++) {
        dist = fabsf(work->unk_08 - group->y * 0.85f);
        if (work->unk_0C < dist) {
            rate = 0.0f;
        } else {
            rate = 1.0f - dist / work->unk_0C;
        }
        if (rate >= 1.0f) {
            rate = 1.0f;
        } else if (rate <= 0.0f) {
            rate = 0.0f;
        }
        if (rate != 0.0f) {
            rate = rate * work->unk_10 + 1.0f;
            for (j = 0; j < group->count; j++) {
                dst[group->index[j]].v.ob[0] = src[group->index[j]].v.ob[0] * rate;
                dst[group->index[j]].v.ob[2] = src[group->index[j]].v.ob[2] * rate;
            }
        } else {
            for (j = 0; j < group->count; j++) {
                dst[group->index[j]].v = src[group->index[j]].v;
            }
        }
    }
}

void func_801094E0_slot_synch(s16 arg0, f32 arg1, f32 arg2) {
    UnkSlotSynch20b *temp = &D_8010DF80_slot_synch[arg0];

    temp->unk_04 = 1;
    temp->unk_08 = arg1;
    temp->unk_14 = arg2;
}

void func_80109508_slot_synch(void) {
    SlotCoin *coin;
    s32 i;
    s32 j;

    coin = D_8010DF88_slot_synch = HuMemAllocTag(sizeof(SlotCoin) * 5, 31000);
    memset(coin, 0, sizeof(SlotCoin) * 5);
    for (i = 0; i < 5; i++, coin++) {
        coin->active = 0;
        coin->player = 0;
        coin->unk2 = 0;
        coin->unk3 = 0;
        coin->kind = 0;
        coin->timer = 0;
        coin->state = 0;
        coin->vy = 0.0f;
        coin->speed = 0.0f;
        if (i == 0) {
            for (j = 0; j < 4; j++) {
                coin->model[j] = func_8000B108_main(D_8010D9F0_slot_synch[j], 0x299);
                func_8001C258_main(coin->model[j], 4, 4);
                coin->anim[j][0] = HmfModelData[coin->model[j]].unk02;
                coin->anim[j][1] = func_8010C47C_slot_synch(D_8010DA00_slot_synch[j]);
                coin->anim[j][2] = func_8010C47C_slot_synch(D_8010DA10_slot_synch[j]);
            }
            coin->shadow = func_8000B108_main(9, 0x99);
            func_8001C258_main(coin->shadow, 4, 4);
        } else {
            for (j = 0; j < 4; j++) {
                coin->model[j] = Hu3DModelLink(D_8010DF88_slot_synch->model[j]);
                func_8001C258_main(coin->model[j], 4, 4);
                coin->anim[j][0] = D_8010DF88_slot_synch->anim[j][0];
                coin->anim[j][1] = D_8010DF88_slot_synch->anim[j][1];
                coin->anim[j][2] = D_8010DF88_slot_synch->anim[j][2];
            }
            coin->shadow = Hu3DModelLink(D_8010DF88_slot_synch->shadow);
            func_8001C258_main(coin->shadow, 4, 4);
        }
    }
    D_8010DF84_slot_synch = (SsState18 *)omAddObj(25, 0, 6, -1, (void (*)(omObjData *))func_80109754_slot_synch);
}

extern s16 D_8010D85C_slot_synch[];
extern u8 D_8010D864_slot_synch[];
extern u8 D_8010D868_slot_synch[];
extern u8 D_8010D86C_slot_synch[];
extern f32 D_8010DA20_slot_synch[];
extern s16 D_8010DA32_slot_synch[][2];
s32 func_8010AD68_slot_synch(Vec *pos, Vec *vel, Vec *scale, f32 speed, RGBA *color);

void func_80109754_slot_synch(void) {
    Vec pos;
    Vec vel;
    Vec col;
    SlotCoin *p;
    f32 sy;
    HmfModel *hmf;
    s32 m;
    f32 a;
    s32 i;
    s32 j;
    f32 base;
    f32 t;

    if (D_8010DF88_slot_synch == NULL) {
        return;
    }
    p = D_8010DF88_slot_synch;

    for (i = 0; i < 5; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if (p->kind != 4) {
            m = p->model[p->kind];
        } else {
            m = p->model[0];
        }
        hmf = &HmfModelData[m];
        switch (p->state) {
            case 0:
                p->pos.y += 20.000000298023224;
                p->scale.x = p->scale.y = p->scale.z = p->pos.y / 255.00000715255737;
                if (p->pos.y >= 0.0f) {
                    func_8001C258_main(m, 4, 0);
                    func_8001C258_main(p->shadow, 4, 0);
                }
                if (p->unk3 == 0 && p->pos.y > 204.00000876188287) {
                    j = 0;
                    base = (f32)(u8)(rand8() % 100) * 0.01 * 360.0;
                    for (; j < 4; j++) {
                        pos.x = p->pos.x;
                        pos.y = p->pos.y;
                        pos.z = p->pos.z;
                        t = j;
                        t = base + (t = t * 90.0f);
                        vel.x = sindf(t) * 100.0 * 0.10000000149011612;
                        vel.z = cosdf(t) * 100.0 * 0.10000000149011612;
                        vel.y = 10.0f;
                        col.x = col.y = col.z = 0.5f;
                        func_8010AD68_slot_synch(&pos, &vel, &col, 1.0f, D_8010D868_slot_synch);
                    }
                    HuAudFXPlay(0x390);
                }
                if (p->pos.y >= 255.00000715255737) {
                    func_8004AC98_main(D_8010DA32_slot_synch[p->kind][0], p->player);
                    if (p->kind == 3) {
                        func_80106D0C_slot_synch(p->player, 4);
                    } else {
                        func_80106D0C_slot_synch(p->player, 3);
                    }
                    p->pos.y = 255.0f;
                    p->vy = 20.0f;
                    p->timer = 0;
                    p->state++;
                }
                break;
            case 1:
                if (hmf->unk44 == 0.0f && p->vy < 0.0f) {
                    hmf->unk44 = 1.0f;
                }
                if (p->player == 0) {
                    p->pos.x += 1.4999999664723873;
                } else {
                    p->pos.x -= 1.4999999664723873;
                }
                p->pos.z += 10.000000149011612;
                p->pos.y += p->vy;
                p->vy -= 1.6333001f;
                if (p->pos.y <= 0.0f) {
                    pos.x = p->pos.x;
                    pos.y = p->pos.y;
                    pos.z = p->pos.z;
                    func_8010AD68_slot_synch(&pos, NULL, NULL, 1.0f, D_8010D864_slot_synch);
                    func_8001C624_main(m, p->anim[p->kind][0], 0, 5, 2);
                    func_80106CCC_slot_synch(p->player, D_8010D85C_slot_synch[p->kind]);
                    p->unk2 = 1;
                    p->pos.y = 0.0f;
                    p->timer = 0;
                    p->state++;
                }
                break;
            case 2:
                if (p->timer >= 7.5f) {
                    func_8001C624_main(m, p->anim[p->kind][2], 0, 5, 2);
                    hmf->unk44 = D_8010DA20_slot_synch[p->kind];
                    p->speed = 0.0f;
                    p->timer = 0;
                    p->state++;
                }
                break;
            case 3:
                p->speed += 3.5000000000000004;
                if (p->speed > 15.000000596046448) {
                    p->speed = 15.000001f;
                }
                if (!(p->player & 1)) {
                    p->pos.x -= p->speed;
                    a = -90.0f;
                } else {
                    p->pos.x += p->speed;
                    a = 90.0f;
                }
                p->rot.y = func_8010C1C4_slot_synch(a, p->rot.y, 15.0f);
                if (fabs(p->pos.x) >= 600.0) {
                    p->timer = 0;
                    goto set40;
                }
                break;
            case 0x10:
                p->pos.y += 20.000000298023224;
                if (p->pos.y >= 205.00000715255737) {
                    pos.x = p->pos.x;
                    pos.y = p->pos.y;
                    pos.z = p->pos.z;
                    vel.x = vel.z = 0.0f;
                    vel.y = 10.0f;
                    func_8010AD68_slot_synch(&pos, &vel, NULL, 1.0f, D_8010D86C_slot_synch);
                    p->pos.y = 255.0f;
                    p->vy = 20.0f;
                    func_80106D0C_slot_synch(p->player, 2);
                    func_80106CCC_slot_synch(p->player, 0);
                    p->unk2 = 1;
                    p->timer = 0;
                set40:
                    p->state = 0x40;
                }
                break;
            case 0x40:
                p->active = 0;
                p->state = 0;
                p->timer = 0;
                func_8001C258_main(m, 4, 4);
                break;
        }
        Hu3DModelPosSet(m, p->pos.x, p->pos.y, p->pos.z);
        Hu3DModelRotSet(m, p->rot.x, p->rot.y, p->rot.z);
        sy = p->scale.y;
        Hu3DModelScaleSet(m, p->scale.x, sy, p->scale.z);
        t = 1.0 - p->pos.y / 765.0000214576721;
        if (t < 0.5f) {
            t = 0.5f;
        }
        Hu3DModelPosSet(p->shadow, p->pos.x, 0.0f, p->pos.z);
        Hu3DModelScaleSet(p->shadow, t, 1.0f, t);
        p->timer++;
    }
}

s16 func_80109FA4_slot_synch(s16 player, s16 kind) {
    SlotCoin *coin;
    HmfModel *hmf;
    s16 model;
    s32 i;

    if (D_8010DF88_slot_synch == NULL) {
        return -1;
    }
    for (coin = D_8010DF88_slot_synch, i = 0; i < 5; i++, coin++) {
        if (coin->active == 0) {
            coin->active = 1;
            coin->player = player;
            coin->unk2 = 0;
            coin->unk3 = 0;
            coin->kind = kind;
            coin->timer = 0;
            coin->vy = 0.0f;
            coin->pos.x = D_8010D820_slot_synch[coin->player].x;
            coin->pos.z = D_8010D820_slot_synch[coin->player].z;
            coin->pos.y = D_8010D820_slot_synch[coin->player].y - 200.0 * 0.1f;
            coin->rot.x = coin->rot.y = coin->rot.z = 0.0f;
            coin->scale.x = coin->scale.y = coin->scale.z = 0.1f;
            if (coin->kind != 4) {
                coin->state = 0;
                model = coin->model[coin->kind];
                func_8001C258_main(model, 4, 4);
                HmfModelData[model].unk02 = coin->anim[coin->kind][1];
                hmf = &HmfModelData[model];
                hmf->unk40 = 0.0f;
                hmf->unk44 = 0.0f;
                hmf->unk03 &= ~2;
            } else {
                coin->state = 16;
            }
            func_801094E0_slot_synch(coin->player, coin->pos.y, 20.0f);
            return i;
        }
    }
    return -1;
}

typedef struct SsReel58 {
    u8 unk00;
    u8 unk01;
    u8 unk02;
    char pad3;
    s16 model[4];
    struct {
        s16 a;
        s16 b;
        s16 c;
    } snd[4];
    s16 unk24;
    char pad26[0x32];
} SsReel58;

s32 func_8010A178_slot_synch(s16 id) {
    SsReel58 *reel;

    if (D_8010DF88_slot_synch == NULL) {
        return 1;
    }
    reel = &D_8010DF88_slot_synch[id];
    if (reel->unk00 == 0 || reel->unk02 != 0) {
        return 1;
    }
    return 0;
}

extern HmfModel *HmfModelData;
void HuMemFree(void *);

void func_8010A1D0_slot_synch(void) {
    SsReel58 *reel = D_8010DF88_slot_synch;
    s32 i;
    s32 j;

    if (reel != NULL) {
        for (i = 0; i < 5; i++, reel++) {
            for (j = 0; j < 4; j++) {
                HmfModelData[reel->model[j]].unk02 = 0xFF;
                func_8001ACDC_main(reel->model[j]);
                func_8002D4B8_main(reel->snd[j].a);
                func_8002D4B8_main(reel->snd[j].b);
                func_8002D4B8_main(reel->snd[j].c);
            }
            func_8001ACDC_main(reel->unk24);
        }
        HuMemFree(D_8010DF88_slot_synch);
        D_8010DF88_slot_synch = NULL;
        D_8010DF84_slot_synch->unk14 = 0;
    }
}

s32 func_8010A2C4_slot_synch(s32 arg0) {
    s16 temp_s1;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s1 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s1 & 0xFFFF;
}

void func_8010A308_slot_synch(s16 arg0, s16 arg1, f32 arg2, f32 arg3) {
    HuSprGrp *temp_s0;
    HuSprite *temp_v0;

    temp_s0 = HuSprGrpData[arg0];
    temp_v0 = HuSprGet(arg0, arg1);
    if ((temp_v0->unk_48 != arg2) || (temp_v0->unk_4C != arg3)) {
        temp_s0->unk_0C = 1;
        temp_v0->unk_48 = arg2;
        temp_v0->unk_4C = arg3;
    }
}

extern s16 D_8010D838_slot_synch[][2];
void func_8010A7D0_slot_synch(void);

void func_8010A39C_slot_synch(void) {
    UnkSlotSynch10 *spr;
    s32 i;

    D_8010DF8C_slot_synch[10] = func_8010A2C4_slot_synch(0x35000C);
    D_8010DF8C_slot_synch[11] = func_8010A2C4_slot_synch(0x35000B);
    D_8010DF8C_slot_synch[12] = func_8010A2C4_slot_synch(0x2D);
    spr = D_8010DF90_slot_synch = HuMemAllocTag(2 * sizeof(UnkSlotSynch10), 31000);
    for (i = 0; i < 2; i++, spr++) {
        spr->group = -1;
        spr->x = D_8010D838_slot_synch[i][0];
        spr->y = D_8010D838_slot_synch[i][1];
        spr->offsets[0] = 0;
        spr->offsets[1] = 0;
        spr->value = 0;
        spr->unk_0C = 0;
        spr->timer = 0;
    }
    omAddObj(30, 0, 0, -1, func_8010A7D0_slot_synch);
}

extern s32 D_8010DA40_slot_synch[];
void func_8010AA9C_slot_synch(s16 arg0, s16 arg1);
void func_80054904_main(s16 group, s16 member, s16 arg2, s16 arg3);
void func_80054FF8_main(s16 group, s16 member, s32 arg2);
void func_80055024_main(s16 group, s16 member, s16 arg2, u16 arg3);
void func_800550F4_main(s16, s16, s32);
void func_80055484_main(s16 group, s16 member, u8 arg2, u8 arg3, u8 arg4, u16 arg5);

void func_8010A480_slot_synch(s16 id, s16 upper, s16 lower, s16 arg3) {
    UnkSlotSynch10 *spr = &D_8010DF90_slot_synch[id];
    s32 group;
    s32 i;

    D_8010DF8C_slot_synch[id * 2 + 13] = func_8010A2C4_slot_synch(D_8010DA40_slot_synch[upper]);
    D_8010DF8C_slot_synch[id * 2 + 14] = func_8010A2C4_slot_synch(D_8010DA40_slot_synch[lower]);
    spr->group = group = HuSprGrpCreate(6, 0);
    spr->offsets[0] = -8;
    spr->offsets[1] = 8;
    spr->value = spr->unk_0C = spr->timer = 0;
    func_8010AA9C_slot_synch(id, arg3);
    for (i = 0; i < 6; i++) {
        switch (i) {
            case 0:
                HuSprAttrSet(group, i, 0x8000);
            case 1:
                func_80055024_main(group, i, D_8010DF8C_slot_synch[12], 0);
                func_80054904_main(group, i, spr->x + spr->offsets[i], spr->y);
                break;
            case 2:
                func_80054904_main(group, i, spr->x - 26, spr->y - 9);
                func_80055024_main(group, i, D_8010DF8C_slot_synch[id * 2 + 13], 0);
                break;
            case 3:
                func_80054904_main(group, i, spr->x - 26, spr->y + 8);
                func_80055024_main(group, i, D_8010DF8C_slot_synch[id * 2 + 14], 0);
                break;
            case 4:
                func_80054904_main(group, i, spr->x + 27, spr->y);
                func_80055024_main(group, i, D_8010DF8C_slot_synch[11], 0);
                break;
            case 5:
                func_80054904_main(group, i, spr->x, spr->y);
                HuSprScaleSet(group, i, 1.0f, 1.0f);
                func_80055484_main(group, i, 0, 0, 0xFF, 0xA0);
                func_80055024_main(group, i, D_8010DF8C_slot_synch[10], 0);
                break;
        }
        func_800550F4_main(group, i, 0);
        func_80054FF8_main(group, i, 0);
        HuSprAttrSet(group, i, 0x1000);
        HuSprPriSet(group, i, i - 16);
    }
}

void func_8010A7D0_slot_synch(void) {
    u16 digits[2];
    UnkSlotSynch10 *counter = D_8010DF90_slot_synch;
    s32 i;
    f32 scale;

    for (i = 0; i < 2; i++, counter++) {
        digits[0] = counter->value / 10;
        digits[1] = counter->value - digits[0] * 10;
        if (digits[0] >= 10) {
            digits[0] = 9;
        }
        if (digits[1] >= 10) {
            digits[1] = 9;
        }
        func_80054FF8_main(counter->group, 0, (s16)digits[0]);
        func_80054FF8_main(counter->group, 1, (s16)digits[1]);
        if (counter->value != counter->unk_0C && counter->timer == 0) {
            counter->timer = 15;
            counter->value = (counter->value < counter->unk_0C) ? counter->value + 1 : counter->value - 1;
            HuSprAttrSet(counter->group, 0, 0x838);
            HuSprAttrSet(counter->group, 1, 0x838);
            if (counter->value >= 10) {
                HuSprAttrReset(counter->group, 0, 0x8000);
            } else {
                HuSprAttrSet(counter->group, 0, 0x8000);
            }
        }
        scale = sindf(counter->timer / 15.0f * 180.0f) * 0.5f + 1.0f;
        func_80054904_main(counter->group, 0, counter->x + counter->offsets[0] * scale, counter->y);
        func_80054904_main(counter->group, 1, counter->x + counter->offsets[1] * scale, counter->y);
        HuSprScaleSet(counter->group, 0, scale, scale);
        HuSprScaleSet(counter->group, 1, scale, scale);
        if (counter->timer != 0) {
            counter->timer--;
            if (counter->timer == 0) {
                HuSprAttrReset(counter->group, 0, 0x838);
                HuSprAttrReset(counter->group, 1, 0x838);
            }
        }
    }
}

void func_8010AA9C_slot_synch(s16 arg0, s16 arg1) {
    UnkSlotSynch10 *temp = &D_8010DF90_slot_synch[arg0];

    temp->unk_0C = arg1;
}

extern SlotSynchSpark *D_8010DF98_slot_synch;
extern omObjData *D_8010DF94_slot_synch;
s32 func_8010C4C0_slot_synch(HuSprite_Unk84_Struct *arg0, RGBA *arg1);
s32 func_8010D0A8_slot_synch(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2);
void func_8010AC14_slot_synch(omObjData *obj);

void func_8010AAB8_slot_synch(void) {
    HuSprite_Unk84_Struct *spr;
    HmfModel *hmf;
    SlotSynchSpark *spark;
    s16 sprite;
    s32 i;

    sprite = func_8010A2C4_slot_synch(11);
    D_8010DF8C_slot_synch[1] = sprite;
    spr = func_80055194_main(sprite);
    D_8010DF94_slot_synch = omAddObj(30, 0, 0, -1, func_8010AC14_slot_synch);
    D_8010DF98_slot_synch = spark = HuMemAllocTag(0x1A0, 31000);
    for (i = 0; i < 8; i++, spark++) {
        if (i == 0) {
            spark->model = func_8010C4C0_slot_synch(spr, &D_8010D868_slot_synch);
        } else {
            spark->model = func_8010D0A8_slot_synch(spr, D_8010DF98_slot_synch->model, &D_8010D868_slot_synch);
        }
        spark->active = 0;
        *(u32 *)&spark->color = *(u32 *)&D_8010D868_slot_synch;
        spark->frame = spark->speed = 0.0f;
        spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        spark->scale.x = spark->scale.y = spark->scale.z = 0.0f;
        func_8001C258_main(spark->model, 4, 4);
        hmf = &HmfModelData[spark->model];
        hmf->unk40 = 0.0f;
    }
}

void func_8010D2AC_slot_synch(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3);

void func_8010AC14_slot_synch(omObjData *obj) {
    HuSprite_Unk84_Struct *spr;
    SlotSynchSpark *spark;
    HmfModel *hmf;
    s32 i;

    spr = func_80055194_main(D_8010DF8C_slot_synch[1]);
    spark = D_8010DF98_slot_synch;
    for (i = 0; i < 8; i++, spark++) {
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
        func_8010D2AC_slot_synch(spark->model, spr, (s32)spark->frame, &spark->color);
        spark->frame += spark->speed;
        if ((s32)spark->frame >= spr->unk10) {
            spark->active = 0;
            spark->frame = 0.0f;
            hmf->unk18 |= 4;
        }
    }
}

typedef union LogJamColor {
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } c;
    u32 rgba;
} LogJamColor;
typedef struct LogJamFx34 {
    /* 0x00 */ u16 active;
    /* 0x02 */ s16 model;
    /* 0x04 */ LogJamColor color;
    /* 0x08 */ f32 frame;
    /* 0x0C */ f32 speed;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec vel;
    /* 0x28 */ Vec scale;
} LogJamFx34; // sizeof 0x34

s32 func_8010AD68_slot_synch(Vec *pos, Vec *vel, Vec *scale, f32 speed, RGBA *color) {
    HuSprite_Unk84_Struct *spr;
    LogJamFx34 *fx;
    HmfModel *model;
    s32 i;

    spr = func_80055194_main(D_8010DF8C_slot_synch[1]);
    for (i = 0, fx = D_8010DF98_slot_synch; i < 8; i++, fx++) {
        if (fx->active != 0) {
            continue;
        }
        fx->active = 1;
        model = &HmfModelData[fx->model];
        if (pos != NULL) {
            fx->pos.x = pos->x;
            fx->pos.y = pos->y;
            fx->pos.z = pos->z;
        } else {
            fx->pos.x = fx->pos.y = fx->pos.z = 0.0f;
        }
        if (vel != NULL) {
            fx->vel.x = vel->x;
            fx->vel.y = vel->y;
            fx->vel.z = vel->z;
        } else {
            fx->vel.x = fx->vel.y = fx->vel.z = 0.0f;
        }
        if (scale != NULL) {
            fx->scale.x = scale->x;
            fx->scale.y = scale->y;
            fx->scale.z = scale->z;
        } else {
            fx->scale.x = fx->scale.y = fx->scale.z = 1.0f;
        }
        *(RGBA *)&fx->color = *color;
        fx->speed = speed;
        fx->frame = 0.0f;
        func_8010D2AC_slot_synch(fx->model, spr, 0, (RGBA *)&fx->color);
        func_8001C258_main(fx->model, 4, 0);
        model->unk40 = 0.0f;
        model->pos.x = fx->pos.x;
        model->pos.y = fx->pos.y;
        model->pos.z = fx->pos.z;
        model->scale.x = fx->scale.x;
        model->scale.y = fx->scale.y;
        model->scale.z = fx->scale.z;
        return i;
    }
    return -1;
}

extern s32 D_8010DFE8_slot_synch;
extern s32 D_8010DFEC_slot_synch;
extern s32 D_8010DFF0_slot_synch;
void func_8010BB90_slot_synch(s32);
void func_8010B754_slot_synch(void);

void func_8010AF38_slot_synch(void) {
    HuCamera *cam;
    s32 i;

    Center.x = 0.0f;
    Center.y = 184.8f;
    Center.z = -708.8f;
    CRot.x = 354.505f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2000.0f;
    func_8010BB90_slot_synch(0);
    func_8010BB90_slot_synch(1);
    D_8010DFF0_slot_synch = 0;
    D_8010DFEC_slot_synch = 0;
    D_8010DFE8_slot_synch = 0;
    omAddObj(0x1F, 0, 0, -1, func_8010B754_slot_synch);
    cam = gCameraList;
    for (i = 1; i < D_800D1FF0_main; i++) {
        cam->viewports[i].vp.vscale[0] = cam->viewports[0].vp.vscale[0];
        cam->viewports[i].vp.vscale[1] = cam->viewports[0].vp.vscale[1];
        cam->viewports[i].vp.vscale[2] = cam->viewports[0].vp.vscale[2];
        cam->viewports[i].vp.vtrans[0] = cam->viewports[0].vp.vtrans[0];
        cam->viewports[i].vp.vtrans[1] = cam->viewports[0].vp.vtrans[1];
        cam->viewports[i].vp.vtrans[2] = cam->viewports[0].vp.vtrans[2];
    }
}

extern s32 D_8010DA60_slot_synch;
extern s32 D_8010DA64_slot_synch;
extern s32 D_8010DA68_slot_synch;
extern s32 fontcolor;
void func_8010BD7C_slot_synch(f32, f32, f32, f32, f32, f32, f32, s32);

void func_8010B064_slot_synch(void) {
    f32 v[9] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
    f32 spd;

    spd = 1.0f;
    switch (D_8010DA60_slot_synch) {
        case 1:
            if ((u16)D_800CDA7C_main[0] & 0x8000) {
                spd = 8.0f;
            }
            if (D_800CDA7C_main[0] & 0x4000) {
                spd = 0.5f;
            }
            if (D_800D5558_main[0] & 0x1000) {
                Center.x = 0.0f;
                Center.y = 191.2f;
                Center.z = 0.2f;
                CRot.x = -14.5f;
                CRot.y = 0.0f;
                CRot.z = 0.0f;
                CZoom = 1069.0f;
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
                v[0] += Center.x;
                v[1] += Center.y;
                v[2] += Center.z;
                v[3] += CRot.x;
                v[4] += CRot.y;
                v[5] += CRot.z;
                v[6] += CZoom;
                func_8010BD7C_slot_synch(v[0], v[1], v[2], v[3], v[4], v[5], v[6], 1);
            }
            sprintf(D_800D5218_main, "CAMERA TEST_MODE");
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 104, D_800D5218_main);
            break;
        case 2:
            if ((D_800CDA7C_main[0] & 0x100) || (D_800CDA7C_main[0] & 1)) {
                D_8010DA64_slot_synch++;
            }
            if (D_800CDA7C_main[0] & 0x202) {
                D_8010DA64_slot_synch--;
            }
            if (D_800CDA7C_main[0] & 0x404) {
                D_8010DA68_slot_synch++;
            }
            if (D_800CDA7C_main[0] & 0x808) {
                D_8010DA68_slot_synch--;
            }
            fontcolor = 8;
            sprintf(D_800D5218_main, "CAMERA TEST_MODE ");
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_8010DA64_slot_synch + 20, D_8010DA68_slot_synch + 104, D_800D5218_main);
            break;
        case 3:
            D_8010DA60_slot_synch = 0;
            break;
    }
    if (D_800D5558_main[0] & 0x10) {
        if (D_8010DA60_slot_synch == 1) {
            osSyncPrintf("CAMERA TEST_MODE \n");
            osSyncPrintf(" CENTER X>%3.3f Y>%3.3f Z>%3.3f \n", Center.x, Center.y, Center.z);
            osSyncPrintf(" ROT    X>%3.3f Y>%3.3f Z>%3.3f \n", CRot.x, CRot.y, CRot.z);
            osSyncPrintf(" ZOOM   %3.3f \n\n", CZoom);
        }
        if (D_8010DA60_slot_synch++ >= 4) {
            D_8010DA60_slot_synch = 0;
        }
    }
}

typedef struct SlotSynchCamKey {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
} SlotSynchCamKey; // sizeof 0x24
extern SlotSynchCamKey D_8010DFA0_slot_synch[2];
extern s32 D_8010DFE8_slot_synch;
extern s32 D_8010DFEC_slot_synch;
extern s32 D_8010DFF0_slot_synch;
f32 func_8010C384_slot_synch(f32 arg0, f32 arg1, f32 arg2);
void func_8010BF6C_slot_synch(s32 camIndex);

void func_8010B754_slot_synch(void) {
    f32 t;

    if (D_8010DFEC_slot_synch <= 0) {
        func_8010BF6C_slot_synch(0);
        D_8010DFF0_slot_synch = 0;
        return;
    }
    if (D_8010DFE8_slot_synch == 0) {
        Center.x = D_8010DFA0_slot_synch[0].center.x;
        Center.y = D_8010DFA0_slot_synch[0].center.y;
        Center.z = D_8010DFA0_slot_synch[0].center.z;
        CRot.x = D_8010DFA0_slot_synch[0].rot.x;
        CRot.y = D_8010DFA0_slot_synch[0].rot.y;
        CRot.z = D_8010DFA0_slot_synch[0].rot.z;
        CZoom = D_8010DFA0_slot_synch[0].zoom;
        if (CRot.x >= 360.0) {
            CRot.x -= 360.0;
        } else if (CRot.x < 0.0) {
            CRot.x += 360.0;
        }
        if (CRot.y >= 360.0) {
            CRot.y -= 360.0;
        } else if (CRot.y < 0.0) {
            CRot.y += 360.0;
        }
        if (CRot.z >= 360.0) {
            CRot.z -= 360.0;
        } else if (CRot.z < 0.0) {
            CRot.z += 360.0;
        }
        D_8010DFEC_slot_synch = 0;
    } else {
        t = (f32)D_8010DFE8_slot_synch / (f32)D_8010DFEC_slot_synch;
        Center.x = func_8010C384_slot_synch(t, D_8010DFA0_slot_synch[0].center.x, D_8010DFA0_slot_synch[1].center.x);
        Center.y = func_8010C384_slot_synch(t, D_8010DFA0_slot_synch[0].center.y, D_8010DFA0_slot_synch[1].center.y);
        Center.z = func_8010C384_slot_synch(t, D_8010DFA0_slot_synch[0].center.z, D_8010DFA0_slot_synch[1].center.z);
        CRot.x = func_8010C39C_slot_synch(t, D_8010DFA0_slot_synch[0].rot.x, D_8010DFA0_slot_synch[1].rot.x);
        CRot.y = func_8010C39C_slot_synch(t, D_8010DFA0_slot_synch[0].rot.y, D_8010DFA0_slot_synch[1].rot.y);
        CRot.z = func_8010C39C_slot_synch(t, D_8010DFA0_slot_synch[0].rot.z, D_8010DFA0_slot_synch[1].rot.z);
        CZoom = func_8010C384_slot_synch(t, D_8010DFA0_slot_synch[0].zoom, D_8010DFA0_slot_synch[1].zoom);
        if (CRot.x >= 360.0) {
            CRot.x -= 360.0;
        } else if (CRot.x < 0.0) {
            CRot.x += 360.0;
        }
        if (CRot.y >= 360.0) {
            CRot.y -= 360.0;
        } else if (CRot.y < 0.0) {
            CRot.y += 360.0;
        }
        if (CRot.z >= 360.0) {
            CRot.z -= 360.0;
        } else if (CRot.z < 0.0) {
            CRot.z += 360.0;
        }
        if (D_8010DFE8_slot_synch > 0) {
            D_8010DFE8_slot_synch--;
        } else {
            D_8010DFE8_slot_synch++;
        }
    }
    D_8010DFF0_slot_synch = 1;
    func_8010BF6C_slot_synch(0);
}

void func_8010BB90_slot_synch(s32 i) {
    if (CRot.x >= 360.0) {
        CRot.x -= 360.0;
    } else if (CRot.x < 0.0) {
        CRot.x += 360.0;
    }
    if (CRot.y >= 360.0) {
        CRot.y -= 360.0;
    } else if (CRot.y < 0.0) {
        CRot.y += 360.0;
    }
    if (CRot.z >= 360.0) {
        CRot.z -= 360.0;
    } else if (CRot.z < 0.0) {
        CRot.z += 360.0;
    }
    D_8010DFA0_slot_synch[i].center.x = Center.x;
    D_8010DFA0_slot_synch[i].center.y = Center.y;
    D_8010DFA0_slot_synch[i].center.z = Center.z;
    D_8010DFA0_slot_synch[i].rot.x = CRot.x;
    D_8010DFA0_slot_synch[i].rot.y = CRot.y;
    D_8010DFA0_slot_synch[i].rot.z = CRot.z;
    D_8010DFA0_slot_synch[i].zoom = CZoom;
    D_8010DFA0_slot_synch[i].unk1C = D_8010DFA0_slot_synch[i].unk20 = 0.0f;
}

void func_8010BD7C_slot_synch(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time) {
    if (time > 0) {
        D_8010DFE8_slot_synch = time - 1;
        D_8010DFEC_slot_synch = time;
        if (x != 65535.0f) {
            D_8010DFA0_slot_synch[0].center.x = x;
        } else {
            D_8010DFA0_slot_synch[0].center.x = Center.x;
        }
        if (y != 65535.0f) {
            D_8010DFA0_slot_synch[0].center.y = y;
        } else {
            D_8010DFA0_slot_synch[0].center.y = Center.y;
        }
        if (z != 65535.0f) {
            D_8010DFA0_slot_synch[0].center.z = z;
        } else {
            D_8010DFA0_slot_synch[0].center.z = Center.z;
        }
        if (rx != 65535.0f) {
            D_8010DFA0_slot_synch[0].rot.x = rx;
        } else {
            D_8010DFA0_slot_synch[0].rot.x = CRot.x;
        }
        if (ry != 65535.0f) {
            D_8010DFA0_slot_synch[0].rot.y = ry;
        } else {
            D_8010DFA0_slot_synch[0].rot.y = CRot.y;
        }
        if (rz != 65535.0f) {
            D_8010DFA0_slot_synch[0].rot.z = rz;
        } else {
            D_8010DFA0_slot_synch[0].rot.z = CRot.z;
        }
        if (zoom != 65535.0f) {
            D_8010DFA0_slot_synch[0].zoom = zoom;
        } else {
            D_8010DFA0_slot_synch[0].zoom = CZoom;
        }
        func_8010BB90_slot_synch(1);
    }
}

void func_8010BF6C_slot_synch(s32 camIndex) {
    HuCamera *camera = &gCameraList[camIndex];
    f32 rx = CRot.x;
    f32 ry = CRot.y;

    camera->pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
    camera->pos.y = Center.y + -sindf(rx) * CZoom;
    camera->pos.z = Center.z + cosdf(ry) * cosdf(rx) * CZoom;
    camera->at.x = Center.x;
    camera->at.y = Center.y;
    camera->at.z = Center.z;
    camera->up.x = sindf(ry) * sindf(rx);
    camera->up.y = cosdf(rx);
    camera->up.z = cosdf(ry) * sindf(rx);
}

f32 func_8010C0C0_slot_synch(f32 a, f32 b) {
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

f64 fmod(f64, f64);

f32 func_8010C1C4_slot_synch(f32 a, f32 b, f32 step) {
    f32 d;
    f32 r;
    f64 t;

    if (a >= 360.0) {
        a -= 360.0;
    } else if (a < 0.0) {
        a += 360.0;
    }
    if (b >= 360.0) {
        b -= 360.0;
    } else if (b < 0.0) {
        b += 360.0;
    }
    d = fmod(a - b + 360.0, 360.0);
    if (d < 180.0) {
        if (d <= step) {
            r = d;
        } else {
            r = step;
        }
    } else {
        t = 360.0 - d;
        if (t <= step) {
            r = -t;
        } else {
            r = -step;
        }
    }
    r += b;
    if (r >= 360.0) {
        r -= 360.0;
    } else if (r < 0.0) {
        r += 360.0;
    }
    return r;
}

f32 func_8010C384_slot_synch(f32 arg0, f32 arg1, f32 arg2) {
    return arg1 + (arg0 * (arg2 - arg1));
}

f32 func_8010C39C_slot_synch(f32 a, f32 b, f32 c) {
    return func_8010C1C4_slot_synch(c, b, __builtin_fabsf(func_8010C0C0_slot_synch(c, b) * a));
}

void func_8010C3FC_slot_synch(omObjData *arg0, u32 color) {
    arg0->work[0] = color >> 24;
    arg0->work[1] = (color >> 16) & 0xFF;
    arg0->work[2] = (color >> 8) & 0xFF;
    arg0->work[3] = color & 0xFF;
}

u32 func_8010C428_slot_synch(omObjData *obj) {
    SlotSynchColor color;

    color.c.r = obj->work[0];
    color.c.g = obj->work[1];
    color.c.b = obj->work[2];
    color.c.a = obj->work[3];
    return color.rgba;
}

s16 func_8010C47C_slot_synch(s32 id) {
    s16 result = func_8001F1FC_main(DataRead(id), 0x18);

    if (result >= 0) {
        return result;
    }
    return -1;
}

s32 func_8010D3E0_slot_synch(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);

s32 func_8010C4C0_slot_synch(HuSprite_Unk84_Struct *arg0, RGBA *arg1) {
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
    func_8010D3E0_slot_synch(arg0, temp_s4, 1.0f, 0, 0);
    gSPDisplayList(temp_v0_2++, osVirtualToPhysical(D_8010DB60_slot_synch));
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
    gDPSetRenderMode(temp_v0_2++, G_RM_ZB_CLD_SURF, G_RM_NOOP2);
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

s32 func_8010D0A8_slot_synch(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *src = model->hmf;
    HmfData *dst;
    Gfx *gfx;
    s32 id;
    s32 i;

    id = func_8001A894_main(model->unk18, NULL, 4);
    dst = HmfModelData[id].hmf;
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

void func_8010D2AC_slot_synch(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3) {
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

s32 func_8010D3E0_slot_synch(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4) {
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
