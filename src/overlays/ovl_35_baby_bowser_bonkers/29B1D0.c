#include "common.h"

typedef struct UnkBabyBowserBonkers {
    /* 0x00 */ s16 icon;
    /* 0x02 */ s16 group;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 offset[2];
    /* 0x0C */ s16 shown;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 timer;
} UnkBabyBowserBonkers; // sizeof 0x12

extern UnkBabyBowserBonkers *D_8010BCAC_baby_bowser_bonkers;

f32 func_8010B148_baby_bowser_bonkers(f32, f32, f32);
f32 func_8010B320_baby_bowser_bonkers(f32 a, f32 b, f32 c);

typedef struct BonkersEntry {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 model;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ Vec pos;
    /* 0x28 */ void (*prev)();
    /* 0x2C */ void (*func)();
} BonkersEntry;
extern BonkersEntry *D_8010BC60_baby_bowser_bonkers;

typedef union BonkersColor {
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } c;
    u32 rgba;
} BonkersColor;

void func_80105C0C_baby_bowser_bonkers(omObjData *);
void func_80107CD8_baby_bowser_bonkers(void);
void func_80108160_baby_bowser_bonkers(void);
void func_801063B4_baby_bowser_bonkers(void);
void func_80109890_baby_bowser_bonkers(void);
void func_80109EB8_baby_bowser_bonkers(void);
extern s32 D_8010BC3C_baby_bowser_bonkers;

void func_80107D38_baby_bowser_bonkers(omObjData *);
void func_800E1490_minigame(u8);
extern u16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];

void func_801081C0_baby_bowser_bonkers(omObjData *);
void func_80109704_baby_bowser_bonkers(void);

typedef struct BonkersMgHeader {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ char unk02[0x26];
} BonkersMgHeader; // size 0x28
extern u16 D_800EC280_minigame;
extern s16 D_800EC1B8_minigame;
void func_800E5EA0_minigame(BonkersMgHeader *);
extern omObjData *D_8010BC38_baby_bowser_bonkers;
extern s32 D_8010BC40_baby_bowser_bonkers;
extern s32 D_8010BC44_baby_bowser_bonkers;
extern s32 D_8010BC48_baby_bowser_bonkers;
extern s32 D_8010BC4C_baby_bowser_bonkers;
extern s32 D_8010BC50_baby_bowser_bonkers;
extern s32 D_8010BC54_baby_bowser_bonkers;
extern s16 D_8010BC5C_baby_bowser_bonkers;
extern BonkersMgHeader D_8010BD08_baby_bowser_bonkers;
extern const s16 D_8010B950_baby_bowser_bonkers[];
extern const s16 D_8010B95C_baby_bowser_bonkers[];
void func_80105BB0_baby_bowser_bonkers(omObjData *obj);

typedef struct BonkersCharWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 rotY;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[0xE];
    /* 0x60 */ f32 unk60;
    /* 0x64 */ char unk64[0x88];
    /* 0xEC */ s32 unkEC;
} BonkersCharWork;

extern u8 D_800D6A90_main;
extern s32 D_8010B848_baby_bowser_bonkers[];
extern s32 D_8010B868_baby_bowser_bonkers[];
extern f32 D_8010B8EC_baby_bowser_bonkers;
extern f32 D_8010B8F0_baby_bowser_bonkers;
extern f32 D_8010B8F4_baby_bowser_bonkers;
extern s32 D_8010B918_baby_bowser_bonkers[];
void func_8001E65C_main(s16, f32, f32, s32, s32);
void func_8001F6BC_main(s16, u8, u8, u8, u8);
void func_8001F6F8_main(s16, u8, u8, u8, u8);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800DDD94_minigame(omObjData *);
s32 func_800E5690_minigame(omObjData *, u16);
u8 func_800E6E8C_minigame(void);
void func_80106CEC_baby_bowser_bonkers(omObjData *);
void func_80108D6C_baby_bowser_bonkers();
u32 func_8010B3AC_baby_bowser_bonkers(omObjData *obj);

typedef struct BonkersSpawn {
    /* 0x00 */ s16 time;
    /* 0x02 */ s16 block;
} BonkersSpawn;

typedef struct BonkersWave {
    /* 0x00 */ s16 length;
    /* 0x02 */ s16 stay;
    /* 0x04 */ s16 waitClear;
    /* 0x06 */ s16 count;
    /* 0x08 */ BonkersSpawn *spawn;
} BonkersWave;

extern BonkersWave *D_8010B888_baby_bowser_bonkers;
extern s16 D_8010B88C_baby_bowser_bonkers;
extern s32 D_8010BC68_baby_bowser_bonkers[4][4];
extern omObjData *D_800EC598_minigame[];
void func_800E6F0C_minigame(s8);
void func_801062E8_baby_bowser_bonkers(void);
void func_8010630C_baby_bowser_bonkers(omObjData *);
void func_80107678_baby_bowser_bonkers(omObjData *, s16, s16);
void func_801076D8_baby_bowser_bonkers(omObjData *, omObjData *, Vec *, Vec *, s16);
s32 func_80109080_baby_bowser_bonkers(s32, s16, s16);
s32 func_801096D0_baby_bowser_bonkers(void);
void func_8010AD00_baby_bowser_bonkers(f32, f32, f32, f32, f32, f32, f32, s32);

extern s32 D_800A178C_main[][6];
extern s32 D_8010B8BC_baby_bowser_bonkers[];
extern s32 D_8010B8DC_baby_bowser_bonkers[];
extern s32 D_8010B8E4_baby_bowser_bonkers[];
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5978_minigame(omObjData *, u16, s32, s16, u16);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_800E149C_minigame(omObjData *, u8, s8);
s32 func_80017BB8_main(s16, s16);
u16 func_8000B108_main(s32, s32);
void func_80106AA4_baby_bowser_bonkers(omObjData *);

s32 func_800E5798_minigame(omObjData *, u16);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, f32, f32);
extern f32 D_800EB760_minigame;

extern BonkersEntry *D_8010BC00_baby_bowser_bonkers[];
BonkersEntry *func_8010919C_baby_bowser_bonkers(s32);
void func_801091D4_baby_bowser_bonkers(f32, f32, BonkersEntry **);
s32 func_801093D4_baby_bowser_bonkers(s32);
s32 func_8010943C_baby_bowser_bonkers(BonkersEntry **, s32, s32);
s32 func_8010958C_baby_bowser_bonkers(BonkersEntry **, s32, s32);
s32 func_80107648_baby_bowser_bonkers(omObjData *);

void func_801059A0_baby_bowser_bonkers(void) {
    s32 camIndex;

    Hu3DAnimInit(50);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800142A0_main(0x10);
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
    D_8010BC48_baby_bowser_bonkers = 900;
    D_8010BC44_baby_bowser_bonkers = 0;
    D_8010BC40_baby_bowser_bonkers = 0;
    D_8010BC4C_baby_bowser_bonkers = -1;
    D_8010BC50_baby_bowser_bonkers = 0;
    D_8010BC54_baby_bowser_bonkers = -1;
    D_8010BC5C_baby_bowser_bonkers = -1;
    D_8010BC38_baby_bowser_bonkers = omAddObj(0x20, 0, 0, -1, func_80105BB0_baby_bowser_bonkers);
    memset(&D_8010BD08_baby_bowser_bonkers, 0, 0x28);
    D_8010BD08_baby_bowser_bonkers.unk01 = 4;
    func_800E5EA0_minigame(&D_8010BD08_baby_bowser_bonkers);
    func_80045010_main(D_8010B950_baby_bowser_bonkers, 1);
    func_80045010_main(D_8010B95C_baby_bowser_bonkers, 1);
}

void func_80105BB0_baby_bowser_bonkers(omObjData *obj) {
    obj->func = func_80105C0C_baby_bowser_bonkers;
    func_80107CD8_baby_bowser_bonkers();
    func_80108160_baby_bowser_bonkers();
    func_801063B4_baby_bowser_bonkers();
    func_80109890_baby_bowser_bonkers();
    func_80109EB8_baby_bowser_bonkers();
    if (_CheckFlag(10)) {
        D_8010BC3C_baby_bowser_bonkers = 1;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_35_baby_bowser_bonkers/29B1D0", D_8010B950_baby_bowser_bonkers);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_35_baby_bowser_bonkers/29B1D0", D_8010B95C_baby_bowser_bonkers);

typedef struct BonkersPlayer50 {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 state;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec delta;
    /* 0x28 */ s16 player;
    /* 0x2A */ s16 pad;
    /* 0x2C */ s16 chr;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 level;
    /* 0x32 */ s16 target;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ char unk4E[2];
} BonkersPlayer50; // sizeof 0x50

void func_80105C0C_baby_bowser_bonkers(omObjData *obj) {
    BonkersPlayer50 *entry1;
    BonkersPlayer50 *entry2;
    BonkersPlayer50 *other1;
    BonkersPlayer50 *other2;
    s32 i;
    s32 row;
    s32 done = 0;
    s32 over;

    switch (D_8010BC4C_baby_bowser_bonkers) {
        case -1:
            if (D_8010BC44_baby_bowser_bonkers > 0) {
                D_8010BC54_baby_bowser_bonkers = HuAudFXPlay(0x4AE);
                WipeCreateIn(0xFF, 16);
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 0:
            if (WipeStatGet() == 0) {
                GMesCreate(6);
                HuAudFXPlay(14);
                HuAudSeqPlay(0x36);
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 1:
            if (GMesStatGet() == 0) {
                GMesCreate(0x1A, (D_8010BC48_baby_bowser_bonkers + 29) / 30, 0x9C, 0x20);
                func_800E6F0C_minigame(2);
                if (D_8010B888_baby_bowser_bonkers == NULL) {
                    D_8010BC44_baby_bowser_bonkers = 3;
                    D_8010B888_baby_bowser_bonkers = (BonkersWave *)D_8010BC68_baby_bowser_bonkers[0][0];
                }
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 2:
            D_8010BC48_baby_bowser_bonkers--;
            func_8003F578_main((D_8010BC48_baby_bowser_bonkers + 29) / 30);
            if (D_8010BC48_baby_bowser_bonkers <= 0) {
                D_8010BC48_baby_bowser_bonkers = 0;
            }
            if (D_8010BC48_baby_bowser_bonkers >= 60) {
                for (i = 0; i < D_8010B888_baby_bowser_bonkers->count; i++) {
                    if (D_8010BC44_baby_bowser_bonkers == D_8010B888_baby_bowser_bonkers->spawn[i].time) {
                        func_80109080_baby_bowser_bonkers(D_8010B888_baby_bowser_bonkers->spawn[i].block, 12, D_8010B888_baby_bowser_bonkers->stay);
                    }
                }
            }
            if (D_8010B888_baby_bowser_bonkers->waitClear == 0 || func_801096D0_baby_bowser_bonkers() != 0) {
                done = 1;
            }
            over = D_8010BC44_baby_bowser_bonkers >= D_8010B888_baby_bowser_bonkers->length;
            if (over & done) {
                if (D_8010BC48_baby_bowser_bonkers >= 600) {
                    row = 0;
                } else if (D_8010BC48_baby_bowser_bonkers >= 450) {
                    row = 1;
                } else {
                    row = D_8010BC48_baby_bowser_bonkers < 300 ? 3 : 2;
                }
                D_8010BC50_baby_bowser_bonkers++;
                if (D_8010BC50_baby_bowser_bonkers >= 4) {
                    D_8010BC50_baby_bowser_bonkers = 0;
                }
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010B888_baby_bowser_bonkers = (BonkersWave *)D_8010BC68_baby_bowser_bonkers[row][D_8010BC50_baby_bowser_bonkers];
            }
            if (D_8010BC48_baby_bowser_bonkers <= 0) {
                func_8003F5C0_main();
                GMesCreate(0x11);
                func_800E6F0C_minigame(3);
                func_80107678_baby_bowser_bonkers(D_800EC598_minigame[0], 0, 13);
                func_80107678_baby_bowser_bonkers(D_800EC598_minigame[1], 0, 13);
                HuAudSeqFadeOut(120);
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 3:
            if (D_8010BC44_baby_bowser_bonkers == 15) {
                if (D_8010BC54_baby_bowser_bonkers != -1) {
                    func_8004AEF0_main(D_8010BC54_baby_bowser_bonkers, 15);
                }
                D_8010BC54_baby_bowser_bonkers = -1;
            }
            if (GMesStatGet() == 0) {
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 4:
            if (D_8010BC44_baby_bowser_bonkers >= 15) {
                entry1 = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(D_800EC598_minigame[0]);
                entry2 = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(D_800EC598_minigame[1]);
                if (entry1->unk02 > entry2->unk02) {
                    GMesCreate(0x16, entry1->chr);
                    GwPlayer[entry1->player].bonusCoin += 10;
                    D_8010BC5C_baby_bowser_bonkers = entry1->chr;
                    D_8010BC50_baby_bowser_bonkers = 0x8C;
                    entry1->state = 0;
                    entry2->state = 1;
                    HuAudSeqPlay(0x67);
                    func_8010AD00_baby_bowser_bonkers(D_800EC598_minigame[0]->trans.x, D_800EC598_minigame[0]->trans.y + 50.0, D_800EC598_minigame[0]->trans.z, 65535.0f, 65535.0f, 65535.0f, 600.0f, 30);
                } else if (entry1->unk02 < entry2->unk02) {
                    GMesCreate(0x16, entry2->chr);
                    GwPlayer[entry2->player].bonusCoin += 10;
                    D_8010BC5C_baby_bowser_bonkers = entry2->chr;
                    D_8010BC50_baby_bowser_bonkers = 0x8C;
                    entry1->state = 1;
                    entry2->state = 0;
                    HuAudSeqPlay(0x67);
                    func_8010AD00_baby_bowser_bonkers(D_800EC598_minigame[1]->trans.x, D_800EC598_minigame[1]->trans.y + 50.0, D_800EC598_minigame[1]->trans.z, 65535.0f, 65535.0f, 65535.0f, 600.0f, 30);
                } else {
                    GMesCreate(0x20);
                    D_8010BC50_baby_bowser_bonkers = 0x90;
                    HuAudSeqPlay(0x6C);
                    entry1->state = entry2->state = 1;
                }
                func_800E6F0C_minigame(4);
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        case 6:
            if (D_8010BC44_baby_bowser_bonkers >= 15) {
                WipeCreateOut(0, 16);
                HuAudSeqFadeOut(16);
                func_8004AB0C_main(16);
                D_8010BC44_baby_bowser_bonkers = 0;
                D_8010BC4C_baby_bowser_bonkers++;
            }
            break;
        default:
            if (WipeStatGet() == 0) {
                obj->func = func_801062E8_baby_bowser_bonkers;
            }
            break;
    }
    other1 = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(D_800EC598_minigame[D_8010B88C_baby_bowser_bonkers]);
    other2 = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(D_800EC598_minigame[(s16)(D_8010B88C_baby_bowser_bonkers ^ 1)]);
    func_801076D8_baby_bowser_bonkers(D_800EC598_minigame[D_8010B88C_baby_bowser_bonkers], D_800EC598_minigame[D_8010B88C_baby_bowser_bonkers ^ 1],
                                      &other1->delta, &other2->delta, 0);
    D_8010B88C_baby_bowser_bonkers ^= 1;
    func_8010630C_baby_bowser_bonkers(obj);
    D_8010BC40_baby_bowser_bonkers++;
    D_8010BC44_baby_bowser_bonkers++;
}

void func_801062E8_baby_bowser_bonkers(void) {
    func_8004A950_main();
    omOvlReturnEx(1);
}

extern s32 D_8010B890_baby_bowser_bonkers;

void func_8010630C_baby_bowser_bonkers(omObjData *obj) {
    if (D_8010B890_baby_bowser_bonkers != 0) {
        if (D_8010B890_baby_bowser_bonkers == 1) {
            obj->func = func_801062E8_baby_bowser_bonkers;
        }
        D_8010B890_baby_bowser_bonkers--;
    } else if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010B890_baby_bowser_bonkers = 16;
        WipeCreateOut(0, D_8010B890_baby_bowser_bonkers);
        HuAudSeqFadeOut(D_8010B890_baby_bowser_bonkers);
        func_8004AB0C_main(D_8010B890_baby_bowser_bonkers);
    }
}

extern BonkersPlayer50 *D_8010BC58_baby_bowser_bonkers;
extern s32 D_8010B894_baby_bowser_bonkers[4];
extern Vec D_8010B8A4_baby_bowser_bonkers[];
extern omObjData *D_800EC598_minigame[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;
void func_800E19F0_minigame(s8);
void func_800E18D8_minigame(void);
void func_8010660C_baby_bowser_bonkers(omObjData *);
void func_8010B380_baby_bowser_bonkers(omObjData *, u32);

void func_801063B4_baby_bowser_bonkers(void) {
    s32 chosen[2];
    BonkersPlayer50 *entry;
    s32 i;
    s32 j;
    s32 k;
    s32 used;
    s32 min;

    chosen[0] = -1;
    chosen[1] = -1;
    entry = D_8010BC58_baby_bowser_bonkers = HuMemAllocTag(0xA0, 31000);
    memset(entry, 0, 0xA0);
    for (i = 0; i < 2; i++) {
        for (j = 0, min = 99; j < 4; j++) {
            used = 0;
            for (k = 0; k < i; k++) {
                if (chosen[k] == D_8010B894_baby_bowser_bonkers[j]) {
                    used = 1;
                }
            }
            if (used == 0 && GwPlayer[D_8010B894_baby_bowser_bonkers[j]].group < min) {
                min = GwPlayer[D_8010B894_baby_bowser_bonkers[j]].group;
                D_8010BC58_baby_bowser_bonkers[i].player = D_8010B894_baby_bowser_bonkers[j];
            }
        }
        chosen[i] = D_8010BC58_baby_bowser_bonkers[i].player;
    }
    func_800E19F0_minigame(1);
    func_800E18D8_minigame();
    D_800EB744_minigame = 1.4f;
    D_800EB748_minigame = 0.14f;
    D_800EB774_minigame = 1.46f;
    for (i = 0; i < 2; i++, entry++) {
        entry->index = i;
        D_800EC598_minigame[D_800EC280_minigame] = omAddObj(16, 14, 60, -1, func_8010660C_baby_bowser_bonkers);
        D_800EC598_minigame[D_800EC280_minigame]->trans.x = D_8010B8A4_baby_bowser_bonkers[i].x;
        D_800EC598_minigame[D_800EC280_minigame]->trans.z = D_8010B8A4_baby_bowser_bonkers[i].z;
        D_800EC598_minigame[D_800EC280_minigame]->trans.y = 39.100002f;
        func_8010B380_baby_bowser_bonkers(D_800EC598_minigame[D_800EC280_minigame], (u32)entry);
        D_800EC280_minigame++;
    }
}

void func_8010660C_baby_bowser_bonkers(omObjData *obj) {
    BonkersPlayer50 *entry = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(obj);
    BonkersCharWork *work;
    s32 voice;
    s16 player = entry->player;
    s16 chr;
    s32 model;
    s32 motion;
    s32 kind;
    s16 i;

    entry->chr = (chr = GwPlayer[player].chr);
    entry->pad = GwPlayer[player].pad;
    entry->unk2E = GwPlayer[player].stat & 1;
    entry->level = GwPlayer[player].cpu_difficulty;
    model = D_800A178C_main[chr][0];
    motion = D_800A178C_main[chr][1];
    kind = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, model, motion, player, 0x289, 0x299);
    work = obj->data;
    work->unk50 &= ~1;
    work->unkEC = 0;
    obj->model[3] = func_8000B108_main(3, 0x68D);
    obj->model[4] = func_8000B108_main(4, 0x68D);
    for (i = 0; i < 3; i++) {
        obj->model[i + 7] = func_8000B108_main(8, 0x68D);
    }
    obj->model[13] = func_8000B108_main(model | kind, 0x28D);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 19);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 0, 0);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0x14, func_80017BB8_main(chr, 0x1D), 0, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5978_minigame(obj, 0x21, func_80017BB8_main(chr, 0x23), 2, 0);
    func_800E5A00_minigame(obj, 0x22, func_80017BB8_main(chr, 0x24), 2, 0);
    voice = rand8() & 1;
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, D_8010B8DC_baby_bowser_bonkers[voice]), 1, 120);
    entry->unk0C = D_8010B8BC_baby_bowser_bonkers[chr] | D_8010B8DC_baby_bowser_bonkers[voice];
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, D_8010B8E4_baby_bowser_bonkers[rand8() & 1]), 1, 120);
    func_800E5690_minigame(obj, 0);
    func_800E149C_minigame(obj, 0, 2);
    entry->pos.x = entry->delta.x = 0.0f;
    entry->unk02 = 0;
    entry->state = -1;
    entry->target = -1;
    entry->unk34 = 0;
    entry->unk36 = 0;
    entry->unk38 = 1000.0 - entry->level * 225.0;
    entry->unk08 = 0.0f;
    entry->unk3C = entry->level * 6 + (rand8() % 4 + 4);
    entry->unk3E = 0;
    entry->unk40 = 0;
    entry->unk42 = 0;
    entry->unk44 = entry->unk48 = 0.0f;
    obj->func = func_80106AA4_baby_bowser_bonkers;
}

void func_80106AA4_baby_bowser_bonkers(omObjData *obj) {
    BonkersPlayer50 *entry = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(obj);
    BonkersCharWork *work = obj->data;
    f32 rotY;

    entry->pos.x = obj->trans.x;
    entry->pos.y = obj->trans.y;
    entry->pos.z = obj->trans.z;
    work->unk50 |= 0x8000;
    switch (func_800E6E8C_minigame()) {
        case 2:
            if (work->unk38 != 1000.0f) {
                obj->trans.y -= 1.5000000596046448;
            }
            if (entry->unk2E != 0) {
                func_80106CEC_baby_bowser_bonkers(obj);
            }
            break;
        case 3:
            work->rotY = func_8010B148_baby_bowser_bonkers(0.0f, work->rotY, 15.0f);
            break;
        case 4:
            switch (entry->state) {
                case 0:
                    if (func_800E5690_minigame(obj, 0xD) != 0) {
                        func_80017790_main(obj->model[0], 2, entry->chr, D_8010B848_baby_bowser_bonkers[entry->chr]);
                        func_80045F1C_main(entry->unk0C, -1, entry->index);
                        entry->state = -1;
                    }
                    break;
                case 1:
                    if (func_800E5690_minigame(obj, 0xE) != 0) {
                        func_80017790_main(obj->model[0], 2, entry->chr, D_8010B868_baby_bowser_bonkers[entry->chr]);
                        entry->state = -1;
                    }
                    break;
            }
            break;
    }
    rotY = work->rotY;
    func_800DDD94_minigame(obj);
    entry->delta.x = obj->trans.x - entry->pos.x;
    entry->delta.y = obj->trans.y - entry->pos.y;
    entry->delta.z = obj->trans.z - entry->pos.z;
    work->rotY = func_8010B148_baby_bowser_bonkers(work->rotY, rotY, 30.0f);
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->rotY, 0.0f);
}

void func_80106CEC_baby_bowser_bonkers(omObjData *obj) {
    BonkersPlayer50 *entry = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(obj);
    BonkersCharWork *work = obj->data;
    BonkersEntry *block;
    HmfModel *model;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 speed;
    s32 ready;
    s32 max;
    s32 i;

    D_800CDA7C_main[entry->pad] = D_800D5558_main[entry->pad] = 0;
    D_800CBB6E_main[entry->pad] = 0;
    D_800D20A1_main[entry->pad] = 0;
    if (D_8010BC48_baby_bowser_bonkers >= 450) {
        ready = entry->unk3C / 2 <= entry->unk02;
    } else {
        ready = entry->unk3C <= entry->unk02;
    }
    if (work->unk38 != 1000.0f) {
        entry->unk42 = entry->unk02;
    }
    if (entry->unk42 < entry->unk02 && (ready || entry->level == 0)) {
        dx = entry->unk44 - obj->trans.x;
        dz = entry->unk44 - obj->trans.z;
        dist = sqrtf(dx * dx + dz * dz);
        if (dist != 0.0f) {
            dx /= dist;
            dz /= dist;
        } else {
            dx = dz = 0.0f;
        }
        speed = dist / 100.0;
        if (speed >= 1.0f) {
            speed = 1.0f;
        }
        D_800CBB6E_main[entry->pad] = dx * 64.0f * speed;
        D_800D20A1_main[entry->pad] = -(dz * 64.0f * speed);
        D_800CDA7C_main[entry->pad] |= 0x8000;
        D_800D5558_main[entry->pad] = 0;
        return;
    }
    if (ready) {
        if (entry->unk3E != 0) {
            D_800CBB6E_main[entry->pad] = 0;
            D_800D20A1_main[entry->pad] = 0;
            if (!(entry->unk3E & 7) && entry->target != -1) {
                D_800D5558_main[entry->pad] |= 0x8000;
                D_800CDA7C_main[entry->pad] |= 0x8000;
            }
            entry->unk3E--;
            if (entry->unk3E <= 0) {
                entry->unk40 = rand8() % 15 + 15.0f + entry->level * 5;
                entry->unk3E = 0;
            }
            return;
        }
        entry->unk40--;
        if (entry->unk40 <= 0) {
            entry->unk3E = rand8() % 15 + 15.0f - entry->level * 5;
            entry->unk40 = 0;
        }
    }
    if (entry->target != -1) {
        block = func_8010919C_baby_bowser_bonkers(entry->target);
        if (block == NULL) {
            entry->target = -1;
            return;
        }
        model = &HmfModelData[block->model];
        dx = model->pos.x - obj->trans.x;
        dz = model->pos.z - obj->trans.z;
        dist = sqrtf(dx * dx + dz * dz);
        if (dist < 150.0 && dist > 50.0 && entry->unk34 >= 12 - entry->level * 2 && func_80107648_baby_bowser_bonkers(obj) == 0 && block->unk04 != 0) {
            D_800D5558_main[entry->pad] |= 0x8000;
        }
        if (work->unk38 != 1000.0f) {
            D_800CDA7C_main[entry->pad] |= 0x8000;
        } else if ((func_801093D4_baby_bowser_bonkers(block->id) < 15.0f && entry->unk34 >= entry->unk36 && entry->unk38 <= dist) || (ready && !(rand8() & 15))) {
            func_801091D4_baby_bowser_bonkers(obj->trans.x, obj->trans.z, D_8010BC00_baby_bowser_bonkers);
            for (i = 0; i < 14; i++) {
                if (func_801093D4_baby_bowser_bonkers(D_8010BC00_baby_bowser_bonkers[i]->id) >= 225) {
                    f32 dx2;
                    f32 dz2;

                    model = &HmfModelData[D_8010BC00_baby_bowser_bonkers[i]->model];
                    dx2 = model->pos.x - obj->trans.x;
                    dz2 = model->pos.z - obj->trans.z;
                    if (sqrtf(dx2 * dx2 + dz2 * dz2) <= entry->unk38) {
                        entry->target = i;
                        return;
                    }
                }
            }
        }
        if (block->unk06 != 4 && block->unk06 != 5 && (block->unk04 != 0 || func_80107648_baby_bowser_bonkers(obj) != 0)) {
            if (dist != 0.0f) {
                dx /= dist;
                dz /= dist;
            } else {
                dx = dz = 0.0f;
            }
            speed = dist / 100.0;
            if (speed >= 1.0f) {
                speed = 1.0f;
            }
            D_800CBB6E_main[entry->pad] = dx * 64.0f * speed;
            D_800D20A1_main[entry->pad] = -(dz * 64.0f * speed);
        } else {
            if (entry->unk34 >= entry->unk36) {
                entry->target = -1;
            } else {
                if (dist != 0.0f) {
                    dx /= dist;
                    dz /= dist;
                } else {
                    dx = dz = 0.0f;
                }
                speed = dist / 100.0;
                if (speed >= 1.0f) {
                    speed = 1.0f;
                }
                D_800CBB6E_main[entry->pad] = dx * 64.0f * speed;
                D_800D20A1_main[entry->pad] = -(dz * 64.0f * speed);
            }
        }
    } else {
        func_801091D4_baby_bowser_bonkers(obj->trans.x, obj->trans.z, D_8010BC00_baby_bowser_bonkers);
        max = 7 - (s32)(entry->level * 1.5f);
        if (max <= 0) {
            max = 1;
        }
        entry->target = func_8010943C_baby_bowser_bonkers(D_8010BC00_baby_bowser_bonkers, max, (s16)(entry->index ^ 1));
        if (entry->target == -1) {
            entry->target = func_8010958C_baby_bowser_bonkers(D_8010BC00_baby_bowser_bonkers, max, (s16)(entry->index ^ 1));
        }
        entry->unk36 = 39.0f - entry->level * 7.5f;
        entry->unk34 = 0;
    }
    entry->unk34++;
}

u32 func_8010B3AC_baby_bowser_bonkers(omObjData *obj);
typedef struct BonkersWork4C {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk04[0x40];
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
} BonkersWork4C;

void func_801075F4_baby_bowser_bonkers(omObjData *obj, f32 arg1, f32 arg2) {
    BonkersWork4C *work = (BonkersWork4C *)func_8010B3AC_baby_bowser_bonkers(obj);

    work->unk2++;
    work->unk44 = arg1;
    work->unk48 = arg2;
    func_80109E98_baby_bowser_bonkers(work->unk0, work->unk2);
}

s32 func_80107648_baby_bowser_bonkers(omObjData *obj) {
    if (obj->trans.y >= 44.1000009328126907) {
        return TRUE;
    }
    return FALSE;
}

void func_80107678_baby_bowser_bonkers(omObjData *obj, s16 a, s16 b) {
    HmfModel *first = &HmfModelData[obj->model[a]];
    HmfModel *second = &HmfModelData[obj->model[b]];
    HmfData *hmf = first->hmf;

    first->hmf = second->hmf;
    second->hmf = hmf;
}

void func_801076D8_baby_bowser_bonkers(omObjData *a, omObjData *b, Vec *deltaA, Vec *deltaB, s16 swapped) {
    omObjData *first;
    omObjData *second;
    BonkersCharWork *work1;
    BonkersCharWork *work2;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 reach;
    f32 limit;
    f32 pushX;
    f32 pushZ;
    u16 hit = 0;
    s32 still;

    if (swapped == 0) {
        if ((deltaA->x != 0.0f || deltaA->z != 0.0f) && deltaB->x == 0.0f && deltaB->z == 0.0f) {
            first = a;
            second = b;
        } else if ((deltaB->x != 0.0f || deltaB->z != 0.0f) && deltaA->x == 0.0f && deltaA->z == 0.0f) {
            first = b;
            second = a;
        } else if (a->trans.y > b->trans.y) {
            first = a;
            second = b;
        } else if (b->trans.y > a->trans.y) {
            first = b;
            second = a;
        } else {
            first = a;
            second = b;
        }
    } else {
        first = a;
        second = b;
    }
    work1 = first->data;
    work2 = second->data;
    dx = first->trans.x - second->trans.x;
    dz = first->trans.z - second->trans.z;
    dist = sqrtf(dx * dx + dz * dz);
    reach = (work1->unk48 + work2->unk48) * 0.75f;
    if (dist < reach && first->trans.y >= second->trans.y && first->trans.y <= second->trans.y + work2->unk34) {
        if (dist != 0.0f) {
            dist = reach / dist;
        } else {
            if (reach == 0.0f) {
                dx = dz = 0.0f;
            } else {
                if (second->trans.x >= 0.0f) {
                    dx = reach / 1.4142f;
                } else {
                    dx = -reach / 1.4142f;
                }
                if (second->trans.z >= 0.0f) {
                    dz = reach / 1.4142f;
                } else {
                    dz = -reach / 1.4142f;
                }
            }
            dist = 1.0f;
        }
        first->trans.x = dx * dist + second->trans.x;
        first->trans.z = dz * dist + second->trans.z;
        hit = 1;
    }
    pushX = pushZ = 0.0f;
    limit = 469.9999809265137 - work1->unk48;
    if (first->trans.x > limit) {
        pushX = limit - first->trans.x;
        first->trans.x = limit;
    } else if (first->trans.x < -limit) {
        pushX = -limit - first->trans.x;
        first->trans.x = -limit;
    }
    if (first->trans.z > limit) {
        pushZ = limit - first->trans.x;
        first->trans.z = limit;
    } else if (first->trans.z < -limit) {
        pushZ = -limit - first->trans.x;
        first->trans.z = -limit;
    }
    limit = 469.9999809265137 - work2->unk48;
    if (second->trans.x > limit) {
        second->trans.x = limit;
    } else if (second->trans.x < -limit) {
        second->trans.x = -limit;
    }
    if (second->trans.z > limit) {
        second->trans.z = limit;
    } else if (second->trans.z < -limit) {
        second->trans.z = -limit;
    }
    still = (pushX == 0.0f) & (pushZ == 0.0f);
    if (!still) {
        if (hit) {
            dx = first->trans.x - second->trans.x;
            dz = first->trans.z - second->trans.z;
            if (sqrtf(dx * dx + dz * dz) < reach && first->trans.y >= second->trans.y && first->trans.y <= work2->unk34 * 0.5f + second->trans.y) {
                second->trans.x += pushX;
                second->trans.z += pushZ;
                if (second->trans.x > limit) {
                    second->trans.x = limit;
                } else if (second->trans.x < -limit) {
                    second->trans.x = -limit;
                }
                if (second->trans.z > limit) {
                    second->trans.z = limit;
                } else if (second->trans.z < -limit) {
                    second->trans.z = -limit;
                }
            }
            if (swapped == 0) {
                func_801076D8_baby_bowser_bonkers(second, first, NULL, NULL, 1);
            }
        }
    }
}

void func_80107CD8_baby_bowser_bonkers(void) {
    omObjData *obj = omAddObj(1, 16, 0, -1, func_80107D38_baby_bowser_bonkers);

    D_800EC1C0_minigame[D_800EBE28_minigame++] = obj;
    func_800E1490_minigame(0);
}

typedef struct BonkersPlayerWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} BonkersPlayerWork; // sizeof 0xB4
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, f32, f32, f32, f32, f32);
void func_80107E54_baby_bowser_bonkers(omObjData *);

void func_80107D38_baby_bowser_bonkers(omObjData *obj) {
    BonkersPlayerWork *work;

    obj->data = work = HuMemAllocTag(sizeof(BonkersPlayerWork), 31000);
    memset(work, 0, sizeof(BonkersPlayerWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E139C_minigame(obj, 39.100002f, -939.99994f, -939.99994f, 939.99994f, 939.99994f);
    obj->model[0] = func_8000B0A0_main(0x560000, 0x10099);
    func_8001C954_main(obj->model[0]);
    omSetStatBit(obj, 0xA0);
    obj->model[1] = func_8000B0A0_main(0x560001, 0x99);
    obj->model[2] = func_8000B0A0_main(0x560002, 0x99);
    obj->func = func_80107E54_baby_bowser_bonkers;
}

void func_80107E54_baby_bowser_bonkers(omObjData *obj) {
    func_8001E65C_main(obj->model[0], sindf(D_8010B8EC_baby_bowser_bonkers) * 15.0f, -D_8010B8F0_baby_bowser_bonkers, 0x40, 0x40);
    func_8001F6BC_main(obj->model[0], (u32)(cosdf(D_8010B8F4_baby_bowser_bonkers) * 32.0f + 32.0f), 0, 0,
                       (u32)(cosdf(D_8010B8F4_baby_bowser_bonkers) * 32.0f + 32.0f));
    func_8001F6F8_main(obj->model[0], 0x40, 0x20, 0x20, 0);
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010B8EC_baby_bowser_bonkers += 0.5f;
        if (D_8010B8EC_baby_bowser_bonkers >= 360.0f) {
            D_8010B8EC_baby_bowser_bonkers -= 360.0f;
        }
        D_8010B8F0_baby_bowser_bonkers += 0.2f;
        if (D_8010B8F0_baby_bowser_bonkers >= 64.0f) {
            D_8010B8F0_baby_bowser_bonkers -= 64.0f;
        }
        D_8010B8F4_baby_bowser_bonkers += 2.4f;
        if (D_8010B8F4_baby_bowser_bonkers >= 360.0f) {
            D_8010B8F4_baby_bowser_bonkers -= 360.0f;
        }
    }
}

s32 func_801080D0_baby_bowser_bonkers(f32 x, f32 z) {
    if (__builtin_fabs(x) < 200.0 && __builtin_fabs(z) < 200.0) {
        return 0;
    }
    if (x > 0.0f) {
        if (z > 0.0f) {
            return 1;
        }
        return 2;
    }
    if (z > 0.0f) {
        return 3;
    }
    return 4;
}

void func_80108160_baby_bowser_bonkers(void) {
    BonkersEntry *entries = HuMemAllocTag(0x2A0, 31000);

    D_8010BC60_baby_bowser_bonkers = entries;
    memset(entries, 0, 0x2A0);
    omAddObj(2, 8, 0, -1, func_801081C0_baby_bowser_bonkers);
    func_80109704_baby_bowser_bonkers();
}

extern Vec D_8010B400_baby_bowser_bonkers[];
void func_8010831C_baby_bowser_bonkers(void);
void func_801089CC_baby_bowser_bonkers(BonkersEntry *entry);

void func_801081C0_baby_bowser_bonkers(omObjData *obj) {
    BonkersEntry *entry;
    s32 i;

    obj->func = func_8010831C_baby_bowser_bonkers;
    entry = D_8010BC60_baby_bowser_bonkers;
    for (i = 0; i < 14; i++, entry++) {
        if (i == 0) {
            entry->model = func_8000B0A0_main(0x560003, 0x299);
        } else {
            entry->model = Hu3DModelLink(D_8010BC60_baby_bowser_bonkers->model);
        }
        entry->id = i;
        entry->unk04 = -1;
        entry->unk08 = 0;
        entry->unk0E = 0;
        entry->unk0C = 0;
        entry->unk0A = 0;
        entry->unk06 = 0;
        entry->unk10 = 0;
        entry->unk12 = 0;
        entry->unk14 = 0;
        entry->unk18 = 0;
        entry->pos.x = D_8010B400_baby_bowser_bonkers[i].y - 110.000002384185791;
        entry->pos.y = 65.0f;
        entry->pos.z = 70.0f;
        entry->prev = func_801089CC_baby_bowser_bonkers;
        entry->func = func_801089CC_baby_bowser_bonkers;
        Hu3DModelPosSet(entry->model, D_8010B400_baby_bowser_bonkers[i].x, D_8010B400_baby_bowser_bonkers[i].y, D_8010B400_baby_bowser_bonkers[i].z - 20.0000002980232239);
    }
}

s16 func_80108454_baby_bowser_bonkers();
void func_80108E90_baby_bowser_bonkers();
typedef struct BonkersUpd {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ s16 model;
    /* 0x04 */ s16 active;
    /* 0x06 */ char pad6[2];
    /* 0x08 */ s16 target;
    /* 0x0A */ u16 timer;
    /* 0x0C */ char padC[0xC];
    /* 0x18 */ f32 base;
    /* 0x1C */ f32 offset;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 height;
    /* 0x28 */ void (*prev)();
    /* 0x2C */ void (*func)();
} BonkersUpd;

void func_8010831C_baby_bowser_bonkers(void) {
    BonkersUpd *e = (BonkersUpd *)D_8010BC60_baby_bowser_bonkers;
    HmfModel *m;
    s32 i;

    for (i = 0; i < 14; i++, e++) {
        m = &HmfModelData[e->model];
        if (e->func != NULL) {
            e->func(e);
        }
        m->pos.y = e->offset + e->base;
        if (e->active != 0) {
            e->target = func_80108454_baby_bowser_bonkers(e);
            if (e->target != -1) {
                HuAudFXPlay(0x4AD);
                e->func = func_80108E90_baby_bowser_bonkers;
            }
        }
        if (m->unk44 < 0.0f && m->unk40 + m->unk44 <= 0.0f) {
            m->unk44 = 0.0f;
        }
        if (e->prev == e->func) {
            e->timer++;
        } else {
            e->prev = e->func;
            e->timer = 0;
        }
    }
}

s16 func_80108454_baby_bowser_bonkers(BonkersUpd *block) {
    s16 order[12];
    HmfModel *model;
    omObjData *obj;
    BonkersCharWork *work;
    BonkersPlayer50 *entry;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 reach;
    s16 stickX;
    s16 stickY;
    s16 i;
    s8 rawX;
    s8 rawY;
    s16 pad;

    if (D_8010BC40_baby_bowser_bonkers & 1) {
        for (i = 0; i < D_800EC280_minigame; i++) {
            order[i] = i;
        }
    } else {
        for (i = 0; i < D_800EC280_minigame; i++) {
            order[i] = D_800EC280_minigame - i - 1;
        }
    }
    model = &HmfModelData[block->model];
    for (i = 0; i < D_800EC280_minigame; i++) {
        obj = D_800EC598_minigame[order[i]];
        work = obj->data;
        entry = (BonkersPlayer50 *)func_8010B3AC_baby_bowser_bonkers(obj);
        dx = obj->trans.x - model->pos.x;
        dz = obj->trans.z - model->pos.z;
        dist = sqrtf(dx * dx + dz * dz);
        reach = work->unk48 + block->radius;
        if (obj->trans.y + work->unk34 < model->pos.y) {
            continue;
        }
        if (block->height * model->scale.y + model->pos.y < obj->trans.y) {
            continue;
        }
        if (dist < reach) {
            if (work->unk38 == 1000.0f) {
                obj->trans.y = block->height * 1.2f + model->pos.y;
                func_800E5798_minigame(obj, 6);
                work->unk38 = -D_800EB744_minigame;
                work->unk50 &= ~0x80;
                work->unk40 = 0.0f;
                func_800E4C88_minigame(obj, entry->unk4C + 7, obj->trans.x, obj->trans.y, obj->trans.z, 0.0f, 0.0f);
                omVibrate(entry->player, 10, 0, 10);
                entry->unk4C++;
                if (entry->unk4C >= 3) {
                    entry->unk4C = 0;
                }
                func_801075F4_baby_bowser_bonkers(obj, model->pos.x, model->pos.z);
                return order[i];
            } else {
                obj->trans.y = block->height * 1.2f + model->pos.y;
                pad = GwPlayer[order[i]].pad;
                rawX = D_800CBB6E_main[pad];
                stickX = rawX;
                stickX = abs(rawX) < 9 ? 0 : stickX;
                rawY = D_800D20A1_main[pad];
                stickY = rawY;
                stickY = abs(rawY) < 9 ? 0 : stickY;
                if (stickX != 0 || stickY != 0) {
                    if (stickX > 60) {
                        stickX = 60;
                    } else if (stickX < -60) {
                        stickX = -60;
                    }
                    if (stickY > 60) {
                        stickY = 60;
                    } else if (stickY < -60) {
                        stickY = -60;
                    }
                    work->rotY = atan2df(stickX, -stickY) + work->unk60;
                    work->unk40 = D_800EB760_minigame * 0.5f * (sqrtf(stickX * stickX + stickY * stickY) / 60.0f);
                }
                func_800E5798_minigame(obj, 6);
                work->unk50 &= ~0x80;
                if ((u16)D_800CDA7C_main[pad] & 0x8000) {
                    work->unk38 = -D_800EB744_minigame;
                } else {
                    work->unk38 = -D_800EB744_minigame * 0.75f;
                }
                func_800E4C88_minigame(obj, entry->unk4C + 7, obj->trans.x, obj->trans.y, obj->trans.z, 0.0f, 0.0f);
                omVibrate(entry->player, 10, 0, 10);
                entry->unk4C++;
                if (entry->unk4C >= 3) {
                    entry->unk4C = 0;
                }
                func_801075F4_baby_bowser_bonkers(obj, model->pos.x, model->pos.z);
                return order[i];
            }
        }
    }
    return -1;
}

void func_801089CC_baby_bowser_bonkers(BonkersEntry *entry) {
    HmfModel *model = &HmfModelData[entry->model];

    entry->unk06 = 0;
    entry->unk04 = 0;
    entry->unk08 = -1;
    entry->unk18 = 0.0f;
    model->unk18 |= 4;
}

void func_80108B84_baby_bowser_bonkers(BonkersEntry *entry);

void func_80108A0C_baby_bowser_bonkers(BonkersEntry *entry) {
    HmfModel *model = &HmfModelData[entry->model];
    f32 t;
    f32 scale;

    entry->unk06 = 1;
    if (entry->unk0C != 0) {
        t = (f32)entry->unk0A / (f32)entry->unk0C;
    } else {
        t = 1.0f;
    }
    entry->unk18 = t * 110.0f;
    scale = t * 0.8f + 0.2f;
    model->scale.x = scale;
    model->scale.y = scale;
    model->scale.z = scale;
    if (t > 0.3f) {
        entry->unk04 = 0;
    } else {
        entry->unk04 = 1;
    }
    if (entry->unk10 != 0 && entry->unk0A >= 7 && model->unk44 == 0.0f) {
        entry->unk10--;
        if (entry->unk10 <= 0) {
            model->unk44 = 1.0f;
            model->unk40 = 0.0f;
        } else {
            entry->unk0A--;
        }
    }
    if (t >= 1.0f) {
        entry->unk0A = 0;
        entry->func = func_80108B84_baby_bowser_bonkers;
    }
}

void func_80108B84_baby_bowser_bonkers(BonkersEntry *entry) {
    HmfModel *model = &HmfModelData[entry->model];

    entry->unk06 = 2;
    entry->unk04 = 1;
    switch (entry->unk12) {
        case 1:
            if (entry->unk14 < 20.0f) {
                entry->unk14 += 2.5f;
            }
            model->rot.y = sindf((f32)entry->unk0A / (f32)entry->unk0E * 720.0f) * entry->unk14;
            break;
        case 2:
        case 3:
            if (entry->unk14 < 20.0f) {
                entry->unk14 += 2.5f;
            }
            model->rot.y = -(sindf((f32)entry->unk0A / (f32)entry->unk0E * 720.0f) * entry->unk14);
            break;
    }
    if (entry->unk0A >= entry->unk0E - 7 && model->unk44 >= 0.0f) {
        model->unk44 = -1.5f;
        model->unk40 = 30.0f;
    }
    if (entry->unk0A >= entry->unk0E) {
        entry->unk0A = 0;
        entry->func = func_80108D6C_baby_bowser_bonkers;
    }
}

typedef struct BonkersEntryC {
    char pad0[2];
    s16 model;
    s16 unk04;
    s16 unk06;
    s16 unk08;
    s16 unk0A;
    s16 unk0C;
    char pad0E[0xA];
    f32 unk18;
    char pad1C[0x10];
    void (*func)();
} BonkersEntryC;

void func_80108D6C_baby_bowser_bonkers(BonkersEntryC *entry) {
    HmfModel *model = &HmfModelData[entry->model];
    f32 t;
    f32 scale;

    entry->unk06 = 3;
    if (entry->unk0C != 0) {
        t = (f32)entry->unk0A / (f32)entry->unk0C;
    } else {
        t = 1.0f;
    }
    entry->unk18 = (1.0f - t) * 110.0f;
    scale = (1.0f - t) * 0.8f + 0.2f;
    model->scale.x = scale;
    model->scale.y = scale;
    model->scale.z = scale;
    if (t < 0.3f) {
        entry->unk04 = 0;
    } else {
        entry->unk04 = 1;
    }
    if (t >= 1.0f) {
        model->unk18 |= 4;
        entry->unk0A = 0;
        entry->func = func_801089CC_baby_bowser_bonkers;
    }
}

typedef struct BonkersBlock {
    char pad0[2];
    s16 model;
    s16 unk04;
    s16 unk06;
    char pad8[2];
    s16 timer;
    char padC[0xC];
    f32 unk18;
    char pad1C[0x10];
    void (*func)();
} BonkersBlock;
void func_80108F9C_baby_bowser_bonkers(BonkersBlock *block);

void func_80108E90_baby_bowser_bonkers(BonkersBlock *block) {
    HmfModel *model = &HmfModelData[block->model];
    f32 t;

    block->unk06 = 4;
    block->unk04 = 0;
    block->unk18 = 110.0f;
    t = 1.0f - block->timer / 5.0f;
    if (t <= 0.0f) {
        t = 0.0f;
    }
    model->scale.x = 1.0f;
    model->scale.z = 1.0f;
    model->scale.y = 0.4f - t * 0.35f;
    model->unk44 = 0.0f;
    if (block->timer >= 15.0f) {
        block->timer = 0;
        block->func = func_80108F9C_baby_bowser_bonkers;
    }
}

void func_80108F9C_baby_bowser_bonkers(BonkersBlock *block) {
    HmfModel *model = &HmfModelData[block->model];

    block->unk06 = 5;
    block->unk04 = 0;
    block->unk18 -= 110.0f / 12.0f;
    model->scale.x = model->scale.z -= 0.2f;
    if (model->scale.x <= 0.1f) {
        model->scale.x = model->scale.z = 0.0f;
    }
    if (block->unk18 <= 0.0f) {
        model->unk18 |= 4;
        model->scale.y = 1.0f;
        block->timer = 0;
        block->func = func_801089CC_baby_bowser_bonkers;
    }
}

typedef struct BonkersStart {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ s16 model;
    /* 0x04 */ char pad4[2];
    /* 0x06 */ s16 busy;
    /* 0x08 */ char pad8[2];
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char pad18[0x14];
    /* 0x2C */ void (*func)();
} BonkersStart; // sizeof 0x30
void func_80108A0C_baby_bowser_bonkers();

s32 func_80109080_baby_bowser_bonkers(s32 index, s16 arg1, s16 arg2) {
    BonkersStart *e;
    HmfModel *model;

    if (index >= 14) {
        return -1;
    }
    if (index < 0) {
        return -1;
    }
    e = (BonkersStart *)&D_8010BC60_baby_bowser_bonkers[index];
    model = &HmfModelData[e->model];
    if (e->busy != 0) {
        return -1;
    }
    e->unk0C = arg1;
    e->unk0E = arg2;
    e->unk0A = 0;
    e->unk10 = 15;
    e->unk14 = 0;
    if (!(rand8() & 3)) {
        e->unk12 = rand8() % 3 + 1;
    } else {
        e->unk12 = 0;
    }
    e->func = func_80108A0C_baby_bowser_bonkers;
    model->unk18 &= ~4;
    model->unk40 = model->unk44 = model->rot.x = model->rot.y = model->rot.z = 0.0f;
    return index;
}

BonkersEntry *func_8010919C_baby_bowser_bonkers(s32 index) {
    if (index >= 14) {
        return NULL;
    }
    if (index < 0) {
        return NULL;
    }
    return &D_8010BC60_baby_bowser_bonkers[index];
}

void func_801091D4_baby_bowser_bonkers(f32 x, f32 z, BonkersEntry **list) {
    s32 i;
    s32 j;
    HmfModel *a;
    HmfModel *b;
    BonkersEntry *tmp;
    f32 dist;
    f32 dx;
    f32 dz;

    for (i = 0; i < 14; i++) {
        list[i] = &D_8010BC60_baby_bowser_bonkers[i];
    }
    for (i = 0; i < 13; i++) {
        for (j = i + 1; j < 14; j++) {
            a = &HmfModelData[list[i]->model];
            b = &HmfModelData[list[j]->model];
            dx = a->pos.x - x;
            dz = a->pos.z - z;
            dist = sqrtf(dx * dx + dz * dz);
            dx = b->pos.x - x;
            dz = b->pos.z - z;
            if (sqrtf(dx * dx + dz * dz) < dist) {
                tmp = list[i];
                list[i] = list[j];
                list[j] = tmp;
            }
        }
    }
}

s32 func_80109388_baby_bowser_bonkers(BonkersEntry *entry, s32 time) {
    if (entry->unk08 != 0) {
        switch (entry->unk06) {
            case 1:
                return 1;
            case 2:
                if (entry->unk0A > entry->unk0E - time) {
                    return 1;
                }
                break;
        }
    }
    return 0;
}

s32 func_801093D4_baby_bowser_bonkers(s32 index) {
    BonkersEntry *entry = &D_8010BC60_baby_bowser_bonkers[index];

    if (entry->unk08 != 0) {
        switch (entry->unk06) {
            case 1:
                return entry->unk0E;
            case 2:
                return entry->unk0E - entry->unk0A;
        }
        return 0;
    }
    return 0;
}

s32 func_8010943C_baby_bowser_bonkers(BonkersEntry **entries, s32 max, s32 player) {
    s32 ids[16];
    s32 zone;
    s32 i;
    s32 count;
    HmfModel *model;

    zone = func_801080D0_baby_bowser_bonkers(D_800EC598_minigame[player]->trans.x, D_800EC598_minigame[player]->trans.z);
    for (i = 0, count = 0; i < 14; i++) {
        model = &HmfModelData[entries[i]->model];
        if (func_80109388_baby_bowser_bonkers(entries[i], 9) == 0) {
            continue;
        }
        if (func_801080D0_baby_bowser_bonkers(model->pos.x, model->pos.z) == zone) {
            continue;
        }
        ids[count++] = entries[i]->id;
        if (count >= max) {
            break;
        }
    }
    if (count == 0) {
        return -1;
    }
    return ids[rand8() % count];
}

s32 func_8010958C_baby_bowser_bonkers(BonkersEntry **entries, s32 max, s32 player) {
    s32 ids[16];
    s32 zone;
    s32 i;
    s32 count;
    HmfModel *model;

    zone = func_801080D0_baby_bowser_bonkers(D_800EC598_minigame[player]->trans.x, D_800EC598_minigame[player]->trans.z);
    for (i = 0, count = 0; i < 14; i++) {
        model = &HmfModelData[entries[i]->model];
        if (entries[i]->unk04 == 0) {
            continue;
        }
        if (func_801080D0_baby_bowser_bonkers(model->pos.x, model->pos.z) == zone) {
            continue;
        }
        ids[count++] = entries[i]->id;
        if (count >= max) {
            break;
        }
    }
    if (count == 0) {
        return -1;
    }
    return ids[rand8() % count];
}

s32 func_801096D0_baby_bowser_bonkers(void) {
    s32 i;
    BonkersEntry *entry;

    for (i = 0, entry = D_8010BC60_baby_bowser_bonkers; i < 14; i++, entry++) {
        if (entry->unk06 != 0) {
            return 0;
        }
    }
    return 1;
}

extern s32 *D_8010B8F8_baby_bowser_bonkers[];
extern s32 D_8010B908_baby_bowser_bonkers[];
extern s32 D_8010BC68_baby_bowser_bonkers[4][4];

void func_80109704_baby_bowser_bonkers(void) {
    s32 i, j;
    s32 a, b;
    s32 temp;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            D_8010BC68_baby_bowser_bonkers[i][j] = D_8010B8F8_baby_bowser_bonkers[i][j % D_8010B908_baby_bowser_bonkers[i]];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 255; j++) {
            a = rand8() & 3;
            b = rand8() & 3;
            if (a != b) {
                temp = D_8010BC68_baby_bowser_bonkers[i][a];
                D_8010BC68_baby_bowser_bonkers[i][a] = D_8010BC68_baby_bowser_bonkers[i][b];
                D_8010BC68_baby_bowser_bonkers[i][b] = temp;
            }
        }
    }
}

s32 func_8010984C_baby_bowser_bonkers(s32 arg0) {
    s16 temp_s1;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s1 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s1 & 0xFFFF;
}

extern s16 *D_8010BCA8_baby_bowser_bonkers;
void func_80109990_baby_bowser_bonkers(omObjData *obj);
void func_80109BFC_baby_bowser_bonkers(s32 index, s32 chr);

void func_80109890_baby_bowser_bonkers(void) {
    UnkBabyBowserBonkers *entry;
    s32 i;

    D_8010BCA8_baby_bowser_bonkers = HuMemAllocTag(0x20, 0x7918);
    D_8010BCAC_baby_bowser_bonkers = HuMemAllocTag(0x24, 0x7918);
    D_8010BCA8_baby_bowser_bonkers[0] = func_8010984C_baby_bowser_bonkers(0x31);
    D_8010BCA8_baby_bowser_bonkers[1] = func_8010984C_baby_bowser_bonkers(0x560004);
    for (i = 0, entry = D_8010BCAC_baby_bowser_bonkers; i < 2; i++, entry++) {
        memset(entry, 0, sizeof(UnkBabyBowserBonkers));
        func_80109BFC_baby_bowser_bonkers(i, GwPlayer[D_8010BC58_baby_bowser_bonkers[i].player].chr);
    }
    omAddObj(30, 0, 0, -1, func_80109990_baby_bowser_bonkers);
}

void func_80109990_baby_bowser_bonkers(omObjData *obj) {
    u16 digit[2];
    UnkBabyBowserBonkers *entry;
    s16 i;
    f32 scale;

    for (i = 0, entry = D_8010BCAC_baby_bowser_bonkers; i < 2; i++, entry++) {
        digit[0] = entry->shown / 10;
        digit[1] = entry->shown - digit[0] * 10;
        if (digit[0] > 9) {
            digit[0] = 9;
        }
        if (digit[1] > 9) {
            digit[1] = 9;
        }
        func_80054FF8_main(entry->group, 0, (s16)digit[0]);
        func_80054FF8_main(entry->group, 1, (s16)digit[1]);
        if (entry->shown < entry->unk_0E && entry->timer == 0) {
            entry->timer = 12;
            entry->shown++;
            if (entry->shown == 10) {
                HuSprAttrReset(entry->group, 0, 0x8000);
            }
        }
        scale = sindf(entry->timer / 12.0f * 180.0f) * 0.5f + 1.0f;
        func_80054904_main(entry->group, 0, entry->x + entry->offset[0] * scale, entry->y);
        func_80054904_main(entry->group, 1, entry->x + entry->offset[1] * scale, entry->y);
        HuSprScaleSet(entry->group, 0, scale, scale);
        HuSprScaleSet(entry->group, 1, scale, scale);
        if (entry->timer != 0) {
            entry->timer--;
        }
    }
}

void func_80109BFC_baby_bowser_bonkers(s32 index, s32 chr) {
    UnkBabyBowserBonkers *entry = &D_8010BCAC_baby_bowser_bonkers[index];
    s32 group;
    s16 x;
    s32 y;
    s32 i;

    entry->icon = func_8010984C_baby_bowser_bonkers(D_8010B918_baby_bowser_bonkers[chr]);
    entry->group = group = HuSprGrpCreate(4, 0);
    x = 0x10A;
    if (index == 0) {
        x = 0x38;
    }
    y = 30;
    entry->x = x + 8;
    entry->y = y;
    entry->offset[0] = -6;
    entry->offset[1] = 6;
    entry->shown = entry->unk_0E = entry->timer = 0;
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                HuSprAttrSet(group, i, 0x8000);
            case 1:
                func_80055024_main(group, i, D_8010BCA8_baby_bowser_bonkers[0], 0);
                func_80054904_main(group, i, entry->x + entry->offset[i], y);
                break;
            case 2:
                func_80055024_main(group, i, entry->icon, 0);
                func_80054904_main(group, i, x - 18, y);
                break;
            case 3:
                func_80055024_main(group, i, D_8010BCA8_baby_bowser_bonkers[1], 0);
                func_80054904_main(group, i, x, y);
                HuSprScaleSet(group, i, 1.0f, 1.0f);
                func_80055484_main(group, i, 0, 0, 0xFF, 0xA0);
                break;
        }
        func_800550F4_main(group, i, 0);
        func_80054FF8_main(group, i, 0);
        HuSprAttrSet(group, i, 0x1000);
        HuSprPriSet(group, i, i - 0x10);
    }
}

void func_80109E98_baby_bowser_bonkers(s32 arg0, s16 arg1) {
    UnkBabyBowserBonkers *temp = &D_8010BCAC_baby_bowser_bonkers[arg0];

    temp->unk_0E = arg1;
}

extern u8 D_800D1FF0_main;
extern s32 D_8010BCF8_baby_bowser_bonkers;
extern s32 D_8010BCFC_baby_bowser_bonkers;
extern s32 D_8010BD00_baby_bowser_bonkers;
void func_8010AB14_baby_bowser_bonkers(s32);
void func_8010A6D8_baby_bowser_bonkers(void);

void func_80109EB8_baby_bowser_bonkers(void) {
    HuCamera *cam;
    s32 i;

    Center.x = 0.0f;
    Center.y = -708.8f;
    Center.z = -781.8f;
    CRot.x = 318.38f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2938.0f;
    func_8010AB14_baby_bowser_bonkers(0);
    func_8010AB14_baby_bowser_bonkers(1);
    D_8010BD00_baby_bowser_bonkers = 0;
    D_8010BCFC_baby_bowser_bonkers = 0;
    D_8010BCF8_baby_bowser_bonkers = 0;
    omAddObj(0x1F, 0, 0, -1, func_8010A6D8_baby_bowser_bonkers);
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

extern s32 D_8010B938_baby_bowser_bonkers;
extern s32 D_8010B93C_baby_bowser_bonkers;
extern s32 D_8010B940_baby_bowser_bonkers;
extern s32 fontcolor;
void func_8010AD00_baby_bowser_bonkers(f32, f32, f32, f32, f32, f32, f32, s32);

void func_80109FE8_baby_bowser_bonkers(void) {
    f32 v[9] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
    f32 spd;

    spd = 1.0f;
    switch (D_8010B938_baby_bowser_bonkers) {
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
                func_8010AD00_baby_bowser_bonkers(v[0], v[1], v[2], v[3], v[4], v[5], v[6], 1);
            }
            sprintf(D_800D5218_main, "CAMERA TEST_MODE");
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 104, D_800D5218_main);
            break;
        case 2:
            if ((D_800CDA7C_main[0] & 0x100) || (D_800CDA7C_main[0] & 1)) {
                D_8010B93C_baby_bowser_bonkers++;
            }
            if (D_800CDA7C_main[0] & 0x202) {
                D_8010B93C_baby_bowser_bonkers--;
            }
            if (D_800CDA7C_main[0] & 0x404) {
                D_8010B940_baby_bowser_bonkers++;
            }
            if (D_800CDA7C_main[0] & 0x808) {
                D_8010B940_baby_bowser_bonkers--;
            }
            fontcolor = 8;
            sprintf(D_800D5218_main, "CAMERA TEST_MODE ");
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_8010B93C_baby_bowser_bonkers + 20, D_8010B940_baby_bowser_bonkers + 104, D_800D5218_main);
            break;
        case 3:
            D_8010B938_baby_bowser_bonkers = 0;
            break;
    }
    if (D_800D5558_main[0] & 0x10) {
        if (D_8010B938_baby_bowser_bonkers == 1) {
            osSyncPrintf("CAMERA TEST_MODE \n");
            osSyncPrintf(" CENTER X>%3.3f Y>%3.3f Z>%3.3f \n", Center.x, Center.y, Center.z);
            osSyncPrintf(" ROT    X>%3.3f Y>%3.3f Z>%3.3f \n", CRot.x, CRot.y, CRot.z);
            osSyncPrintf(" ZOOM   %3.3f \n\n", CZoom);
        }
        if (D_8010B938_baby_bowser_bonkers++ >= 4) {
            D_8010B938_baby_bowser_bonkers = 0;
        }
    }
}

typedef struct BonkersCamKey {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
} BonkersCamKey; // sizeof 0x24
extern BonkersCamKey D_8010BCB0_baby_bowser_bonkers[2];
extern s32 D_8010BCF8_baby_bowser_bonkers;
extern s32 D_8010BCFC_baby_bowser_bonkers;
extern s32 D_8010BD00_baby_bowser_bonkers;
f32 func_8010B308_baby_bowser_bonkers(f32 arg0, f32 arg1, f32 arg2);
void func_8010AEF0_baby_bowser_bonkers(s32 camIndex);

void func_8010A6D8_baby_bowser_bonkers(void) {
    f32 t;

    if (D_8010BCFC_baby_bowser_bonkers <= 0) {
        func_8010AEF0_baby_bowser_bonkers(0);
        D_8010BD00_baby_bowser_bonkers = 0;
        return;
    }
    if (D_8010BCF8_baby_bowser_bonkers == 0) {
        Center.x = D_8010BCB0_baby_bowser_bonkers[0].center.x;
        Center.y = D_8010BCB0_baby_bowser_bonkers[0].center.y;
        Center.z = D_8010BCB0_baby_bowser_bonkers[0].center.z;
        CRot.x = D_8010BCB0_baby_bowser_bonkers[0].rot.x;
        CRot.y = D_8010BCB0_baby_bowser_bonkers[0].rot.y;
        CRot.z = D_8010BCB0_baby_bowser_bonkers[0].rot.z;
        CZoom = D_8010BCB0_baby_bowser_bonkers[0].zoom;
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
        D_8010BCFC_baby_bowser_bonkers = 0;
    } else {
        t = (f32)D_8010BCF8_baby_bowser_bonkers / (f32)D_8010BCFC_baby_bowser_bonkers;
        Center.x = func_8010B308_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].center.x, D_8010BCB0_baby_bowser_bonkers[1].center.x);
        Center.y = func_8010B308_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].center.y, D_8010BCB0_baby_bowser_bonkers[1].center.y);
        Center.z = func_8010B308_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].center.z, D_8010BCB0_baby_bowser_bonkers[1].center.z);
        CRot.x = func_8010B320_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].rot.x, D_8010BCB0_baby_bowser_bonkers[1].rot.x);
        CRot.y = func_8010B320_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].rot.y, D_8010BCB0_baby_bowser_bonkers[1].rot.y);
        CRot.z = func_8010B320_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].rot.z, D_8010BCB0_baby_bowser_bonkers[1].rot.z);
        CZoom = func_8010B308_baby_bowser_bonkers(t, D_8010BCB0_baby_bowser_bonkers[0].zoom, D_8010BCB0_baby_bowser_bonkers[1].zoom);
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
        if (D_8010BCF8_baby_bowser_bonkers > 0) {
            D_8010BCF8_baby_bowser_bonkers--;
        } else {
            D_8010BCF8_baby_bowser_bonkers++;
        }
    }
    D_8010BD00_baby_bowser_bonkers = 1;
    func_8010AEF0_baby_bowser_bonkers(0);
}

void func_8010AB14_baby_bowser_bonkers(s32 i) {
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
    D_8010BCB0_baby_bowser_bonkers[i].center.x = Center.x;
    D_8010BCB0_baby_bowser_bonkers[i].center.y = Center.y;
    D_8010BCB0_baby_bowser_bonkers[i].center.z = Center.z;
    D_8010BCB0_baby_bowser_bonkers[i].rot.x = CRot.x;
    D_8010BCB0_baby_bowser_bonkers[i].rot.y = CRot.y;
    D_8010BCB0_baby_bowser_bonkers[i].rot.z = CRot.z;
    D_8010BCB0_baby_bowser_bonkers[i].zoom = CZoom;
    D_8010BCB0_baby_bowser_bonkers[i].unk1C = D_8010BCB0_baby_bowser_bonkers[i].unk20 = 0.0f;
}

void func_8010AD00_baby_bowser_bonkers(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time) {
    if (time > 0) {
        D_8010BCF8_baby_bowser_bonkers = time - 1;
        D_8010BCFC_baby_bowser_bonkers = time;
        if (x != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].center.x = x;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].center.x = Center.x;
        }
        if (y != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].center.y = y;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].center.y = Center.y;
        }
        if (z != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].center.z = z;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].center.z = Center.z;
        }
        if (rx != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].rot.x = rx;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].rot.x = CRot.x;
        }
        if (ry != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].rot.y = ry;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].rot.y = CRot.y;
        }
        if (rz != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].rot.z = rz;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].rot.z = CRot.z;
        }
        if (zoom != 65535.0f) {
            D_8010BCB0_baby_bowser_bonkers[0].zoom = zoom;
        } else {
            D_8010BCB0_baby_bowser_bonkers[0].zoom = CZoom;
        }
        func_8010AB14_baby_bowser_bonkers(1);
    }
}

void func_8010AEF0_baby_bowser_bonkers(s32 camIndex) {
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

f32 func_8010B044_baby_bowser_bonkers(f32 a, f32 b) {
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

f32 func_8010B148_baby_bowser_bonkers(f32 a, f32 b, f32 step) {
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

f32 func_8010B308_baby_bowser_bonkers(f32 arg0, f32 arg1, f32 arg2) {
    return arg1 + (arg0 * (arg2 - arg1));
}

f32 func_8010B320_baby_bowser_bonkers(f32 a, f32 b, f32 c) {
    return func_8010B148_baby_bowser_bonkers(c, b, __builtin_fabsf(func_8010B044_baby_bowser_bonkers(c, b) * a));
}

void func_8010B380_baby_bowser_bonkers(omObjData *arg0, u32 color) {
    arg0->work[0] = color >> 24;
    arg0->work[1] = (color >> 16) & 0xFF;
    arg0->work[2] = (color >> 8) & 0xFF;
    arg0->work[3] = color & 0xFF;
}

u32 func_8010B3AC_baby_bowser_bonkers(omObjData *obj) {
    BonkersColor color;

    color.c.r = obj->work[0];
    color.c.g = obj->work[1];
    color.c.b = obj->work[2];
    color.c.a = obj->work[3];
    return color.rgba;
}
