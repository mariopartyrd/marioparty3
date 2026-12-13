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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48BE30", func_80107318_mstory1);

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
PathInfo *func_801074C0_mstory1(Vec *pts, s16 flags) {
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

void func_801077C4_mstory1(SplinePath *sp, f32 t, Vec *out) {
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

void func_8010806C_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010809C_mstory1(void) {
    func_80106984_mstory1();
    D_80115A10_mstory1 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_801081E0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109140_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_801099F8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109DC0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A424_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010AA98_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B110_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B3B8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B4E4_mstory1, 0x384, 0x800, 0);
    omAddPrcObj(func_8010BC68_mstory1, 0x384, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115A10_mstory1, 4, 4);
}

void func_801081D8_mstory1(void) {
}

typedef struct MStory1Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} MStory1Cast; // sizeof 0x18
extern MStory1Cast D_801158F0_mstory1[];
extern s32 D_800A178C_main[][6];
extern s32 D_80114D10_mstory1[];
extern s32 D_80114D30_mstory1[];
extern s32 D_80114D50_mstory1[];
extern s32 D_80114D70_mstory1[];
extern s16 D_80115A14_mstory1[4];
extern Vec D_801159B0_mstory1;
extern Vec D_80114CB0_mstory1;
void func_801085F0_mstory1(void);
void func_801081E0_mstory1(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_801158F0_mstory1[0].obj = obj;
    D_801158F0_mstory1[0].flags = 0;
    D_801158F0_mstory1[0].unkC = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    func_8000B460_main(obj, 5, D_80114D10_mstory1[chr]);
    func_8000B460_main(obj, 6, D_80114D30_mstory1[chr]);
    func_8000B460_main(obj, 7, D_80114D50_mstory1[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80114D70_mstory1[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_80115A14_mstory1[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115A14_mstory1[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115A14_mstory1[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115A14_mstory1[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115A14_mstory1[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_801159B0_mstory1 = D_80114CB0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159B0_mstory1.x, D_801159B0_mstory1.y, D_801159B0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159B0_mstory1.x, -5.0f, D_801159B0_mstory1.z);
    Hu3DModelPosSet(obj->model[4], D_801159B0_mstory1.x, D_801159B0_mstory1.y, D_801159B0_mstory1.z);
    omPrcSetDestructor(0, func_801085F0_mstory1);
    D_801158F0_mstory1[0].func = func_801081D8_mstory1;
    while (TRUE) {
        ((void (*)(omObjData *))D_801158F0_mstory1[0].func)(obj);
        HuPrcVSleep();
    }
}

void func_801085F0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114C6C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114C88_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CB0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CBC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CC8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CD4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CE0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CEC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114CF8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114D04_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114D10_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114D30_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114D50_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114D70_mstory1);

typedef struct MStory1Motion {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec scale;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec scale2;
} MStory1Motion;

MStory1Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_80109888_mstory1(omObjData *obj);
void func_8010980C_mstory1(omObjData *arg0);
void func_8010B308_mstory1(omObjData *obj);
void func_80109FD8_mstory1(omObjData *obj);
void func_8010BB08_mstory1(s32, s32);
void func_8010BBEC_mstory1(s32);
extern s16 D_80115A12_mstory1;
extern s16 D_80115A18_mstory1[];

void func_801085F8_mstory1(omObjData *obj) {
    static const Vec D_80114D90_mstory1 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114D9C_mstory1 = { 0.0f, 180.0f, 0.0f };
    static const Vec D_80114DA8_mstory1 = { 0.0f, 90.0f, 0.0f };
    static const Vec D_80114DB4_mstory1 = { 0.0f, -90.0f, 0.0f };
    static const Vec D_80114DC0_mstory1 = { 146.66666f, 0.0f, 480.0f };
    static const Vec D_80114DCC_mstory1 = { 730.0f, 0.0f, 480.0f };
    static const Vec D_80114DD8_mstory1 = { 196.66666f, 0.0f, 480.0f };
    static const Vec D_80114DE4_mstory1 = { -100.0f, 0.0f, 350.0f };
    static const Vec D_80114DF0_mstory1 = { -100.0f, 0.0f, 150.0f };
    static const Vec D_80114DFC_mstory1 = { 0.0f, 20.0f, 0.0f };
    static const Vec D_80114E08_mstory1 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80114E14_mstory1 = { 0.0f, -26.565f, 0.0f };
    omObjData *obj1;
    s16 model;
    s32 se;
    MStory1Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;

    model = obj->model[1];
    HuPrcSleep(70);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801071F4_mstory1(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], model, "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    while (!(D_801158F0_mstory1[7].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C258_main(D_801158F0_mstory1[7].obj->model[1], 4, 4);
    func_8001C258_main(D_80115A12_mstory1, 4, 4);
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
    func_80105FB8_mstory1(0);
    while (func_80106894_mstory1() == 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A16 : 0x5B06);
    func_80106A1C_mstory1();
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
    func_8010704C_mstory1(obj, (Vec *)&D_80114D90_mstory1, 10);
    HuAudSeqPlay(0x72);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115A18_mstory1[0]);
    func_80107220_mstory1(model);
    se = CharFXPlay(0x262, GwStory.unk1);
    HuPrcSleep(30);
    obj1 = D_801158F0_mstory1[6].obj;
    func_8010704C_mstory1(obj1, (Vec *)&D_80114E14_mstory1, 3);
    func_80106B14_mstory1(obj1, (Vec *)&D_80114DE4_mstory1, 5);
    func_8010704C_mstory1(obj1, (Vec *)&D_80114DFC_mstory1, 3);
    D_801158F0_mstory1[1].func = (void (*)(void))func_80109888_mstory1;
    HuAudFXPlay(0x219);
    HuAudFXStop(se);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115A18_mstory1[1]);
    func_8010704C_mstory1(obj1, (Vec *)&D_80114E08_mstory1, 3);
    func_80106B30_mstory1(obj1, (Vec *)&D_80114DF0_mstory1, 10, 0);
    func_80107220_mstory1(model);
    HuAudSeqPlay(0x26);
    func_8010704C_mstory1(obj, (Vec *)&D_80114D9C_mstory1, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115A18_mstory1[-2]);
    func_8001C624_main(D_801158F0_mstory1[6].obj->model[1], HmfModelData[D_801158F0_mstory1[6].obj->motion[1]].unk02, 0, 10, 2);
    func_801069EC_mstory1();
    if (func_80106AFC_mstory1(4) == 0) {
        func_80106A40_mstory1(0x5A17);
        func_80106A40_mstory1(0x5A18);
    } else {
        func_80106A40_mstory1(0x5B07);
        func_80106A40_mstory1(0x5B08);
    }
    func_80106A1C_mstory1();
    func_8001C624_main(D_801158F0_mstory1[6].obj->model[1], HmfModelData[D_801158F0_mstory1[6].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(model, HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    D_801158F0_mstory1[6].func = (void (*)(void))func_8010B308_mstory1;
    D_801158F0_mstory1[1].func = (void (*)(void))func_8010980C_mstory1;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    D_801158F0_mstory1[3].func = (void (*)(void))func_80109FD8_mstory1;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_8010BB08_mstory1(0, 0x1F);
    func_8010704C_mstory1(obj, (Vec *)&D_80114DA8_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_80114DCC_mstory1, 50);
    func_8010BBEC_mstory1(0);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801158F0_mstory1[0].func = func_801081D8_mstory1;
}

void func_80109014_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

void func_801090D8_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114E40_mstory1, 10);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

void func_8010910C_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114E4C_mstory1, 10);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114E40_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114E4C_mstory1);

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115908_mstory1;
extern Vec D_801159BC_mstory1;
extern Vec D_80114CBC_mstory1;
extern s32 D_80115A1C_mstory1[3];
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80109470_mstory1(void);
void func_80109140_mstory1(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115908_mstory1.obj = obj;
    D_80115908_mstory1.unk8 = 0;
    D_80115908_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_801159BC_mstory1 = D_80114CBC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159BC_mstory1.x, D_801159BC_mstory1.y, D_801159BC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159BC_mstory1.x, -5.0f, D_801159BC_mstory1.z);
    data = DataRead(0xA007E);
    D_80115A1C_mstory1[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115A1E_mstory1, 1, 0);
    func_80032FF8_main(D_80115A1E_mstory1, 0);
    D_80115A28_mstory1 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115A1E_mstory1, 0, "c204n_0_DEF");
    D_80115A1C_mstory1[0] = D_800D1714_main[D_80115A1C_mstory1[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115A1C_mstory1[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115A1C_mstory1[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A1E_mstory1);
    omPrcSetDestructor(0, func_80109470_mstory1);
    D_80115908_mstory1.func = func_801081D8_mstory1;
    while (TRUE) {
        D_80115908_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109470_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114E64_mstory1);

extern Vec D_80114E64_mstory1;
extern Vec D_80114E7C_mstory1;
extern Vec D_80114E94_mstory1;
extern Vec D_80114EA0_mstory1;
extern Vec D_80114EAC_mstory1;
extern Vec D_80114EB8_mstory1;
extern Vec D_80114EC4_mstory1;
extern Vec D_80114ED0_mstory1;
extern Vec D_80114EDC_mstory1;
extern Vec D_80114EE8_mstory1;
void func_8010B384_mstory1();
void func_8010B6A4_mstory1();

void func_80109478_mstory1(omObjData *obj) {
    static const Vec D_80114E70_mstory1 = { 10.0f, 378.9f, 0.0f };

    D_801158F0_mstory1[0].func = (void (*)(void))func_80109014_mstory1;
    D_801158F0_mstory1[6].func = (void (*)(void))func_8010B384_mstory1;
    func_8010704C_mstory1(obj, (Vec *)&D_80114E70_mstory1, 30);
    func_80106B14_mstory1(obj, &D_80114ED0_mstory1, 20);
    HuPrcSleep(30);
    func_8010704C_mstory1(obj, &D_80114EA0_mstory1, 10);
    func_80106B14_mstory1(obj, &D_80114EC4_mstory1, 15);
    D_801158F0_mstory1[0].func = (void (*)(void))func_801090D8_mstory1;
    if (func_80106AFC_mstory1(4) == 0) {
        func_801071F4_mstory1(D_801158F0_mstory1[0].obj, 0.0f, 162.4744f, 0.0f, 10);
        func_8010704C_mstory1(obj, &D_80114E7C_mstory1, 15);
        HuPrcSleep(20);
        func_8010704C_mstory1(obj, &D_80114E94_mstory1, 10);
        func_8010704C_mstory1(D_801158F0_mstory1[6].obj, &D_80114EDC_mstory1, 10);
    } else {
        func_8010704C_mstory1(obj, &D_80114E7C_mstory1, 10);
        func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A22_mstory1);
        func_801069EC_mstory1();
        func_80106A40_mstory1(0x5B04);
        func_80106A1C_mstory1();
        func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A1E_mstory1);
        func_801071F4_mstory1(D_801158F0_mstory1[0].obj, 0.0f, 162.4744f, 0.0f, 10);
        func_8010704C_mstory1(D_801158F0_mstory1[6].obj, &D_80114EDC_mstory1, 10);
        func_8010704C_mstory1(obj, &D_80114E94_mstory1, 20);
    }
    HuAudFXPlay(0x159);
    func_8001C624_main(D_801158F0_mstory1[6].obj->model[1], HmfModelData[D_801158F0_mstory1[6].obj->motion[1]].unk02, 0, 10, 2);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A15 : 0x5B05);
    func_80106A1C_mstory1();
    func_8001C624_main(D_801158F0_mstory1[6].obj->model[1], HmfModelData[D_801158F0_mstory1[6].obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(D_801158F0_mstory1[6].obj, &D_80114EE8_mstory1, 10);
    D_801158F0_mstory1[7].func = (void (*)(void))func_8010B6A4_mstory1;
    func_8010704C_mstory1(obj, &D_80114E64_mstory1, 20);
    func_8001C624_main(D_801158F0_mstory1[0].obj->model[1], HmfModelData[D_801158F0_mstory1[0].obj->motion[10]].unk02, 0, 10, 2);
    while (!(D_801158F0_mstory1[7].flags & 2)) {
        HuPrcVSleep();
    }
    D_801158F0_mstory1[0].func = (void (*)(void))func_801085F8_mstory1;
    HuPrcSleep(40);
    func_8010704C_mstory1(obj, &D_80114EB8_mstory1, 50);
    func_8010704C_mstory1(obj, &D_80114EAC_mstory1, 40);
    D_801158F0_mstory1[1].func = func_801081D8_mstory1;
}

void func_8010980C_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114F0C_mstory1, 10);
    func_80106B14_mstory1(arg0, &D_80114F00_mstory1, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_8011590C_mstory1 = func_801081D8_mstory1;
}

void func_80109888_mstory1(omObjData *obj) {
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
    func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A26_mstory1);
    D_8011590C_mstory1 = func_801081D8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115920_mstory1;
extern Vec D_801159C8_mstory1;
extern Vec D_80114CC8_mstory1;
extern s16 D_80115A10_mstory1;
void func_80109C20_mstory1();
void func_80109C28_mstory1();

void func_801099F8_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115920_mstory1.obj = obj;
    D_80115920_mstory1.unk8 = 0;
    D_80115920_mstory1.unkC = 0;
    if (func_80106AFC_mstory1(4) == 0) {
        obj->model[1] = func_8000B108_main(0x500A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
        func_8000B460_main(obj, 0, 0x50000);
        func_8000B460_main(obj, 1, 0x1D0063);
        func_8000B460_main(obj, 2, 0x1D0064);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    D_801159C8_mstory1 = D_80114CC8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159C8_mstory1.x, D_801159C8_mstory1.y, D_801159C8_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159C8_mstory1.x, -5.0f, D_801159C8_mstory1.z);
    omPrcSetDestructor(0, func_80109C20_mstory1);
    D_80115920_mstory1.func = func_80109C28_mstory1;
    while (1) {
        D_80115920_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109C20_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114E7C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114E94_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EA0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EAC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EB8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EC4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114ED0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EDC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114EE8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F00_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F0C_mstory1);

void func_80109C28_mstory1(omObjData *obj) {
    static const Vec D_80114F24_mstory1 = { 200.0f, 0.0f, 1200.0f };

    HuPrcSleep(10);
    if (func_80106AFC_mstory1(4) == 0) {
        CharFXPlay(0x26B, 4);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    if (func_80106AFC_mstory1(4) == 0) {
        func_801068B0_mstory1(D_801158F0_mstory1[1].obj->model[1], D_80115A28_mstory1, D_80115A22_mstory1);
        func_801069EC_mstory1();
        func_80106A40_mstory1(0x5A14);
        func_80106A1C_mstory1();
        func_801068B0_mstory1(D_801158F0_mstory1[1].obj->model[1], D_80115A28_mstory1, D_80115A1E_mstory1);
    }
    D_801158F0_mstory1[1].func = func_80109478_mstory1;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    if (func_80106AFC_mstory1(4) == 0) {
        CharFXPlay(0x286, 4);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8010BB08_mstory1(2, 40);
    func_80106B14_mstory1(obj, (Vec *)&D_80114F24_mstory1, 40);
    func_8010BBEC_mstory1(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801158F0_mstory1[2].func = func_801081D8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115938_mstory1;
extern Vec D_801159D4_mstory1;
extern Vec D_80114CD4_mstory1;
extern s16 D_80115A10_mstory1;
void func_80109FD0_mstory1();

void func_80109DC0_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115938_mstory1.obj = obj;
    D_80115938_mstory1.unk8 = 0;
    D_80115938_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0035);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801159D4_mstory1 = D_80114CD4_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159D4_mstory1.x, D_801159D4_mstory1.y, D_801159D4_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159D4_mstory1.x, -5.0f, D_801159D4_mstory1.z);
    omPrcSetDestructor(0, func_80109FD0_mstory1);
    D_80115938_mstory1.func = func_801081D8_mstory1;
    while (1) {
        D_80115938_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109FD0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F30_mstory1);

extern Vec D_80114F30_mstory1;
extern Vec D_80114F48_mstory1;
extern Vec D_80114F54_mstory1;
extern Vec D_80114F6C_mstory1;
extern Vec D_80114F78_mstory1;
void func_8010A610_mstory1(omObjData *obj);
void func_8010AC40_mstory1(omObjData *obj);
void func_80105FA8_mstory1(void);

void func_80109FD8_mstory1(omObjData *obj) {
    static const Vec D_80114F3C_mstory1 = { 800.0f, 0.0f, 480.0f };
    u16 model;

    HuPrcSleep(80);
    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    HuAudSeqPlay(0x21);
    HuAudFXPlay(0x29D);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A19 : 0x5B09);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[4].func = (void (*)(void))func_8010A610_mstory1;
    D_801158F0_mstory1[5].func = (void (*)(void))func_8010AC40_mstory1;
    func_80106B14_mstory1(obj, &D_80114F30_mstory1, 60);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114F48_mstory1, 20);
    HuAudFXPlay(0x29C);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A1A : 0x5B0A);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[3].flags |= 1;
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    while (!(D_801158F0_mstory1[4].flags & 1)) {
        HuPrcVSleep();
    }
    func_8010704C_mstory1(obj, &D_80114F6C_mstory1, 10);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A1C : 0x5B0C);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[3].flags |= 2;
    while (!(D_801158F0_mstory1[5].flags & 1)) {
        HuPrcVSleep();
    }
    func_8010704C_mstory1(obj, &D_80114F78_mstory1, 10);
    HuPrcSleep(50);
    func_8010704C_mstory1(obj, &D_80114F48_mstory1, 15);
    HuPrcSleep(30);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    HuAudFXPlay(0x29E);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A1E : 0x5B0E);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[3].flags |= 4;
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114F54_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_80114F3C_mstory1, 50);
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80105FA8_mstory1();
    D_801158F0_mstory1[3].func = func_801081D8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115950_mstory1;
extern Vec D_801159E0_mstory1;
extern Vec D_80114CE0_mstory1;
void func_8010A608_mstory1();

void func_8010A424_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115950_mstory1.obj = obj;
    D_80115950_mstory1.unk8 = 0;
    D_80115950_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    D_801159E0_mstory1 = D_80114CE0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159E0_mstory1.x, D_801159E0_mstory1.y, D_801159E0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159E0_mstory1.x, -5.0f, D_801159E0_mstory1.z);
    omPrcSetDestructor(0, func_8010A608_mstory1);
    D_80115950_mstory1.func = func_801081D8_mstory1;
    while (1) {
        D_80115950_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A608_mstory1(void) {
}

extern Vec D_80114F84_mstory1;
extern Vec D_80114F90_mstory1;
extern Vec D_80114F9C_mstory1;
extern Vec D_80114FA8_mstory1;
extern Vec D_80114FB4_mstory1;
extern Vec D_80114FC0_mstory1;

void func_8010A610_mstory1(omObjData *obj) {
    s16 model;

    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B14_mstory1(obj, &D_80114F84_mstory1, 30);
    func_8010704C_mstory1(obj, &D_80114F9C_mstory1, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (!(D_801158F0_mstory1[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FB4_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FA8_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114F9C_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FC0_mstory1, 10);
    HuAudFXPlay(0x2A0);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A1B : 0x5B0B);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[4].flags |= 1;
    while (!(D_801158F0_mstory1[3].flags & 4)) {
        HuPrcVSleep();
    }
    model = obj->model[1];
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FA8_mstory1, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106B14_mstory1(obj, &D_80114F90_mstory1, 20);
    D_801158F0_mstory1[4].func = func_801081D8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} D_80115968_mstory1;
extern Vec D_801159EC_mstory1;
extern Vec D_80114CEC_mstory1;
void func_8010B108_mstory1();

void func_8010AA98_mstory1(void) {
    omObjData *obj;
    omObjData *temp_s0;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115968_mstory1.obj = obj;
    D_80115968_mstory1.unk8 = 0;
    D_80115968_mstory1.unkC = 0;
    temp_s0 = (&D_80115968_mstory1)[-1].obj;
    obj->model[1] = Hu3DModelLink(temp_s0->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    func_8001C5B4_main(obj->model[1], temp_s0->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801159EC_mstory1 = D_80114CEC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159EC_mstory1.x, D_801159EC_mstory1.y, D_801159EC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159EC_mstory1.x, -5.0f, D_801159EC_mstory1.z);
    omPrcSetDestructor(0, func_8010B108_mstory1);
    D_80115968_mstory1.func = func_801081D8_mstory1;
    while (1) {
        D_80115968_mstory1.func(obj);
        HuPrcVSleep();
    }
}

extern Vec D_80114FCC_mstory1;
extern Vec D_80114FD8_mstory1;
extern Vec D_80114FE4_mstory1;
extern Vec D_80114FF0_mstory1;
extern Vec D_80114FFC_mstory1;
extern Vec D_80115008_mstory1;

void func_8010AC40_mstory1(omObjData *obj) {
    omObjData *other;
    s16 model;

    other = D_801158F0_mstory1[4].obj;
    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B14_mstory1(obj, &D_80114FCC_mstory1, 30);
    func_8010704C_mstory1(obj, &D_80114FE4_mstory1, 10);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    while (!(D_801158F0_mstory1[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FF0_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FFC_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FE4_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80115008_mstory1, 5);
    while (!(D_801158F0_mstory1[3].flags & 2)) {
        HuPrcVSleep();
    }
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(4) == 0 ? 0x5A1D : 0x5B0D);
    func_80106A1C_mstory1();
    D_801158F0_mstory1[5].flags |= 1;
    while (!(D_801158F0_mstory1[3].flags & 4)) {
        HuPrcVSleep();
    }
    model = obj->model[1];
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80114FF0_mstory1, 10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_80106B14_mstory1(obj, &D_80114FD8_mstory1, 20);
    D_801158F0_mstory1[5].func = func_801081D8_mstory1;
}

void func_8010B108_mstory1(void) {
}

extern Vec D_801159F8_mstory1;
extern Vec D_80114CF8_mstory1;
void func_8010B300_mstory1();

void func_8010B110_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115980_mstory1.obj = obj;
    D_80115980_mstory1.unk8 = 0;
    D_80115980_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_801159F8_mstory1 = D_80114CF8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159F8_mstory1.x, D_801159F8_mstory1.y, D_801159F8_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159F8_mstory1.x, -5.0f, D_801159F8_mstory1.z);
    omPrcSetDestructor(0, func_8010B300_mstory1);
    D_80115980_mstory1.func = func_801081D8_mstory1;
    D_80114AC0_mstory1 = 1;
    while (1) {
        D_80115980_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B300_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F48_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F54_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F6C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F78_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F84_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F90_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114F9C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FA8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FB4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FC0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FCC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FD8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FE4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FF0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80114FFC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80115008_mstory1);

extern Vec D_80115038_mstory1;
const Vec D_80115020_mstory1 = { 700.0f, 0.0f, 150.0f };
const Vec D_8011502C_mstory1 = { 216.66665649414062f, 0.0f, 150.0f };

void func_8010B308_mstory1(omObjData *obj) {
    func_8010704C_mstory1(obj, &D_80115038_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_80115020_mstory1, 50);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115984_mstory1 = func_801081D8_mstory1;
}

void func_8010B384_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115050_mstory1, 20);
    D_80115984_mstory1 = func_801081D8_mstory1;
}

void func_8010B3B8_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114AC0_mstory1 != 0) {
        model = D_80115980_mstory1.obj->model[1];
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
} D_80115998_mstory1;
extern Vec D_80115A04_mstory1;
extern Vec D_80114D04_mstory1;
extern s32 D_8011505C_mstory1;
void func_8010B69C_mstory1();

void func_8010B4E4_mstory1(void) {
    omObjData *obj;
    s16 obj_2;

    obj = omAddObj(0x14, 8, 0, -1, NULL);
    D_80115998_mstory1.obj = obj;
    D_80115998_mstory1.unk8 = 0;
    D_80115998_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(D_8011505C_mstory1, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115A04_mstory1 = D_80114D04_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115A04_mstory1.x, D_80115A04_mstory1.y, D_80115A04_mstory1.z);
    obj_2 = func_8000CED8_main(0xB0004, 0x6A9);
    D_80115A12_mstory1 = obj_2;
    func_8000CD00_main(obj_2, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115A12_mstory1, 60.0f);
    func_800138EC_main(D_80115A12_mstory1, 1, 0);
    func_8001C258_main(D_80115A12_mstory1, 4, 4);
    omPrcSetDestructor(0, func_8010B69C_mstory1);
    D_80115998_mstory1.func = func_801081D8_mstory1;
    while (1) {
        D_80115998_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B69C_mstory1(void) {
}

typedef struct MsObjSlot {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} MsObjSlot;
extern Vec D_80114AC4_mstory1[];
extern Vec D_80114AF4_mstory1[];
void func_8010B6A4_mstory1(omObjData *obj) {
    Vec pos;
    SplinePath *path[2];
    f32 t;
    f32 rot;
    omObjData *bank;
    s32 i;

    path[0] = (SplinePath *)func_801074C0_mstory1(D_80114AC4_mstory1, 0);
    path[1] = (SplinePath *)func_801074C0_mstory1(D_80114AF4_mstory1, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(D_80115A12_mstory1, 4, 0);
    func_800138EC_main(D_80115A12_mstory1, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_801077C4_mstory1(path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115A12_mstory1, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    bank = D_80115980_mstory1.obj;
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    ((MsObjSlot *)&D_80115980_mstory1)[1].unk8 |= 2;
    HuAudFXPlay(0x218);
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[0]].unk02, 0, 10, 2);
    rot = 0.0f;
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_801077C4_mstory1(path[1], t * t, &pos);
        rot -= 24.0f;
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        Hu3DModelRotSet(obj->model[1], 0.0f, rot, 0.0f);
        func_8000CFA4_main(D_80115A12_mstory1, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(D_80115A12_mstory1, 4, 4);
    HuAudFXPlay(0x21A);
    func_8010806C_mstory1((UnkBufferHeader *)path[0]);
    func_8010806C_mstory1((UnkBufferHeader *)path[1]);
    D_80115998_mstory1.unk8 = 1;
    D_80115998_mstory1.func = func_801081D8_mstory1;
}

void func_8010B9C0_mstory1(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80115038_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_80115050_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48BE30", D_8011505C_mstory1);

void func_8010BB08_mstory1(s32 idx, s32 se) {
    if (D_801158F0_mstory1[idx].unkC == 0) {
        D_801158F0_mstory1[idx].unkC = 1;
        D_801158F0_mstory1[idx].unk10 = se;
        switch (idx) {
            case 0:
                D_801158F0_mstory1[idx].unk14 = CharFXPlay(se, GwStory.unk1);
                break;
            case 2:
                if (func_80106AFC_mstory1(4) == 0) {
                    D_801158F0_mstory1[idx].unk14 = CharFXPlay(se, 4);
                } else {
                    D_801158F0_mstory1[idx].unk14 = CharFXPlay(se, 1);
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

typedef struct StorySound {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} StorySound; // sizeof 0x18
extern StorySound D_801158FC_mstory1[];

void func_8010BBEC_mstory1(s32 index) {
    if (D_801158FC_mstory1[index].active == 1) {
        D_801158FC_mstory1[index].active = 0;
        switch (index) {
            case 0:
            case 2:
                HuAudFXStop(D_801158FC_mstory1[index].seNo);
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                break;
        }
    }
}

void func_8010BC68_mstory1(void) {
    s32 i;
    s32 se;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_801158F0_mstory1[i].unkC == 1 && HmfModelData[D_801158F0_mstory1[i].obj->model[1]].unk40 == 0.0f) {
                se = D_801158F0_mstory1[i].unk10;
                switch (i) {
                    case 0:
                        D_801158F0_mstory1[i].unk14 = CharFXPlay(se, GwStory.unk1);
                        break;
                    case 2:
                        if (func_80106AFC_mstory1(4) == 0) {
                            D_801158F0_mstory1[i].unk14 = CharFXPlay(se, 4);
                        } else {
                            D_801158F0_mstory1[i].unk14 = CharFXPlay(se, 1);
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
