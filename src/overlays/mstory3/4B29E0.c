#include "common.h"

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

struct UnkBufferHeader;
void func_800138EC_main(s16, s32, s32);
void func_80107A18_mstory3(omObjData *, Vec *, s32, s32);
void func_80106CF0_mstory3(s16, s16, s16);
void func_80106DC4_mstory3(omObjData *, Vec *, s32);
void func_80107244_mstory3(s16);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32);
void func_801061C4_mstory3(void);
void func_80105E8C_mstory3(void);

struct UnkBufferHeader;
typedef struct MStory2Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)();
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} MStory2Cast; // sizeof 0x14
extern Vec D_80115290_mstory3[];
extern Vec D_801152C0_mstory3[];
extern Vec D_80115308_mstory3;
extern Vec D_80115314_mstory3;
extern Vec D_80115320_mstory3;
extern Vec D_8011532C_mstory3;
extern Vec D_8011535C_mstory3;
extern Vec D_80115368_mstory3;
extern Vec D_80115374_mstory3;
extern s16 D_80115C80_mstory3[];
extern s16 D_80115C84_mstory3;
extern s16 D_80115C86_mstory3;
extern s16 D_80115C9C_mstory3;
extern u16 D_80115C9E_mstory3;
extern u8 D_80115C9F_mstory3;
void func_800138EC_main(s16, s32, s32);
void func_80107A18_mstory3(omObjData *, Vec *, s32, s32);
struct UnkBufferHeader *func_80107D80_mstory3(Vec *, s32);
void func_80108084_mstory3(struct UnkBufferHeader *, f32, Vec *);
void func_8010892C_mstory3(struct UnkBufferHeader *);
void func_80106CF0_mstory3(s16, s16, s16);
void func_80106DC4_mstory3(omObjData *, Vec *, s32);
void func_80107244_mstory3(s16);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32);
void func_801061C4_mstory3(void);
void func_80105E8C_mstory3(void);
void func_8010A7D0_mstory3();
void func_8010A8EC_mstory3();
void func_8010BF48_mstory3();
void func_8010C7A0_mstory3();
void func_8010B63C_mstory3();
void func_8010C17C_mstory3();
void func_8010C7C0_mstory3();
void func_8010C490_mstory3();
void func_8010C23C_mstory3();
void func_8010C810_mstory3();
void func_8010ACBC_mstory3();
void func_8010B72C_mstory3();
void func_8010AF28_mstory3();
void func_8010B998_mstory3();
void func_8010BBB4_mstory3();

extern s32 D_80115288_mstory3;
extern s16 D_80115286_mstory3;
extern u16 D_80115B94_mstory3;
extern s16 D_80115B92_mstory3;
extern s16 D_80115B96_mstory3;

void func_80105C1C_mstory3(void);

void func_80106DE0_mstory3(omObjData *, Vec *, s32, s32);

extern MStory2Cast D_80115BC0_mstory3[];
extern omObjData *D_80115BD4_mstory3;

void func_80107674_mstory3(omObjData *arg0, omObjData *arg1);

void func_80050064_main(s32);

extern u16 D_800D530C_main;

void func_80105EE4_mstory3(omObjData *);

void func_80107070_mstory3(omObjData *, Vec *, s32);

extern s32 D_80115BBC_mstory3;
void func_8010643C_mstory3(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_801156E0_mstory3;
extern void (*D_80115C00_mstory3)(void);
void func_80108A94_mstory3(void);

extern void (*D_80115BEC_mstory3)(void);

void func_80105E9C_mstory3();

s32 func_80107290_mstory3(s16 model);

typedef struct StoryObjState {
    omObjData *obj;
    void (*func)(omObjData *);
    s32 unk_08;
} StoryObjState;
extern StoryObjState D_80115C24_mstory3;
void func_80108CA8_mstory3(omObjData *);

void func_8000BC48_main(u16, u16);

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115BFC_mstory3;
extern s16 D_80115C88_mstory3;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80115260_mstory3;
extern Vec D_8011526C_mstory3;
extern Vec D_80115278_mstory3;

extern HmfModel *HmfModelData;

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

typedef struct MStory3Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ void (*func)(void);
} MStory3Actor;
extern Vec D_80115728_mstory3;
extern MStory3Actor D_80115BE8_mstory3;

extern void (*D_80115BD8_mstory3)(void);

void func_801059A0_mstory3(void) {
    func_80105C1C_mstory3();
}

void func_801059BC_mstory3(void) {
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_801059E4_mstory3(void) {
    D_800CE17C_main[0] = D_80115260_mstory3.x;
    D_800CE17C_main[1] = D_80115260_mstory3.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80115260_mstory3, &D_8011526C_mstory3, &D_80115278_mstory3);
    Hu3DCamUpdateMtx(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105A64_mstory3);

void func_80105B44_mstory3(void) {
    func_8005A6B0_main();
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105B60_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105C1C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105D98_mstory3);

void func_80105E8C_mstory3(void) {
    D_80115286_mstory3 = 3;
}

void func_80105E9C_mstory3(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0U);
        func_8005F524_main();
        func_80050064_main(1);
        omOvlReturnEx(1);
    }
}

void func_80105EE4_mstory3(omObjData *obj) {
    WipeCreateOut(2, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = func_80105E9C_mstory3;
}

void func_80105F2C_mstory3(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_80105EE4_mstory3;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105F54_mstory3);

void func_8010603C_mstory3(void) {
    func_8005D294_main(D_80115B92_mstory3);
    func_80060C14_main(D_80115B92_mstory3, 1);
}

void func_8010606C_mstory3(void) {
    func_80060EA8_main(D_80115B92_mstory3, 1);
}

void func_80106090_mstory3(s32 mesNo) {
    func_8005B43C_main(D_80115B92_mstory3, mesNo, -1, -1);
    while (func_8005E0C0_main(D_80115B92_mstory3) != 0) {
        HuPrcVSleep();
    }
}

void func_801060E4_mstory3(s32 mess) {
    func_8005B43C_main(D_80115B92_mstory3, mess, -1, -1);
    func_8005B6BC_main(D_80115B92_mstory3, GwStory.unk1 + 0x1C00, 0);
    while (func_8005E0C0_main(D_80115B92_mstory3) != 0) {
        HuPrcVSleep();
    }
}

s16 func_80106154_mstory3(void) {
    return func_8005E1D8_main(D_80115B92_mstory3, 0, 1);
}

void func_80106184_mstory3(void) {
    func_8000BB54_main(D_80115B94_mstory3);
}

void func_801061A4_mstory3(void) {
    func_8000BB94_main(D_80115B94_mstory3);
}

void func_801061C4_mstory3(void) {
    func_8001C814_main(D_80115B96_mstory3, 4, 0);
    func_8001C814_main(D_80115B96_mstory3, 1, 0);
    func_8001C6A8_main((s32)D_80115B96_mstory3, 0.0f);
    func_8001C92C_main(D_80115B96_mstory3, 2.0f);
}

void func_80106220_mstory3(void) {
    func_8001C814_main(D_80115B96_mstory3, 4, 4);
    func_8001C814_main(D_80115B96_mstory3, 1, 0);
    func_8001C6A8_main((s32)D_80115B96_mstory3, HmfModelData[D_80115B96_mstory3].unk40);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80106284_mstory3);

void func_80106340_mstory3(void) {
    D_80115B94_mstory3 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_80115B94_mstory3, 160, 120);
    func_8000BC48_main(D_80115B94_mstory3, 0x4000);
    D_80115B96_mstory3 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_80115B96_mstory3, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_80115B96_mstory3, 2, 0);
    func_8001C814_main(D_80115B96_mstory3, 1, 1);
}

void func_80106400_mstory3(s32 arg0) {
    D_80115BBC_mstory3 = arg0;
    D_80115288_mstory3 = 0;
    omAddPrcObj(func_8010643C_mstory3, 0x1000, 0x800, 0);
}

extern s32 D_80115BBC_mstory3;
extern s32 D_80115288_mstory3;
void func_801061A4_mstory3(void);
void func_80106184_mstory3(void);
extern s32 D_80115510_mstory3[];
extern s16 D_8011552C_mstory3[][2];
extern s16 D_80115B98_mstory3[];
extern s16 D_80115BA8_mstory3[];
extern s16 D_80115BB8_mstory3;
void func_80106CE8_mstory3(void);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);

void func_8010643C_mstory3(void) {
    void *data;
    s32 j;
    s32 k;
    f32 x;
    f32 y;
    f32 angle;
    f32 alpha;

    D_80115B98_mstory3[0] = InitEspriteSlot(func_8000B838_main(0x1D0001), 0, 0);
    func_8000BBD4_main(D_80115B98_mstory3[0], 0xA0, 0x78);
    func_8000BB94_main(D_80115B98_mstory3[0]);
    for (j = 0; j < 7; j++) {
        D_80115B98_mstory3[j + 1] = InitEspriteSlot(func_8000B838_main(D_80115510_mstory3[j]), 0, 0);
        func_8000BBD4_main(D_80115B98_mstory3[j + 1], D_8011552C_mstory3[j][0] + 0x30, D_8011552C_mstory3[j][1] + 0x30);
        func_8000BC48_main(D_80115B98_mstory3[j + 1], 8);
        func_8000BB94_main(D_80115B98_mstory3[j + 1]);
    }
    data = DataRead(0x1D0002);
    for (j = 0; j < 8; j++) {
        D_80115BA8_mstory3[j] = InitEspriteSlot(func_80055810_main(data), 0, 1);
        x = D_8011552C_mstory3[D_80115BBC_mstory3][0] + 0x30;
        y = D_8011552C_mstory3[D_80115BBC_mstory3][1] + 0x30;
        angle = j * 45.0f;
        x = x + cosdf(angle) * 32.0f;
        y = y - sindf(angle) * 32.0f;
        func_8000BBD4_main(D_80115BA8_mstory3[j], x, y);
        func_8000BC48_main(D_80115BA8_mstory3[j], 0x1000);
        func_8000BEAC_main(D_80115BA8_mstory3[j], 0xFF, 0xFF, 0xC0);
        func_8000BC48_main(D_80115BA8_mstory3[j], 8);
        func_8000BE5C_main(D_80115BA8_mstory3[j], 1.5f, 1.5f);
        func_8000BBFC_main(D_80115BA8_mstory3[j], 0xFF);
        func_8000BB94_main(D_80115BA8_mstory3[j]);
    }
    HuMemMemoryFreePerm(data);
    D_80115BB8_mstory3 = InitEspriteSlot(func_8000B838_main(0x1D0000), 0, 0);
    func_8000BBD4_main(D_80115BB8_mstory3, 0xA0, 0x78);
    func_8000BE5C_main(D_80115BB8_mstory3, 40.0f, 30.0f);
    func_8000BC48_main(D_80115BB8_mstory3, 0);
    func_8000BB94_main(D_80115BB8_mstory3);
    omPrcSetDestructor(0, func_80106CE8_mstory3);
    func_8000BB54_main(D_80115BB8_mstory3);
    func_8000BBFC_main(D_80115BB8_mstory3, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_80115BB8_mstory3, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_80115BB8_mstory3, 0x100);
    for (j = 0; j < D_80115BBC_mstory3; j++) {
        func_8000BB54_main(D_80115B98_mstory3[j + 1]);
    }
    func_801061A4_mstory3();
    func_8000BB54_main(D_80115B98_mstory3[0]);
    HuPrcSleep(30);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_80115BB8_mstory3, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_80115BB8_mstory3);
    func_8000BBFC_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1], 0);
    func_8000BB54_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1]);
    for (k = 0, alpha = 0.0f; k < 20; k++) {
        alpha += 12.75f;
        func_8000BBFC_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1], alpha);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1], 0xFF);
    func_8000BE5C_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1], 1.0f, 1.0f);
    HuAudFXPlay(0x131);
    for (j = 0; j < 8; j++) {
        func_8000BD94_main(D_80115BA8_mstory3[j], 0, 0);
        func_8000BDDC_main(D_80115BA8_mstory3[j], 1);
        func_8000BB54_main(D_80115BA8_mstory3[j]);
    }
    HuPrcSleep(20);
    for (j = 0; j < 8; j++) {
        func_8000BB94_main(D_80115BA8_mstory3[j]);
    }
    if (D_80115BBC_mstory3 != 6) {
        HuPrcSleep(60);
    } else {
        HuPrcSleep(40);
        func_8000BB54_main(D_80115BB8_mstory3);
        func_8000BBFC_main(D_80115BB8_mstory3, 0);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_80115BB8_mstory3, j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BBFC_main(D_80115BB8_mstory3, 0x100);
        HuPrcSleep(3);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_80115BB8_mstory3, 255.0f - j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BB94_main(D_80115BB8_mstory3);
        HuPrcSleep(80);
    }
    func_8000BB54_main(D_80115BB8_mstory3);
    func_8000BBFC_main(D_80115BB8_mstory3, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_80115BB8_mstory3, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_80115BB8_mstory3, 0x100);
    func_8000BB94_main(D_80115B98_mstory3[D_80115BBC_mstory3 + 1]);
    func_8000BB94_main(D_80115B98_mstory3[0]);
    func_80106184_mstory3();
    HuPrcSleep(30);
    for (j = 0; j < D_80115BBC_mstory3; j++) {
        func_8000BB94_main(D_80115B98_mstory3[j + 1]);
    }
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_80115BB8_mstory3, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_80115BB8_mstory3);
    D_80115288_mstory3 = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_80106CDC_mstory3(void) {
    return D_80115288_mstory3;
}

void func_80106CE8_mstory3(void) {
}

void func_80106CF0_mstory3(s16 model, s16 index, s16 motion) {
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

void func_80106DC4_mstory3(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DE0_mstory3(arg0, arg1, arg2, 1);
}

void func_80106DE0_mstory3(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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

void func_80107014_mstory3(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DC4_mstory3(arg0, &pos, arg4);
}

void func_80107040_mstory3(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DE0_mstory3(obj, &pos, arg4, arg5);
}

void func_80107070_mstory3(omObjData *obj, Vec *rot, s32 frames) {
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

void func_80107218_mstory3(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80107070_mstory3(arg0, &pos, arg4);
}

void func_80107244_mstory3(s16 model) {
    HuPrcSleep(10);
    while (func_80107290_mstory3(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_80107290_mstory3(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010733C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_801074D8_mstory3);

void func_80107674_mstory3(omObjData *arg0, omObjData *arg1) {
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

void func_801077BC_mstory3(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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
            Hu3DModelPosSet(obj->model[2], cur.x, cur.y - 5.0f, cur.z);
        }
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, dest->x, dest->y, dest->z);
    if (obj->model[2] >= 0) {
        Hu3DModelPosSet(obj->model[2], dest->x, dest->y - 5.0f, dest->z);
    }
    HuPrcVSleep();
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80107A18_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80107D80_mstory3);

void func_80108084_mstory3(struct UnkBufferHeader *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].x;
        out->y = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].y;
        out->z = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].z;
        return;
    }
    tm = ((SplinePath *)sp)->time;
    for (i = 0; i < ((SplinePath *)sp)->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= ((SplinePath *)sp)->n - 1) {
        i--;
    }
    tm = ((SplinePath *)sp)->time;
    if (((SplinePath *)sp)->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[((SplinePath *)sp)->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= ((SplinePath *)sp)->n - 1) {
            k[2] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            k[3] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = ((SplinePath *)sp)->pos;
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            k[2] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            k[3] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = ((SplinePath *)sp)->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].x;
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].y;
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_8010892C_mstory3(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010895C_mstory3);

void func_80108A94_mstory3(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108A9C_mstory3);

void func_80108C34_mstory3(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_80115C24_mstory3.obj = obj;
    D_80115C24_mstory3.unk_08 = 0;
    D_80115C24_mstory3.func = func_80108CA8_mstory3;
    while (TRUE) {
        D_80115C24_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801154F0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801154F8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115500_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115508_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115510_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011552C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115554_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115560_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011556C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115578_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115590_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108CA8_mstory3);

void func_80108E28_mstory3(void) {
    s16 j = 0;
    Vec pos;
    struct UnkBufferHeader *path[2];
    Vec v[6] = {
        { 150.0f, 0.0f, 384.0f },
        { 0.0f, 200.0f, 300.0f },
        { 0.0f, 200.0f, 150.0f },
        { 300.0f, 25.0f, 400.0f },
        { 300.0f, 125.0f, 400.0f },
        { 238.0f, 100.0f, 214.0f },
    };
    f32 t;
    s16 i;

    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[1], 4, 0);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[2], 4, 0);
    func_800138EC_main(D_80115BC0_mstory3[4].obj->model[2], 1, 1);
    HuAudFXPlay(0x215);
    path[0] = func_80107D80_mstory3(D_80115290_mstory3, 0);
    for (i = 0; i < 40.0f; i++) {
        if (i == 30) {
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[9]].unk02, 0, 10, 2);
        }
        t = i * 0.025f;
        func_80108084_mstory3(path[0], t * t, &pos);
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8010892C_mstory3(path[0]);
    D_80115BC0_mstory3[0].func = func_8010A7D0_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[0].state == 1) {
            pos.x -= 0.19999999f;
            pos.y -= 2.0f;
            pos.z += 1.0f;
            Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
            func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
            if (j++ == 30.0f) {
                j = 0;
                break;
            }
        }
        HuPrcVSleep();
    }
    func_8004AAD0_main(CharFXPlay(0x2BD, D_80115C9F_mstory3), 0x50);
    HuPrcSleep(30);
    func_8001C258_main(D_80115BC0_mstory3[1].obj->model[1], 4, 0);
    func_8001C258_main(D_80115BC0_mstory3[1].obj->model[2], 4, 0);
    func_801061C4_mstory3();
    HuPrcSleep(10);
    D_80115BC0_mstory3[0].func = func_8010A8EC_mstory3;
    D_80115BC0_mstory3[2].func = func_8010BF48_mstory3;
    while (TRUE) {
        pos.x += 1.0f;
        pos.y += 10.0f;
        pos.z -= 5.0f;
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        if (j++ == 6.0f) {
            break;
        }
        HuPrcVSleep();
    }
    D_801152C0_mstory3[0].x = pos.x;
    D_801152C0_mstory3[0].y = pos.y;
    D_801152C0_mstory3[0].z = pos.z;
    func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115308_mstory3, 5);
    D_80115BC0_mstory3[3].func = func_8010C7A0_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[2].state == 5) {
            break;
        }
        HuPrcVSleep();
    }
    func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
    HuPrcSleep(30);
    D_80115BC0_mstory3[1].unkC = 1;
    D_80115BC0_mstory3[1].unk10 = 40;
    func_8001C92C_main(D_80115BC0_mstory3[0].obj->model[1], 0.25f);
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[10]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[2]].unk02, 0, 10, 2);
    func_80107A18_mstory3(D_80115BC0_mstory3[1].obj, v, 180, 1);
    D_80115BC0_mstory3[1].unkC = 0;
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C92C_main(D_80115BC0_mstory3[0].obj->model[1], 1.0f);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[3]].unk02, 0, 10, 2);
    HuPrcSleep(60);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 10);
    if (D_80115C9C_mstory3 != 0) {
        func_80106DE0_mstory3(D_80115BC0_mstory3[2].obj, &v[3], 15, 0);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_8011535C_mstory3, 10);
        func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
        HuPrcSleep(10);
        func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[2]].unk02, 0, 10, 2);
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
        func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[0]].unk02, 0, 10, 2);
        D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
        func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[4], 8);
        func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_80115320_mstory3, 10);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 5);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
        D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
        D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
        func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115368_mstory3, 5);
        func_80107070_mstory3(D_80115BC0_mstory3[0].obj, &D_80115374_mstory3, 5);
        func_8010603C_mstory3();
        func_80106090_mstory3(0x5A46);
        func_8010606C_mstory3();
    } else {
        for (i = 0; i < 2; i++) {
            func_80106DE0_mstory3(D_80115BC0_mstory3[2].obj, &v[3], 15, 0);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
            func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_8011535C_mstory3, 10);
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
            HuPrcSleep(10);
            func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[2]].unk02, 0, 10, 2);
            func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
            if (i == 0) {
                func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
                func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
            }
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
            func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[0]].unk02, 0, 10, 2);
            D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
            func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[4], 8);
            func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_80115320_mstory3, 10);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
            func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 5);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
            D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
            D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
            func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115368_mstory3, 5);
            func_80107070_mstory3(D_80115BC0_mstory3[0].obj, &D_80115374_mstory3, 5);
            func_8010603C_mstory3();
            D_80115BC0_mstory3[1].func = func_8010BBB4_mstory3;
            func_80106090_mstory3(i + 0x5B39);
            func_8010606C_mstory3();
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[8]].unk02, 0, 10, 0);
            func_80107244_mstory3(D_80115BC0_mstory3[0].obj->model[1]);
        }
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
    }
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[1].func = func_8010B63C_mstory3;
    D_80115BC0_mstory3[2].func = func_8010C17C_mstory3;
    D_80115BC0_mstory3[3].func = func_8010C7C0_mstory3;
    path[1] = func_80107D80_mstory3(D_801152C0_mstory3, 0);
    for (i = 0; i < 50.0f; i++) {
        t = i * 0.02f;
        func_80108084_mstory3(path[1], t * t, &pos);
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8010892C_mstory3(path[1]);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[1], 4, 4);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[2], 4, 4);
    func_800138EC_main(D_80115BC0_mstory3[4].obj->model[2], 1, 0);
    HuPrcSleep(5);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C84_mstory3);
    func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[2].func = func_8010C490_mstory3;
    HuPrcSleep(10);
    func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[5], 60);
    HuPrcSleep(30);
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_8011532C_mstory3, 10);
    func_8010603C_mstory3();
    func_80106090_mstory3(D_80115C9C_mstory3 == 0 ? 0x5A47 : 0x5B3B);
    func_8010606C_mstory3();
    HuPrcSleep(30);
    D_80115C88_mstory3 = 1;
    v[2].y = v[1].y = HmfModelData[D_80115BC0_mstory3[3].obj->model[1]].pos.y;
    func_80106DC4_mstory3(D_80115BC0_mstory3[3].obj, &v[1], 3);
    HuAudFXPlay(0x217);
    D_80115BC0_mstory3[2].func = func_8010C23C_mstory3;
    D_80115BC0_mstory3[3].func = func_8010C810_mstory3;
    D_80115BC0_mstory3[0].func = func_8010ACBC_mstory3;
    D_80115BC0_mstory3[1].func = func_8010B72C_mstory3;
    func_8004AC98_main(D_80115C9C_mstory3 + 0x2AC, 0);
    func_8004AC98_main(D_80115C9E_mstory3 + 0x2AC, 1);
    D_80115C88_mstory3 = 0;
    func_80106DE0_mstory3(D_80115BC0_mstory3[3].obj, &v[2], 5, 0);
    while (TRUE) {
        if (D_80115BC0_mstory3[2].state == 1) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[1]].unk02, 0, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(D_80115C9C_mstory3 != 0 ? 0x5A48 : 0x5B3C);
    func_8010606C_mstory3();
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[0]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].func = func_8010AF28_mstory3;
    D_80115BC0_mstory3[1].func = func_8010B998_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[0].state == 10 && D_80115BC0_mstory3[1].state == 10) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(30);
    func_80105E8C_mstory3();
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[4].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[5].func = func_80108A94_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010A23C_mstory3);

void func_8010A7C8_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115608_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115668_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115674_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115680_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011568C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115698_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156A4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156B0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156BC_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010A7D0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010A8EC_mstory3);

void func_8010AB34_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

extern s16 D_80115C8E_mstory3;
extern s16 D_80115C90_mstory3;
extern s16 D_80115C96_mstory3;
extern s16 D_80115C98_mstory3;
void func_8010733C_mstory3(omObjData *obj, f32 height, s32 time);
void func_80108A94_mstory3(void);

void func_8010AB54_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].unkC = 1;
    D_80115BC0_mstory3[0].unk10 = 31;
    func_8010733C_mstory3(obj, 3.5f, 15);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8E_mstory3);
    func_80106CF0_mstory3(D_80115BC0_mstory3[1].obj->model[1], D_80115C98_mstory3, D_80115C96_mstory3);
    D_80115BC0_mstory3[0].unkC = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[4]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010ACBC_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010AF28_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010B154_mstory3);

void func_8010B634_mstory3(void) {
}

void func_8010733C_mstory3(omObjData *obj, f32 height, s32 time);
void func_8010AB54_mstory3(omObjData *obj);

void func_8010B63C_mstory3(omObjData *obj) {
    D_80115BC0_mstory3[1].unkC = 1;
    D_80115BC0_mstory3[1].unk10 = 31;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010733C_mstory3(obj, 4.5f, 15);
    D_80115BC0_mstory3[1].unkC = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[0].func = func_8010AB54_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010B72C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010B998_mstory3);

void func_8010BBB4_mstory3(omObjData *obj) {
    omObjData *other = D_80115BD4_mstory3;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    D_80115BD8_mstory3 = func_80108A94_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156E0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801156EC_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010BC34_mstory3);

void func_8010BF40_mstory3(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010BF48_mstory3);

void func_8010C15C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

void func_8010C17C_mstory3(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_80115BEC_mstory3 = func_80108A94_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010C23C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010C3F4_mstory3);

void func_8010C490_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BC0_mstory3[0].obj);
}

extern Vec D_80115C5C_mstory3;
extern Vec D_8011556C_mstory3;
extern s16 D_80115C9A_mstory3;
void func_8010C654_mstory3();

void func_8010C4B0_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0xA, 0x14, 0x14, -1, NULL);
    D_80115BFC_mstory3.obj = obj;
    D_80115BFC_mstory3.unk8 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C5C_mstory3 = D_8011556C_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C5C_mstory3.x, D_80115C5C_mstory3.y, D_80115C5C_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C5C_mstory3.x, -5.0f, D_80115C5C_mstory3.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(0, func_8010C654_mstory3);
    D_80115BFC_mstory3.func = func_80108A94_mstory3;
    while (1) {
        D_80115BFC_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C654_mstory3(void) {
}

void func_8010C65C_mstory3(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_80115BFC_mstory3.obj;
    Vec pos;
    f32 y;

    pos.y = HmfModelData[obj->model[1]].pos.y;
    while (TRUE) {
        pos.x = HmfModelData[obj->model[1]].pos.x;
        pos.z = HmfModelData[obj->model[1]].pos.z;
        y = sindf(angle) * 25.0f + 25.0f;
        angle += 2.0f;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        if (D_80115C88_mstory3 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_8010C7A0_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

void func_8010C7C0_mstory3(omObjData *arg0) {
    Vec pos = D_801156E0_mstory3;

    func_80107070_mstory3(arg0, &pos, 10);
    D_80115C00_mstory3 = func_80108A94_mstory3;
}

void func_8010C810_mstory3(void) {
    Vec pos = D_80115728_mstory3;

    func_80107070_mstory3(D_80115BE8_mstory3.obj, &pos, 10);
    D_80115BE8_mstory3.func = func_80108A94_mstory3;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115C10_mstory3;
extern Vec D_80115C68_mstory3;
extern Vec D_80115578_mstory3;
void func_8010C9E0_mstory3();

void func_8010C870_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0xA, 0x14, 0x14, -1, NULL);
    D_80115C10_mstory3.obj = obj;
    D_80115C10_mstory3.unk8 = 0;
    D_80115C10_mstory3.func = func_80108A94_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0007, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C68_mstory3 = D_80115578_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C68_mstory3.x, D_80115C68_mstory3.y, D_80115C68_mstory3.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(0, func_8010C9E0_mstory3);
    while (1) {
        D_80115C10_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C9E0_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115704_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115710_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011571C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115728_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115740_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011574C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115758_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115764_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115770_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_8011577C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115788_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115794_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157A0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157AC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157B8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157C4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157D0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157DC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157E8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_801157F4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B29E0", D_80115800_mstory3);
