#include "common.h"

extern s32 D_80115CB0_mstory1[];
extern s32 D_80114A84_mstory1;
extern s32 D_801158B4_mstory1;
void func_80105F28_mstory1();
void func_80105C90_mstory1(omObjData *);
void func_80105D80_mstory1();
void func_80105E00_mstory1();
void func_8010809C_mstory1(void);
void func_8010C99C_mstory1(void);
void func_801110DC_mstory1(void);

void func_801059A0_mstory1(void) {
    static void (*const funcs[])(void) = { func_8010809C_mstory1, func_8010C99C_mstory1, func_801110DC_mstory1 };
    static const s32 flags[] = { 0x34, 0x36, 0x38 };
    omObjData *obj;
    s16 cnt;
    s16 g;
    s16 p;
    s16 n;

    cnt = 0;
    for (g = 0; g < 4; g++) {
        for (p = 0; p < 4; p++) {
            if (g == GwPlayer[p].group) {
                D_80115CB0_mstory1[cnt] = p;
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
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_80105F28_mstory1);
    omSetStatBit(obj, 0xA0);
    func_80105F28_mstory1(obj);
    omAddObj(0, 0, 0, -1, func_80105C90_mstory1);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80105D80_mstory1);
    func_80105E00_mstory1();
    for (D_801158B4_mstory1 = 0; D_801158B4_mstory1 < 4; D_801158B4_mstory1++) {
        if (CheckControllerRead((s16)D_801158B4_mstory1) != 0) {
            break;
        }
    }
    if (D_801158B4_mstory1 >= 4) {
        D_801158B4_mstory1 = 0;
    }
    n = GwPlayer[0].coin;
    if (GwPlayer[0].coin >= 3) {
        n = 2;
    }
    funcs[n]();
    if (_CheckFlag(flags[n]) != 0) {
        D_80114A84_mstory1 = 1;
    } else {
        _SetFlag(flags[n]);
    }
    WipeCreateIn(2, 0x10);
}

extern s16 D_80115A10_mstory1;
void func_801081E0_mstory1(void);
void func_80109140_mstory1(void);
void func_801099F8_mstory1(void);
void func_80109DC0_mstory1(void);
void func_8010A424_mstory1(void);
void func_8010AA98_mstory1(void);
void func_8010B110_mstory1(void);
void func_8010B3B8_mstory1(void);
void func_8010B4E4_mstory1(void);
void func_8010BC68_mstory1(void);
void func_80106984_mstory1(void);

extern s16 D_80115A1E_mstory1;
extern s16 D_80115A22_mstory1;
void func_80109478_mstory1();

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

extern s32 D_80114AB0_mstory1;
extern s32 D_80114A80_mstory1;
extern s16 D_801158B0_mstory1;
extern s16 D_801158B2_mstory1;
extern u16 D_801158B8_mstory1;

void func_80106B30_mstory1(omObjData *, Vec *, s32, s32);

void func_80106D80_mstory1(omObjData *, Vec *, s32, s32);

void func_8010704C_mstory1(omObjData *, Vec *, s32);

extern s32 D_801158E4_mstory1;
void func_80105FF4_mstory1(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80114E40_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114E4C_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80115050_mstory1;
extern void (*D_80115984_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114F00_mstory1;
extern Vec D_80114F0C_mstory1;
extern void (*D_8011590C_mstory1)(void);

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
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);

s32 func_8010726C_mstory1(s16 model);

extern s16 D_80115A28_mstory1;
extern s16 D_80115A26_mstory1;

void func_8001C624_main(s16, s16, s16, s16, s16);

void func_8000BC48_main(u16, u16);

extern s32 D_80114AC0_mstory1;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115980_mstory1;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80114A8C_mstory1;
extern Vec D_80114A98_mstory1;
extern Vec D_80114AA4_mstory1;

extern s32 D_801158B4_mstory1;

extern s8 D_80114A88_mstory1;
void func_80050064_main(s32);

void func_80105C90_mstory1(omObjData *obj) {
    s32 next = D_80114A80_mstory1;

    switch (next) {
        case 0:
            HuAudSeqPlay(0x26);
            next++;
            break;
        case 1:
            next += WipeStatGet() == 0;
            break;
        case 2:
            if (D_80114A84_mstory1 == 1) {
                if (D_800D5558_main[D_801158B4_mstory1] & 0x1000) {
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
    D_80114A80_mstory1 = next;
}

void func_80105D80_mstory1(omObjData *obj) {
    if (D_800D530C_main == 1) {
        if (D_80114A88_mstory1 == 0) {
            WipeCreateOut(2, 20);
            HuAudSeqFadeOut(30);
            D_80114A88_mstory1 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105E00_mstory1(void) {
    D_801158B8_mstory1 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_801158B8_mstory1, 160, 120);
    func_8000BC48_main(D_801158B8_mstory1, 0x4000);
    D_801158B2_mstory1 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_801158B2_mstory1, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_801158B2_mstory1, 2, 0);
    func_8001C814_main(D_801158B2_mstory1, 1, 1);
}

void func_80105EC0_mstory1(void) {
    func_8001C258_main(D_801158B2_mstory1, 4, 4);
    func_8000BB94_main(D_801158B8_mstory1);
}

void func_80105EF4_mstory1(void) {
    func_8001C258_main(D_801158B2_mstory1, 4, 0);
    func_8000BB54_main(D_801158B8_mstory1);
}

void func_80105F28_mstory1(void) {
    D_800CE17C_main[0] = D_80114A8C_mstory1.x;
    D_800CE17C_main[1] = D_80114A8C_mstory1.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80114A8C_mstory1, &D_80114A98_mstory1, &D_80114AA4_mstory1);
    Hu3DCamUpdateMtx(0);
}

void func_80105FA8_mstory1(void) {
    D_80114A80_mstory1 = 3;
}

void func_80105FB8_mstory1(s32 arg0) {
    D_801158E4_mstory1 = arg0;
    D_80114AB0_mstory1 = 0;
    omAddPrcObj(func_80105FF4_mstory1, 0x1000, 0x800, 0);
}

extern s32 D_801158E4_mstory1;
extern s32 D_80114AB0_mstory1;
void func_80105EC0_mstory1(void);
void func_80105EF4_mstory1(void);
extern s32 D_80114C6C_mstory1[];
extern s16 D_80114C88_mstory1[][2];
extern s16 D_801158C0_mstory1[];
extern s16 D_801158D0_mstory1[];
extern s16 D_801158E0_mstory1;
void func_801068A0_mstory1(void);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);

void func_80105FF4_mstory1(void) {
    void *data;
    s32 j;
    s32 k;
    f32 x;
    f32 y;
    f32 angle;
    f32 alpha;

    D_801158C0_mstory1[0] = InitEspriteSlot(func_8000B838_main(0x1D0001), 0, 0);
    func_8000BBD4_main(D_801158C0_mstory1[0], 0xA0, 0x78);
    func_8000BB94_main(D_801158C0_mstory1[0]);
    for (j = 0; j < 7; j++) {
        D_801158C0_mstory1[j + 1] = InitEspriteSlot(func_8000B838_main(D_80114C6C_mstory1[j]), 0, 0);
        func_8000BBD4_main(D_801158C0_mstory1[j + 1], D_80114C88_mstory1[j][0] + 0x30, D_80114C88_mstory1[j][1] + 0x30);
        func_8000BC48_main(D_801158C0_mstory1[j + 1], 8);
        func_8000BB94_main(D_801158C0_mstory1[j + 1]);
    }
    data = DataRead(0x1D0002);
    for (j = 0; j < 8; j++) {
        D_801158D0_mstory1[j] = InitEspriteSlot(func_80055810_main(data), 0, 1);
        x = D_80114C88_mstory1[D_801158E4_mstory1][0] + 0x30;
        y = D_80114C88_mstory1[D_801158E4_mstory1][1] + 0x30;
        angle = j * 45.0f;
        x = x + cosdf(angle) * 32.0f;
        y = y - sindf(angle) * 32.0f;
        func_8000BBD4_main(D_801158D0_mstory1[j], x, y);
        func_8000BC48_main(D_801158D0_mstory1[j], 0x1000);
        func_8000BEAC_main(D_801158D0_mstory1[j], 0xFF, 0xFF, 0xC0);
        func_8000BC48_main(D_801158D0_mstory1[j], 8);
        func_8000BE5C_main(D_801158D0_mstory1[j], 1.5f, 1.5f);
        func_8000BBFC_main(D_801158D0_mstory1[j], 0xFF);
        func_8000BB94_main(D_801158D0_mstory1[j]);
    }
    HuMemMemoryFreePerm(data);
    D_801158E0_mstory1 = InitEspriteSlot(func_8000B838_main(0x1D0000), 0, 0);
    func_8000BBD4_main(D_801158E0_mstory1, 0xA0, 0x78);
    func_8000BE5C_main(D_801158E0_mstory1, 40.0f, 30.0f);
    func_8000BC48_main(D_801158E0_mstory1, 0);
    func_8000BB94_main(D_801158E0_mstory1);
    omPrcSetDestructor(0, func_801068A0_mstory1);
    func_8000BB54_main(D_801158E0_mstory1);
    func_8000BBFC_main(D_801158E0_mstory1, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801158E0_mstory1, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801158E0_mstory1, 0x100);
    for (j = 0; j < D_801158E4_mstory1; j++) {
        func_8000BB54_main(D_801158C0_mstory1[j + 1]);
    }
    func_80105EC0_mstory1();
    func_8000BB54_main(D_801158C0_mstory1[0]);
    HuPrcSleep(30);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801158E0_mstory1, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801158E0_mstory1);
    func_8000BBFC_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1], 0);
    func_8000BB54_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1]);
    for (k = 0, alpha = 0.0f; k < 20; k++) {
        alpha += 12.75f;
        func_8000BBFC_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1], alpha);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1], 0xFF);
    func_8000BE5C_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1], 1.0f, 1.0f);
    HuAudFXPlay(0x131);
    for (j = 0; j < 8; j++) {
        func_8000BD94_main(D_801158D0_mstory1[j], 0, 0);
        func_8000BDDC_main(D_801158D0_mstory1[j], 1);
        func_8000BB54_main(D_801158D0_mstory1[j]);
    }
    HuPrcSleep(20);
    for (j = 0; j < 8; j++) {
        func_8000BB94_main(D_801158D0_mstory1[j]);
    }
    if (D_801158E4_mstory1 != 6) {
        HuPrcSleep(60);
    } else {
        HuPrcSleep(40);
        func_8000BB54_main(D_801158E0_mstory1);
        func_8000BBFC_main(D_801158E0_mstory1, 0);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_801158E0_mstory1, j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BBFC_main(D_801158E0_mstory1, 0x100);
        HuPrcSleep(3);
        for (j = 0; j < 5; j++) {
            func_8000BBFC_main(D_801158E0_mstory1, 255.0f - j * 0.125f * 255.0f);
            HuPrcVSleep();
        }
        func_8000BB94_main(D_801158E0_mstory1);
        HuPrcSleep(80);
    }
    func_8000BB54_main(D_801158E0_mstory1);
    func_8000BBFC_main(D_801158E0_mstory1, 0);
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801158E0_mstory1, j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BBFC_main(D_801158E0_mstory1, 0x100);
    func_8000BB94_main(D_801158C0_mstory1[D_801158E4_mstory1 + 1]);
    func_8000BB94_main(D_801158C0_mstory1[0]);
    func_80105EF4_mstory1();
    HuPrcSleep(30);
    for (j = 0; j < D_801158E4_mstory1; j++) {
        func_8000BB94_main(D_801158C0_mstory1[j + 1]);
    }
    for (j = 0; j < 20; j++) {
        func_8000BBFC_main(D_801158E0_mstory1, 255.0f - j * 0.05f * 255.0f);
        HuPrcVSleep();
    }
    func_8000BB94_main(D_801158E0_mstory1);
    D_80114AB0_mstory1 = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_80106894_mstory1(void) {
    return D_80114AB0_mstory1;
}

void func_801068A0_mstory1(void) {
}

void func_801068A8_mstory1(void) {
}

void func_801068B0_mstory1(s16 model, s16 index, s16 motion) {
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

void func_80106984_mstory1(void) {
    D_801158B0_mstory1 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_801158B0_mstory1, 1 << D_801158B4_mstory1);
    func_8005B6BC_main(D_801158B0_mstory1, GwStory.unk1 + 0x1C00, 0);
}

void func_801069EC_mstory1(void) {
    func_8005D294_main(D_801158B0_mstory1);
    func_80060C14_main(D_801158B0_mstory1, 1);
}

void func_80106A1C_mstory1(void) {
    func_80060EA8_main(D_801158B0_mstory1, 1);
}

void func_80106A40_mstory1(s32 mesNo) {
    func_8005B43C_main(D_801158B0_mstory1, mesNo, -1, -1);
    while (func_8005E0C0_main(D_801158B0_mstory1) != 0) {
        HuPrcVSleep();
    }
}

void func_80106A94_mstory1(s32 arg0) {
    func_8005B43C_main(D_801158B0_mstory1, arg0, -1, -1);
}

void func_80106AC0_mstory1(void) {
    while ((s16)func_8005E0C0_main(D_801158B0_mstory1) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106AFC_mstory1(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106B30_mstory1(arg0, arg1, arg2, 1);
}

void func_80106B30_mstory1(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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

void func_80106D64_mstory1(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106D80_mstory1(arg0, arg1, arg2, 1);
}

void func_80106D80_mstory1(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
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

void func_80106F94_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B14_mstory1(arg0, &pos, arg4);
}

void func_80106FC0_mstory1(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B30_mstory1(obj, &pos, arg4, arg5);
}

void func_80106FF0_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D64_mstory1(arg0, &pos, arg4);
}

void func_8010701C_mstory1(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D80_mstory1(obj, &pos, arg4, arg5);
}

void func_8010704C_mstory1(omObjData *obj, Vec *rot, s32 frames) {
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

void func_801071F4_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010704C_mstory1(arg0, &pos, arg4);
}

void func_80107220_mstory1(s16 model) {
    HuPrcSleep(10);
    while (func_8010726C_mstory1(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_8010726C_mstory1(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

void func_80107318_mstory1(omObjData *obj, f32 speed, s16 frames) {
    f32 dx = speed * sindf(HmfModelData[obj->model[1]].rot.y);
    f32 dz = speed * cosdf(HmfModelData[obj->model[1]].rot.y);
    f32 i;

    for (i = 0.0f; i < frames; i += 1.0f) {
        HmfModelData[obj->model[2]].pos.x = HmfModelData[obj->model[1]].pos.x += dx;
        HmfModelData[obj->model[2]].pos.z = HmfModelData[obj->model[1]].pos.z += dz;
        HuPrcVSleep();
    }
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114C6C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114C88_mstory1);
