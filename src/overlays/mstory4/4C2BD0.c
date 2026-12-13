#include "common.h"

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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801074F8_mstory4);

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
PathInfo *func_801075B0_mstory4(Vec *pts, s16 flags) {
    PathInfo *info;
    Vec *a;
    Vec *b;
    PathSeg *seg;
    f32 total;
    f32 dist;
    f32 len;
    f32 end;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 count;
    s16 i;

    info = HuMemAllocTag(sizeof(PathInfo), 0x7918);
    info->flags = flags;
    info->pts = pts;
    a = pts;
    b = pts + 1;
    total = 0.0f;
    count = 0;
    while (b->x != 9999.0f || b->y != 9999.0f || b->z != 9999.0f) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
        count++;
        b++;
        a++;
    }
    if (flags & 1) {
        dx = pts->x - a->x;
        dy = pts->y - a->y;
        dz = pts->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
    }
    count = count + 1;
    info->count = count;
    seg = HuMemAllocTag(count * sizeof(PathSeg), 0x7918);
    info->segs = seg;
    a = pts;
    b = pts + 1;
    dist = 0.0f;
    i = 0;
    while (i < count) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        if ((flags & 1) && i == count - 1) {
            dx = pts->x - a->x;
            dy = pts->y - a->y;
            dz = pts->z - a->z;
        }
        len = HuSqrtf(dx * dx + dy * dy + dz * dz);
        seg->start = dist / total;
        seg->end = end = (dist + len) / total;
        if (end > 1.0f) {
            seg->end = 1.0001f;
        }
        dist += len;
        i++;
        a++;
        b++;
        seg++;
    }
    return info;
}

void func_801078B4_mstory4(SplinePath *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = sp->pos[sp->n - 1].x;
        out->y = sp->pos[sp->n - 1].y;
        out->z = sp->pos[sp->n - 1].z;
        return;
    }
    tm = sp->time;
    for (i = 0; i < sp->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= sp->n - 1) {
        i--;
    }
    tm = sp->time;
    if (sp->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[sp->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[sp->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    } else {
        if (i == 0) {
            k[0] = -1.0f;
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_8010815C_mstory4(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010818C_mstory4(void) {
    func_80106C10_mstory4();
    D_8011228C_mstory4 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80108288_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_801094DC_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109EA4_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A1C4_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A480_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A5AC_mstory4, 900, 0x800, 0);
    omAddPrcObj(func_8010ACF4_mstory4, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_8011228C_mstory4, 4, 4);
}

void func_80108280_mstory4(void) {
}

typedef struct MStory4CastA {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} MStory4CastA; // sizeof 0x18

extern MStory4CastA D_801121C0_mstory4[];
extern s32 D_800A178C_main[][6];
extern s32 D_80111CAC_mstory4[];
extern s32 D_80111CCC_mstory4[];
extern s32 D_80111CEC_mstory4[];
extern s32 D_80111D0C_mstory4[];
extern s16 D_80112290_mstory4[4];
extern Vec D_80112250_mstory4;
extern Vec D_80111C70_mstory4;
void func_801086EC_mstory4(void);

void func_80108288_mstory4(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_801121C0_mstory4[0].obj = obj;
    D_801121C0_mstory4[0].flags = 0;
    D_801121C0_mstory4[0].unkC = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x9C));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x30));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 6, D_80111CAC_mstory4[chr]);
    func_8000B460_main(obj, 7, D_80111CCC_mstory4[chr]);
    func_8000B460_main(obj, 8, D_80111CEC_mstory4[chr]);
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 10, D_80111D0C_mstory4[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x2C));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x7A));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x9B));
    D_80112290_mstory4[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80112290_mstory4[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80112290_mstory4[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80112290_mstory4[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112290_mstory4[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80112250_mstory4 = D_80111C70_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112250_mstory4.x, D_80112250_mstory4.y, D_80112250_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112250_mstory4.x, -5.0f, D_80112250_mstory4.z);
    Hu3DModelPosSet(obj->model[4], D_80112250_mstory4.x, D_80112250_mstory4.y, D_80112250_mstory4.z);
    omPrcSetDestructor(0, func_801086EC_mstory4);
    D_801121C4_mstory4 = func_80108280_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801121C4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_801086EC_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C50_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C70_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C7C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C88_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C94_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CA0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CAC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CCC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CEC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D0C_mstory4);

typedef struct MStory4Motion {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec scale;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec scale2;
} MStory4Motion;

MStory4Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_80106B3C_mstory4(s16 model, s16 index, s16 motion);
void func_80106DA0_mstory4(omObjData *arg0, Vec *arg1, s32 arg2);
void func_80107480_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4);
void func_801074AC_mstory4(s16 model);
void func_801060E8_mstory4(void);
void func_801060F8_mstory4(s32 arg0);
s32 func_80106B20_mstory4(void);
void func_80106C78_mstory4(void);
void func_80106CA8_mstory4(void);
void func_80106CCC_mstory4(s32 mesNo);
void func_80109CCC_mstory4(omObjData *obj);
void func_80109B5C_mstory4(omObjData *obj);
void func_80109E3C_mstory4(void);
void func_80109E68_mstory4(omObjData *obj);
typedef struct MStory4Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[0x8];
} MStory4Cast; // sizeof 0x18
extern MStory4Cast D_801121D8_mstory4[];
extern s16 D_8011228E_mstory4;
extern s16 D_80112294_mstory4[];
extern s16 D_8011223A_mstory4;

void func_801086F4_mstory4(omObjData *obj) {
    static const Vec D_80111D2C_mstory4 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80111D38_mstory4 = { 0.0f, 180.0f, 0.0f };
    static const Vec D_80111D44_mstory4 = { 0.0f, 90.0f, 0.0f };
    static const Vec D_80111D50_mstory4 = { 0.0f, -90.0f, 0.0f };
    static const Vec D_80111D5C_mstory4 = { -100.0f, 0.0f, 350.0f };
    static const Vec D_80111D68_mstory4 = { -100.0f, 0.0f, 150.0f };
    static const Vec D_80111D74_mstory4 = { 0.0f, 20.0f, 0.0f };
    static const Vec D_80111D80_mstory4 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80111D8C_mstory4 = { 0.0f, -26.565f, 0.0f };
    omObjData *obj0;
    omObjData *obj1;
    s16 model;
    MStory4Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;

    HuPrcSleep(20);
    obj0 = D_801121D8_mstory4[0].obj;
    obj1 = D_801121D8_mstory4[2].obj;
    model = obj->model[1];
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107480_mstory4(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[7]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], model, "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_801074AC_mstory4(model);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    while (!(D_801121D8_mstory4[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C258_main(D_801121D8_mstory4[3].obj->model[1], 4, 4);
    func_8001C258_main(D_8011228E_mstory4, 4, 4);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x45);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x46);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x47);
    motion = func_8001D33C_main(model, "item_hook");
    for (i = 0; i < 10; i++) {
        scale = sindf(i * 18.0f) * 0.8 + 1.0;
        motion->scale.x = scale;
        motion->scale.y = scale;
        motion->scale.z = scale;
        motion->scale2.x = scale;
        motion->scale2.y = scale;
        motion->scale2.z = scale;
        HuPrcVSleep();
    }
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x47);
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x46);
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x45);
    func_801060F8_mstory4(6);
    while (func_80106B20_mstory4() == 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A72);
    func_80106CA8_mstory4();
    func_80106B3C_mstory4(obj0->model[1], D_80112248_mstory4, D_80112246_mstory4);
    D_801121D8_mstory4[0].func = (void (*)(void))func_80109CCC_mstory4;
    HuPrcSleep(12);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A73);
    func_80106CA8_mstory4();
    func_8001C5B4_main(model, obj->motion[6]);
    func_8001C814_main(model, 4, 4);
    func_8001C92C_main(model, 2.0f);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(model, obj->motion[7]);
    func_8001C814_main(model, 4, 4);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C92C_main(model, 1.0f);
    func_8001C258_main(obj->model[3], 0x4000, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    HuAudSeqFadeOut(20);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801072D8_mstory4(obj, (Vec *)&D_80111D2C_mstory4, 10);
    HuAudSeqPlay(0x72);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112294_mstory4[0]);
    func_801074AC_mstory4(model);
    CharFXPlay(0x262, GwStory.unk1);
    HuPrcSleep(30);
    HuPrcSleep(60);
    func_801072D8_mstory4(obj1, (Vec *)&D_80111D8C_mstory4, 3);
    func_80106DA0_mstory4(obj1, (Vec *)&D_80111D5C_mstory4, 5);
    func_801072D8_mstory4(obj1, (Vec *)&D_80111D74_mstory4, 3);
    D_801121D8_mstory4[0].func = (void (*)(void))func_80109B5C_mstory4;
    HuAudFXPlay(0x219);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112294_mstory4[1]);
    func_801072D8_mstory4(obj1, (Vec *)&D_80111D80_mstory4, 3);
    func_80106DBC_mstory4(obj1, (Vec *)&D_80111D68_mstory4, 10, 0);
    func_80107480_mstory4(obj0, 0.0f, 225.0f, 0.0f, 10);
    func_801074AC_mstory4(model);
    HuAudSeqPlay(0x26);
    func_801072D8_mstory4(obj, (Vec *)&D_80111D38_mstory4, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuAudFXPlay(0x159);
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[2]].unk02, 0, 10, 2);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A74);
    func_80106CA8_mstory4();
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[obj->motion[11]].unk02, 0, 10, 2);
    func_80106B3C_mstory4(obj0->model[1], D_80112248_mstory4, D_8011223A_mstory4);
    func_80107480_mstory4(obj0, 0.0f, 225.0f, 0.0f, 10);
    HuPrcSleep(50);
    func_80107480_mstory4(obj1, 30.0f, -20.0f, 0.0f, 10);
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[1]].unk02, 0, 10, 2);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A76);
    func_80106CA8_mstory4();
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[0]].unk02, 0, 10, 2);
    func_80107480_mstory4(obj1, 0.0f, 0.0f, 0.0f, 5);
    HuPrcSleep(50);
    HuAudSeqPlay(0x29);
    HuAudFXPlay(0x159);
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[3]].unk02, 0, 10, 0);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A77);
    func_80106CA8_mstory4();
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[0]].unk02, 0, 10, 2);
    D_801121D8_mstory4[0].func = func_80109E3C_mstory4;
    func_8001C624_main(model, HmfModelData[obj->motion[12]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[2]].unk02, 0, 10, 2);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A78);
    func_80106CA8_mstory4();
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[3]].unk02, 0, 10, 0);
    func_80107480_mstory4(obj1, 0.0f, 0.0f, 0.0f, 10);
    func_80106B3C_mstory4(obj0->model[1], D_80112248_mstory4, D_80112246_mstory4);
    D_801121D8_mstory4[0].func = (void (*)(void))func_80109E68_mstory4;
    func_80107480_mstory4(obj, 0.0f, 0.0f, 0.0f, 10);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112294_mstory4[-1]);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    HuPrcSleep(30);
    func_801060E8_mstory4();
    D_801121D8_mstory4[-1].func = func_80108280_mstory4;
}

void func_801093B0_mstory4(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[10]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

void func_80109474_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111DB8_mstory4, 10);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

void func_801094A8_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111DC4_mstory4, 10);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DC4_mstory4);

extern Vec D_8011225C_mstory4;
extern Vec D_80111C7C_mstory4;
extern s32 D_80112238_mstory4[4];
extern s16 D_8011223A_mstory4;
extern s16 D_80112248_mstory4;
extern s16 D_8011228C_mstory4;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80109838_mstory4(void);

const char D_80111DD0_mstory4[] = "c204n_0_DEF";

void func_801094DC_mstory4(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801121D8_mstory4[0].obj = obj;
    D_801121D8_mstory4[0].flags = 0;
    D_801121D8_mstory4[0].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_8011225C_mstory4 = D_80111C7C_mstory4;
    Hu3DModelPosSet(obj->model[1], D_8011225C_mstory4.x, D_8011225C_mstory4.y, D_8011225C_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_8011225C_mstory4.x, -5.0f, D_8011225C_mstory4.z);
    data = DataRead(0xA007E);
    D_80112238_mstory4[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_80111DD0_mstory4);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011223A_mstory4, 1, 0);
    func_80032FF8_main(D_8011223A_mstory4, 0);
    D_80112248_mstory4 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011223A_mstory4, 0, D_80111DD0_mstory4);
    D_80112238_mstory4[0] = D_800D1714_main[D_80112238_mstory4[0]].unk_00;
    data = DataRead(0xA0080);
    D_80112238_mstory4[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80112238_mstory4[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0084);
    D_80112238_mstory4[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_8011223A_mstory4);
    omPrcSetDestructor(0, func_80109838_mstory4);
    D_801121D8_mstory4[0].func = func_80108280_mstory4;
    while (TRUE) {
        D_801121DC_mstory4(obj);
        HuPrcVSleep();
    }
}

void func_80109838_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DDC_mstory4);

const Vec D_80111DE8_mstory4 = { 10.0f, 378.9f, 0.0f };
void func_801093B0_mstory4();
void func_8010A44C_mstory4();
void func_8010A76C_mstory4();
void func_801086F4_mstory4(omObjData *obj);

void func_80109840_mstory4(omObjData *obj) {
    D_801121C0_mstory4[0].func = (void (*)(void))func_801093B0_mstory4;
    D_801121C0_mstory4[3].func = (void (*)(void))func_8010A44C_mstory4;
    func_801072D8_mstory4(obj, (Vec *)&D_80111DE8_mstory4, 30);
    func_80106DA0_mstory4(obj, &D_80111E48_mstory4, 20);
    HuPrcSleep(30);
    func_801072D8_mstory4(obj, &D_80111E18_mstory4, 10);
    func_80106DA0_mstory4(obj, &D_80111E3C_mstory4, 15);
    func_80107480_mstory4(D_801121C0_mstory4[0].obj, 0.0f, 162.4744f, 0.0f, 10);
    func_801072D8_mstory4(obj, &D_80111DF4_mstory4, 15);
    HuPrcSleep(20);
    func_801072D8_mstory4(obj, &D_80111E0C_mstory4, 10);
    func_801072D8_mstory4(D_801121C0_mstory4[3].obj, &D_80111E54_mstory4, 10);
    func_8001C624_main(D_80112208_mstory4.obj->model[1], HmfModelData[D_80112208_mstory4.obj->motion[1]].unk02, 0, 10, 2);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A71);
    func_80106CA8_mstory4();
    func_8001C624_main(D_80112208_mstory4.obj->model[1], HmfModelData[D_80112208_mstory4.obj->motion[0]].unk02, 0, 10, 2);
    func_801072D8_mstory4(D_801121C0_mstory4[3].obj, &D_80111E60_mstory4, 10);
    D_801121C0_mstory4[4].func = (void (*)(void))func_8010A76C_mstory4;
    func_801072D8_mstory4(obj, &D_80111DDC_mstory4, 20);
    func_8001C624_main(D_801121C0_mstory4[0].obj->model[1], HmfModelData[D_801121C0_mstory4[0].obj->motion[13]].unk02, 0, 10, 2);
    while (!(D_801121C0_mstory4[4].flags & 2)) {
        HuPrcVSleep();
    }
    D_801121C0_mstory4[0].func = (void (*)(void))func_801086F4_mstory4;
    HuPrcSleep(40);
    func_801072D8_mstory4(obj, &D_80111E30_mstory4, 50);
    func_801072D8_mstory4(obj, &D_80111E24_mstory4, 40);
    D_801121C0_mstory4[1].func = func_80108280_mstory4;
}

void func_80109AE0_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111E84_mstory4, 10);
    func_80106DA0_mstory4(arg0, &D_80111E78_mstory4, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109B5C_mstory4(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, y + base.y, base.z);
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_80112242_mstory4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109CCC_mstory4(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, y + base.y, base.z);
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_80112246_mstory4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109E3C_mstory4(void) {
    HuPrcSleep(5);
    D_801121DC_mstory4 = (void (*)(void))func_80109B5C_mstory4;
}

void func_80109E68_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 0.0f, 0.0f, 10);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_801121F0_mstory4;
extern Vec D_80112268_mstory4;
extern Vec D_80111C88_mstory4;
extern s16 D_8011228C_mstory4;
void func_8010A05C_mstory4();
void func_8010A064_mstory4();

void func_80109EA4_mstory4(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801121F0_mstory4.obj = obj;
    D_801121F0_mstory4.unk8 = 0;
    D_801121F0_mstory4.unkC = 0;
    obj->model[1] = func_8000B108_main(0x800A0, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    func_8000B460_main(obj, 0, 0x80000);
    func_8000B460_main(obj, 1, 0x1D0076);
    func_8000B460_main(obj, 2, 0x1D0077);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80112268_mstory4 = D_80111C88_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112268_mstory4.x, D_80112268_mstory4.y, D_80112268_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112268_mstory4.x, -5.0f, D_80112268_mstory4.z);
    omPrcSetDestructor(0, func_8010A05C_mstory4);
    D_801121F0_mstory4.func = func_8010A064_mstory4;
    while (1) {
        D_801121F0_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A05C_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DF4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E0C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E18_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E24_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E30_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E3C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E48_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E54_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E60_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E78_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E84_mstory4);

void func_8010A064_mstory4(omObjData *obj) {
    static const Vec D_80111E9C_mstory4 = { 200.0f, 0.0f, 1200.0f };
    static const Vec D_80111EA8_mstory4 = { 166.66666f, 0.0f, 150.0f };

    HuPrcSleep(10);
    CharFXPlay(0x26B, 6);
    HuPrcSleep(30);
    func_80106B3C_mstory4(D_801121D8_mstory4[0].obj->model[1], D_80112248_mstory4, D_8011223E_mstory4);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A70);
    func_80106CA8_mstory4();
    func_80106B3C_mstory4(D_801121D8_mstory4[0].obj->model[1], D_80112248_mstory4, D_8011223A_mstory4);
    D_801121D8_mstory4[0].func = func_80109840_mstory4;
    CharFXPlay(0x286, 6);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_8010ABD0_mstory4(2, 40);
    func_80106DA0_mstory4(obj, (Vec *)&D_80111E9C_mstory4, 40);
    func_8010AC84_mstory4(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801121D8_mstory4[1].func = func_80108280_mstory4;
}

extern Vec D_80112274_mstory4;
extern Vec D_80111C94_mstory4;
void func_8010A3C8_mstory4();

void func_8010A1C4_mstory4(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80112208_mstory4.obj = obj;
    D_80112208_mstory4.unk8 = 0;
    D_80112208_mstory4.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0129);
    func_8000B460_main(obj, 3, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_80112274_mstory4 = D_80111C94_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112274_mstory4.x, D_80112274_mstory4.y, D_80112274_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112274_mstory4.x, -5.0f, D_80112274_mstory4.z);
    omPrcSetDestructor(0, func_8010A3C8_mstory4);
    D_80112208_mstory4.func = func_80108280_mstory4;
    D_80111B00_mstory4 = 1;
    while (1) {
        D_80112208_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A3C8_mstory4(void) {
}

extern Vec D_80111ECC_mstory4;
const Vec D_80111EB4_mstory4 = { 700.0f, 0.0f, 150.0f };
const Vec D_80111EC0_mstory4 = { 216.66665649414062f, 0.0f, 150.0f };

void func_8010A3D0_mstory4(omObjData *obj) {
    func_801072D8_mstory4(obj, &D_80111ECC_mstory4, 10);
    func_80106DA0_mstory4(obj, (Vec *)&D_80111EB4_mstory4, 50);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011220C_mstory4 = func_80108280_mstory4;
}

void func_8010A44C_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111EE4_mstory4, 20);
    D_8011220C_mstory4 = func_80108280_mstory4;
}

void func_8010A480_mstory4(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80111B00_mstory4 != 0) {
        model = D_80112208_mstory4.obj->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            HuPrcVSleep();
        }
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80112220_mstory4;
extern Vec D_80112280_mstory4;
extern Vec D_80111CA0_mstory4;
extern s32 D_80111F08_mstory4;
void func_8010A764_mstory4();

void func_8010A5AC_mstory4(void) {
    omObjData *obj;
    s16 obj_2;

    obj = omAddObj(0x14, 8, 0, -1, NULL);
    D_80112220_mstory4.obj = obj;
    D_80112220_mstory4.unk8 = 0;
    D_80112220_mstory4.unkC = 0;
    obj->model[1] = func_8000B108_main(D_80111F08_mstory4, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112280_mstory4 = D_80111CA0_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112280_mstory4.x, D_80112280_mstory4.y, D_80112280_mstory4.z);
    obj_2 = func_8000CED8_main(0xB0004, 0x6A9);
    D_8011228E_mstory4 = obj_2;
    func_8000CD00_main(obj_2, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_8011228E_mstory4, 60.0f);
    func_800138EC_main((s32)D_8011228E_mstory4, 1, 0);
    func_8001C258_main(D_8011228E_mstory4, 4, 4);
    omPrcSetDestructor(0, func_8010A764_mstory4);
    D_80112220_mstory4.func = func_80108280_mstory4;
    while (1) {
        D_80112220_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A764_mstory4(void) {
}

typedef struct MsObjSlot {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} MsObjSlot;
extern Vec D_80111B04_mstory4[];
extern Vec D_80111B34_mstory4[];
void func_8010A76C_mstory4(omObjData *obj) {
    Vec pos;
    SplinePath *path[2];
    f32 t;
    f32 rot;
    omObjData *bank;
    s32 i;

    path[0] = (SplinePath *)func_801075B0_mstory4(D_80111B04_mstory4, 0);
    path[1] = (SplinePath *)func_801075B0_mstory4(D_80111B34_mstory4, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(D_8011228E_mstory4, 4, 0);
    func_800138EC_main(D_8011228E_mstory4, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_801078B4_mstory4(path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_8011228E_mstory4, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    bank = D_80112208_mstory4.obj;
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[3]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    ((MsObjSlot *)&D_80112208_mstory4)[1].unk8 |= 2;
    HuAudFXPlay(0x218);
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[0]].unk02, 0, 10, 2);
    rot = 0.0f;
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_801078B4_mstory4(path[1], t * t, &pos);
        rot -= 24.0f;
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        Hu3DModelRotSet(obj->model[1], 0.0f, rot, 0.0f);
        func_8000CFA4_main(D_8011228E_mstory4, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(D_8011228E_mstory4, 4, 4);
    HuAudFXPlay(0x21A);
    func_8010815C_mstory4((UnkBufferHeader *)path[0]);
    func_8010815C_mstory4((UnkBufferHeader *)path[1]);
    D_80112220_mstory4.unk8 = 1;
    D_80112220_mstory4.func = func_80108280_mstory4;
}

void func_8010AA88_mstory4(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

void func_8010ABD0_mstory4(s32 arg0, s32 arg1) {
    if (D_801121CC_mstory4[arg0].active == 0) {
        D_801121CC_mstory4[arg0].active = 1;
        *(s32 *)D_801121CC_mstory4[arg0].unk04 = arg1;
        switch (arg0) {
            case 0:
                *(s32 *)&D_801121CC_mstory4[arg0].unk04[4] = CharFXPlay(arg1, GwStory.unk1);
                break;
            case 2:
                *(s32 *)&D_801121CC_mstory4[arg0].unk04[4] = CharFXPlay(arg1, 6);
                break;
        }
    }
}

void func_8010AC84_mstory4(s32 index) {
    if (D_801121CC_mstory4[index].active == 1) {
        D_801121CC_mstory4[index].active = 0;
        switch (index) {
            case 0:
            case 2:
                HuAudFXStop(D_801121CC_mstory4[index].seNo);
                break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010ACF4_mstory4);

PathInfo *func_8010AE20_mstory4(Vec *pts, s16 flags) {
    PathInfo *info;
    Vec *a;
    Vec *b;
    PathSeg *seg;
    f32 total;
    f32 dist;
    f32 len;
    f32 end;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 count;
    s16 i;

    info = HuMemAllocTag(sizeof(PathInfo), 0x7918);
    info->flags = flags;
    info->pts = pts;
    a = pts;
    b = pts + 1;
    total = 0.0f;
    count = 0;
    while (b->x != 9999.0f || b->y != 9999.0f || b->z != 9999.0f) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
        count++;
        b++;
        a++;
    }
    if (flags & 1) {
        dx = pts->x - a->x;
        dy = pts->y - a->y;
        dz = pts->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
    }
    count = count + 1;
    info->count = count;
    seg = HuMemAllocTag(count * sizeof(PathSeg), 0x7918);
    info->segs = seg;
    a = pts;
    b = pts + 1;
    dist = 0.0f;
    i = 0;
    while (i < count) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        if ((flags & 1) && i == count - 1) {
            dx = pts->x - a->x;
            dy = pts->y - a->y;
            dz = pts->z - a->z;
        }
        len = HuSqrtf(dx * dx + dy * dy + dz * dz);
        seg->start = dist / total;
        seg->end = end = (dist + len) / total;
        if (end > 1.0f) {
            seg->end = 1.0001f;
        }
        dist += len;
        i++;
        a++;
        b++;
        seg++;
    }
    return info;
}

void func_8010B124_mstory4(SplinePath *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = sp->pos[sp->n - 1].x;
        out->y = sp->pos[sp->n - 1].y;
        out->z = sp->pos[sp->n - 1].z;
        return;
    }
    tm = sp->time;
    for (i = 0; i < sp->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= sp->n - 1) {
        i--;
    }
    tm = sp->time;
    if (sp->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[sp->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[sp->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    } else {
        if (i == 0) {
            k[0] = -1.0f;
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_8010B9CC_mstory4(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010B9FC_mstory4(void) {
    func_80106C10_mstory4();
    D_80112324_mstory4 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010BAF8_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010C0BC_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010C8D0_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010CE90_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010CD40_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010D128_mstory4, 0x1002, 0x800, 0);
    omAddPrcObj(func_801119C0_mstory4, 0x1002, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80112324_mstory4, 4, 4);
}

void func_8010BAF0_mstory4(void) {
}

extern s32 D_800A178C_main[][6];
extern s32 D_80111F34_mstory4[];
extern s32 D_80111F54_mstory4[];
extern s16 D_80112328_mstory4[5];
extern Vec D_80112300_mstory4;
extern Vec D_80111F10_mstory4;
void func_8010BF3C_mstory4(void);
void func_8010BAF0_mstory4(void);

void func_8010BAF8_mstory4(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_801122A0_mstory4[0].obj = obj;
    D_801122A0_mstory4[0].unk08 = 0;
    D_801122A0_mstory4[0].active = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x34));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x8F));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x32));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 7, D_80111F34_mstory4[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x9B));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x7A));
    func_8000B460_main(obj, 10, D_80111F54_mstory4[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x6C));
    D_80112328_mstory4[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80112328_mstory4[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80112328_mstory4[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80112328_mstory4[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    D_80112328_mstory4[4] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAB));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112328_mstory4[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112300_mstory4 = D_80111F10_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112300_mstory4.x, D_80112300_mstory4.y, D_80112300_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112300_mstory4.x, -5.0f, D_80112300_mstory4.z);
    omPrcSetDestructor(0, func_8010BF3C_mstory4);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801122A4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010BF3C_mstory4(void) {
}

void func_8010BF44_mstory4(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    HuPrcSleep(30);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 2);
    func_801118F8_mstory4(0, 31);
    func_8010724C_mstory4(obj, pos.x, pos.y, pos.z + 50.0f, 15, 0);
    func_8011196C_mstory4(0);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
}

void func_8010C080_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 180.0f, 0.0f, 40);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111ECC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111EE4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F08_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F10_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F1C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F28_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F54_mstory4);

extern Vec D_8011230C_mstory4;
extern s32 D_80112338_mstory4[4];
extern s16 D_80112348_mstory4;
extern s32 D_80111B88_mstory4;
void func_8010C54C_mstory4(void);

const char D_80111F74_mstory4[] = "c204n_0_DEF";

void func_8010C0BC_mstory4(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 8, 8, -1, NULL);
    D_801122A0_mstory4[1].obj = obj;
    D_801122A0_mstory4[1].unk08 = 0;
    D_801122A0_mstory4[1].active = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    obj->model[3] = func_8000B108_main(0x1D002B, 0x2B9);
    obj->model[4] = func_8000B108_main(0x1D002C, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    obj->model[5] = func_8000B108_main(0x1D002D, 0x299);
    func_8001C258_main(obj->model[5], 4, 4);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    func_8001C814_main(obj->model[5], 2, 2);
    func_8001C92C_main(obj->model[5], 0.5f);
    obj->model[6] = func_8000B108_main(0xA015F, 0x2A9);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C814_main(obj->model[6], 2, 2);
    D_80111B88_mstory4 = 1;
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D0083);
    func_8000B460_main(obj, 3, 0x1D0084);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 10.0f, 330.0f, 0.0f);
    D_8011230C_mstory4 = D_80111F1C_mstory4;
    Hu3DModelPosSet(obj->model[1], D_8011230C_mstory4.x, D_8011230C_mstory4.y, D_8011230C_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_8011230C_mstory4.x, -5.0f, D_8011230C_mstory4.z);
    data = DataRead(0xA007E);
    D_80112338_mstory4[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_80111F74_mstory4);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main((s16)D_80112338_mstory4[0], 1, 0);
    func_80032FF8_main((s16)D_80112338_mstory4[0], 0);
    D_80112348_mstory4 = func_80032694_main(HmfModelData[obj->model[1]].hmf, (s16)D_80112338_mstory4[0], 0, D_80111F74_mstory4);
    D_80112338_mstory4[0] = D_800D1714_main[D_80112338_mstory4[0]].unk_00;
    data = DataRead(0xA0080);
    D_80112338_mstory4[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80112338_mstory4[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0081);
    D_80112338_mstory4[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106B3C_mstory4(obj->model[1], D_80112348_mstory4, (s16)D_80112338_mstory4[0]);
    omPrcSetDestructor(0, func_8010C54C_mstory4);
    D_801122A0_mstory4[1].func = func_8010BAF0_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801122BC_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010C54C_mstory4(void) {
}

void func_8010C554_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 230.0f, 0.0f, 30);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_8010C590_mstory4(omObjData *obj) {
    Vec pos;
    s32 i;
    f32 s;

    func_80107480_mstory4(obj, 0.0f, 360.0f, 0.0f, 10);
    HmfModelData[obj->model[1]].rot.y = 0.0f;
    pos.x = HmfModelData[obj->model[1]].pos.x;
    pos.y = HmfModelData[obj->model[1]].pos.y;
    pos.z = HmfModelData[obj->model[1]].pos.z;
    func_8010724C_mstory4(obj, pos.x, pos.y - 50.0f, pos.z, 20, 0);
    pos.x = HmfModelData[obj->model[1]].pos.x;
    pos.y = HmfModelData[obj->model[1]].pos.y + 80.0f;
    pos.z = HmfModelData[obj->model[1]].pos.z;
    func_8001C258_main(obj->model[5], 4, 0);
    Hu3DModelPosSet(obj->model[5], pos.x, pos.y, pos.z);
    Hu3DModelPosSet(obj->model[6], pos.x, pos.y, pos.z);
    HuAudFXPlay(0x222);
    for (i = 0; i < 10; i++) {
        Hu3DModelPosSet(obj->model[5], pos.x, pos.y, pos.z);
        Hu3DModelPosSet(obj->model[6], pos.x, pos.y, pos.z);
        s = 2.0f * sindf(i * 9.0f);
        Hu3DModelScaleSet(obj->model[5], s, s, 1.0f);
        HuPrcVSleep();
    }
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_8010C7F8_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 10.0f, -30.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    func_8010724C_mstory4(obj, D_80111F1C_mstory4.x + 300.0f, D_80111F1C_mstory4.y + 100.0f, D_80111F1C_mstory4.z, 20, 0);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

extern Vec D_80112318_mstory4;
extern Vec D_80111F28_mstory4;
extern s16 D_80112324_mstory4;
void func_8010CAE8_mstory4();

void func_8010C8D0_mstory4(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801122D0_mstory4.obj = obj;
    D_801122D0_mstory4.unk8 = 0;
    D_801122D0_mstory4.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0129);
    func_8000B460_main(obj, 3, 0xA0127);
    func_8000B460_main(obj, 4, 0xA012D);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112318_mstory4 = D_80111F28_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112318_mstory4.x, D_80112318_mstory4.y, D_80112318_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112318_mstory4.x, -5.0f, D_80112318_mstory4.z);
    omPrcSetDestructor(0, func_8010CAE8_mstory4);
    D_801122D0_mstory4.func = func_8010BAF0_mstory4;
    D_80111B80_mstory4 = 1;
    while (1) {
        D_801122D0_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_8010CAE8_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F80_mstory4);

void func_8010CAF0_mstory4(omObjData *obj) {
    s16 m[2];
    Vec pos;
    Vec ofs;
    f32 t;
    f32 s;
    f32 c;
    f32 sc;
    f32 rz;
    s32 i;

    m[0] = obj->model[1];
    m[1] = obj->model[2];
    pos.x = HmfModelData[m[0]].pos.x;
    pos.y = HmfModelData[m[0]].pos.y;
    pos.z = HmfModelData[m[0]].pos.z;
    ofs.x = 0.0f;
    ofs.y = 0.0f;
    ofs.z = 0.0f;
    sc = rz = ofs.x;
    D_80111B84_mstory4 = 1;
    for (i = 0; i < 20; i++) {
        t = i * 4.5f;
        s = sindf(t);
        ofs.x = s * D_80111F80_mstory4.x;
        ofs.y = s * D_80111F80_mstory4.y;
        ofs.z = s * D_80111F80_mstory4.z;
        Hu3DModelPosSet(m[0], pos.x + ofs.x, pos.y + ofs.y, pos.z + ofs.z);
        Hu3DModelPosSet(m[1], pos.x + ofs.x, 0.0f, pos.z + ofs.z);
        c = cosdf(t) * 2.0f;
        Hu3DModelScaleSet(m[0], c, c, c);
        sc -= 0.2;
        if (sc < 0.0f) {
            sc = 0.0f;
        }
        Hu3DModelScaleSet(m[1], sc, sc, sc);
        rz += 0.5f;
        Hu3DModelRotSet(m[0], 0.0f, 0.0f, rz);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801122D4_mstory4 = func_8010BAF0_mstory4;
}

void func_8010CD40_mstory4(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80111B80_mstory4 != 0) {
        model = D_801122D0_mstory4.obj->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            if (D_80111B84_mstory4 == 1) {
                break;
            }
            HuPrcVSleep();
        }
        while (TRUE) {
            HuPrcVSleep();
        }
    }
}

extern s32 D_80111B88_mstory4;
extern s32 D_80111B8C_mstory4;

void func_8010CE90_mstory4(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80111B88_mstory4 != 0) {
        model = D_801122B8_mstory4->model[6];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            if (D_80111B8C_mstory4 == 0) {
                pos.x = HmfModelData[model].pos.x;
                pos.z = HmfModelData[model].pos.z;
                y = sindf(angle) * 40.0f;
                angle += 2.0f;
                angle = (angle >= 360.0f) ? angle - 360.0f : angle;
                Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            } else {
                pos.y = HmfModelData[model].pos.y;
                angle = 0.0f;
            }
            HuPrcVSleep();
        }
    }
}

void func_8010CFE0_mstory4(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

void func_8010D128_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 0, 0, -1, NULL);

    D_801122E8_mstory4.obj = obj;
    D_801122E8_mstory4.unk08 = 0;
    D_801122E8_mstory4.unk0C = 0;
    D_801122E8_mstory4.func = func_8010D1A0_mstory4;
    while (TRUE) {
        D_801122E8_mstory4.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F98_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FA8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FC8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010D1A0_mstory4);

void func_8010E5C4_mstory4(void *arg0, f32 x, f32 y, f32 z, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;

    model = ((omObjData *)arg0)->model[6];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = x - start.x;
    diff.y = y - start.y;
    diff.z = z - start.z;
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
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, x, y, z);
    HuPrcVSleep();
}

void func_8010E7C0_mstory4(void *arg0, f32 x, f32 y, f32 z, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;
    f32 angle;
    f32 scale;

    model = ((omObjData *)arg0)->model[6];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = x - start.x;
    diff.y = y - start.y;
    diff.z = z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    step.x = diff.x / t;
    step.y = diff.y / t;
    step.z = diff.z / t;
    scale = 1.0f;
    for (t = 0.0f; t < frames; t += 1.0f) {
        cur.x = t * step.x + start.x;
        angle = t / frames * 90.0f;
        cur.y = sindf(angle) * diff.y + start.y;
        cur.z = t * step.z + start.z;
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        Hu3DModelScaleSet(model, scale, scale, scale);
        scale = sindf(angle) * 5.0f;
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, x, y, z);
    HuPrcVSleep();
}

extern s32 D_80111B90_mstory4;

f32 func_8010EA34_mstory4(void *arg0, f32 x, f32 y, f32 z, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;

    model = ((omObjData *)arg0)->model[6];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = x - start.x;
    diff.y = y - start.y;
    diff.z = z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    step.x = diff.x / t;
    step.y = diff.y / t;
    step.z = diff.z / t;
    D_80111B90_mstory4 = 0;
    for (t = 0.0f; t < frames; t += 1.0f) {
        cur.x = t * step.x + start.x;
        cur.y = t * step.y + start.y;
        cur.z = t * step.z + start.z;
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, x, y, z);
    return 20.0f;
}

void func_8010EC38_mstory4(void) {
    s32 i;
    s32 j;

    D_80112352_mstory4 = func_8000B838_main(0x1D0028);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            D_8011234A_mstory4[i][j] = InitEspriteSlot(D_80112352_mstory4, 0, 0);
            func_8000BBD4_main(D_8011234A_mstory4[i][j], j * 160 + 80, i * 120 + 60);
            func_8000BC48_main(D_8011234A_mstory4[i][j], 0x4000);
        }
    }
    func_8000BC48_main(D_8011234A_mstory4[0][1], 1);
    func_8000BC48_main(D_8011234A_mstory4[1][0], 2);
    func_8000BC48_main(D_8011234A_mstory4[1][1], 3);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            func_8000BB54_main(D_8011234A_mstory4[i][j]);
        }
    }
}

void func_8010EDA0_mstory4(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            func_8000BB94_main(D_8011234A_mstory4[i][j]);
            func_8000C184_main(D_8011234A_mstory4[i][j]);
        }
    }
    HuSprKill(D_80112352_mstory4);
}

void func_8010EE3C_mstory4(void) {
    s32 i;
    s16 spr;

    for (i = 0; i < 8; i++) {
        D_80112358_mstory4[i] = spr = func_8000B838_main(D_80112008_mstory4[i]);
        D_80112368_mstory4[i] = InitEspriteSlot(spr, 0, 0);
        func_8000BBD4_main(D_80112368_mstory4[i], 160, 120);
        func_8000BC48_main(D_80112368_mstory4[i], 0x4000);
        func_8000BB94_main(D_80112368_mstory4[i]);
    }
}

void func_8010EF00_mstory4(s32 arg0) {
    func_8000BB54_main(D_80112368_mstory4[arg0]);
}

void func_8010EF28_mstory4(s32 arg0) {
    func_8000BB94_main(D_80112368_mstory4[arg0]);
}

void func_8010EF50_mstory4(s32 index, s16 arg1) {
    func_8000BBFC_main(D_80112368_mstory4[index], arg1);
}

void func_8010EF80_mstory4(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        func_8000BB94_main(D_80112368_mstory4[i]);
        func_8000C184_main(D_80112368_mstory4[i]);
        HuSprKill(D_80112358_mstory4[i]);
    }
    HuPrcSleep(3);
}

void func_8010F010_mstory4(void) {
    s32 i;

    for (i = 0; i < 7; i++) {
        func_8000BB94_main(D_80112368_mstory4[i]);
        func_8000C184_main(D_80112368_mstory4[i]);
        HuSprKill(D_80112358_mstory4[i]);
        HuPrcSleep(3);
    }
}

void func_8010F0A0_mstory4(void) {
    u16 *sprId = &D_80112376_mstory4;

    func_8000BB94_main(*sprId);
    func_8000C184_main(*sprId);
    HuSprKill(D_80112366_mstory4);
}

void func_8010F0E0_mstory4(void) {
    omObjData *obj = D_801122A0_mstory4[0].obj;

    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
}

void func_8010F12C_mstory4(void) {
    omObjData *obj = D_801122A0_mstory4[0].obj;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
}

void func_8010F178_mstory4(void) {
    omObjData *obj = D_801122B8_mstory4;

    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001ACDC_main(obj->model[1]);
    func_8001ACDC_main(obj->model[3]);
    func_8001ACDC_main(obj->model[4]);
    func_8001ACDC_main(obj->model[5]);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FF8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112008_mstory4);

const char D_80112028_mstory4[16] = "POSX   :[%f]";
const char D_80112038_mstory4[16] = "POSY   :[%f]";
const char D_80112048_mstory4[16] = "POSZ   :[%f]";
const char D_80112058_mstory4[16] = "INTERX :[%f]";
const char D_80112068_mstory4[16] = "INTERY :[%f]";
const char D_80112078_mstory4[16] = "INTERZ :[%f]";

void func_8010F1F4_mstory4(void) {
    while (TRUE) {
        if (D_800CDA7C_main[0] & 0x2000) {
            if (D_800CDA7C_main[0] & 0x100) {
                D_80111AD0_mstory4.x -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 0x200) {
                D_80111AD0_mstory4.x += 10.0f;
            }
        } else {
            if (D_800CDA7C_main[0] & 0x800) {
                D_80111AD0_mstory4.z -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 0x400) {
                D_80111AD0_mstory4.z += 10.0f;
            }
            if (D_800CDA7C_main[0] & 0x100) {
                D_80111AD0_mstory4.y -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 0x200) {
                D_80111AD0_mstory4.y += 10.0f;
            }
        }
        if (D_800CDA7C_main[0] & 0x2000) {
            if (D_800CDA7C_main[0] & 1) {
                D_80111ADC_mstory4.x -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 2) {
                D_80111ADC_mstory4.x += 10.0f;
            }
        } else {
            if (D_800CDA7C_main[0] & 8) {
                D_80111ADC_mstory4.z -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 4) {
                D_80111ADC_mstory4.z += 10.0f;
            }
            if (D_800CDA7C_main[0] & 1) {
                D_80111ADC_mstory4.y -= 10.0f;
            }
            if (D_800CDA7C_main[0] & 2) {
                D_80111ADC_mstory4.y += 10.0f;
            }
        }
        sprintf(D_800D5218_main, D_80112028_mstory4, D_80111AD0_mstory4.x);
        print8(24, 128, D_800D5218_main);
        sprintf(D_800D5218_main, D_80112038_mstory4, D_80111AD0_mstory4.y);
        print8(24, 136, D_800D5218_main);
        sprintf(D_800D5218_main, D_80112048_mstory4, D_80111AD0_mstory4.z);
        print8(24, 144, D_800D5218_main);
        sprintf(D_800D5218_main, D_80112058_mstory4, D_80111ADC_mstory4.x);
        print8(24, 160, D_800D5218_main);
        sprintf(D_800D5218_main, D_80112068_mstory4, D_80111ADC_mstory4.y);
        print8(24, 168, D_800D5218_main);
        sprintf(D_800D5218_main, D_80112078_mstory4, D_80111ADC_mstory4.z);
        print8(24, 176, D_800D5218_main);
        HuPrcVSleep();
    }
}

void func_8010F588_mstory4(void) {
    omObjData *obj;

    obj = D_801122B8_mstory4;
    func_8010EF00_mstory4(1);
    D_80111AD0_mstory4.x = 1720.0f;
    D_80111AD0_mstory4.y = 4000.0f;
    D_80111AD0_mstory4.z = 4000.0f;
    D_80111ADC_mstory4.x = 140.0f;
    D_80111ADC_mstory4.y = 1000.0f;
    D_80111ADC_mstory4.z = 500.0f;
    HuPrcVSleep();
    Hu3DModelPosSet(obj->model[6], 0.0f, 0.0f, 0.0f);
    HuAudFXPlay(0x225);
    func_8010E7C0_mstory4(obj, 0.0f, 3000.0f, 0.0f, 100, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F660_mstory4);

void func_8010F910_mstory4(void) {
    omObjData *obj;
    void *data;
    s32 i;
    s32 j;
    s32 k;

    obj = D_801122B8_mstory4;
    data = DataRead(0x1D001D);
    k = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_80112088_mstory4[i].unk_00; j++) {
            D_801123A4_mstory4 = func_80055810_main(data);
            D_80112378_mstory4[k] = InitEspriteSlot(D_801123A4_mstory4, 0, 1);
            func_8000BBD4_main(D_80112378_mstory4[k], D_80112088_mstory4[i].unk_04[j][0], D_80112088_mstory4[i].unk_04[j][1]);
            func_8000BC48_main(D_80112378_mstory4[k], 0x1000);
            func_8000BEAC_main(D_80112378_mstory4[k], 0xFF, 0xFF, 0xDC);
            func_8000BC48_main(D_80112378_mstory4[k], 8);
            func_8000BBFC_main(D_80112378_mstory4[k], 0xFF);
            func_8000BB94_main(D_80112378_mstory4[k]);
            k++;
        }
    }
    HuMemMemoryFreePerm(data);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8010EF28_mstory4(0);
    func_8010EF00_mstory4(1);
    D_80111AD0_mstory4.x = 0.0f;
    D_80111AD0_mstory4.y = 40.0f;
    D_80111AD0_mstory4.z = 310.0f;
    D_80111ADC_mstory4.x = 0.0f;
    D_80111ADC_mstory4.y = -270.0f;
    D_80111ADC_mstory4.z = -180.0f;
    HuPrcVSleep();
    HuPrcSleep(90);
    func_800138EC_main(D_80112326_mstory4, 1, 0);
    HuPrcSleep(10);
    HuAudFXPlay(0x24E);
    for (j = 1; j < 7; j++) {
        func_8010EF00_mstory4(j + 1);
        func_8010EF50_mstory4(j + 1, 0);
        for (i = 0; i < D_801120B8_mstory4[j]; i++) {
            func_8010EF50_mstory4(j + 1, 256.0f / D_801120B8_mstory4[j] * i);
            HuPrcVSleep();
        }
        func_8010EF28_mstory4(j);
        func_8010EF50_mstory4(j + 1, 0x100);
    }
    HuAudFXPlay(0x227);
    k = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_80112088_mstory4[i].unk_00; j++) {
            func_8000BD94_main(D_80112378_mstory4[k], 0, 0);
            func_8000BDDC_main(D_80112378_mstory4[k], 1);
            func_8000BB54_main(D_80112378_mstory4[k]);
            HuPrcSleep(1);
            k++;
        }
    }
    func_8010F010_mstory4();
    HuPrcSleep(129);
}

void func_8000BB94_main(u16);           /* extern */
void func_8000BD94_main(u16, s32, s32); /* extern */
void func_8000BDDC_main(u16, s32);      /* extern */
void func_8000C184_main(u16);
void func_80017954_main(s16, s16, s16, s16);
;
void Hu3DModelRotSet(s16, f32, f32, f32);                    /* extern */
void func_800E4F50_name_81(Addr *);                          /* extern */
void MBDBackCreate(s32, s32);                                /* extern */
void func_80106C78_mstory4(void);                            /* extern */
void func_80106CA8_mstory4(void);                            /* extern */
void func_80106CCC_mstory4(s32);                             /* extern */
void func_8010724C_mstory4(void *, f32, f32, f32, s32, s32); /* extern */
void func_80107480_mstory4(omObjData *, f32, f32, f32, s32);
void func_801074AC_mstory4(s16);                             /* extern */
void func_8010E5C4_mstory4(void *, f32, f32, f32, s32, s32); /* extern */
void func_8010EF28_mstory4(s32);                             /* extern */
void func_8010F0A0_mstory4(void);                            /* extern */
void func_8010F12C_mstory4(void);                            /* extern */
void func_80110270_mstory4(void);                            /* extern */
void func_80110DB0_mstory4(f32, f32, f32, s16);              /* extern */
void func_801118F8_mstory4(s32, s32);                        /* extern */
void func_8011196C_mstory4(s32);                             /* extern */
extern Addr D_128CC60;

extern s32 D_80111AC4_mstory4;
extern Vec D_80111AD0_mstory4;
extern Vec D_80111ADC_mstory4;
extern s32 D_80111B8C_mstory4;

// Unk is defined near the top of the file

extern const Unk D_80112088_mstory4[6];

extern s16 D_80112330_mstory4;
extern s16 D_80112378_mstory4[];
extern s16 D_801123A4_mstory4;

void func_8010FC98_mstory4(void) {
    omObjData *obj;
    omObjData *obj2;
    u16 model;
    s32 i;
    s32 j;
    s32 n;
    s32 k;

    obj = D_801122A0_mstory4[0].obj;
    obj2 = D_801122A0_mstory4[1].obj;
    model = obj->model[1];
    Hu3DCamSetPerspective(0, 40.0f, 80.0f, 8000.0f);
    D_80111AD0_mstory4.x = 0.0f;
    D_80111AD0_mstory4.y = 190.0f;
    D_80111AD0_mstory4.z = 3770.0f;
    D_80111ADC_mstory4.x = 0.0f;
    D_80111ADC_mstory4.y = 130.0f;
    D_80111ADC_mstory4.z = 450.0f;
    D_80111AC4_mstory4 = 1;
    k = 0;
    func_800E4F50_name_81(&D_128CC60);
    MBDBackCreate(0x20, 0);
    func_8010EF28_mstory4(7);
    for (i = 0; i < 6; i++) {
        for (j = 0; j < D_80112088_mstory4[i].unk_00; j++) {
            func_8000BD94_main(D_80112378_mstory4[k], 0, 0);
            func_8000BDDC_main(D_80112378_mstory4[k], 1);
            func_8000BB94_main(D_80112378_mstory4[k]);
            func_8000C184_main(D_80112378_mstory4[k]);
            k++;
        }
    }
    HuSprKill(D_801123A4_mstory4);
    func_8010F12C_mstory4();
    func_8001C5B4_main(obj->model[1], obj->motion[13]);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 2220.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, -5.0f, 2220.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
    Hu3DModelScaleSet(obj->model[2], 1.5f, 1.5f, 1.5f);
    HuPrcVSleep();
    func_8010F0A0_mstory4();
    HuPrcSleep(30);
    func_8001C258_main(obj2->model[6], 4, 0);
    Hu3DModelPosSet(obj2->model[6], 0.0f, 1000.0f, 2120.0f);
    Hu3DModelRotSet(obj2->model[6], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj2->model[6], 1.5f, 1.5f, 1.5f);
    func_8010E5C4_mstory4(obj2, 0.0f, 400.0f, 2120.0f, 60, 0);
    D_80111B8C_mstory4 = 0;
    HuPrcSleep(20);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107480_mstory4(obj, 0.0f, 180.0f, 0.0f, 8);
    HuPrcSleep(20);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A7E);
    func_80106CA8_mstory4();
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107480_mstory4(obj, 0.0f, 0.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[11]].unk02, 0, 10, 2);
    func_801118F8_mstory4(0, 0x1F);
    func_8010724C_mstory4(obj, 0.0f, 0.0f, 2930.0f, 40, 0);
    func_8011196C_mstory4(0);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    CharFXPlay(0x2C6, GwStory.unk1);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(model, 2, GwStory.unk1, D_80112330_mstory4);
    func_8010E5C4_mstory4(obj2, 0.0f, 400.0f, 2500.0f, 20, 0);
    func_801074AC_mstory4(model);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_80110270_mstory4();
    HuPrcVSleep();
    for (i = 0; i < 4; i++) {
        func_80110DB0_mstory4(0.0f, 400.0f, 2500.0f, i << 3);
        HuPrcSleep(2);
    }
}

void func_80110270_mstory4(void) {
    s8 chr;
    s8 i;

    chr = GwStory.unk1;
    D_801123A6_mstory4[0] = InitEspriteSlot(func_8000B838_main(D_801120D4_mstory4[chr]), 0, 0);
    D_801123A6_mstory4[1] = InitEspriteSlot(func_8000B838_main(0x1D001E), 0, 0);
    for (i = 0; i < 2; i++) {
        func_8000BBD4_main(D_801123A6_mstory4[i], D_801120F4_mstory4[chr][i] + D_80112114_mstory4[i] / 2, 0xC2);
    }
}

s16 func_80110394_mstory4(s32 arg0, s32 arg1) {
    omObjData *obj;
    s16 modelId;
    HmfModelData_UnkBC_Struct *setup;
    f32 zero;

    obj = omAddObj(1000, 0, 0, -1, func_80110528_mstory4);

    modelId = func_801108FC_mstory4(arg0, arg1);
    obj->work[0] = modelId;

    setup = HmfModelData[modelId].unkBC;

    zero = 0.0f;
    *(f32 *)((u8 *)setup + 0x24) = zero;
    *(f32 *)((u8 *)setup + 0x20) = zero;
    *(f32 *)((u8 *)setup + 0x1C) = zero;

    setup->unk04 |= 1;

    *(f32 *)((u8 *)setup + 0x10) = 100.0f;
    *(f32 *)((u8 *)setup + 0x14) = -1.0f;

    return modelId;
}

void func_80110460_mstory4(s16 model, s32 a, s32 b, s32 c) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk1C = a;
    work->unk20 = b;
    work->unk24 = c;
}

void func_80110494_mstory4(s16 model, s16 value) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk14 = value;
}

void func_801104D4_mstory4(s16 model, s32 value) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk10 = value;
}

void func_80110500_mstory4(s16 arg0) {
    func_800138EC_main(arg0, 5, 4);
}

void func_80110528_mstory4(omObjData *obj) {
    s16 model = obj->work[0];
    ParticleHmf *hmf = (ParticleHmf *)HmfModelData[model].hmf;
    ParticleSetup *setup = (ParticleSetup *)HmfModelData[model].unkBC;
    ParticleEntry *entry;
    s16 i;
    f32 x;
    f32 z;

    if (setup->flags & 4) {
        entry = setup->entries;
        for (i = 0; i < hmf->count; i++, entry++) {
            if (entry->unk04 > 0.0f) {
                break;
            }
        }
        if (i == hmf->count) {
            func_8001ACDC_main(model);
            omDelObj(obj);
            return;
        }
        setup->flags &= ~1;
    }

    if (setup->timer >= 0.0f) {
        setup->timer -= 1.0f;
        if (setup->timer <= 0.0f) {
            setup->flags &= ~1;
        }
    }

    if (setup->flags & 1) {
        x = rand8() * setup->range / 256.0f - setup->range / 2.0f;
        z = rand8() * setup->range / 256.0f - setup->range / 2.0f;
        func_80110724_mstory4(model, x + setup->pos.x, setup->pos.y, z + setup->pos.z);
    }
}

s32 func_80110724_mstory4(s16 modelId, f32 x, f32 y, f32 z) {
    s16 i;
    u8 *hmfData;
    u8 *modelSetup;
    u8 *entry;
    f32 base;
    f32 value;
    u8 random;

    hmfData = (u8 *)HmfModelData[modelId].hmf;
    modelSetup = (u8 *)HmfModelData[modelId].unkBC;
    entry = *(u8 **)(modelSetup + 0x58);

    i = 0;
    if (*(s16 *)(hmfData + 0x1A) > 0) {
        do {
            if (*(f32 *)(entry + 0x04) <= 0.0f) {
                *(f32 *)(entry + 0x0C) = x;
                *(f32 *)(entry + 0x10) = y;
                *(f32 *)(entry + 0x14) = z;

                random = rand8();
                base = *(f32 *)(modelSetup + 0x08);

                value = (base * 0.7f) +
                        ((base * 0.3f) *
                         ((f32)((random % 10) + 1) * 0.1f));

                *(f32 *)(entry + 0x08) = value;
                *(f32 *)(entry + 0x04) = value;
                return 1;
            }

            i++;
            entry += 0x30;
        } while (i < *(s16 *)(hmfData + 0x1A));
    }

    return 0;
}

void func_80110888_mstory4(s16 modelId, f32 x, f32 y, f32 z) {
    s16 i;
    u8 *hmfData;
    u8 *modelSetup;
    u8 *entry;

    hmfData = (u8 *)HmfModelData[modelId].hmf;
    modelSetup = (u8 *)HmfModelData[modelId].unkBC;
    entry = *(u8 **)(modelSetup + 0x58);

    *(f32 *)(modelSetup + 0x08) = x;
    *(f32 *)(modelSetup + 0x0C) = y;

    i = 0;
    if (*(s16 *)(hmfData + 0x1A) > 0) {
        do {
            *(f32 *)(entry + 0x1C) = -z;
            i++;
            entry += 0x30;
        } while (i < *(s16 *)(hmfData + 0x1A));
    }
}

s16 func_801108FC_mstory4(s32 arg0, s32 arg1) {
    s16 modelId;
    s16 i;
    f32 zero;
    f32 negTen;
    u8 *modelSetup;
    u8 *hmfData;
    u8 *entry;

    modelId = func_80110B4C_mstory4(arg0, arg1);
    func_80013390_main(modelId, -1, 0, func_801109EC_mstory4);

    hmfData = (u8 *)HmfModelData[modelId].hmf;
    modelSetup = (u8 *)HmfModelData[modelId].unkBC;
    entry = *(u8 **)(modelSetup + 0x58);

    *(f32 *)(modelSetup + 0x08) = 5.0f;
    *(f32 *)(modelSetup + 0x0C) = 20.0f;
    i = 0;
    if (*(s16 *)(hmfData + 0x1A) > 0) {
        zero = 0.0f;
        negTen = -10.0f;
        do {
            *(f32 *)(entry + 0x14) = zero;
            *(f32 *)(entry + 0x10) = zero;
            *(f32 *)(entry + 0x0C) = zero;
            *(f32 *)(entry + 0x20) = zero;
            *(f32 *)(entry + 0x18) = zero;
            *(f32 *)(entry + 0x1C) = negTen;
            *(f32 *)(entry + 0x08) = zero;
            *(f32 *)(entry + 0x04) = zero;
            i++;
            entry += 0x30;
        } while (i < *(s16 *)(hmfData + 0x1A));
    }

    return modelId;
}

void func_801109EC_mstory4(s16 model) {
    ParticleHmf *hmf = (ParticleHmf *)HmfModelData[model].hmf;
    PtclWork *work = (PtclWork *)HmfModelData[model].unkBC;
    PtclEnt *ent = work->entries;
    s16 n = hmf->count;
    s16 i;

    for (i = 0; i < n; i++, ent++) {
        if (ent->life > 0.0f) {
            ent->pos.x = ent->pos.x * 0.04f + ent->vel.x + ent->pos.x;
            ent->pos.y += ent->vel.y;
            ent->pos.z = ent->pos.z * 0.04f + ent->vel.z + ent->pos.z;
            ent->life -= work->decay / work->decayDiv;
            if (ent->life <= 0.0f) {
                ent->life = 0.0f;
            }
            ent->scale = (D_80111BFC_mstory4[(work->tick + i) & 3] * 0.15f + 1.0f) * ent->life;
        }
    }
    work->tick++;
}

s16 func_80110B4C_mstory4(s32 arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = func_8000B108_main(arg0, arg1);
    Hu3DModelPosSet(temp_v0, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(temp_v0, 0x20000, 0x20000);
    func_8001C448_main(temp_v0);
    func_8001C954_main(temp_v0);
    func_8001C514_main(temp_v0);
    return temp_v0;
}

void func_80110BB4_mstory4(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    Vec rot;
    f32 step;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    rot.x = HmfModelData[model].rot.x;
    rot.y = HmfModelData[model].rot.y;
    rot.z = HmfModelData[model].rot.z;
    step = (230.0f - rot.y) / 12.0f;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        rot.y += step;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        Hu3DModelRotSet(model, rot.x, y + rot.y, rot.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, base.y, base.z);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_80110D5C_mstory4(omObjData *obj) {
    HuPrcSleep(30);
    func_80107480_mstory4(obj, -30.0f, -45.0f, 0.0f, 30);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_80110DB0_mstory4(f32 x, f32 y, f32 z, s16 arg3) {
    Process *process = omAddPrcObj(func_80110E3C_mstory4, 0x3F00, 0x2000, 0);
    MStory4PosWork *work = HuMemAllocTag(sizeof(MStory4PosWork), 0x7918);

    process->user_data = work;
    work->pos.x = x;
    work->pos.y = y;
    work->pos.z = z;
    work->unk_02 = arg3;
    work->unk_00 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110E3C_mstory4);

void func_80111430_mstory4(s16 model, f32 x, f32 y, f32 z, s16 count, s32 random) {
    f32 step = 360.0f / count;
    HmfData *hmf = HmfModelData[model].hmf;
    PtclEnt *ent = ((PtclWork *)HmfModelData[model].unkBC)->entries;
    u16 n = hmf->unk1A;
    f32 ax;
    f32 ay;
    f32 az;
    f32 len;
    f32 ang;
    s16 frame;
    s16 i;
    s16 j;

    if (random) {
        while (TRUE) {
            ax = (rand8() & 0xFF) - 0x80;
            ay = (rand8() & 0xFF) - 0x80;
            az = (rand8() & 0xFF) - 0x80;
            len = ax * ax + ay * ay + az * az;
            if (len != 0.0f) {
                break;
            }
        }
    } else {
        ax = 0.0f;
        ay = 0.0f;
        az = 1.0f;
        len = 1.0f;
    }
    len = HuSqrtf(len);
    ax /= len;
    ay /= len;
    az /= len;
    frame = (u8)(rand8() & 3);
    for (i = 0, j = 0; j < (s16)n; j++, ent++) {
        if (ent->scale <= 0.0f) {
            ent->pos.x = x;
            ent->pos.y = y;
            ent->pos.z = z;
            ang = step * i;
            ent->vel.x = ax * ay * (1.0f - cosdf(ang)) - az * sindf(ang);
            ent->vel.y = ay * ay + (1.0f - ay * ay) * cosdf(ang);
            ent->vel.z = ay * az * (1.0f - cosdf(ang)) + ax * sindf(ang);
            ent->frame = frame;
            ent->anim = 0.0f;
            ent->scale = 1.0f;
            ent->life = 20.0f;
            if (++i >= count) {
                break;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80111740_mstory4);

void func_801118F8_mstory4(s32 arg0, s32 arg1) {
    if (D_801122AC_mstory4[arg0].active == 0) {
        D_801122AC_mstory4[arg0].active = 1;
        *(s32 *)D_801122AC_mstory4[arg0].unk04 = arg1;
        if (arg0 == 0) {
            D_801122B4_mstory4 = CharFXPlay(arg1, GwStory.unk1);
        }
    }
}

void func_8011196C_mstory4(s32 index) {
    if (D_801122AC_mstory4[index].active == 1) {
        D_801122AC_mstory4[index].active = 0;
        if (index == 0) {
            HuAudFXStop(D_801122AC_mstory4[0].seNo);
        }
    }
}

void func_801119C0_mstory4(void) {
    s32 i;
    s32 se;

    while (TRUE) {
        for (i = 0; i < 3; i++) {
            if (D_801122A0_mstory4[i].active == 1 && HmfModelData[D_801122A0_mstory4[i].obj->model[1]].unk40 == 0.0f) {
                se = D_801122A0_mstory4[i].seNo;
                if (i == 0) {
                    D_801122B4_mstory4 = CharFXPlay(se, GwStory.unk1);
                }
            }
        }
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112088_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_8011208C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120B8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120D4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120F4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112114_mstory4);
