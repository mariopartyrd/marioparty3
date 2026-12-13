#include "common.h"

void func_8010F41C_mstory5();

extern Vec D_801147F0_mstory5;

extern Vec D_80114C90_mstory5;

extern Vec D_80114F78_mstory5;
extern Vec D_80114F84_mstory5;
extern Vec D_80114F90_mstory5;
extern Vec D_80114F9C_mstory5;

extern Vec D_80114FC0_mstory5;
extern Vec D_80114FD8_mstory5;
extern Vec D_80114FE4_mstory5;
extern Vec D_80114FF0_mstory5;
extern Vec D_80115014_mstory5;
extern Vec D_80115020_mstory5;
extern Vec D_8011502C_mstory5;
void func_80112514_mstory5(void);
void func_80113138_mstory5(omObjData *obj);
void func_80113618_mstory5(omObjData *obj);
extern void (*D_80115464_mstory5)(void);

typedef struct MsObjSlot5 {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} MsObjSlot5;
extern MsObjSlot5 D_80115298_mstory5[];

extern s16 D_801154D8_mstory5;
void func_80110208_mstory5(void);
void func_801114E8_mstory5(void);
void func_80111DB8_mstory5(void);
void func_80112104_mstory5(void);
void func_8011275C_mstory5(void);
void func_80112F38_mstory5(void);
void func_80113470_mstory5(void);
void func_80113974_mstory5(void);
void func_80113D2C_mstory5(void);
void func_80113E58_mstory5(void);
void func_801145DC_mstory5(void);
void func_801069B8_mstory5(void);

typedef struct MStory5Motion {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec scale;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec scale2;
} MStory5Motion;

typedef struct MStory5Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} MStory5Cast; // sizeof 0x18

f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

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

extern s32 D_80114760_mstory5;
extern s32 D_80114730_mstory5;
extern s16 D_801151B0_mstory5;
extern s16 D_801151B2_mstory5;
extern u16 D_801151B8_mstory5;

void func_80106B64_mstory5(omObjData *, Vec *, s32, s32);

void func_80106DB4_mstory5(omObjData *, Vec *, s32, s32);

void func_8010CFE4_mstory5(void);

void func_8010D230_mstory5(void);

extern MStory5Cast D_801151F0_mstory5[];
typedef struct MStory5ObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} MStory5ObjSlot;
extern MStory5ObjSlot D_80115238_mstory5;

void func_8010E3F0_mstory5(omObjData *arg0, omObjData *arg1);

void func_80107080_mstory5(omObjData *, Vec *, s32);

extern s32 D_801151E4_mstory5;
void func_80106028_mstory5(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80114A88_mstory5;
extern void (*D_801151F4_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114C44_mstory5;
extern void (*D_8011529C_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114C84_mstory5;
extern void (*D_8011529C_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114EB8_mstory5;
extern void (*D_801153A4_mstory5)(void);
void func_80110200_mstory5(void);

extern Vec D_80114EC4_mstory5;
extern void (*D_801153A4_mstory5)(void);
void func_80110200_mstory5(void);

extern Vec D_80115134_mstory5;
extern void (*D_80115434_mstory5)(void);
void func_80110200_mstory5(void);

extern void (*D_8011520C_mstory5)();

s32 func_801072A0_mstory5(s16 model);

extern s16 D_801154F0_mstory5;
extern s16 D_801154EE_mstory5;
extern void (*D_801153BC_mstory5)(void);

void func_8001C624_main(s16, s16, s16, s16, s16);

void func_8000BC48_main(u16, u16);

extern s32 D_80114824_mstory5;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115430_mstory5;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8011473C_mstory5;
extern Vec D_80114748_mstory5;
extern Vec D_80114754_mstory5;

extern HmfModel *HmfModelData;

extern s32 D_801151B4_mstory5;

typedef struct MStory5Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory5Actor;
extern MStory5Actor D_801152C8_mstory5;

extern MStory5Actor D_801152E0_mstory5;

extern s32 D_80115258_mstory5[];
extern void (*D_801152CC_mstory5)(void);

extern s8 D_80114738_mstory5;
void func_80050064_main(s32);

extern void (*D_8011523C_mstory5)(void);

extern void (*D_801152E4_mstory5)(void);

extern s32 D_80114734_mstory5;
void func_80105BDC_mstory5(omObjData *obj);
void func_80105CCC_mstory5(omObjData *obj);
void func_80105E34_mstory5(void);
void func_80105F5C_mstory5();
void func_801100AC_mstory5(void);
void func_8010842C_mstory5(void);

void func_801059A0_mstory5(void) {
    static void (*const funcs[])(void) = { func_801100AC_mstory5, func_8010842C_mstory5 };
    static const s32 flags[] = { 0x3A, 0x3C };
    omObjData *obj;
    s16 n;

    func_800142A0_main(0x3C);
    omInitObjMan(0x1E, 0x1E);
    func_8005A6B0_main();
    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 35.0f, 80.0f, 8000.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_80105F5C_mstory5);
    omSetStatBit(obj, 0xA0);
    func_80105F5C_mstory5(obj);
    omAddObj(0, 0, 0, -1, func_80105BDC_mstory5);
    omAddObj(0, 0, 0, -1, func_80105CCC_mstory5);
    func_80105E34_mstory5();
    for (D_801151B4_mstory5 = 0; D_801151B4_mstory5 < 4; D_801151B4_mstory5++) {
        if (CheckControllerRead((s16)D_801151B4_mstory5) != 0) {
            break;
        }
    }
    if (D_801151B4_mstory5 >= 4) {
        D_801151B4_mstory5 = 0;
    }
    n = GwPlayer[0].coin;
    if (GwPlayer[0].coin >= 2) {
        n = 1;
    }
    funcs[n]();
    if (_CheckFlag(flags[n]) != 0) {
        D_80114734_mstory5 = 1;
    } else {
        _SetFlag(flags[n]);
    }
    WipeCreateIn(2, 0x10);
}

void func_80105BDC_mstory5(omObjData *obj) {
    s32 next = D_80114730_mstory5;

    switch (next) {
        case 0:
            HuAudSeqPlay(0x26);
            next++;
            break;
        case 1:
            next += WipeStatGet() == 0;
            break;
        case 2:
            if (D_80114734_mstory5 == 1) {
                if (D_800D5558_main[D_801151B4_mstory5] & 0x1000) {
                    next++;
                }
            }
            break;
        case 3:
            WipeCreateOut(2, 0x14);
            HuAudSeqFadeOut(0x1E);
            next++;
            break;
        case 4:
            if (WipeStatGet() == 0) {
                func_8005F524_main();
                func_80050064_main(1);
                omOvlReturnEx(1);
            }
            break;
    }
    D_80114730_mstory5 = next;
}

void func_80105CCC_mstory5(omObjData *obj) {
    if (D_800D530C_main == 1) {
        if (D_80114738_mstory5 == 0) {
            WipeCreateOut(2, 20);
            HuAudSeqFadeOut(30);
            D_80114738_mstory5 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105D4C_mstory5(void) {
    func_8001C814_main(D_801151B2_mstory5, 4, 0);
    func_8001C814_main(D_801151B2_mstory5, 1, 0);
    func_8001C6A8_main((s32)D_801151B2_mstory5, 0.0f);
    HuAudFXPlay(0x216);
}

void func_80105DA0_mstory5(void) {
    func_8001C814_main(D_801151B2_mstory5, 4, 4);
    func_8001C814_main(D_801151B2_mstory5, 1, 0);
    func_8001C6A8_main((s32)D_801151B2_mstory5, (f32)D_800CCF58_main[HmfModelData[D_801151B2_mstory5].unk02].unk02);
}

void func_80105E34_mstory5(void) {
    D_801151B8_mstory5 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_801151B8_mstory5, 160, 120);
    func_8000BC48_main(D_801151B8_mstory5, 0x4000);
    D_801151B2_mstory5 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_801151B2_mstory5, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_801151B2_mstory5, 2, 0);
    func_8001C814_main(D_801151B2_mstory5, 1, 1);
}

void func_80105EF4_mstory5(void) {
    func_8001C258_main(D_801151B2_mstory5, 4, 4);
    func_8000BB94_main(D_801151B8_mstory5);
}

void func_80105F28_mstory5(void) {
    func_8001C258_main(D_801151B2_mstory5, 4, 0);
    func_8000BB54_main(D_801151B8_mstory5);
}

void func_80105F5C_mstory5(void) {
    D_800CE17C_main[0] = D_8011473C_mstory5.x;
    D_800CE17C_main[1] = D_8011473C_mstory5.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_8011473C_mstory5, &D_80114748_mstory5, &D_80114754_mstory5);
    Hu3DCamUpdateMtx(0);
}

void func_80105FDC_mstory5(void) {
    D_80114730_mstory5 = 3;
}

void func_80105FEC_mstory5(s32 arg0) {
    D_801151E4_mstory5 = arg0;
    D_80114760_mstory5 = 0;
    omAddPrcObj(func_80106028_mstory5, 0x1000, 0x800, 0);
}

extern s32 D_801148C4_mstory5[];
extern s16 D_801148E0_mstory5[][2];
extern s16 D_801151C0_mstory5[];
extern s16 D_801151D0_mstory5[];
extern s16 D_801151E0_mstory5;
void func_801068D4_mstory5(void);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);

void func_80106028_mstory5(void) {
    void *data;
    s32 j;
    s32 k;
    f32 x;
    f32 y;
    f32 angle;
    f32 alpha;

    D_801151C0_mstory5[0] = InitEspriteSlot(func_8000B838_main(0x1D0001), 0, 0);
    func_8000BBD4_main(D_801151C0_mstory5[0], 0xA0, 0x78);
    func_8000BB94_main(D_801151C0_mstory5[0]);
    for (j = 0; j < 7; j++) {
        D_801151C0_mstory5[j + 1] = InitEspriteSlot(func_8000B838_main(D_801148C4_mstory5[j]), 0, 0);
        func_8000BBD4_main(D_801151C0_mstory5[j + 1], D_801148E0_mstory5[j][0] + 0x30, D_801148E0_mstory5[j][1] + 0x30);
        func_8000BC48_main(D_801151C0_mstory5[j + 1], 8);
        func_8000BB94_main(D_801151C0_mstory5[j + 1]);
    }
    data = DataRead(0x1D0002);
    for (j = 0; j < 8; j++) {
        D_801151D0_mstory5[j] = InitEspriteSlot(func_80055810_main(data), 0, 1);
        x = D_801148E0_mstory5[D_801151E4_mstory5][0] + 0x30;
        y = D_801148E0_mstory5[D_801151E4_mstory5][1] + 0x30;
        angle = j * 45.0f;
        x = x + cosdf(angle) * 32.0f;
        y = y - sindf(angle) * 32.0f;
        func_8000BBD4_main(D_801151D0_mstory5[j], x, y);
        func_8000BC48_main(D_801151D0_mstory5[j], 0x1000);
        func_8000BEAC_main(D_801151D0_mstory5[j], 0xFF, 0xFF, 0xC0);
        func_8000BC48_main(D_801151D0_mstory5[j], 8);
        func_8000BE5C_main(D_801151D0_mstory5[j], 1.5f, 1.5f);
        func_8000BBFC_main(D_801151D0_mstory5[j], 0xFF);
        func_8000BB94_main(D_801151D0_mstory5[j]);
    }
    HuMemMemoryFreePerm(data);
    D_801151E0_mstory5 = InitEspriteSlot(func_8000B838_main(0x1D0000), 0, 0);
    func_8000BBD4_main(D_801151E0_mstory5, 0xA0, 0x78);
    func_8000BE5C_main(D_801151E0_mstory5, 40.0f, 30.0f);
    func_8000BC48_main(D_801151E0_mstory5, 0);
    func_8000BB94_main(D_801151E0_mstory5);
    omPrcSetDestructor(0, func_801068D4_mstory5);
    func_8000BB54_main(D_801151E0_mstory5);
    func_8000BBFC_main(D_801151E0_mstory5, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801151E0_mstory5, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801151E0_mstory5, 0x100);
    for (j = 0; j < D_801151E4_mstory5; j++) {
        func_8000BB54_main(D_801151C0_mstory5[j + 1]);
    }
    func_80105EF4_mstory5();
    func_8000BB54_main(D_801151C0_mstory5[0]);
    HuPrcSleep(30);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801151E0_mstory5, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801151E0_mstory5);
    func_8000BBFC_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1], 0);
    func_8000BB54_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1]);
    for (k = 0, alpha = 0.0f; k < 20; k++) {
        alpha += 12.75f;
        func_8000BBFC_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1], alpha);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1], 0xFF);
    func_8000BE5C_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1], 1.0f, 1.0f);
    HuAudFXPlay(0x131);
    for (j = 0; j < 8; j++) {
        func_8000BD94_main(D_801151D0_mstory5[j], 0, 0);
        func_8000BDDC_main(D_801151D0_mstory5[j], 1);
        func_8000BB54_main(D_801151D0_mstory5[j]);
    }
    HuPrcSleep(20);
    for (j = 0; j < 8; j++) {
        func_8000BB94_main(D_801151D0_mstory5[j]);
    }
    if (D_801151E4_mstory5 != 6) {
        HuPrcSleep(60);
    } else {
        HuPrcSleep(40);
        func_8000BB54_main(D_801151E0_mstory5);
        func_8000BBFC_main(D_801151E0_mstory5, 0);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_801151E0_mstory5, j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BBFC_main(D_801151E0_mstory5, 0x100);
        HuPrcSleep(3);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_801151E0_mstory5, 255.0f - j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BB94_main(D_801151E0_mstory5);
        HuPrcSleep(80);
    }
    func_8000BB54_main(D_801151E0_mstory5);
    func_8000BBFC_main(D_801151E0_mstory5, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801151E0_mstory5, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801151E0_mstory5, 0x100);
    func_8000BB94_main(D_801151C0_mstory5[D_801151E4_mstory5 + 1]);
    func_8000BB94_main(D_801151C0_mstory5[0]);
    func_80105F28_mstory5();
    HuPrcSleep(30);
    for (j = 0; j < D_801151E4_mstory5; j++) {
        func_8000BB94_main(D_801151C0_mstory5[j + 1]);
    }
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801151E0_mstory5, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801151E0_mstory5);
    D_80114760_mstory5 = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_801068C8_mstory5(void) {
    return D_80114760_mstory5;
}

void func_801068D4_mstory5(void) {
}

void func_801068DC_mstory5(void) {
}

void func_801068E4_mstory5(s16 model, s16 index, s16 motion) {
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

void func_801069B8_mstory5(void) {
    D_801151B0_mstory5 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_801151B0_mstory5, 1 << D_801151B4_mstory5);
    func_8005B6BC_main(D_801151B0_mstory5, GwStory.unk1 + 0x1C00, 0);
}

void func_80106A20_mstory5(void) {
    func_8005D294_main(D_801151B0_mstory5);
    func_80060C14_main(D_801151B0_mstory5, 1);
}

void func_80106A50_mstory5(void) {
    func_80060EA8_main(D_801151B0_mstory5, 1);
}

void func_80106A74_mstory5(s32 mesNo) {
    func_8005B43C_main(D_801151B0_mstory5, mesNo, -1, -1);
    while (func_8005E0C0_main(D_801151B0_mstory5) != 0) {
        HuPrcVSleep();
    }
}

void func_80106AC8_mstory5(s32 arg0) {
    func_8005B43C_main(D_801151B0_mstory5, arg0, -1, -1);
}

void func_80106AF4_mstory5(void) {
    while ((s16)func_8005E0C0_main(D_801151B0_mstory5) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106B30_mstory5(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106B48_mstory5(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106B64_mstory5(arg0, arg1, arg2, 1);
}

void func_80106B64_mstory5(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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

void func_80106D98_mstory5(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DB4_mstory5(arg0, arg1, arg2, 1);
}

void func_80106DB4_mstory5(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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

void func_80106FC8_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B48_mstory5(arg0, &pos, arg4);
}

void func_80106FF4_mstory5(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B64_mstory5(obj, &pos, arg4, arg5);
}

void func_80107024_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D98_mstory5(arg0, &pos, arg4);
}

void func_80107050_mstory5(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DB4_mstory5(obj, &pos, arg4, arg5);
}

void func_80107080_mstory5(omObjData *obj, Vec *rot, s32 frames) {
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

void func_80107228_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80107080_mstory5(arg0, &pos, arg4);
}

void func_80107254_mstory5(s16 model) {
    HuPrcSleep(10);
    while (func_801072A0_mstory5(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_801072A0_mstory5(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

void func_8010734C_mstory5(omObjData *obj, f32 height, s32 time) {
    f32 dx;
    f32 dz;
    f32 t;
    s16 n;

    n = time;
    dx = height * sindf(HmfModelData[obj->model[1]].rot.y);
    dz = height * cosdf(HmfModelData[obj->model[1]].rot.y);
    for (t = 0.0f; t < n; t += 1.0f) {
        HmfModelData[obj->model[2]].pos.x = HmfModelData[obj->model[1]].pos.x += dx;
        HmfModelData[obj->model[2]].pos.z = HmfModelData[obj->model[1]].pos.z += dz;
        HuPrcVSleep();
    }
}

void func_801074E8_mstory5(omObjData *obj, f32 dx, f32 dy, f32 dz, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    Vec accel;
    Vec dest;
    s16 model;
    f32 t;
    f32 sx;
    f32 sy;
    f32 sz;

    dest.x = dx;
    dest.y = dy;
    dest.z = dz;
    model = obj->model[1];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = dest.x - start.x;
    diff.y = dest.y - start.y;
    diff.z = dest.z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    sx = diff.x / t;
    accel.x = sx / 90.0f;
    sy = diff.y / t;
    accel.y = sy / 90.0f;
    sz = diff.z / t;
    accel.z = sz / 90.0f;
    step.x = sx;
    step.y = sy;
    step.z = sz;
    cur.x = start.x;
    cur.y = start.y;
    cur.z = start.z;
    for (t = 0.0f; t < frames; t += 1.0f) {
        if (t < 50.0f) {
            cur.x += step.x;
            cur.y += step.y;
            cur.z += step.z;
        } else {
            step.x += accel.x;
            cur.x = step.x + cur.x;
            step.y += accel.y;
            cur.y = step.y + cur.y;
            step.z += accel.z;
            cur.z = step.z + cur.z;
        }
        if (cur.x <= dest.x) {
            cur.x = dest.x;
            cur.y = dest.y;
            cur.z = dest.z;
            Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
            if (obj->model[2] >= 0) {
                Hu3DModelPosSet(obj->model[2], cur.x, cur.y - 5.0f, cur.z);
            }
            break;
        }
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        if (obj->model[2] >= 0) {
            Hu3DModelPosSet(obj->model[2], cur.x, cur.y - 5.0f, cur.z);
        }
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, dest.x, dest.y, dest.z);
    if (obj->model[2] >= 0) {
        Hu3DModelPosSet(obj->model[2], dest.x, dest.y - 5.0f, dest.z);
    }
    HuPrcVSleep();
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
PathInfo *func_80107850_mstory5(Vec *pts, s16 flags) {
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

void func_80107B54_mstory5(SplinePath *sp, f32 t, Vec *out) {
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

void func_801083FC_mstory5(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

extern s16 D_80115364_mstory5;
extern s16 D_80115368_mstory5;
void func_801085E0_mstory5();
void func_801097B8_mstory5();
void func_8010ABE4_mstory5();
void func_8010AF44_mstory5();
void func_8010B77C_mstory5();
void func_8010C4B8_mstory5();
void func_8010C85C_mstory5();
void func_8010CBE8_mstory5();
void func_8010E558_mstory5();
void func_8010E5D0_mstory5();
void func_8010DC78_mstory5();
void func_8010DB30_mstory5();
void func_8010F2BC_mstory5();

void func_8010842C_mstory5(void) {
    func_801069B8_mstory5();
    D_80115364_mstory5 = func_8000B108_main(9, 0x2B9);
    D_80115368_mstory5 = func_8000B108_main(0x83, 0x2B9);
    omAddPrcObj(func_801085E0_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_801097B8_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010ABE4_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010AF44_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010B77C_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010C4B8_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010C85C_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010CBE8_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010E558_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010E5D0_mstory5, 0x1002, 0x800, 0);
    omAddPrcObj(func_8010DC78_mstory5, 0x384, 0x800, 0);
    omAddPrcObj(func_8010DB30_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010F2BC_mstory5, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115364_mstory5, 4, 4);
    func_8001C258_main(D_80115368_mstory5, 4, 4);
}

void func_801085D8_mstory5(void) {
}

extern s32 D_800A178C_main[][6];
extern s32 D_8011496C_mstory5[];
extern s32 D_8011498C_mstory5[];
extern s32 D_801149AC_mstory5[];
extern s32 D_801149CC_mstory5[];
extern s32 D_801149EC_mstory5[];
extern s16 D_80115364_mstory5;
extern s16 D_80115368_mstory5;
extern s16 D_80115382_mstory5[4];
extern Vec D_801152F8_mstory5;
extern Vec D_80114900_mstory5;
void func_80108A20_mstory5(void);

void func_801085E0_mstory5(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_801151F0_mstory5[0].obj = obj;
    D_801151F0_mstory5[0].flags = 0;
    D_801151F0_mstory5[0].unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[4] = Hu3DModelLink(D_80115368_mstory5);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x9C));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 5, D_8011496C_mstory5[chr]);
    func_8000B460_main(obj, 6, D_8011498C_mstory5[chr]);
    func_8000B460_main(obj, 7, D_801149AC_mstory5[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_801149CC_mstory5[chr]);
    func_8000B460_main(obj, 10, D_801149EC_mstory5[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x9B));
    D_80115382_mstory5[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115382_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115382_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115382_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115382_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_801152F8_mstory5 = D_80114900_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801152F8_mstory5.x, D_801152F8_mstory5.y, D_801152F8_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801152F8_mstory5.x, -5.0f, D_801152F8_mstory5.z);
    Hu3DModelPosSet(obj->model[4], D_801152F8_mstory5.x, D_801152F8_mstory5.y, D_801152F8_mstory5.z);
    omPrcSetDestructor(0, func_80108A20_mstory5);
    D_801151F4_mstory5 = func_801085D8_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_801151F4_mstory5)(obj);
        HuPrcVSleep();
    }
}

void func_80108A20_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148C4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148E0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114900_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011490C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114918_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114924_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114930_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011493C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114948_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114954_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114960_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011496C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011498C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149AC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149CC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149EC_mstory5);

MStory5Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_80109790_mstory5(omObjData *obj);
void func_80109E70_mstory5(omObjData *obj);
void func_80109F48_mstory5(omObjData *obj);
void func_8010A0A8_mstory5(omObjData *obj);
void func_8010B320_mstory5(omObjData *obj);
void func_8010D484_mstory5(omObjData *obj);
void func_8010B5DC_mstory5(omObjData *obj);
void func_8010B9D4_mstory5(omObjData *obj);
void func_8010C6A4_mstory5(omObjData *obj);
void func_8010CA04_mstory5(omObjData *obj);
void func_8010EA34_mstory5(omObjData *obj);
void func_8010F14C_mstory5(s32, s32);
void func_8010F240_mstory5(s32);
void func_8010E538_mstory5(s32 arg0);
extern s16 D_80115386_mstory5[];

void func_80108A28_mstory5(omObjData *obj) {
    static const Vec D_80114A0C_mstory5 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114A18_mstory5 = { 0.0f, 180.0f, 0.0f };
    static const Vec D_80114A24_mstory5 = { -100.0f, 0.0f, 350.0f };
    static const Vec D_80114A30_mstory5 = { -100.0f, 0.0f, 150.0f };
    static const Vec D_80114A3C_mstory5 = { 0.0f, 20.0f, 0.0f };
    static const Vec D_80114A48_mstory5 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114A54_mstory5 = { 0.0f, -26.565f, 0.0f };
    static const Vec D_80114A60_mstory5 = { 0.0f, 45.0f, 0.0f };
    omObjData *obj0;
    omObjData *obj1;
    s16 model;
    s32 se;
    MStory5Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;
    Vec pos;

    HuPrcSleep(20);
    obj0 = D_801151F0_mstory5[0].obj;
    obj0 = D_801151F0_mstory5[7].obj;
    obj1 = D_801151F0_mstory5[1].obj;
    model = obj->model[1];
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107228_mstory5(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], model, "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    while (!(D_801151F0_mstory5[8].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C258_main(D_801151F0_mstory5[8].obj->model[1], 4, 4);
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
    func_80105FEC_mstory5(4);
    while (func_801068C8_mstory5() == 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4B : 0x5B3F);
    func_80106A50_mstory5();
    func_8001C5B4_main(model, obj->motion[5]);
    func_8001C814_main(model, 4, 4);
    func_8001C92C_main(model, 2.0f);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(model, obj->motion[6]);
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
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107080_mstory5(obj, (Vec *)&D_80114A0C_mstory5, 10);
    HuAudSeqPlay(0x72);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(model, 2, GwStory.unk1, D_80115386_mstory5[0]);
    func_80107254_mstory5(model);
    se = CharFXPlay(0x262, GwStory.unk1);
    HuPrcSleep(30);
    func_80107080_mstory5(obj0, (Vec *)&D_80114A54_mstory5, 3);
    func_80106B48_mstory5(obj0, (Vec *)&D_80114A24_mstory5, 5);
    func_80107080_mstory5(obj0, (Vec *)&D_80114A3C_mstory5, 3);
    D_801151F0_mstory5[1].func = (void (*)(void))func_80109F48_mstory5;
    HuAudFXPlay(0x219);
    HuAudFXStop(se);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80017954_main(model, 2, GwStory.unk1, D_80115386_mstory5[1]);
    func_80107080_mstory5(obj0, (Vec *)&D_80114A48_mstory5, 3);
    func_80106B64_mstory5(obj0, (Vec *)&D_80114A30_mstory5, 10, 0);
    func_80107254_mstory5(model);
    func_80107080_mstory5(obj, (Vec *)&D_80114A18_mstory5, 10);
    HuAudSeqPlay(0x26);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80017954_main(model, 2, GwStory.unk1, D_80115386_mstory5[-2]);
    HuAudFXPlay(0x159);
    func_8001C624_main(D_801151F0_mstory5[7].obj->model[1], HmfModelData[D_801151F0_mstory5[7].obj->motion[1]].unk02, 0, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4C : 0x5B40);
    func_80106A50_mstory5();
    func_8001C624_main(D_801151F0_mstory5[7].obj->model[1], HmfModelData[D_801151F0_mstory5[7].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(model, HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801151F0_mstory5[3].func = (void (*)(void))func_8010B320_mstory5;
    func_80107228_mstory5(D_801151F0_mstory5[7].obj, 0.0f, 158.46f, 0.0f, 5);
    D_801151F0_mstory5[1].func = (void (*)(void))func_8010EA34_mstory5;
    D_801151F0_mstory5[7].func = (void (*)(void))func_8010E538_mstory5;
    D_801152E0_mstory5.func = (void (*)(void))func_80109790_mstory5;
    func_80106FF4_mstory5(obj1, 238.0f, 100.0f, 214.0f, 10, 0);
    while (!(D_801151F0_mstory5[3].flags & 8)) {
        HuPrcVSleep();
    }
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4D : 0x5B41);
    func_80106A50_mstory5();
    D_801151F0_mstory5[3].flags |= 1;
    while (!(D_801151F0_mstory5[3].flags & 4)) {
        HuPrcVSleep();
    }
    D_801152C8_mstory5.func = (void (*)(void))func_8010A0A8_mstory5;
    while (!(D_801151F0_mstory5[1].flags & 1)) {
        HuPrcVSleep();
    }
    D_801151F0_mstory5[4].func = (void (*)(void))func_8010B9D4_mstory5;
    while (!(D_801151F0_mstory5[4].flags & 2)) {
        HuPrcVSleep();
    }
    D_801152E0_mstory5.func = (void (*)(void))func_8010D484_mstory5;
    D_801151F0_mstory5[1].func = (void (*)(void))func_80109E70_mstory5;
    D_801151F0_mstory5[3].func = (void (*)(void))func_8010B5DC_mstory5;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_8010F14C_mstory5(0, 0x1F);
    func_80107228_mstory5(obj, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(obj, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8010F240_mstory5(0);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801151F0_mstory5[5].func = (void (*)(void))func_8010C6A4_mstory5;
    D_801151F0_mstory5[6].func = (void (*)(void))func_8010CA04_mstory5;
    HuPrcSleep(30);
    HuPrcSleep(40);
    HuAudFXPlay(0x2A0);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A57 : 0x5B4B);
    func_80106A50_mstory5();
    HuPrcSleep(30);
    D_801151F0_mstory5[0].flags |= 1;
    HuPrcSleep(50);
    func_80105FDC_mstory5();
    D_801151F0_mstory5[0].func = func_801085D8_mstory5;
}

void func_80109698_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801151F4_mstory5 = func_801085D8_mstory5;
}

void func_8010975C_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114A88_mstory5, 10);
    D_801151F4_mstory5 = func_801085D8_mstory5;
}

void func_80109790_mstory5(omObjData *obj) {
    func_8010E3F0_mstory5(D_801151F0_mstory5[0].obj, D_801151F0_mstory5[3].obj);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A88_mstory5);

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115208_mstory5;
extern Vec D_80115304_mstory5;
extern Vec D_8011490C_mstory5;
extern s32 D_80115370_mstory5[4];
extern s16 D_80115372_mstory5;
extern s16 D_80115380_mstory5;
extern s16 D_80115364_mstory5;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80109B28_mstory5(void);

const char D_80114A94_mstory5[] = "c204n_0_DEF";

void func_801097B8_mstory5(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115208_mstory5.obj = obj;
    D_80115208_mstory5.unk8 = 0;
    D_80115208_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115304_mstory5 = D_8011490C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115304_mstory5.x, D_80115304_mstory5.y, D_80115304_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115304_mstory5.x, -5.0f, D_80115304_mstory5.z);
    data = DataRead(0xA007E);
    D_80115370_mstory5[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_80114A94_mstory5);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115372_mstory5, 1, 0);
    func_80032FF8_main(D_80115372_mstory5, 0);
    D_80115380_mstory5 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115372_mstory5, 0, D_80114A94_mstory5);
    D_80115370_mstory5[0] = D_800D1714_main[D_80115370_mstory5[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115370_mstory5[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115370_mstory5[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0085);
    D_80115370_mstory5[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_80115372_mstory5);
    omPrcSetDestructor(0, func_80109B28_mstory5);
    D_80115208_mstory5.func = func_801085D8_mstory5;
    while (TRUE) {
        D_8011520C_mstory5(obj);
        HuPrcVSleep();
    }
}

void func_80109B28_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AA0_mstory5);

extern s16 D_80115380_mstory5;
extern s16 D_80115376_mstory5;
extern s16 D_80115372_mstory5;
void func_8010DE84_mstory5(omObjData *);
extern Vec D_80114B0C_mstory5;
extern Vec D_80114ADC_mstory5;
extern Vec D_80114B00_mstory5;
extern Vec D_80114AB8_mstory5;
extern Vec D_80114B18_mstory5;
extern Vec D_80114AD0_mstory5;
extern Vec D_80114B24_mstory5;
extern Vec D_80114AA0_mstory5;
extern Vec D_80114AF4_mstory5;
extern Vec D_80114AE8_mstory5;
void func_80109698_mstory5();
void func_8010D560_mstory5();
void func_8010975C_mstory5();
void func_80108A28_mstory5();
void func_801085D8_mstory5();
const Vec D_80114AAC_mstory5 = { 10.0f, 378.9f, 0.0f };

void func_80109B30_mstory5(omObjData *obj) {
    HuPrcSleep(40);
    HuPrcSleep(20);
    D_801151F0_mstory5[0].func = (void (*)(void))func_80109698_mstory5;
    D_801151F0_mstory5[7].func = (void (*)(void))func_8010D560_mstory5;
    func_80107080_mstory5(obj, &D_80114AAC_mstory5, 30);
    func_80106B48_mstory5(obj, &D_80114B0C_mstory5, 20);
    HuPrcSleep(30);
    func_80107080_mstory5(obj, &D_80114ADC_mstory5, 10);
    func_80106B48_mstory5(obj, &D_80114B00_mstory5, 15);
    D_801151F0_mstory5[0].func = (void (*)(void))func_8010975C_mstory5;
    func_80107080_mstory5(obj, &D_80114AB8_mstory5, 10);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_80115376_mstory5);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A49 : 0x5B3D);
    func_80106A50_mstory5();
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_80115372_mstory5);
    func_80107228_mstory5(D_801151F0_mstory5[0].obj, 0.0f, 162.4744f, 0.0f, 10);
    func_80107080_mstory5(D_801151F0_mstory5[7].obj, &D_80114B18_mstory5, 10);
    func_80107080_mstory5(obj, &D_80114AD0_mstory5, 20);
    func_8001C624_main(D_801151F0_mstory5[7].obj->model[1], HmfModelData[D_801151F0_mstory5[7].obj->motion[1]].unk02, 0, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4A : 0x5B3E);
    func_80106A50_mstory5();
    func_8001C624_main(D_801151F0_mstory5[7].obj->model[1], HmfModelData[D_801151F0_mstory5[7].obj->motion[0]].unk02, 0, 10, 2);
    func_80107080_mstory5(D_801151F0_mstory5[7].obj, &D_80114B24_mstory5, 10);
    D_801151F0_mstory5[8].func = (void (*)(void))func_8010DE84_mstory5;
    func_80107080_mstory5(obj, &D_80114AA0_mstory5, 20);
    func_8001C624_main(D_801151F0_mstory5[0].obj->model[1], HmfModelData[D_801151F0_mstory5[0].obj->motion[12]].unk02, 0, 10, 2);
    while (!(D_801151F0_mstory5[8].flags & 2)) {
        HuPrcVSleep();
    }
    D_801151F0_mstory5[0].func = (void (*)(void))func_80108A28_mstory5;
    HuPrcSleep(40);
    func_80107080_mstory5(obj, &D_80114AF4_mstory5, 50);
    func_80107080_mstory5(obj, &D_80114AE8_mstory5, 40);
    D_801151F0_mstory5[1].func = (void (*)(void))func_801085D8_mstory5;
}

void func_80109E70_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_80107228_mstory5(obj, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(obj, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

extern s16 D_80115380_mstory5;
extern s16 D_8011537A_mstory5;

void func_80109F48_mstory5(omObjData *obj) {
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
    Hu3DModelPosSet(model, base.x, base.y, base.z);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_8011537A_mstory5);
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

extern s16 D_80114770_mstory5;
extern Vec D_80114B54_mstory5;
extern Vec D_80114B60_mstory5;
extern Vec D_80114B9C_mstory5;
extern Vec D_80114BA8_mstory5;
extern Vec D_80114BB4_mstory5;
extern Vec D_80114BCC_mstory5;
extern Vec D_80114BD8_mstory5;
extern Vec D_80114BE4_mstory5;
extern Vec D_80114BF0_mstory5;
extern s16 D_80115372_mstory5;
extern s16 D_80115376_mstory5;
extern s16 D_8011537E_mstory5;
extern s16 D_80115380_mstory5;
void func_8010E1A0_mstory5();
void func_8010E6B4_mstory5();
void func_8010EBCC_mstory5(void);
void func_8010EDFC_mstory5();
void func_8010ABC4_mstory5(s32 arg0);
void func_8010E870_mstory5(omObjData *arg0);
void func_8010F02C_mstory5(void);
void func_8010F0B8_mstory5(void);
void func_8010D214_mstory5(void);
extern void (*D_801152E4_mstory5)(void);
extern void (*D_801152CC_mstory5)(void);

void func_8010A0A8_mstory5(omObjData *obj) {
    omObjData *obj1 = D_801151F0_mstory5[1].obj;
    omObjData *obj3 = D_801151F0_mstory5[3].obj;
    omObjData *obj7 = D_801151F0_mstory5[7].obj;
    omObjData *obj0 = D_801151F0_mstory5[0].obj;

    while (!(D_801151F0_mstory5[3].flags & 2)) {
        HuPrcVSleep();
    }
    func_80106B64_mstory5(D_801151F0_mstory5[1].obj, &D_80114BE4_mstory5, 15, 0);
    D_801151F0_mstory5[3].func = func_801085D8_mstory5;
    func_80107080_mstory5(D_801151F0_mstory5[3].obj, &D_80114B9C_mstory5, 10);
    func_80106FF4_mstory5(obj7, 0.0f, 200.0f, 150.0f, 15, 0);
    func_8001C624_main(D_801151F0_mstory5[0].obj->model[1], HmfModelData[D_801151F0_mstory5[0].obj->motion[0]].unk02, 0, 30, 2);
    func_8001C624_main(D_801151F0_mstory5[3].obj->model[1], HmfModelData[D_801151F0_mstory5[3].obj->motion[9]].unk02, 0, 30, 0);
    HuPrcSleep(10);
    func_8001C624_main(D_801151F0_mstory5[1].obj->model[1], HmfModelData[D_801151F0_mstory5[1].obj->motion[2]].unk02, 0, 30, 2);
    func_80107254_mstory5(D_801151F0_mstory5[3].obj->model[1]);
    func_8001C624_main(D_801151F0_mstory5[3].obj->model[1], HmfModelData[D_801151F0_mstory5[3].obj->motion[9]].unk02, 0, 30, 0);
    func_80107254_mstory5(D_801151F0_mstory5[3].obj->model[1]);
    func_8001C624_main(D_801151F0_mstory5[3].obj->model[1], HmfModelData[D_801151F0_mstory5[3].obj->motion[0]].unk02, 0, 30, 2);
    func_8001C624_main(D_801151F0_mstory5[1].obj->model[1], HmfModelData[D_801151F0_mstory5[1].obj->motion[0]].unk02, 0, 30, 2);
    D_801151F0_mstory5[1].func = func_801085D8_mstory5;
    func_80106B48_mstory5(D_801151F0_mstory5[1].obj, &D_80114BF0_mstory5, 8);
    func_80107080_mstory5(D_801151F0_mstory5[1].obj, &D_80114B60_mstory5, 10);
    func_80107080_mstory5(D_801151F0_mstory5[3].obj, &D_80114B54_mstory5, 5);
    D_801151F0_mstory5[7].func = func_801085D8_mstory5;
    D_801151F0_mstory5[0].func = func_801085D8_mstory5;
    func_80107080_mstory5(D_801151F0_mstory5[7].obj, &D_80114BA8_mstory5, 5);
    func_80107080_mstory5(D_801151F0_mstory5[0].obj, &D_80114BB4_mstory5, 5);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4E : 0x5B42);
    func_80106A50_mstory5();
    func_80106B48_mstory5(D_801151F0_mstory5[1].obj, &D_80114BE4_mstory5, 10);
    func_80107228_mstory5(D_801151F0_mstory5[7].obj, 15.0f, 20.0f, 0.0f, 5);
    func_8001C624_main(obj7->model[1], HmfModelData[obj7->motion[1]].unk02, 0, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A4F : 0x5B43);
    func_80106A50_mstory5();
    func_8001C624_main(obj7->model[1], HmfModelData[obj7->motion[0]].unk02, 0, 10, 2);
    HuAudFXPlay(0x27C);
    func_80107228_mstory5(obj3, 0.0f, -110.0f, 0.0f, 5);
    func_8001C624_main(obj3->model[1], HmfModelData[obj3->motion[4]].unk02, 0, 10, 0);
    func_80107254_mstory5(obj3->model[1]);
    func_8001C624_main(obj3->model[1], HmfModelData[obj3->motion[5]].unk02, 0, 10, 2);
    func_801068E4_mstory5(obj1->model[1], D_80115380_mstory5, D_8011537E_mstory5);
    func_8010CFE4_mstory5();
    HuAudFXPlay(0x21C);
    func_8001C624_main(obj7->model[1], HmfModelData[obj7->motion[4]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A50 : 0x5B44);
    func_80106A50_mstory5();
    func_80107228_mstory5(obj7, 0.0f, 0.0f, 0.0f, 5);
    D_801151F0_mstory5[8].func = func_8010E1A0_mstory5;
    HuPrcSleep(50);
    func_8001C624_main(obj3->model[1], HmfModelData[obj3->motion[12]].unk02, 0, 10, 0);
    func_80107254_mstory5(obj3->model[1]);
    func_8001C624_main(obj3->model[1], HmfModelData[obj3->motion[0]].unk02, 0, 10, 2);
    D_801152E4_mstory5 = func_801085D8_mstory5;
    func_80107228_mstory5(obj0, 0.0f, 150.0f, 0.0f, 10);
    func_801068E4_mstory5(obj1->model[1], D_80115380_mstory5, D_80115372_mstory5);
    func_8001C624_main(obj0->model[1], HmfModelData[obj0->motion[10]].unk02, 0, 10, 2);
    HuPrcSleep(100);
    func_80106B48_mstory5(D_801151F0_mstory5[1].obj, &D_80114BF0_mstory5, 8);
    func_80107080_mstory5(D_801151F0_mstory5[1].obj, &D_80114B60_mstory5, 10);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A51 : 0x5B45);
    func_80106A50_mstory5();
    func_8001C624_main(obj0->model[1], HmfModelData[obj0->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(D_801151F0_mstory5[3].obj->model[1], HmfModelData[D_801151F0_mstory5[3].obj->motion[1]].unk02, 0, 30, 2);
    D_801151F0_mstory5[3].func = func_8010E6B4_mstory5;
    D_801151F0_mstory5[7].func = (void (*)(void))func_8010E870_mstory5;
    HuPrcSleep(70);
    func_801068E4_mstory5(obj1->model[1], D_80115380_mstory5, D_80115376_mstory5);
    func_8001C624_main(obj1->model[1], HmfModelData[obj1->motion[1]].unk02, 0, 10, 2);
    D_801151F0_mstory5[1].func = (void (*)(void))func_8010ABC4_mstory5;
    func_80106FF4_mstory5(obj1, 238.0f, 100.0f, 214.0f, 60, 0);
    D_801151F0_mstory5[1].func = func_801085D8_mstory5;
    D_801151F0_mstory5[8].flags |= 0x10;
    while (!(D_801151F0_mstory5[8].flags & 8)) {
        HuPrcVSleep();
    }
    func_80107228_mstory5(obj1, 0.0f, -140.0f, 0.0f, 10);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A52 : 0x5B46);
    func_80106A50_mstory5();
    func_80107080_mstory5(D_801151F0_mstory5[1].obj, &D_80114B60_mstory5, 10);
    HuPrcSleep(20);
    func_8010D214_mstory5();
    func_8001C624_main(obj7->model[1], HmfModelData[obj7->motion[0]].unk02, 0, 10, 2);
    D_80114770_mstory5 = 1;
    func_80106B48_mstory5(D_801151F0_mstory5[7].obj, &D_80114BCC_mstory5, 3);
    HuAudFXPlay(0x219);
    CharFXPlay(0x2AB, GwStory.unk1);
    func_8004AC5C_main(0x2B3, 1);
    D_801152E4_mstory5 = func_8010EBCC_mstory5;
    D_801151F0_mstory5[3].func = func_8010EDFC_mstory5;
    D_80114770_mstory5 = 0;
    func_80106B64_mstory5(D_801151F0_mstory5[7].obj, &D_80114BD8_mstory5, 5, 0);
    D_801151F0_mstory5[1].func = (void (*)(void))func_80109F48_mstory5;
    HuPrcSleep(12);
    func_80107228_mstory5(D_801151F0_mstory5[1].obj, 0.0f, -135.0f, 0.0f, 10);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A53 : 0x5B47);
    func_80107080_mstory5(D_801151F0_mstory5[1].obj, &D_80114B60_mstory5, 10);
    func_8010CFE4_mstory5();
    HuAudFXPlay(0x21C);
    func_80107228_mstory5(obj7, 20.0f, 10.0f, 0.0f, 10);
    func_8001C624_main(obj7->model[1], HmfModelData[obj7->motion[4]].unk02, 0, 10, 2);
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A54 : 0x5B48);
    func_80106A50_mstory5();
    CharFXPlay(0x274, GwStory.unk1);
    func_8004AC5C_main(0x27C, 1);
    D_801152E4_mstory5 = func_8010F02C_mstory5;
    D_801151F0_mstory5[3].func = func_8010F0B8_mstory5;
    HuPrcSleep(10);
    HuPrcSleep(40);
    D_801151F0_mstory5[1].flags |= 1;
    D_801152CC_mstory5 = func_801085D8_mstory5;
}

void func_8010ABC4_mstory5(s32 arg0) {
    func_8010E3F0_mstory5(arg0, D_801151F0_mstory5[0].obj);
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115220_mstory5;
extern Vec D_80115310_mstory5;
extern Vec D_80114918_mstory5;
extern s16 D_80115364_mstory5;
void func_8010AE0C_mstory5();
void func_8010AE14_mstory5();

void func_8010ABE4_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115220_mstory5.obj = obj;
    D_80115220_mstory5.unk8 = 0;
    D_80115220_mstory5.unkC = 0;
    if (func_80106B30_mstory5(0) == 0) {
        obj->model[1] = func_8000B108_main(0x200A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
        func_8000B460_main(obj, 0, 0x20000);
        func_8000B460_main(obj, 1, 0x1D003C);
        func_8000B460_main(obj, 2, 0x1D003D);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
        func_8000B460_main(obj, 0, 0x30000);
        func_8000B460_main(obj, 1, 0x1D0046);
        func_8000B460_main(obj, 2, 0x1D0047);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80115310_mstory5 = D_80114918_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115310_mstory5.x, D_80115310_mstory5.y, D_80115310_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115310_mstory5.x, -5.0f, D_80115310_mstory5.z);
    omPrcSetDestructor(0, func_8010AE0C_mstory5);
    D_80115220_mstory5.func = func_8010AE14_mstory5;
    while (1) {
        D_80115220_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010AE0C_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AB8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AD0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114ADC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AE8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AF4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B00_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B18_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B24_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B54_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B60_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B9C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BA8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BB4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BCC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BD8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BE4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BF0_mstory5);

const Vec D_80114C08_mstory5 = { 200.0f, 0.0f, 1200.0f };
void func_80109B30_mstory5();

void func_8010AE14_mstory5(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106B30_mstory5(0) == 0) {
        CharFXPlay(0x26B, 0);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_8011520C_mstory5 = func_80109B30_mstory5;
    HuPrcSleep(70);
    if (func_80106B30_mstory5(0) == 0) {
        CharFXPlay(0x286, 0);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_8010F14C_mstory5(2, 40);
    func_80106B48_mstory5(obj, (Vec *)&D_80114C08_mstory5, 40);
    func_8010F240_mstory5(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801151F0_mstory5[2].func = func_801085D8_mstory5;
}

extern Vec D_8011531C_mstory5;
extern Vec D_80114924_mstory5;
extern s16 D_8011538A_mstory5[4];
void func_8010B318_mstory5();

void func_8010AF44_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 0x10, -1, NULL);
    D_80115238_mstory5.obj = obj;
    D_80115238_mstory5.unk8 = 0;
    D_80115238_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0x90000, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    obj->model[3] = Hu3DModelLink(D_80115368_mstory5);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, 0x90004);
    func_8000B460_main(obj, 1, func_80017BB8_main(7, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(7, 2));
    func_8000B460_main(obj, 3, 0x9000C);
    func_8000B460_main(obj, 4, 0x1D0079);
    func_8000B460_main(obj, 5, 0x1D007B);
    func_8000B460_main(obj, 6, 0x1D007C);
    func_8000B460_main(obj, 7, func_80017BB8_main(7, 0x7A));
    func_8000B460_main(obj, 8, 0x70003);
    func_8000B460_main(obj, 9, 0x1D0078);
    func_8000B460_main(obj, 10, func_80017BB8_main(7, 0x13));
    func_8000B460_main(obj, 11, func_80017BB8_main(7, 0x72));
    func_8000B460_main(obj, 12, func_80017BB8_main(7, 0x32));
    func_8000B460_main(obj, 13, func_80017BB8_main(7, 0x33));
    func_8000B460_main(obj, 14, func_80017BB8_main(7, 0x21));
    D_8011538A_mstory5[0] = func_80017790_main(obj->model[1], 2, 7, func_80017BB8_main(7, 0xA4));
    D_8011538A_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xAA));
    D_8011538A_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xA5));
    D_8011538A_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xA6));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, 7, D_8011538A_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_8011531C_mstory5 = D_80114924_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011531C_mstory5.x, D_8011531C_mstory5.y, D_8011531C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011531C_mstory5.x, -5.0f, D_8011531C_mstory5.z);
    omPrcSetDestructor(0, func_8010B318_mstory5);
    D_80115238_mstory5.func = func_801085D8_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_80115238_mstory5.func)(obj);
        HuPrcVSleep();
    }
}

void func_8010B318_mstory5(void) {
}

void func_8010B320_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80105D4C_mstory5();
    HuPrcSleep(15);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    while (!(D_801151F0_mstory5[1].flags & 2)) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_8004AAD0_main(HuAudFXPlay(0x297), 0x5A);
    func_80107254_mstory5(model);
    D_801151F0_mstory5[3].flags |= 8;
    while (!(D_801151F0_mstory5[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_8010F14C_mstory5(3, 40);
    func_8004AAD0_main(D_801151F0_mstory5[3].unk14, 0x40);
    D_801152E4_mstory5 = func_8010F41C_mstory5;
    func_801074E8_mstory5(obj, 150.0f, 0.0f, 384.0f, 180, 1);
    func_8010F240_mstory5(3);
    func_801068E4_mstory5(D_801151F0_mstory5[1].obj->model[1], D_80115380_mstory5, D_80115372_mstory5);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[10]].unk02, 0, 30, 2);
    D_801151F0_mstory5[3].flags |= 4;
    HuPrcSleep(60);
    func_801068E4_mstory5(D_801151F0_mstory5[1].obj->model[1], D_80115380_mstory5, D_80115372_mstory5);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    D_801151F0_mstory5[3].flags |= 2;
    D_801151F0_mstory5[3].func = func_801085D8_mstory5;
}

void func_8010B5DC_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010F14C_mstory5(3, 31);
    func_80107228_mstory5(obj, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(obj, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8010F240_mstory5(3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011523C_mstory5 = func_801085D8_mstory5;
}

void func_8010B6F8_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_8011523C_mstory5 = func_801085D8_mstory5;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115250_mstory5;
extern Vec D_80115328_mstory5;
extern Vec D_80114930_mstory5;
extern s16 D_80115364_mstory5;
void func_8010B9CC_mstory5();

void func_8010B77C_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 0x10, 8, -1, NULL);
    D_80115250_mstory5.obj = obj;
    D_80115250_mstory5.unk8 = 0;
    D_80115250_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    obj->model[3] = func_8000B108_main(0x1D0027, 0x2B9);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0031);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[3], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115328_mstory5 = D_80114930_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115328_mstory5.x, D_80115328_mstory5.y, D_80115328_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115328_mstory5.x, -5.0f, D_80115328_mstory5.z);
    omPrcSetDestructor(0, func_8010B9CC_mstory5);
    D_80115250_mstory5.func = func_801085D8_mstory5;
    while (1) {
        D_80115250_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B9CC_mstory5(void) {
}

void func_8010D594_mstory5();
void func_8010D7D8_mstory5();
void func_8010E648_mstory5();
void func_8010B6F8_mstory5();
extern s16 D_8011537A_mstory5;

#define M5MOT(o, m, t, l) func_8001C624_main((o)->model[1], HmfModelData[(o)->motion[m]].unk02, 0, t, l)

void func_8010B9D4_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    omObjData *obj3 = D_801151F0_mstory5[3].obj;
    omObjData *obj7 = D_801151F0_mstory5[7].obj;
    omObjData *obj0 = D_801151F0_mstory5[0].obj;
    omObjData *obj1 = D_801151F0_mstory5[1].obj;
    Vec rot;
    Vec pos;
    Vec vel;
    f32 scale;
    f32 scale2;
    f32 t;

    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8010D214_mstory5();
    HuAudSeqPlay(0x21);
    HuAudFXPlay(0x29D);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A55 : 0x5B49);
    func_80106A50_mstory5();
    D_801151F0_mstory5[7].func = func_8010D594_mstory5;
    M5MOT(obj3, 0, 10, 2);
    HuPrcSleep(40);
    func_80107228_mstory5(obj3, 0.0f, -90.0f, 0.0f, 10);
    M5MOT(obj3, 1, 10, 2);
    func_8010F14C_mstory5(3, 0x1F);
    func_80106FC8_mstory5(obj3, HmfModelData[obj3->model[1]].pos.x - 50.0f, HmfModelData[obj3->model[1]].pos.y, HmfModelData[obj3->model[1]].pos.z, 10);
    func_8010F240_mstory5(3);
    M5MOT(obj3, 0, 10, 2);
    while (!(D_801151F0_mstory5[7].flags & 1)) {
        HuPrcVSleep();
    }
    func_80106FC8_mstory5(obj, 300.0f, 0.0f, 380.0f, 30);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_8011537A_mstory5);
    func_80107228_mstory5(obj3, 0.0f, 90.0f, 0.0f, 10);
    M5MOT(obj3, 7, 10, 0);
    HuAudFXPlay(0x2B3);
    func_80107254_mstory5(obj3->model[1]);
    M5MOT(obj3, 0, 10, 2);
    M5MOT(obj3, 8, 10, 0);
    HuPrcSleep(3);
    func_8001C814_main(obj3->model[1], 1, 1);
    HuPrcSleep(10);
    func_8001C814_main(obj3->model[1], 1, 0);
    HuPrcSleep(6);
    HuAudFXPlay(0x21D);
    D_801152CC_mstory5 = func_8010E648_mstory5;
    D_801151F0_mstory5[3].func = func_8010B6F8_mstory5;
    func_8001C6A8_main(obj0->model[4], 0.0f);
    Hu3DModelPosSet(obj0->model[4], 180.0f, 0.0f, 480.0f);
    func_8001C258_main(obj0->model[4], 4, 0);
    D_801151F0_mstory5[1].func = (void (*)(void))func_80109F48_mstory5;
    M5MOT(obj7, 5, 10, 2);
    D_801151F0_mstory5[7].func = func_8010D7D8_mstory5;
    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    rot.x = HmfModelData[model].rot.x;
    rot.y = HmfModelData[model].rot.y;
    rot.z = HmfModelData[model].rot.z;
    scale = 1.0f;
    scale2 = 3.0f;
    vel.x = -111.666664f;
    vel.y = 66.666664f;
    vel.z = -100.0f;
    t = 0.0f;
    while (TRUE) {
        pos.x += vel.x;
        pos.y += vel.y;
        pos.z += vel.z;
        vel.x *= 0.85f;
        vel.y *= 0.85f;
        vel.z *= 0.85f;
        Hu3DModelPosSet(model, pos.x, pos.y, pos.z);
        Hu3DModelPosSet(obj->model[2], pos.x, 0.0f, pos.z);
        rot.z += 2.25f;
        Hu3DModelRotSet(model, rot.x, rot.y, rot.z);
        Hu3DModelScaleSet(model, scale, scale, scale);
        scale = vel.z / -100.0f;
        Hu3DModelScaleSet(obj->model[2], scale2, 1.0f, scale2);
        scale2 -= 0.5f;
        if (scale2 < 0.0f) {
            scale2 = 0.0f;
        }
        if (t >= 20.0f) {
            break;
        }
        t += 1.0f;
        HuPrcVSleep();
    }
    func_8001C258_main(model, 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    Hu3DModelPosSet(obj->model[3], HmfModelData[model].pos.x, HmfModelData[model].pos.y, HmfModelData[model].pos.z);
    func_8001C258_main(obj->model[3], 4, 0);
    HuAudFXPlay(0x21E);
    while (!(D_801151F0_mstory5[4].flags & 0x10)) {
        HuPrcVSleep();
    }
    HuPrcSleep(35);
    D_801151F0_mstory5[7].flags |= 2;
    HuPrcSleep(50);
    func_80107228_mstory5(obj3, 0.0f, 0.0f, 0.0f, 10);
    func_80017954_main(obj3->model[1], 2, 7, D_80115386_mstory5[4]);
    M5MOT(obj3, 4, 10, 0);
    func_80107254_mstory5(obj3->model[1]);
    HuAudFXPlay(0x27C);
    M5MOT(obj3, 5, 10, 2);
    HuPrcSleep(20);
    func_80107228_mstory5(obj3, 0.0f, -90.0f, 0.0f, 20);
    HuPrcSleep(10);
    func_80107228_mstory5(obj1, 0.0f, -30.0f, 0.0f, 10);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A58 : 0x5B4C);
    func_80106A50_mstory5();
    func_80107228_mstory5(obj1, 0.0f, 0.0f, 0.0f, 10);
    HuPrcSleep(60);
    func_80107228_mstory5(obj7, 0.0f, 20.0f, 0.0f, 10);
    M5MOT(D_801151F0_mstory5[7].obj, 2, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(0) == 0 ? 0x5A59 : 0x5B4D);
    func_80106A50_mstory5();
    M5MOT(obj7, 5, 10, 2);
    func_80017954_main(obj3->model[1], 2, 7, D_80115386_mstory5[2]);
    func_80107228_mstory5(obj3, 0.0f, 0.0f, 0.0f, 10);
    M5MOT(obj3, 13, 10, 0);
    func_80107254_mstory5(obj3->model[1]);
    M5MOT(obj3, 0, 10, 2);
    func_80107228_mstory5(obj3, 0.0f, 90.0f, 0.0f, 10);
    D_801151F0_mstory5[4].flags |= 2;
    D_801151F0_mstory5[4].func = func_801085D8_mstory5;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115268_mstory5;
extern Vec D_80115334_mstory5;
extern Vec D_8011493C_mstory5;
void func_8010C69C_mstory5();

void func_8010C4B8_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115268_mstory5.obj = obj;
    D_80115268_mstory5.unk8 = 0;
    D_80115268_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0xA00F0);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115334_mstory5 = D_8011493C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115334_mstory5.x, D_80115334_mstory5.y, D_80115334_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115334_mstory5.x, -5.0f, D_80115334_mstory5.z);
    omPrcSetDestructor(0, func_8010C69C_mstory5);
    D_80115268_mstory5.func = func_801085D8_mstory5;
    while (1) {
        D_80115268_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C69C_mstory5(void) {
}

void func_8010C6A4_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106FC8_mstory5(obj, 100.0f, pos.y, pos.z, 30);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107228_mstory5(obj, 0.0f, 210.0f, 0.0f, 10);
    while (!(D_801151F0_mstory5[0].flags & 1)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
        func_80107254_mstory5(model);
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} D_80115280_mstory5;
extern Vec D_80115340_mstory5;
extern Vec D_80114948_mstory5;
void func_8010CBE0_mstory5();

void func_8010C85C_mstory5(void) {
    omObjData *obj;
    omObjData *temp_s0;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115280_mstory5.obj = obj;
    D_80115280_mstory5.unk8 = 0;
    D_80115280_mstory5.unkC = 0;
    temp_s0 = (&D_80115280_mstory5)[-1].obj;
    obj->model[1] = Hu3DModelLink(temp_s0->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8001C5B4_main(obj->model[1], temp_s0->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115340_mstory5 = D_80114948_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115340_mstory5.x, D_80115340_mstory5.y, D_80115340_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115340_mstory5.x, -5.0f, D_80115340_mstory5.z);
    omPrcSetDestructor(0, func_8010CBE0_mstory5);
    D_80115280_mstory5.func = func_801085D8_mstory5;
    while (1) {
        D_80115280_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010CA04_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    omObjData *other = D_801151F0_mstory5[5].obj;
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_80106FC8_mstory5(obj, -100.0f, pos.y, pos.z, 30);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    func_80107228_mstory5(obj, 0.0f, 200.0f, 0.0f, 10);
    while (!(D_801151F0_mstory5[0].flags & 1)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 2);
        func_80107254_mstory5(model);
    }
}

void func_8010CBE0_mstory5(void) {
}

extern Vec D_8011534C_mstory5;
extern Vec D_80114954_mstory5;
extern s32 D_80114774_mstory5;
void func_8010D47C_mstory5();
void func_80017358_main(s16, char *, s16, char *);

void func_8010CBE8_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 10, 8, -1, NULL);
    D_80115298_mstory5[0].obj = obj;
    D_80115298_mstory5[0].unk8 = 0;
    D_80115298_mstory5[0].unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA012E);
    func_8000B460_main(obj, 3, 0xA0127);
    func_8000B460_main(obj, 4, 0xA0126);
    func_8000B460_main(obj, 5, 0xA012A);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    obj->model[3] = func_8000B108_main(0x1D002E, 0x6B9);
    obj->model[4] = func_8000B108_main(0x1D002E, 0x6B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    obj->model[5] = func_8000B108_main(0xA0122, 0x2A9);
    func_8001C258_main(obj->model[5], 4, 4);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[5]);
    func_80017358_main(obj->model[3], "c208nk0-r_eye", obj->model[5], "r_eye");
    func_80017358_main(obj->model[4], "c208nk0-r_eye", obj->model[5], "l_eye");
    obj->model[6] = func_8000B108_main(0x1D002F, 0x6B9);
    obj->model[7] = func_8000B108_main(0x1D002F, 0x6B9);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C258_main(obj->model[7], 4, 4);
    obj->model[8] = func_8000B108_main(0xA0122, 0x2A9);
    func_8001C258_main(obj->model[8], 4, 4);
    Hu3DModelScaleSet(obj->model[8], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[8]);
    func_80017358_main(obj->model[6], "c208nk1-r_eye", obj->model[8], "r_eye");
    func_80017358_main(obj->model[7], "c208nk1-r_eye", obj->model[8], "l_eye");
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_8011534C_mstory5 = D_80114954_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011534C_mstory5.x, D_8011534C_mstory5.y, D_8011534C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011534C_mstory5.x, -5.0f, D_8011534C_mstory5.z);
    omPrcSetDestructor(0, func_8010D47C_mstory5);
    D_80115298_mstory5[0].func = func_801085D8_mstory5;
    D_80114774_mstory5 = 1;
    while (TRUE) {
        D_80115298_mstory5[0].func(obj);
        HuPrcVSleep();
    }
}

void func_8010CFE4_mstory5(void) {
    omObjData *obj = D_80115298_mstory5[0].obj;
    s16 m[2];

    m[0] = obj->model[1];
    m[1] = obj->model[5];
    func_8001C258_main(m[0], 4, 4);
    func_8001C258_main(m[1], 4, 0);
    HmfModelData[m[1]].pos.x = HmfModelData[m[0]].pos.x;
    HmfModelData[m[1]].pos.y = HmfModelData[m[0]].pos.y;
    HmfModelData[m[1]].pos.z = HmfModelData[m[0]].pos.z;
    HmfModelData[m[1]].rot.x = HmfModelData[m[0]].rot.x;
    HmfModelData[m[1]].rot.y = HmfModelData[m[0]].rot.y;
    HmfModelData[m[1]].rot.z = HmfModelData[m[0]].rot.z;
    HmfModelData[m[1]].scale.x = HmfModelData[m[0]].scale.x;
    HmfModelData[m[1]].scale.y = HmfModelData[m[0]].scale.y;
    HmfModelData[m[1]].scale.z = HmfModelData[m[0]].scale.z;
    obj->model[1] = m[1];
    obj->model[5] = m[0];
}

void func_8010D214_mstory5(void) {
    func_8010CFE4_mstory5();
}

void func_8010D230_mstory5(void) {
    omObjData *obj = D_80115298_mstory5[0].obj;
    s16 m[2];

    m[0] = obj->model[1];
    m[1] = obj->model[8];
    func_8001C258_main(m[0], 4, 4);
    func_8001C258_main(m[1], 4, 0);
    HmfModelData[m[1]].pos.x = HmfModelData[m[0]].pos.x;
    HmfModelData[m[1]].pos.y = HmfModelData[m[0]].pos.y;
    HmfModelData[m[1]].pos.z = HmfModelData[m[0]].pos.z;
    HmfModelData[m[1]].rot.x = HmfModelData[m[0]].rot.x;
    HmfModelData[m[1]].rot.y = HmfModelData[m[0]].rot.y;
    HmfModelData[m[1]].rot.z = HmfModelData[m[0]].rot.z;
    HmfModelData[m[1]].scale.x = HmfModelData[m[0]].scale.x;
    HmfModelData[m[1]].scale.y = HmfModelData[m[0]].scale.y;
    HmfModelData[m[1]].scale.z = HmfModelData[m[0]].scale.z;
    obj->model[1] = m[1];
    obj->model[8] = m[0];
}

void func_8010D460_mstory5(void) {
    func_8010D230_mstory5();
}

void func_8010D47C_mstory5(void) {
}

void func_8010D484_mstory5(omObjData *obj) {
    omObjData *o = D_80115298_mstory5[0].obj;
    s16 model = o->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_80107228_mstory5(o, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(o, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8001C258_main(o->model[1], 4, 4);
    func_8001C258_main(o->model[2], 4, 4);
    D_801152E4_mstory5 = func_801085D8_mstory5;
}

void func_8010D560_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114C44_mstory5, 20);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

void func_8010D594_mstory5(void) {
    omObjData *objs[4];
    f32 dist[3];
    f32 spd[3];
    s32 time = 20;
    s32 i;
    s32 j;

    dist[0] = 150.0f;
    dist[1] = 350.0f;
    dist[2] = 400.0f;
    spd[0] = 150.0f / time;
    spd[1] = 350.0f / time;
    spd[2] = 400.0f / time;
    objs[0] = D_801151F0_mstory5[0].obj;
    objs[1] = D_801151F0_mstory5[1].obj;
    objs[2] = D_801151F0_mstory5[7].obj;
    objs[3] = D_801151F0_mstory5[3].obj;
    func_80107228_mstory5(objs[0], 0.0f, 90.0f, 0.0f, 10);
    func_80107228_mstory5(objs[1], 0.0f, 90.0f, 0.0f, 10);
    func_80107228_mstory5(objs[2], 0.0f, 90.0f, 0.0f, 10);
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[3]].unk02, 0, 10, 2);
    for (j = 0; j < time; j++) {
        for (i = 0; i < 3; i++) {
            HmfModelData[objs[i]->model[1]].pos.x -= spd[i];
            HmfModelData[objs[i]->model[2]].pos.x -= spd[i];
        }
        HuPrcVSleep();
    }
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[0]].unk02, 0, 10, 2);
    D_801151F0_mstory5[7].flags |= 1;
    D_801151F0_mstory5[7].func = func_801085D8_mstory5;
}

typedef struct MStory5F3 {
    f32 v[3];
} MStory5F3;
extern MStory5F3 D_80114C50_mstory5;
extern MStory5F3 D_80114C5C_mstory5;

void func_8010D7D8_mstory5(void) {
    omObjData *objs[3];
    MStory5F3 turn = D_80114C50_mstory5;
    MStory5F3 tilt = D_80114C5C_mstory5;
    s32 time = 20;
    s32 i;
    s32 j;

    objs[0] = D_801151F0_mstory5[0].obj;
    objs[1] = D_801151F0_mstory5[7].obj;
    objs[2] = D_801151F0_mstory5[1].obj;
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[3]].unk02, 0, 10, 2);
    for (j = 0; j < time; j++) {
        for (i = 0; i < 3; i++) {
            HmfModelData[objs[i]->model[1]].rot.y += 90.0f / time;
        }
        HuPrcVSleep();
    }
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[0]].unk02, 0, 10, 2);
    while (!(D_801151F0_mstory5[7].flags & 2)) {
        HuPrcVSleep();
    }
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[3]].unk02, 0, 10, 2);
    time = 20;
    for (j = 0; j < time; j++) {
        for (i = 0; i < 3; i++) {
            HmfModelData[objs[i]->model[1]].rot.y -= turn.v[i] / time;
            HmfModelData[objs[i]->model[1]].rot.x += tilt.v[i] / time;
        }
        HuPrcVSleep();
    }
    func_8001C624_main(objs[0]->model[1], HmfModelData[objs[0]->motion[0]].unk02, 0, 10, 2);
    D_801151F0_mstory5[7].func = func_801085D8_mstory5;
}

void func_8010DADC_mstory5(omObjData *obj) {
    HuPrcSleep(60);
    func_80107228_mstory5(obj, 0.0f, 30.0f, 0.0f, 50);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

extern s32 D_80114774_mstory5;

void func_8010DB30_mstory5(void) {
    f32 angle = 0.0f;
    omObjData *obj;
    s32 model;
    Vec pos;
    f32 y;

    if (D_80114774_mstory5 != 0) {
        obj = D_80115298_mstory5[0].obj;
        pos.y = HmfModelData[obj->model[1]].pos.y;
        while (TRUE) {
            model = (u16)obj->model[1];
            pos.x = HmfModelData[(s16)model].pos.x;
            pos.z = HmfModelData[(s16)model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            if (D_80114770_mstory5 != 1) {
                Hu3DModelPosSet((s16)model, pos.x, y + pos.y, pos.z);
            }
            HuPrcVSleep();
        }
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_801152B0_mstory5;
extern Vec D_80115358_mstory5;
extern Vec D_80114960_mstory5;
extern s32 D_80114C78_mstory5[];
extern s16 D_80115366_mstory5;
void func_8010DE7C_mstory5();

void func_8010DC78_mstory5(void) {
    omObjData *obj;
    s16 obj_2;

    obj = omAddObj(0x14, 8, 0, -1, NULL);
    D_801152B0_mstory5.obj = obj;
    D_801152B0_mstory5.unk8 = 0;
    D_801152B0_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(D_80114C78_mstory5[0], 0x20299);
    obj->model[2] = func_8000B108_main(D_80114C78_mstory5[1], 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115358_mstory5 = D_80114960_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115358_mstory5.x, D_80115358_mstory5.y, D_80115358_mstory5.z);
    obj_2 = func_8000CED8_main(0xB0004, 0x6A9);
    D_80115366_mstory5 = obj_2;
    func_8000CD00_main(obj_2, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115366_mstory5, 60.0f);
    func_800138EC_main(D_80115366_mstory5, 1, 0);
    func_8001C258_main(D_80115366_mstory5, 4, 4);
    omPrcSetDestructor(0, func_8010DE7C_mstory5);
    D_801152B0_mstory5.func = func_801085D8_mstory5;
    while (1) {
        D_801152B0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010DE7C_mstory5(void) {
}

extern Vec D_80114778_mstory5[];
extern Vec D_801147A8_mstory5[];
void func_8010DE84_mstory5(omObjData *obj) {
    Vec pos;
    SplinePath *path[2];
    f32 t;
    f32 rot;
    omObjData *bank;
    s32 i;

    path[0] = (SplinePath *)func_80107850_mstory5(D_80114778_mstory5, 0);
    path[1] = (SplinePath *)func_80107850_mstory5(D_801147A8_mstory5, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(D_80115366_mstory5, 4, 0);
    func_800138EC_main(D_80115366_mstory5, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_80107B54_mstory5(path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115366_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    bank = D_80115298_mstory5[0].obj;
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[3]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    D_80115298_mstory5[1].unk8 |= 2;
    HuAudFXPlay(0x218);
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[0]].unk02, 0, 10, 2);
    rot = 0.0f;
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_80107B54_mstory5(path[1], t * t, &pos);
        rot -= 24.0f;
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        Hu3DModelRotSet(obj->model[1], 0.0f, rot, 0.0f);
        func_8000CFA4_main(D_80115366_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_800138EC_main(D_80115366_mstory5, 1, 0);
    HuAudFXPlay(0x21A);
    func_801083FC_mstory5((UnkBufferHeader *)path[0]);
    func_801083FC_mstory5((UnkBufferHeader *)path[1]);
    D_801152B0_mstory5.unk8 = 1;
    D_801152B0_mstory5.func = func_801085D8_mstory5;
}

void func_8010E1A0_mstory5(omObjData *obj) {
    PathInfo *path;
    Vec pos;
    f32 t;
    s32 i;

    path = func_80107850_mstory5(&D_801147F0_mstory5, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_800138EC_main(D_80115366_mstory5, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_80107B54_mstory5((SplinePath *)path, t * t, &pos);
        pos.x += -100.0f;
        Hu3DModelPosSet(obj->model[2], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115366_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    while (!(D_801151F0_mstory5[8].flags & 0x10)) {
        HuPrcVSleep();
    }
    for (i = 0; i < 50; i++) {
        t = 1.0f - i * 0.02f;
        func_80107B54_mstory5((SplinePath *)path, t * t, &pos);
        pos.x += -100.0f;
        Hu3DModelPosSet(obj->model[2], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115366_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[2], 4, 4);
    func_800138EC_main(D_80115366_mstory5, 1, 0);
    func_801083FC_mstory5((UnkBufferHeader *)path);
    D_801151F0_mstory5[8].flags = 8;
    D_801151F0_mstory5[8].func = func_801085D8_mstory5;
}

void func_8010E3F0_mstory5(omObjData *arg0, omObjData *arg1) {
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

void func_8010E538_mstory5(s32 arg0) {
    func_8010E3F0_mstory5(arg0, D_80115238_mstory5.obj);
}

void func_8010E558_mstory5(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_801152C8_mstory5.obj = obj;
    D_801152C8_mstory5.unk08 = 0;
    D_801152C8_mstory5.unk0C = 0;
    D_801152C8_mstory5.func = (void *)func_801085D8_mstory5;
    for (;;) {
        D_801152C8_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E5D0_mstory5(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_801152E0_mstory5.obj = obj;
    D_801152E0_mstory5.unk08 = 0;
    D_801152E0_mstory5.unk0C = 0;
    D_801152E0_mstory5.func = (void *)func_801085D8_mstory5;
    for (;;) {
        D_801152E0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E648_mstory5(void) {
    func_80106A20_mstory5();
    if (func_80106B30_mstory5(0) == 0) {
        func_80106AC8_mstory5(0x5A56);
    } else {
        func_80106AC8_mstory5(0x5B4A);
    }
    func_80106AF4_mstory5();
    func_80106A50_mstory5();
    D_80115258_mstory5[0] |= 0x10;
    D_801152CC_mstory5 = func_801085D8_mstory5;
}

void func_8010734C_mstory5(omObjData *, f32, s32);
void func_8010E8C0_mstory5(void);

void func_8010E6B4_mstory5(omObjData *obj) {
    func_8010E3F0_mstory5(obj, D_801151F0_mstory5[0].obj);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 30, 2);
    func_8010F14C_mstory5(3, 31);
    func_8010734C_mstory5(obj, 4.5f, 15);
    func_8010F240_mstory5(3);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    D_801151F0_mstory5[3].func = func_801085D8_mstory5;
    D_801152E4_mstory5 = func_8010E8C0_mstory5;
}

void func_8010E7B0_mstory5(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

void func_8010E870_mstory5(omObjData *arg0) {
    Vec pos = D_80114C84_mstory5;

    func_80107080_mstory5(arg0, &pos, 10);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

extern s16 D_80115384_mstory5;
extern s16 D_8011538A_mstory5[4];
void func_80017954_main(s16, s16, s16, s16);

void func_8010E8C0_mstory5(void) {
    omObjData *obj = D_801151F0_mstory5[0].obj;

    func_8010E3F0_mstory5(obj, D_801151F0_mstory5[3].obj);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 2);
    func_8010F14C_mstory5(0, 31);
    func_8010734C_mstory5(obj, 3.5f, 15);
    func_8010F240_mstory5(0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115384_mstory5);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[11]].unk02, 0, 30, 2);
    func_80017954_main(D_801151F0_mstory5[3].obj->model[1], 2, 7, D_8011538A_mstory5[0]);
    func_8001C624_main(D_801151F0_mstory5[3].obj->model[1], HmfModelData[D_801151F0_mstory5[3].obj->motion[11]].unk02, 0, 30, 2);
    D_801152E4_mstory5 = func_801085D8_mstory5;
}

void func_8010EA34_mstory5(omObjData *obj) {
    u16 model = obj->model[1];
    Vec pos;
    Vec rot;
    s16 i;
    f32 y;

    rot = D_80114C90_mstory5;
    pos.x = HmfModelData[(s16)model].pos.x;
    pos.y = HmfModelData[(s16)model].pos.y;
    pos.z = HmfModelData[(s16)model].pos.z;
    func_801068E4_mstory5(model, D_80115380_mstory5, D_8011537A_mstory5);
    for (i = 0; i < 13; i++) {
        y = sindf(i * 12.000001f) * 80.0f;
        HmfModelData[(s16)model].pos.y = y + pos.y;
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, &rot, 5);
    func_801068E4_mstory5(model, D_80115380_mstory5, D_80115372_mstory5);
    D_801151F0_mstory5[1].flags |= 2;
    D_801151F0_mstory5[1].func = (void (*)(void))func_8010E538_mstory5;
}

extern Vec D_80114C9C_mstory5;
extern s16 D_80115386_mstory5[];

void func_8010EBCC_mstory5(void) {
    Vec end = D_80114C9C_mstory5;
    Vec pos;
    omObjData *obj = D_801151F0_mstory5[0].obj;

    pos.x = HmfModelData[obj->model[1]].pos.x - 5.0f;
    pos.y = HmfModelData[obj->model[1]].pos.y;
    pos.z = 500.0f;
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[4], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
    func_8001C6A8_main(obj->model[4], 0.0f);
    func_8001C258_main(obj->model[4], 4, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115386_mstory5[1]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 0);
    func_80106B48_mstory5(obj, &pos, 10);
    func_80107254_mstory5(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115386_mstory5[-2]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    func_80107080_mstory5(obj, &end, 10);
    D_801152E4_mstory5 = func_801085D8_mstory5;
}

extern Vec D_80114CA8_mstory5;

void func_8010EDFC_mstory5(omObjData *obj) {
    Vec end = D_80114CA8_mstory5;
    Vec pos = { HmfModelData[obj->model[1]].pos.x + 5.0f, HmfModelData[obj->model[1]].pos.y, 500.0f };

    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[3], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
    func_8001C258_main(obj->model[3], 4, 0);
    func_80017954_main(obj->model[1], 2, 7, D_80115386_mstory5[5]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[14]].unk02, 0, 30, 0);
    func_80106B48_mstory5(obj, &pos, 10);
    func_80107254_mstory5(obj->model[1]);
    func_80017954_main(obj->model[1], 2, 7, D_80115386_mstory5[2]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    func_80107080_mstory5(obj, &end, 10);
    D_8011523C_mstory5 = func_801085D8_mstory5;
}

void func_8010F02C_mstory5(void) {
    omObjData *obj = D_801151F0_mstory5[0].obj;

    func_80107228_mstory5(obj, 0.0f, 0.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    D_801152E4_mstory5 = func_801085D8_mstory5;
}

void func_8010F0B8_mstory5(void) {
    omObjData *obj = D_80115238_mstory5.obj;

    func_80107228_mstory5(obj, 0.0f, 0.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[13]].unk02, 0, 10, 0);
    D_80115238_mstory5.func = func_801085D8_mstory5;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C44_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C50_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C5C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C84_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C90_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C9C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114CA8_mstory5);

void func_8010F14C_mstory5(s32 idx, s32 se) {
    if (D_801151F0_mstory5[idx].unk0C == 0) {
        D_801151F0_mstory5[idx].unk0C = 1;
        D_801151F0_mstory5[idx].unk10 = se;
        switch (idx) {
            case 0:
                D_801151F0_mstory5[idx].unk14 = CharFXPlay(se, GwStory.unk1);
                break;
            case 2:
                if (func_80106B30_mstory5(0) == 0) {
                    D_801151F0_mstory5[idx].unk14 = CharFXPlay(se, 0);
                } else {
                    D_801151F0_mstory5[idx].unk14 = CharFXPlay(se, 1);
                }
                break;
            case 3:
                D_801151F0_mstory5[idx].unk14 = CharFXPlay(se, 7);
                break;
            case 1:
            case 4:
            case 5:
            case 6:
                break;
        }
    }
}

typedef struct StorySound {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} StorySound; // sizeof 0x18
extern StorySound D_801151FC_mstory5[];

void func_8010F240_mstory5(s32 index) {
    if (D_801151FC_mstory5[index].active == 1) {
        D_801151FC_mstory5[index].active = 0;
        switch (index) {
            case 0:
            case 2:
            case 3:
                HuAudFXStop(D_801151FC_mstory5[index].seNo);
                break;
            case 1:
            case 4:
            case 5:
            case 6:
                break;
        }
    }
}

void func_8010F2BC_mstory5(void) {
    s32 i;
    s32 se;

    while (TRUE) {
        for (i = 0; i < 9; i++) {
            if (D_801151F0_mstory5[i].unk0C == 1 && HmfModelData[D_801151F0_mstory5[i].obj->model[1]].unk40 == 0.0f) {
                se = D_801151F0_mstory5[i].unk10;
                switch (i) {
                    case 0:
                        D_801151F0_mstory5[i].unk14 = CharFXPlay(se, GwStory.unk1);
                        break;
                    case 2:
                        if (func_80106B30_mstory5(0) == 0) {
                            D_801151F0_mstory5[i].unk14 = CharFXPlay(se, 0);
                        } else {
                            D_801151F0_mstory5[i].unk14 = CharFXPlay(se, 1);
                        }
                        break;
                    case 3:
                        D_801151F0_mstory5[i].unk14 = CharFXPlay(se, 7);
                        break;
                    case 1:
                    case 4:
                    case 5:
                    case 6:
                        break;
                }
            }
        }
        HuPrcVSleep();
    }
}

/* Unreferenced zero rodata that follows this function's jump table in the original. */
const s32 D_80114D14_mstory5[3] = { 0, 0, 0 };

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F41C_mstory5);

PathInfo *func_8010F4D0_mstory5(Vec *pts, s16 flags) {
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

void func_8010F7D4_mstory5(SplinePath *sp, f32 t, Vec *out) {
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

void func_8011007C_mstory5(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_801100AC_mstory5(void) {
    func_801069B8_mstory5();
    D_801154D8_mstory5 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80110208_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_801114E8_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80111DB8_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_8011275C_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112F38_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113470_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113974_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113D2C_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113E58_mstory5, 0x384, 0x800, 0);
    omAddPrcObj(func_80112104_mstory5, 0x384, 0x800, 0);
    omAddPrcObj(func_801145DC_mstory5, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_801154D8_mstory5, 4, 4);
}

void func_80110200_mstory5(void) {
}

extern MStory5Cast D_801153A0_mstory5[];
extern s32 D_800A178C_main[][6];
extern s32 D_80114D80_mstory5[];
extern s32 D_80114DA0_mstory5[];
extern s32 D_80114DC0_mstory5[];
extern s32 D_80114DE0_mstory5[];
extern s16 D_801154DC_mstory5[4];
extern Vec D_80115478_mstory5;
extern Vec D_80114D20_mstory5;
void func_80110618_mstory5(void);
void func_80110208_mstory5(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_801153A0_mstory5[0].obj = obj;
    D_801153A0_mstory5[0].flags = 0;
    D_801153A0_mstory5[0].unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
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
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 5, D_80114D80_mstory5[chr]);
    func_8000B460_main(obj, 6, D_80114DA0_mstory5[chr]);
    func_8000B460_main(obj, 7, D_80114DC0_mstory5[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80114DE0_mstory5[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_801154DC_mstory5[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_801154DC_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_801154DC_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_801154DC_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_801154DC_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80115478_mstory5 = D_80114D20_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115478_mstory5.x, D_80115478_mstory5.y, D_80115478_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115478_mstory5.x, -5.0f, D_80115478_mstory5.z);
    Hu3DModelPosSet(obj->model[4], D_80115478_mstory5.x, D_80115478_mstory5.y, D_80115478_mstory5.z);
    omPrcSetDestructor(0, func_80110618_mstory5);
    D_801153A0_mstory5[0].func = func_80110200_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_801153A0_mstory5[0].func)(obj);
        HuPrcVSleep();
    }
}

void func_80110618_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D20_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D2C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D38_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D44_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D50_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D5C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D68_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D74_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D80_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DA0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DC0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DE0_mstory5);

extern MStory5Cast D_801153A0_mstory5[];

MStory5Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_80106B48_mstory5(omObjData *arg0, Vec *arg1, s32 arg2);
void func_80107228_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4);
void func_80107254_mstory5(s16 model);
void func_80105FEC_mstory5(s32 arg0);
s32 func_801068C8_mstory5(void);
void func_80106A20_mstory5(void);
void func_80106A50_mstory5(void);
void func_80106A74_mstory5(s32 mesNo);
s32 func_80106B30_mstory5(s32 arg0);
void func_80111B60_mstory5(omObjData *obj);
void func_80111C48_mstory5(omObjData *obj);
void func_8011299C_mstory5(omObjData *obj);
void func_80113B6C_mstory5(omObjData *obj);
void func_8011447C_mstory5(s32, s32);
void func_80114560_mstory5(s32);
extern s16 D_801154DA_mstory5;
extern s16 D_801154E0_mstory5[];

void func_80110620_mstory5(omObjData *obj) {
    static const Vec D_80114E00_mstory5 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114E0C_mstory5 = { 0.0f, 180.0f, 0.0f };
    static const Vec D_80114E18_mstory5 = { 0.0f, 90.0f, 0.0f };
    static const Vec D_80114E24_mstory5 = { 0.0f, -90.0f, 0.0f };
    static const Vec D_80114E30_mstory5 = { 0.0f, 135.0f, 0.0f };
    static const Vec D_80114E3C_mstory5 = { 230.0f, 0.0f, 480.0f };
    static const Vec D_80114E48_mstory5 = { 680.0f, 0.0f, 480.0f };
    static const Vec D_80114E54_mstory5 = { -70.0f, 0.0f, 480.0f };
    static const Vec D_80114E60_mstory5 = { -100.0f, 0.0f, 350.0f };
    static const Vec D_80114E6C_mstory5 = { -100.0f, 0.0f, 150.0f };
    static const Vec D_80114E78_mstory5 = { 0.0f, 20.0f, 0.0f };
    static const Vec D_80114E84_mstory5 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114E90_mstory5 = { 0.0f, -26.565f, 0.0f };
    static const char D_80114E9C_mstory5[] = "item_hook";
    omObjData *obj1;
    s16 model;
    s32 se;
    MStory5Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;

    HuPrcSleep(20);
    model = obj->model[1];
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107228_mstory5(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], model, (char *)D_80114E9C_mstory5);
    func_8001C258_main(obj->model[3], 4, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    while (!(D_801153A0_mstory5[7].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C258_main(D_801153A0_mstory5[7].obj->model[1], 4, 4);
    func_8001C258_main(D_801154DA_mstory5, 4, 4);
    func_8002FD8C_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x45);
    func_8002FD8C_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x46);
    func_8002FD8C_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x47);
    motion = func_8001D33C_main(model, (char *)D_80114E9C_mstory5);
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
    func_8002FDCC_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x47);
    func_8002FDCC_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x46);
    func_8002FDCC_main(model, HmfModelData[model].unk02, (char *)D_80114E9C_mstory5, 0x1B, 0x45);
    func_80105FEC_mstory5(3);
    while (func_801068C8_mstory5() == 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A3E : 0x5B31);
    func_80106A50_mstory5();
    func_8001C5B4_main(model, obj->motion[5]);
    func_8001C814_main(model, 4, 4);
    func_8001C92C_main(model, 2.0f);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(model, obj->motion[6]);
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
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107080_mstory5(obj, (Vec *)&D_80114E00_mstory5, 10);
    HuAudSeqPlay(0x72);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_801154E0_mstory5[0]);
    func_80107254_mstory5(model);
    se = CharFXPlay(0x262, GwStory.unk1);
    HuPrcSleep(30);
    obj1 = D_801153A0_mstory5[6].obj;
    func_80107080_mstory5(obj1, (Vec *)&D_80114E90_mstory5, 3);
    func_80106B48_mstory5(obj1, (Vec *)&D_80114E60_mstory5, 5);
    func_80107080_mstory5(obj1, (Vec *)&D_80114E78_mstory5, 3);
    D_801153A0_mstory5[1].func = (void (*)(void))func_80111C48_mstory5;
    HuAudFXPlay(0x219);
    HuAudFXStop(se);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_801154E0_mstory5[1]);
    func_80107080_mstory5(obj1, (Vec *)&D_80114E84_mstory5, 3);
    func_80106B64_mstory5(obj1, (Vec *)&D_80114E6C_mstory5, 10, 0);
    func_80107254_mstory5(model);
    HuAudSeqPlay(0x26);
    func_80107080_mstory5(obj, (Vec *)&D_80114E0C_mstory5, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_801154E0_mstory5[-2]);
    HuAudFXPlay(0x159);
    func_8001C624_main(D_801153A0_mstory5[6].obj->model[1], HmfModelData[D_801153A0_mstory5[6].obj->motion[1]].unk02, 0, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A3F : 0x5B32);
    func_80106A50_mstory5();
    func_8001C624_main(D_801153A0_mstory5[6].obj->model[1], HmfModelData[D_801153A0_mstory5[6].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(model, HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    D_801153A0_mstory5[3].func = (void (*)(void))func_8011299C_mstory5;
    D_801153A0_mstory5[6].func = (void (*)(void))func_80113B6C_mstory5;
    D_801153A0_mstory5[1].func = (void (*)(void))func_80111B60_mstory5;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_8011447C_mstory5(0, 0x1F);
    func_80107080_mstory5(obj, (Vec *)&D_80114E18_mstory5, 20);
    func_80106B48_mstory5(obj, (Vec *)&D_80114E3C_mstory5, 20);
    func_80114560_mstory5(0);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[3].flags & 2)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_8011447C_mstory5(0, 0x1F);
    func_80106B64_mstory5(obj, (Vec *)&D_80114E54_mstory5, 30, 0);
    func_80114560_mstory5(0);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    for (i = 0; i < 2; i++) {
        func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 5, 0);
        func_8001C92C_main(model, 5.0f);
        func_80107254_mstory5(model);
        func_8001C5B4_main(model, obj->motion[9]);
        func_8001C814_main(model, 4, 4);
        func_8001C814_main(model, 2, 0);
        func_8001C92C_main(model, 5.0f);
        func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
        while (HmfModelData[model].unk40 > 0.0f) {
            HuPrcVSleep();
        }
        func_8001C814_main(model, 4, 0);
    }
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8001C92C_main(model, 1.0f);
    while (!(D_801153A0_mstory5[3].flags & 0x10)) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, (Vec *)&D_80114E30_mstory5, 40);
    while (!(D_801153A0_mstory5[3].flags & 1)) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, (Vec *)&D_80114E18_mstory5, 15);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_8011447C_mstory5(0, 0x1F);
    func_80106B48_mstory5(obj, (Vec *)&D_80114E48_mstory5, 30);
    func_80114560_mstory5(0);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801153A0_mstory5[0].func = func_80110200_mstory5;
}

void func_801113BC_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

void func_80111480_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114EB8_mstory5, 10);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

void func_801114B4_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114EC4_mstory5, 10);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EB8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EC4_mstory5);

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_801153B8_mstory5;
extern Vec D_80115484_mstory5;
extern Vec D_80114D2C_mstory5;
extern s32 D_801154E4_mstory5[3];
extern s16 D_801154E6_mstory5;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80111818_mstory5(void);
void func_801114E8_mstory5(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801153B8_mstory5.obj = obj;
    D_801153B8_mstory5.unk8 = 0;
    D_801153B8_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115484_mstory5 = D_80114D2C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115484_mstory5.x, D_80115484_mstory5.y, D_80115484_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115484_mstory5.x, -5.0f, D_80115484_mstory5.z);
    data = DataRead(0xA007E);
    D_801154E4_mstory5[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_801154E6_mstory5, 1, 0);
    func_80032FF8_main(D_801154E6_mstory5, 0);
    D_801154F0_mstory5 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801154E6_mstory5, 0, "c204n_0_DEF");
    D_801154E4_mstory5[0] = D_800D1714_main[D_801154E4_mstory5[0]].unk_00;
    data = DataRead(0xA0080);
    D_801154E4_mstory5[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_801154E4_mstory5[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154E6_mstory5);
    omPrcSetDestructor(0, func_80111818_mstory5);
    D_801153B8_mstory5.func = func_80110200_mstory5;
    while (TRUE) {
        D_801153B8_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80111818_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EDC_mstory5);

extern Vec D_80114EDC_mstory5;
extern Vec D_80114EF4_mstory5;
extern Vec D_80114F0C_mstory5;
extern Vec D_80114F18_mstory5;
extern Vec D_80114F24_mstory5;
extern Vec D_80114F30_mstory5;
extern Vec D_80114F3C_mstory5;
extern Vec D_80114F48_mstory5;
extern Vec D_80114F60_mstory5;
extern Vec D_80114F6C_mstory5;
extern s16 D_801154EA_mstory5;
void func_80113CF8_mstory5();
void func_80114018_mstory5();
const Vec D_80114EE8_mstory5 = { 10.0f, 378.9f, 0.0f };

void func_80111820_mstory5(omObjData *obj) {
    HuPrcSleep(40);
    HuPrcSleep(20);
    D_801153A0_mstory5[0].func = (void (*)(void))func_801113BC_mstory5;
    D_801153A0_mstory5[6].func = (void (*)(void))func_80113CF8_mstory5;
    func_80107080_mstory5(obj, (Vec *)&D_80114EE8_mstory5, 30);
    func_80106B48_mstory5(obj, &D_80114F48_mstory5, 20);
    HuPrcSleep(30);
    func_80107080_mstory5(obj, &D_80114F18_mstory5, 10);
    func_80106B48_mstory5(obj, &D_80114F3C_mstory5, 15);
    D_801153A0_mstory5[0].func = (void (*)(void))func_80111480_mstory5;
    func_80107080_mstory5(obj, &D_80114EF4_mstory5, 10);
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154EA_mstory5);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A3C : 0x5B2F);
    func_80106A50_mstory5();
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154E6_mstory5);
    func_80107228_mstory5(D_801153A0_mstory5[0].obj, 0.0f, 162.4744f, 0.0f, 10);
    func_80107080_mstory5(D_801153A0_mstory5[6].obj, &D_80114F60_mstory5, 10);
    func_80107080_mstory5(obj, &D_80114F0C_mstory5, 20);
    func_8001C624_main(D_801153A0_mstory5[6].obj->model[1], HmfModelData[D_801153A0_mstory5[6].obj->motion[1]].unk02, 0, 10, 2);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A3D : 0x5B30);
    func_80106A50_mstory5();
    func_8001C624_main(D_801153A0_mstory5[6].obj->model[1], HmfModelData[D_801153A0_mstory5[6].obj->motion[0]].unk02, 0, 10, 2);
    func_80107080_mstory5(D_801153A0_mstory5[6].obj, &D_80114F6C_mstory5, 10);
    D_801153A0_mstory5[7].func = (void (*)(void))func_80114018_mstory5;
    func_80107080_mstory5(obj, &D_80114EDC_mstory5, 20);
    func_8001C624_main(D_801153A0_mstory5[0].obj->model[1], HmfModelData[D_801153A0_mstory5[0].obj->motion[10]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[7].flags & 2)) {
        HuPrcVSleep();
    }
    D_801153A0_mstory5[0].func = (void (*)(void))func_80110620_mstory5;
    HuPrcSleep(40);
    func_80107080_mstory5(obj, &D_80114F30_mstory5, 50);
    func_80107080_mstory5(obj, &D_80114F24_mstory5, 40);
    D_801153A0_mstory5[1].func = (void (*)(void))func_80110200_mstory5;
}

void func_80111B60_mstory5(omObjData *obj) {
    func_80107080_mstory5(obj, &D_80114F9C_mstory5, 20);
    func_80106B48_mstory5(obj, &D_80114F78_mstory5, 20);
    while (!(D_801153A0_mstory5[3].flags & 2)) {
        HuPrcVSleep();
    }
    func_80106B64_mstory5(obj, &D_80114F90_mstory5, 30, 0);
    while (!(D_801153A0_mstory5[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_80106B48_mstory5(obj, &D_80114F84_mstory5, 30);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801153A0_mstory5[1].func = func_80110200_mstory5;
}

void func_80111C48_mstory5(omObjData *obj) {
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
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154EE_mstory5);
    D_801153BC_mstory5 = func_80110200_mstory5;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_801153D0_mstory5;
extern Vec D_80115490_mstory5;
extern Vec D_80114D38_mstory5;
extern s16 D_801154D8_mstory5;
void func_80111FE0_mstory5();
void func_80111FE8_mstory5();

void func_80111DB8_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801153D0_mstory5.obj = obj;
    D_801153D0_mstory5.unk8 = 0;
    D_801153D0_mstory5.unkC = 0;
    if (func_80106B30_mstory5(2) == 0) {
        obj->model[1] = func_8000B108_main(0x700A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
        func_8000B460_main(obj, 0, 0x70000);
        func_8000B460_main(obj, 1, 0x1D0050);
        func_8000B460_main(obj, 2, 0x1D0051);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
        func_8000B460_main(obj, 0, 0x30000);
        func_8000B460_main(obj, 1, 0x1D0046);
        func_8000B460_main(obj, 2, 0x1D0047);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80115490_mstory5 = D_80114D38_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115490_mstory5.x, D_80115490_mstory5.y, D_80115490_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115490_mstory5.x, -5.0f, D_80115490_mstory5.z);
    omPrcSetDestructor(0, func_80111FE0_mstory5);
    D_801153D0_mstory5.func = func_80111FE8_mstory5;
    while (1) {
        D_801153D0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80111FE0_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EF4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F18_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F24_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F30_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F3C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F48_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F60_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F6C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F84_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F90_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F9C_mstory5);

const Vec D_80114FB4_mstory5 = { 200.0f, 0.0f, 1200.0f };
extern void (*D_801153D4_mstory5)(void);
void func_80111820_mstory5();
void func_80110200_mstory5(void);

void func_80111FE8_mstory5(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106B30_mstory5(2) == 0) {
        CharFXPlay(0x26B, 2);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_801153BC_mstory5 = func_80111820_mstory5;
    HuPrcSleep(70);
    if (func_80106B30_mstory5(2) == 0) {
        CharFXPlay(0x286, 2);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_80106B48_mstory5(obj, (Vec *)&D_80114FB4_mstory5, 40);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801153D4_mstory5 = func_80110200_mstory5;
}

typedef struct MStory5Spark {
    /* 0x00 */ f32 t;
    /* 0x04 */ Vec pos;
    /* 0x10 */ Vec vel;
} MStory5Spark; // sizeof 0x1C
extern MStory5Spark D_801154F8_mstory5[16];
extern omObjData *D_80115460_mstory5;
typedef struct SprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} SprModelEntry;
extern SprModelEntry *D_800CBB60_main;
s32 func_80014618_main(s16, s32);
void func_80014794_main(s16, s32);
void func_800147FC_main(s16, s32, s32, s32);

void func_80112104_mstory5(void) {
    omObjData *obj;
    void *data;
    s32 base;
    s32 r;
    s16 spr;
    s16 model;
    s32 i;
    f32 s;

    obj = omAddObj(0x14, 0x14, 1, -1, NULL);
    D_80115460_mstory5 = obj;
    for (i = 0; i < 16; i++) {
        if (i == 0) {
            data = DataRead(0x1D0036);
            r = HmfSprModelCreate(data, 0xA89, 8);
            base = r;
            DataClose(data);
        } else {
            r = func_80014618_main(base, 8);
        }
        spr = r;
        func_800147FC_main(spr, 0xF0, 0x40, 8);
        func_80014794_main(spr, 0x80);
        model = D_800CBB60_main[spr].model;
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x70000000, 0x70000000);
        func_8001C814_main(model, 2, 2);
        func_8001C258_main(model, 4, 4);
        obj->model[i + 1] = model;
        D_801154F8_mstory5[i].t = -10.0f;
        D_801154F8_mstory5[i].pos.x = 0.0f;
        D_801154F8_mstory5[i].pos.y = 0.0f;
        D_801154F8_mstory5[i].pos.z = 0.0f;
        D_801154F8_mstory5[i].vel.x = 0.0f;
        D_801154F8_mstory5[i].vel.y = 0.0f;
        D_801154F8_mstory5[i].vel.z = 0.0f;
    }
    D_80115464_mstory5 = func_80110200_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_80115464_mstory5)(obj);
        for (i = 0; i < 16; i++) {
            if (D_801154F8_mstory5[i].t < 0.0f) {
                continue;
            }
            func_8001C258_main(obj->model[i + 1], 4, 0);
            s = D_801154F8_mstory5[i].t / 40.0f * 3.0f + 1.0f;
            Hu3DModelScaleSet(obj->model[i + 1], s, s, s);
            Hu3DModelPosSet(obj->model[i + 1], D_801154F8_mstory5[i].pos.x, D_801154F8_mstory5[i].pos.y, D_801154F8_mstory5[i].pos.z);
            D_801154F8_mstory5[i].pos.x += D_801154F8_mstory5[i].vel.x;
            D_801154F8_mstory5[i].pos.y += D_801154F8_mstory5[i].vel.y;
            D_801154F8_mstory5[i].pos.z += D_801154F8_mstory5[i].vel.z;
            D_801154F8_mstory5[i].t++;
            if (D_801154F8_mstory5[i].t >= 40.0f) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
                D_801154F8_mstory5[i].t = -10.0f;
            }
        }
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80112514_mstory5);

extern Vec D_80114D44_mstory5;
extern Vec D_8011549C_mstory5;
extern s16 D_801154D8_mstory5;
void func_80112994_mstory5(void);

void func_8011275C_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 16, 8, -1, NULL);

    D_801153A0_mstory5[3].obj = obj;
    D_801153A0_mstory5[3].flags = 0;
    D_801153A0_mstory5[3].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0xA003A);
    func_8000B460_main(obj, 4, 0xA003B);
    func_8000B460_main(obj, 5, 0x1D0031);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_8011549C_mstory5 = D_80114D44_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011549C_mstory5.x, D_8011549C_mstory5.y, D_8011549C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011549C_mstory5.x, -5.0f, D_8011549C_mstory5.z);
    omPrcSetDestructor(0, func_80112994_mstory5);
    D_801153A0_mstory5[3].func = func_80110200_mstory5;
    while (1) {
        ((void (*)(omObjData *))D_801153A0_mstory5[3].func)(obj);
        HuPrcVSleep();
    }
}

void func_80112994_mstory5(void) {
}

void func_8011299C_mstory5(omObjData *obj) {
    s16 model;
    void (**fp)(void);

    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    HuAudSeqPlay(0x21);
    HuAudFXPlay(0x29D);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A40 : 0x5B33);
    func_80106A50_mstory5();
    D_801153A0_mstory5[4].func = (void (*)(void))func_80113138_mstory5;
    D_801153A0_mstory5[5].func = (void (*)(void))func_80113618_mstory5;
    D_801153A0_mstory5[3].flags |= 2;
    func_80106B48_mstory5(obj, &D_80114FC0_mstory5, 40);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuAudFXPlay(0x29C);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A41 : 0x5B34);
    func_80106A50_mstory5();
    D_801153A0_mstory5[3].flags |= 8;
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80106B48_mstory5(D_801153A0_mstory5[1].obj, &D_8011502C_mstory5, 10);
    HuAudFXPlay(0x2A8);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A42 : 0x5B35);
    func_80106A50_mstory5();
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801153A0_mstory5[3].flags |= 0x10;
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107080_mstory5(obj, &D_80114FF0_mstory5, 10);
    func_80106B64_mstory5(obj, &D_80114FD8_mstory5, 40, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801153A0_mstory5[3].flags |= 1;
    func_80107080_mstory5(obj, &D_80115020_mstory5, 90);
    HuPrcSleep(60);
    func_80107080_mstory5(obj, &D_80115014_mstory5, 20);
    D_801153A0_mstory5[3].flags |= 4;
    HuPrcSleep(20);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106B48_mstory5(obj, &D_80114FE4_mstory5, 30);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107080_mstory5(obj, &D_80114FF0_mstory5, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    HuPrcSleep(30);
    HuAudFXPlay(0x21B);
    fp = &D_80115464_mstory5;
    *fp = func_80112514_mstory5;
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    *fp = func_80110200_mstory5;
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(40);
    HuAudFXPlay(0x29E);
    func_80106A20_mstory5();
    func_80106A74_mstory5(func_80106B30_mstory5(2) == 0 ? 0x5A44 : 0x5B37);
    func_80106A50_mstory5();
    D_801153A0_mstory5[3].flags |= 0x20;
    HuPrcSleep(50);
    func_80105FDC_mstory5();
    D_801153A0_mstory5[3].func = func_80110200_mstory5;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115400_mstory5;
extern Vec D_801154A8_mstory5;
extern Vec D_80114D50_mstory5;
void func_80113130_mstory5();

void func_80112F38_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115400_mstory5.obj = obj;
    D_80115400_mstory5.unk8 = 0;
    D_80115400_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0xA00F0);
    func_8000B460_main(obj, 3, 0x1D0037);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801154A8_mstory5 = D_80114D50_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154A8_mstory5.x, D_801154A8_mstory5.y, D_801154A8_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154A8_mstory5.x, -5.0f, D_801154A8_mstory5.z);
    omPrcSetDestructor(0, func_80113130_mstory5);
    D_80115400_mstory5.func = func_80110200_mstory5;
    while (1) {
        D_80115400_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80113130_mstory5(void) {
}

extern Vec D_80115038_mstory5;
extern Vec D_80115050_mstory5;
extern Vec D_80115068_mstory5;
extern Vec D_80115074_mstory5;

void func_80113138_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B48_mstory5(obj, &D_80115038_mstory5, 40);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[3].flags & 8)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[3].flags & 0x10)) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, &D_80115074_mstory5, 40);
    while (!(D_801153A0_mstory5[3].flags & 1)) {
        HuPrcVSleep();
    }
    HuPrcSleep(50);
    func_80107080_mstory5(obj, &D_80115068_mstory5, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106B48_mstory5(obj, &D_80115050_mstory5, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(40);
    func_80107080_mstory5(obj, &D_80115074_mstory5, 10);
    while (!(D_801153A0_mstory5[3].flags & 4)) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80107080_mstory5(obj, &D_80115068_mstory5, 30);
    while (!(D_801153A0_mstory5[3].flags & 0x20)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
        func_80107254_mstory5(model);
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} D_80115418_mstory5;
extern Vec D_801154B4_mstory5;
extern Vec D_80114D5C_mstory5;
void func_8011396C_mstory5();

void func_80113470_mstory5(void) {
    omObjData *obj;
    omObjData *temp_s0;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115418_mstory5.obj = obj;
    D_80115418_mstory5.unk8 = 0;
    D_80115418_mstory5.unkC = 0;
    temp_s0 = (&D_80115418_mstory5)[-1].obj;
    obj->model[1] = Hu3DModelLink(temp_s0->model[1]);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8001C5B4_main(obj->model[1], temp_s0->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801154B4_mstory5 = D_80114D5C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154B4_mstory5.x, D_801154B4_mstory5.y, D_801154B4_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154B4_mstory5.x, -5.0f, D_801154B4_mstory5.z);
    omPrcSetDestructor(0, func_8011396C_mstory5);
    D_80115418_mstory5.func = func_80110200_mstory5;
    while (1) {
        D_80115418_mstory5.func(obj);
        HuPrcVSleep();
    }
}

extern Vec D_80115080_mstory5;
extern Vec D_80115098_mstory5;
extern Vec D_801150B0_mstory5;
extern Vec D_801150BC_mstory5;

void func_80113618_mstory5(omObjData *obj) {
    omObjData *other = D_801153A0_mstory5[4].obj;
    s16 model = obj->model[1];

    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B48_mstory5(obj, &D_80115080_mstory5, 40);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[3].flags & 8)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[other->motion[3]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    while (!(D_801153A0_mstory5[3].flags & 0x10)) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, &D_801150BC_mstory5, 40);
    while (!(D_801153A0_mstory5[3].flags & 1)) {
        HuPrcVSleep();
    }
    HuPrcSleep(50);
    func_80107080_mstory5(obj, &D_801150B0_mstory5, 10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_80106B48_mstory5(obj, &D_80115098_mstory5, 10);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(40);
    func_80107080_mstory5(obj, &D_801150BC_mstory5, 10);
    while (!(D_801153A0_mstory5[3].flags & 4)) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80107080_mstory5(obj, &D_801150B0_mstory5, 30);
    while (!(D_801153A0_mstory5[3].flags & 0x20)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
        func_80107254_mstory5(model);
    }
}

void func_8011396C_mstory5(void) {
}

extern Vec D_801154C0_mstory5;
extern Vec D_80114D68_mstory5;
void func_80113B64_mstory5();

void func_80113974_mstory5(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115430_mstory5.obj = obj;
    D_80115430_mstory5.unk8 = 0;
    D_80115430_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_801154C0_mstory5 = D_80114D68_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154C0_mstory5.x, D_801154C0_mstory5.y, D_801154C0_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154C0_mstory5.x, -5.0f, D_801154C0_mstory5.z);
    omPrcSetDestructor(0, func_80113B64_mstory5);
    D_80115430_mstory5.func = func_80110200_mstory5;
    D_80114824_mstory5 = 1;
    while (1) {
        D_80115430_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80113B64_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FC0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FD8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FE4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FF0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115014_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115020_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011502C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115038_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115050_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115068_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115074_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115080_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115098_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150B0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150BC_mstory5);

extern Vec D_801150E0_mstory5;
extern Vec D_801150EC_mstory5;
extern Vec D_801150F8_mstory5;
extern Vec D_80115110_mstory5;
extern Vec D_8011511C_mstory5;
extern Vec D_80115128_mstory5;
extern s32 D_801153F0_mstory5;
void func_80113B6C_mstory5(omObjData *obj) {
    static const Vec D_801150C8_mstory5 = { 250.0f, 0.0f, 150.0f };
    static const Vec D_801150D4_mstory5 = { 800.0f, 0.0f, 350.0f };

    func_80107080_mstory5(obj, &D_801150F8_mstory5, 20);
    func_80106B48_mstory5(obj, (Vec *)&D_801150C8_mstory5, 20);
    while (!(D_801153F0_mstory5 & 2)) {
        HuPrcVSleep();
    }
    func_80106B64_mstory5(obj, &D_801150E0_mstory5, 30, 0);
    while (!(D_801153F0_mstory5 & 0x10)) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107080_mstory5(obj, &D_80115128_mstory5, 40);
    while (!(D_801153F0_mstory5 & 1)) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_80107080_mstory5(obj, &D_801150F8_mstory5, 15);
    func_80106B64_mstory5(obj, &D_801150EC_mstory5, 5, 0);
    func_80107080_mstory5(obj, &D_80115110_mstory5, 10);
    func_80107080_mstory5(obj, &D_8011511C_mstory5, 10);
    func_80106B64_mstory5(obj, (Vec *)&D_801150D4_mstory5, 20, 0);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115434_mstory5 = func_80110200_mstory5;
}

void func_80113CF8_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80115134_mstory5, 20);
    D_80115434_mstory5 = func_80110200_mstory5;
}

void func_80113D2C_mstory5(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114824_mstory5 != 0) {
        model = D_80115430_mstory5.obj->model[1];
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
} D_80115448_mstory5;
extern Vec D_801154CC_mstory5;
extern Vec D_80114D74_mstory5;
extern s32 D_8011514C_mstory5;
void func_80114010_mstory5();

void func_80113E58_mstory5(void) {
    omObjData *obj;
    s16 obj_2;

    obj = omAddObj(0x14, 8, 0, -1, NULL);
    D_80115448_mstory5.obj = obj;
    D_80115448_mstory5.unk8 = 0;
    D_80115448_mstory5.unkC = 0;
    obj->model[1] = func_8000B108_main(D_8011514C_mstory5, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_801154CC_mstory5 = D_80114D74_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154CC_mstory5.x, D_801154CC_mstory5.y, D_801154CC_mstory5.z);
    obj_2 = func_8000CED8_main(0xB0004, 0x6A9);
    D_801154DA_mstory5 = obj_2;
    func_8000CD00_main(obj_2, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_801154DA_mstory5, 60.0f);
    func_800138EC_main(D_801154DA_mstory5, 1, 0);
    func_8001C258_main(D_801154DA_mstory5, 4, 4);
    omPrcSetDestructor(0, func_80114010_mstory5);
    D_80115448_mstory5.func = func_80110200_mstory5;
    while (1) {
        D_80115448_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80114010_mstory5(void) {
}

typedef struct MsObjSlot {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} MsObjSlot;
extern Vec D_80114828_mstory5[];
extern Vec D_80114858_mstory5[];
void func_80114018_mstory5(omObjData *obj) {
    Vec pos;
    SplinePath *path[2];
    f32 t;
    f32 rot;
    omObjData *bank;
    s32 i;

    path[0] = (SplinePath *)func_8010F4D0_mstory5(D_80114828_mstory5, 0);
    path[1] = (SplinePath *)func_8010F4D0_mstory5(D_80114858_mstory5, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(D_801154DA_mstory5, 4, 0);
    func_800138EC_main(D_801154DA_mstory5, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_8010F7D4_mstory5(path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_801154DA_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    bank = D_80115430_mstory5.obj;
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    ((MsObjSlot *)&D_80115430_mstory5)[1].unk8 |= 2;
    HuAudFXPlay(0x218);
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[0]].unk02, 0, 10, 2);
    rot = 0.0f;
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_8010F7D4_mstory5(path[1], t * t, &pos);
        rot -= 24.0f;
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        Hu3DModelRotSet(obj->model[1], 0.0f, rot, 0.0f);
        func_8000CFA4_main(D_801154DA_mstory5, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(D_801154DA_mstory5, 4, 4);
    HuAudFXPlay(0x21A);
    func_8011007C_mstory5((UnkBufferHeader *)path[0]);
    func_8011007C_mstory5((UnkBufferHeader *)path[1]);
    D_80115448_mstory5.unk8 = 1;
    D_80115448_mstory5.func = func_80110200_mstory5;
}

void func_80114334_mstory5(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150E0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150EC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150F8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115110_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011511C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115128_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115134_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011514C_mstory5);

void func_8011447C_mstory5(s32 idx, s32 se) {
    if (D_801153A0_mstory5[idx].unk0C == 0) {
        D_801153A0_mstory5[idx].unk0C = 1;
        D_801153A0_mstory5[idx].unk10 = se;
        switch (idx) {
            case 0:
                D_801153A0_mstory5[idx].unk14 = CharFXPlay(se, GwStory.unk1);
                break;
            case 2:
                if (func_80106B30_mstory5(2) == 0) {
                    D_801153A0_mstory5[idx].unk14 = CharFXPlay(se, 2);
                } else {
                    D_801153A0_mstory5[idx].unk14 = CharFXPlay(se, 1);
                }
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                break;
        }
    }
}

extern StorySound D_801153AC_mstory5[];

void func_80114560_mstory5(s32 index) {
    if (D_801153AC_mstory5[index].active == 1) {
        D_801153AC_mstory5[index].active = 0;
        switch (index) {
            case 0:
            case 2:
                HuAudFXStop(D_801153AC_mstory5[index].seNo);
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                break;
        }
    }
}

void func_801145DC_mstory5(void) {
    s32 i;
    s32 se;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_801153A0_mstory5[i].unk0C == 1 && HmfModelData[D_801153A0_mstory5[i].obj->model[1]].unk40 == 0.0f) {
                se = D_801153A0_mstory5[i].unk10;
                switch (i) {
                    case 0:
                        D_801153A0_mstory5[i].unk14 = CharFXPlay(se, GwStory.unk1);
                        break;
                    case 2:
                        if (func_80106B30_mstory5(2) == 0) {
                            D_801153A0_mstory5[i].unk14 = CharFXPlay(se, 2);
                        } else {
                            D_801153A0_mstory5[i].unk14 = CharFXPlay(se, 1);
                        }
                        break;
                    case 1:
                    case 3:
                    case 4:
                    case 5:
                        break;
                }
            }
        }
        HuPrcVSleep();
    }
}
