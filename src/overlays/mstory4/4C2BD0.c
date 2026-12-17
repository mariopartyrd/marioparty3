#include "common.h"
f32 func_8001C7D0_main(s16);

typedef struct Unk {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s16 (*unk_04)[2];
} Unk; // sizeof 0x8
extern const Unk D_80112088_mstory4[6];
extern const s32 D_801120B8_mstory4[];
extern s16 D_80112378_mstory4[];
extern s16 D_801123A4_mstory4;
extern s16 D_80112326_mstory4;

extern Vec D_80111DDC_mstory4;
extern Vec D_80111DF4_mstory4;
extern Vec D_80111E0C_mstory4;
extern Vec D_80111E18_mstory4;
extern Vec D_80111E24_mstory4;
extern Vec D_80111E30_mstory4;
extern Vec D_80111E3C_mstory4;
extern Vec D_80111E48_mstory4;
extern Vec D_80111E54_mstory4;
extern Vec D_80111E60_mstory4;

extern Vec D_80111F80_mstory4;
extern void (*D_801122D4_mstory4)(void);

typedef struct PtclEnt {
    /* 0x00 */ u8 r, g, b, a;
    /* 0x04 */ f32 life;
    /* 0x08 */ f32 scale;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ f32 frame;
    /* 0x28 */ f32 anim;
    /* 0x2C */ char unk2C[4];
} PtclEnt; // sizeof 0x30
typedef struct PtclWork {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 tick;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 decay;
    /* 0x0C */ f32 decayDiv;
    /* 0x10 */ char unk10[0x48];
    /* 0x58 */ PtclEnt *entries;
} PtclWork;
extern u8 D_80111BFC_mstory4[];

extern s32 D_801122B4_mstory4;

extern s32 D_80112008_mstory4[];

extern Vec D_80111F1C_mstory4;

extern s32 D_801120D4_mstory4[];
extern s16 D_801120F4_mstory4[][2];
extern s16 D_80112114_mstory4[];
extern u16 D_801123A6_mstory4[];

extern s16 D_8011228C_mstory4;
void func_80108288_mstory4(void);
void func_801094DC_mstory4(void);
void func_80109EA4_mstory4(void);
void func_8010A1C4_mstory4(void);
void func_8010A480_mstory4(void);
void func_8010A5AC_mstory4(void);
void func_8010ACF4_mstory4(void);

extern s16 D_80112324_mstory4;
void func_8010BAF8_mstory4(void);
void func_8010C0BC_mstory4(void);
void func_8010C8D0_mstory4(void);
void func_8010CE90_mstory4(void);
void func_8010CD40_mstory4(void);
void func_8010D128_mstory4(void);
void func_801119C0_mstory4(void);

void func_80109840_mstory4();
void func_8010ABD0_mstory4(s32, s32);
void func_8010AC84_mstory4(s32);
extern s16 D_8011223E_mstory4;

f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct ParticleEntry {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ char unk08[0x28];
} ParticleEntry; // sizeof 0x30

typedef struct ParticleSetup {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0xA];
    /* 0x10 */ f32 range;
    /* 0x14 */ f32 timer;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec pos;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ ParticleEntry *entries;
} ParticleSetup;

typedef struct ParticleHmf {
    /* 0x00 */ char unk00[0x1A];
    /* 0x1A */ s16 count;
} ParticleHmf;

s32 func_80110724_mstory4(s16 modelId, f32 x, f32 y, f32 z);

void func_80110528_mstory4(omObjData *obj);
s16 func_801108FC_mstory4(s32 arg0, s32 arg1);

s16 func_80110B4C_mstory4(s32 arg0, s32 arg1);
void func_801109EC_mstory4(s16);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;

extern s32 D_80111AF4_mstory4;
extern s32 D_80111AC0_mstory4;
extern s16 D_80112120_mstory4;
extern s16 D_80112122_mstory4;
extern u16 D_80112128_mstory4;

void func_80106DBC_mstory4(omObjData *, Vec *, s32, s32);

void func_8010700C_mstory4(omObjData *, Vec *, s32, s32);

void func_800138EC_main(s32, s32, s32);

extern u16 D_80112368_mstory4[];

void func_801072D8_mstory4(omObjData *, Vec *, s32);

extern s32 D_801121B4_mstory4;
void func_80106134_mstory4(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80111DB8_mstory4;
extern void (*D_801121C4_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111DC4_mstory4;
extern void (*D_801121C4_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111EE4_mstory4;
extern void (*D_8011220C_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111E84_mstory4;
extern Vec D_80111E78_mstory4;
extern void (*D_801121DC_mstory4)();

void func_8000BBFC_main(u16, s16);

extern void (*D_801122A4_mstory4)(void);

extern void (*D_801122BC_mstory4)(void);

extern u16 D_80112376_mstory4;
extern s16 D_80112366_mstory4;

s32 func_801074F8_mstory4(s16 model);

typedef struct UnkModel {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[0x14];
    /* 0x18 */ omObjData *obj2;
} UnkModel; // sizeof 0x1C

typedef struct MStory4SeCast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 active;
    /* 0x10 */ s32 seNo;
    /* 0x14 */ s32 fxId;
} MStory4SeCast; // sizeof 0x18
extern MStory4SeCast D_801122A0_mstory4[];

extern s16 D_80112248_mstory4;
extern s16 D_80112242_mstory4;

extern s16 D_80112248_mstory4;
extern s16 D_80112246_mstory4;

void func_8000BC48_main(u16, u16);

extern s32 D_80111B00_mstory4;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80112208_mstory4;

extern s32 D_80111B80_mstory4;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_801122D0_mstory4;
extern s32 D_80111B84_mstory4;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80111AD0_mstory4;
extern Vec D_80111ADC_mstory4;
extern Vec D_80111AE8_mstory4;

typedef struct MStory4SeSlot {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory4SeSlot; // sizeof 0x18
extern MStory4SeSlot D_801122AC_mstory4[];

extern s32 D_80112124_mstory4;

typedef struct MStory4ModelWork {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} MStory4ModelWork;

typedef struct MStory4Sound {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory4Sound; // sizeof 0x18
extern MStory4Sound D_801121CC_mstory4[];

typedef struct MStory4ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory4ObjCtl;
extern MStory4ObjCtl D_801122E8_mstory4;
void func_8010D1A0_mstory4(omObjData *);

extern omObjData *D_801122B8_mstory4;

typedef struct MStory4PosWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ Vec pos;
} MStory4PosWork;
void func_80110E3C_mstory4(void);

extern s16 D_80112358_mstory4[];

extern u16 D_8011234A_mstory4[2][2];
extern s16 D_80112352_mstory4;

extern s32 D_801123B0_mstory4[];
extern s32 D_80111AC8_mstory4;
void func_80106068_mstory4();
void func_80105C90_mstory4(omObjData *);
void func_80105DA8_mstory4();
void func_80105F40_mstory4();
void func_8010818C_mstory4(void);
void func_8010B9FC_mstory4(void);

void func_801059A0_mstory4(void) {
    static void (*const funcs[])(void) = { func_8010818C_mstory4, func_8010B9FC_mstory4 };
    static const s32 flags[] = { 0x3E, 0x3F };
    omObjData *obj;
    s16 cnt;
    s16 g;
    s16 p;
    s16 n;

    cnt = 0;
    for (g = 0; g < 4; g++) {
        for (p = 0; p < 4; p++) {
            if (g == GwPlayer[p].group) {
                D_801123B0_mstory4[cnt] = p;
                cnt++;
                if (cnt >= 4) {
                    break;
                }
            }
        }
        if (cnt >= 4) {
            break;
        }
    }
    func_800142A0_main(0x3C);
    omInitObjMan(0x1E, 0x1E);
    func_8005A6B0_main();
    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 35.0f, 80.0f, 8000.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_80106068_mstory4);
    omSetStatBit(obj, 0xA0);
    func_80106068_mstory4(obj);
    omAddObj(0, 0, 0, -1, func_80105C90_mstory4);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80105DA8_mstory4);
    func_80105F40_mstory4();
    for (D_80112124_mstory4 = 0; D_80112124_mstory4 < 4; D_80112124_mstory4++) {
        if (CheckControllerRead((s16)D_80112124_mstory4) != 0) {
            break;
        }
    }
    if (D_80112124_mstory4 >= 4) {
        D_80112124_mstory4 = 0;
    }
    n = GwPlayer[0].coin;
    if (GwPlayer[0].coin >= 2) {
        n = 1;
    }
    funcs[n]();
    if (_CheckFlag(flags[n]) != 0) {
        D_80111AC8_mstory4 = 1;
    } else {
        _SetFlag(flags[n]);
    }
    WipeCreateIn(2, 0x10);
}

extern s32 D_80111AC4_mstory4;
void func_80105C90_mstory4(omObjData *obj) {
    s32 next = D_80111AC0_mstory4;

    switch (next) {
        case 0:
            HuAudSeqPlay(0x26);
            next++;
            break;
        case 1:
            next += WipeStatGet() == 0;
            break;
        case 2:
            if (D_80111AC8_mstory4 == 1) {
                if (D_800D5558_main[D_80112124_mstory4] & 0x1000) {
                    next++;
                }
            }
            break;
        case 3:
            if (GwPlayer[0].coin == 0) {
                WipeCreateOut(2, 0x14);
            } else {
                WipeCreateOut(0xB, 0x14);
            }
            next++;
            break;
        case 4:
            if (WipeStatGet() == 0) {
                if (D_80111AC4_mstory4 == 1) {
                    MBDBackKill();
                    MBDBackClose();
                }
                func_8005F524_main();
                func_80050064_main(1);
                omOvlReturnEx(1);
            }
            break;
    }
    D_80111AC0_mstory4 = next;
}

extern s8 D_80111ACC_mstory4;
extern s32 D_80111AC4_mstory4;

void func_80105DA8_mstory4(void) {
    s32 type;

    if (D_800D530C_main == 1) {
        if (D_80111ACC_mstory4 == 0) {
            if (GwPlayer[0].coin == 0) {
                WipeCreateOut(2, 20);
            } else {
                WipeCreateOut(11, 20);
            }
            D_80111ACC_mstory4 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            if (D_80111AC4_mstory4 == 1) {
                MBDBackKill();
                MBDBackClose();
            }
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105E58_mstory4(void) {
    func_8001C814_main(D_80112122_mstory4, 4, 0);
    func_8001C814_main(D_80112122_mstory4, 1, 0);
    func_8001C6A8_main((s32)D_80112122_mstory4, 0.0f);
    HuAudFXPlay(0x217);
}

void func_80105EAC_mstory4(void) {
    func_8001C814_main(D_80112122_mstory4, 4, 4);
    func_8001C814_main(D_80112122_mstory4, 1, 0);
    func_8001C6A8_main((s32)D_80112122_mstory4, (f32)D_800CCF58_main[HmfModelData[D_80112122_mstory4].unk02].unk02);
}

void func_80105F40_mstory4(void) {
    D_80112128_mstory4 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_80112128_mstory4, 160, 120);
    func_8000BC48_main(D_80112128_mstory4, 0x4000);
    D_80112122_mstory4 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_80112122_mstory4, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_80112122_mstory4, 2, 0);
    func_8001C814_main(D_80112122_mstory4, 1, 1);
}

void func_80106000_mstory4(void) {
    func_8001C258_main(D_80112122_mstory4, 4, 4);
    func_8000BB94_main(D_80112128_mstory4);
}

void func_80106034_mstory4(void) {
    func_8001C258_main(D_80112122_mstory4, 4, 0);
    func_8000BB54_main(D_80112128_mstory4);
}

void func_80106068_mstory4(void) {
    D_800CE17C_main[0] = D_80111AD0_mstory4.x;
    D_800CE17C_main[1] = D_80111AD0_mstory4.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80111AD0_mstory4, &D_80111ADC_mstory4, &D_80111AE8_mstory4);
    Hu3DCamUpdateMtx(0);
}

void func_801060E8_mstory4(void) {
    D_80111AC0_mstory4 = 3;
}

void func_801060F8_mstory4(s32 arg0) {
    D_801121B4_mstory4 = arg0;
    D_80111AF4_mstory4 = 0;
    omAddPrcObj(func_80106134_mstory4, 0x1000, 0x800, 0);
}

extern s32 D_80111C34_mstory4[];
extern s16 D_80111C50_mstory4[][2];
extern s16 D_80112130_mstory4[];
extern s16 D_80112140_mstory4[][8];
extern s16 D_801121B0_mstory4;
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_80106B2C_mstory4(void);

void func_80106134_mstory4(void) {
    void *data;
    s32 i;
    s32 j;
    s32 k;
    f32 x;
    f32 y;
    f32 angle;
    f32 alpha;

    D_80112130_mstory4[0] = InitEspriteSlot(func_8000B838_main(0x1D0001), 0, 0);
    func_8000BBD4_main(D_80112130_mstory4[0], 0xA0, 0x78);
    func_8000BB94_main(D_80112130_mstory4[0]);
    for (j = 0; j < 7; j++) {
        D_80112130_mstory4[j + 1] = InitEspriteSlot(func_8000B838_main(D_80111C34_mstory4[j]), 0, 0);
        func_8000BBD4_main(D_80112130_mstory4[j + 1], D_80111C50_mstory4[j][0] + 0x30, D_80111C50_mstory4[j][1] + 0x30);
        func_8000BC48_main(D_80112130_mstory4[j + 1], 8);
        func_8000BB94_main(D_80112130_mstory4[j + 1]);
    }
    data = DataRead(0x1D0002);
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 8; j++) {
            D_80112140_mstory4[i][j] = InitEspriteSlot(func_80055810_main(data), 0, 1);
            x = D_80111C50_mstory4[i][0] + 0x30;
            y = D_80111C50_mstory4[i][1] + 0x30;
            angle = j * 45.0f;
            x = x + cosdf(angle) * 32.0f;
            y = y - sindf(angle) * 32.0f;
            func_8000BBD4_main(D_80112140_mstory4[i][j], x, y);
            func_8000BC48_main(D_80112140_mstory4[i][j], 0x1000);
            func_8000BEAC_main(D_80112140_mstory4[i][j], 0xFF, 0xFF, 0xC0);
            func_8000BC48_main(D_80112140_mstory4[i][j], 8);
            func_8000BE5C_main(D_80112140_mstory4[i][j], 1.5f, 1.5f);
            func_8000BBFC_main(D_80112140_mstory4[i][j], 0xFF);
            func_8000BB94_main(D_80112140_mstory4[i][j]);
        }
    }
    HuMemMemoryFreePerm(data);
    D_801121B0_mstory4 = InitEspriteSlot(func_8000B838_main(0x1D0000), 0, 0);
    func_8000BBD4_main(D_801121B0_mstory4, 0xA0, 0x78);
    func_8000BE5C_main(D_801121B0_mstory4, 40.0f, 30.0f);
    func_8000BC48_main(D_801121B0_mstory4, 0);
    func_8000BB94_main(D_801121B0_mstory4);
    omPrcSetDestructor(0, func_80106B2C_mstory4);
    func_8000BB54_main(D_801121B0_mstory4);
    func_8000BBFC_main(D_801121B0_mstory4, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801121B0_mstory4, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801121B0_mstory4, 0x100);
    for (j = 0; j < D_801121B4_mstory4; j++) {
        func_8000BB54_main(D_80112130_mstory4[j + 1]);
    }
    func_80106000_mstory4();
    func_8000BB54_main(D_80112130_mstory4[0]);
    HuPrcSleep(30);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801121B0_mstory4, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801121B0_mstory4);
    func_8000BBFC_main(D_80112130_mstory4[D_801121B4_mstory4 + 1], 0);
    func_8000BB54_main(D_80112130_mstory4[D_801121B4_mstory4 + 1]);
    for (k = 0, alpha = 0.0f; k < 20; k++) {
        alpha += 12.75f;
        func_8000BBFC_main(D_80112130_mstory4[D_801121B4_mstory4 + 1], alpha);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_80112130_mstory4[D_801121B4_mstory4 + 1], 0xFF);
    func_8000BE5C_main(D_80112130_mstory4[D_801121B4_mstory4 + 1], 1.0f, 1.0f);
    HuAudFXPlay(0x131);
    for (j = 0; j < 8; j++) {
        func_8000BD94_main(D_80112140_mstory4[D_801121B4_mstory4][j], 0, 0);
        func_8000BDDC_main(D_80112140_mstory4[D_801121B4_mstory4][j], 1);
        func_8000BB54_main(D_80112140_mstory4[D_801121B4_mstory4][j]);
    }
    HuPrcSleep(20);
    for (j = 0; j < 8; j++) {
        func_8000BB94_main(D_80112140_mstory4[D_801121B4_mstory4][j]);
    }
    HuPrcSleep(30);
    HuAudFXPlay(0x131);
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 8; j++) {
            func_8000BD94_main(D_80112140_mstory4[i][j], 0, 0);
            func_8000BDDC_main(D_80112140_mstory4[i][j], 1);
            func_8000BB54_main(D_80112140_mstory4[i][j]);
        }
    }
    HuPrcSleep(20);
    for (i = 0; i < 7; i++) {
        for (j = 0; j < 8; j++) {
            func_8000BB94_main(D_80112140_mstory4[i][j]);
        }
    }
    if (D_801121B4_mstory4 != 6) {
        HuPrcSleep(60);
    } else {
        HuPrcSleep(40);
        HuAudFXPlay(0x221);
        for (i = 0; i < 2; i++) {
            func_8000BB54_main(D_801121B0_mstory4);
            func_8000BBFC_main(D_801121B0_mstory4, 0);
            for (j = 0; j < 7; j++) {
                func_8000BBFC_main(D_801121B0_mstory4, j * (1.0f / 7.0f) * 255.0f);
                HuPrcVSleep();
            }
            func_8000BBFC_main(D_801121B0_mstory4, 0x100);
            HuPrcSleep(3);
            for (j = 0; j < 7; j++) {
                func_8000BBFC_main(D_801121B0_mstory4, 255.0f - j * (1.0f / 7.0f) * 255.0f);
                HuPrcVSleep();
            }
            func_8000BB94_main(D_801121B0_mstory4);
            HuPrcSleep(5);
        }
    }
    func_8000BB54_main(D_801121B0_mstory4);
    func_8000BBFC_main(D_801121B0_mstory4, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801121B0_mstory4, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801121B0_mstory4, 0x100);
    func_8000BB94_main(D_80112130_mstory4[D_801121B4_mstory4 + 1]);
    func_8000BB94_main(D_80112130_mstory4[0]);
    func_80106034_mstory4();
    HuPrcSleep(30);
    for (j = 0; j < D_801121B4_mstory4; j++) {
        func_8000BB94_main(D_80112130_mstory4[j + 1]);
    }
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801121B0_mstory4, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801121B0_mstory4);
    D_80111AF4_mstory4 = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_80106B20_mstory4(void) {
    return D_80111AF4_mstory4;
}

void func_80106B2C_mstory4(void) {
}

void func_80106B34_mstory4(void) {
}

void func_80106B3C_mstory4(s16 model, s16 index, s16 motion) {
    MotionLinkWork *work;

    if (index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[index];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

void func_80106C10_mstory4(void) {
    D_80112120_mstory4 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_80112120_mstory4, 1 << D_80112124_mstory4);
    func_8005B6BC_main(D_80112120_mstory4, GwStory.unk1 + 0x1C00, 0);
}

void func_80106C78_mstory4(void) {
    func_8005D294_main(D_80112120_mstory4);
    func_80060C14_main(D_80112120_mstory4, 1);
}

void func_80106CA8_mstory4(void) {
    func_80060EA8_main(D_80112120_mstory4, 1);
}

void func_80106CCC_mstory4(s32 mesNo) {
    func_8005B43C_main(D_80112120_mstory4, mesNo, -1, -1);
    while (func_8005E0C0_main(D_80112120_mstory4) != 0) {
        HuPrcVSleep();
    }
}

void func_80106D20_mstory4(s32 arg0) {
    func_8005B43C_main(D_80112120_mstory4, arg0, -1, -1);
}

void func_80106D4C_mstory4(void) {
    while ((s16)func_8005E0C0_main(D_80112120_mstory4) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106D88_mstory4(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106DA0_mstory4(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DBC_mstory4(arg0, arg1, arg2, 1);
}

void func_80106DBC_mstory4(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;

    model = obj->model[1];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = dest->x - start.x;
    diff.y = dest->y - start.y;
    diff.z = dest->z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    step.x = diff.x / t;
    step.y = diff.y / t;
    step.z = diff.z / t;
    for (t = 0.0f; t < frames; t += 1.0f) {
        cur.x = t * step.x + start.x;
        cur.y = t * step.y + start.y;
        cur.z = t * step.z + start.z;
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        if (obj->model[2] >= 0) {
            Hu3DModelPosSet(obj->model[2], cur.x, -5.0f, cur.z);
        }
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, dest->x, dest->y, dest->z);
    if (obj->model[2] >= 0) {
        Hu3DModelPosSet(obj->model[2], dest->x, -5.0f, dest->z);
    }
    HuPrcVSleep();
}

void func_80106FF0_mstory4(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_8010700C_mstory4(arg0, arg1, arg2, 1);
}

void func_8010700C_mstory4(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;

    model = obj->model[1];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = dest->x - start.x;
    diff.y = dest->y - start.y;
    diff.z = dest->z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    step.x = diff.x / t;
    step.y = diff.y / t;
    step.z = diff.z / t;
    for (t = 0.0f; t < frames; t += 1.0f) {
        cur.x = t * step.x + start.x;
        cur.y = t * step.y + start.y;
        cur.z = t * step.z + start.z;
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        if (obj->model[2] >= 0) {
            Hu3DModelPosSet(obj->model[2], cur.x, cur.y, cur.z);
        }
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, dest->x, dest->y, dest->z);
    HuPrcVSleep();
}

void func_80107220_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DA0_mstory4(arg0, &pos, arg4);
}

void func_8010724C_mstory4(void *arg0, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DBC_mstory4(arg0, &pos, arg4, arg5);
}

void func_8010727C_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106FF0_mstory4(arg0, &pos, arg4);
}

void func_801072A8_mstory4(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010700C_mstory4(obj, &pos, arg4, arg5);
}

void func_801072D8_mstory4(omObjData *obj, Vec *rot, s32 frames) {
    s16 model = obj->model[1];
    Vec start;
    Vec diff;
    Vec cur;
    f32 t;
    f32 angle;

    start.x = HmfModelData[model].rot.x;
    start.y = HmfModelData[model].rot.y;
    start.z = HmfModelData[model].rot.z;
    diff.x = rot->x - start.x;
    diff.y = rot->y - start.y;
    diff.z = rot->z - start.z;
    for (t = 0.0f; t < frames; t += 1.0f) {
        angle = 90.0f / frames * t;
        cur.x = sindf(angle) * diff.x + start.x;
        cur.y = sindf(angle) * diff.y + start.y;
        cur.z = sindf(angle) * diff.z + start.z;
        Hu3DModelRotSet(model, cur.x, cur.y, cur.z);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(model, rot->x, rot->y, rot->z);
    HuPrcVSleep();
}

void func_80107480_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_801072D8_mstory4(arg0, &pos, arg4);
}

void func_801074AC_mstory4(s16 model) {
    HuPrcSleep(10);
    while (func_801074F8_mstory4(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_801074F8_mstory4(s16 model) {
    s32 ret;
    f32 r;

    r = func_8001C7D0_main(model);
    ret = 0;
    if (r == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

typedef struct PathSeg {
    f32 start;
    f32 end;
} PathSeg;
typedef struct PathInfo {
    s16 count;
    s16 flags;
    s32 unk4;
    Vec *pts;
    PathSeg *segs;
} PathInfo;

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C50_mstory4);
