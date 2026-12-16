#include "common.h"

extern f32 D_801097B4_dizzy_dinghies;
extern f32 D_801097B8_dizzy_dinghies;
extern f32 D_801097BC_dizzy_dinghies;
extern f32 D_801097C0_dizzy_dinghies;
extern f32 D_801097C4_dizzy_dinghies;
extern f32 D_801097C8_dizzy_dinghies;
extern f32 D_801097CC_dizzy_dinghies;
extern f32 D_801097D0_dizzy_dinghies;

void func_80107738_dizzy_dinghies(s32, s32);

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;
void func_80108E30_dizzy_dinghies(Vec *, Vec *, Vec *, Vec *);
void func_800202FC_main(Vec *);

extern s32 D_80109E34_dizzy_dinghies;
extern s16 D_80109E08_dizzy_dinghies[];

void func_80107DE8_dizzy_dinghies(s32);
extern f32 D_800CB890_main;
extern u8 D_800CE20A_main;
extern f32 D_800D5210_main;
extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern s32 D_801097EC_dizzy_dinghies;
extern u8 D_80109D3C_dizzy_dinghies[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105CAC_dizzy_dinghies(omObjData *);
void func_80107098_dizzy_dinghies(omObjData *);
void func_80109420_dizzy_dinghies(omObjData *);

void func_801059A0_dizzy_dinghies(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 20.0f, 80.0f, 8000.0f);
    D_800D5210_main = 20000.0f;
    D_800CB890_main = 12000.0f;
    func_8001F38C_main(0, 0, 0x40);
    HmfLightMaxSet(2);
    HmfLightDirSet(1, -98.0f, 14.0f, 66.0f);
    HmfLightDirSet(2, -84.0f, 83.0f, 12.0f);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightColorSet(2, 0xE6, 0xE6, 0xE6);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 40, 0, -1, func_80107098_dizzy_dinghies);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 13, 0, -1, (void (*)(omObjData *))func_80107DE8_dizzy_dinghies);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, func_80105CAC_dizzy_dinghies), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, func_80109420_dizzy_dinghies), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_80109D3C_dizzy_dinghies);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 72;
    D_801097EC_dizzy_dinghies = D_800CE20A_main;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80105CAC_dizzy_dinghies);

void func_80105D64_dizzy_dinghies(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

f32 func_80105D90_dizzy_dinghies(f32 arg0, f32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;

    temp_f24 = sindf((f32)((f64)((D_801097B4_dizzy_dinghies / D_801097B8_dizzy_dinghies) - (HuSqrtf((arg0 * arg0) + (arg1 * arg1)) / D_801097BC_dizzy_dinghies)) * 6.283185307179586)) * D_801097C0_dizzy_dinghies;
    temp_f22 = arg0 + 8000.0f;
    temp_f20 = arg1 + 5000.0f;
    return (temp_f24 + (sindf((f32)((f64)((D_801097C4_dizzy_dinghies / D_801097C8_dizzy_dinghies) - (HuSqrtf((temp_f22 * temp_f22) + (temp_f20 * temp_f20)) / D_801097CC_dizzy_dinghies)) * 6.283185307179586)) * D_801097D0_dizzy_dinghies)) / 2.0f;
}

extern u8 D_800D2008_main;
extern u8 D_800D6A90_main;
extern f32 D_801097D8_dizzy_dinghies;
extern f32 D_801097DC_dizzy_dinghies;
void func_8001E65C_main(s16, f32, f32, s32, s32);

void func_80105EB4_dizzy_dinghies(omObjData *obj) {
    HmfData *hmf;
    Vtx *dst;
    Vtx *src;
    f32 baseX;
    f32 baseZ;
    f32 x;
    f32 z;
    f32 h;
    s32 i;

    baseX = D_800EC598_minigame[0]->trans.x;
    baseZ = D_800EC598_minigame[0]->trans.z;
    hmf = HmfModelData[obj->model[1]].hmf;
    dst = hmf->unk44[D_800D2008_main];
    src = hmf->unk40;
    for (i = 0; i < hmf->unk18; i++, dst++, src++) {
        x = src->v.ob[0] + baseX;
        z = src->v.ob[2] + baseZ;
        h = sindf((D_801097B4_dizzy_dinghies / D_801097B8_dizzy_dinghies - HuSqrtf(x * x + z * z) / D_801097BC_dizzy_dinghies) * 6.283185307179586) * D_801097C0_dizzy_dinghies;
        x += 8000.0f;
        z += 5000.0f;
        h = (h + sindf((D_801097C4_dizzy_dinghies / D_801097C8_dizzy_dinghies - HuSqrtf(x * x + z * z) / D_801097CC_dizzy_dinghies) * 6.283185307179586) * D_801097D0_dizzy_dinghies) / 2.0f;
        dst->v.ob[1] = h;
        if (h > 0.0) {
            h = 256.0f - h;
            dst->v.cn[0] = 0xAA;
            dst->v.cn[1] = 0xAA;
            dst->v.cn[2] = h;
        } else {
            h = 175.0f - h;
            if (h > 255.0f) {
                h = 255.0f;
            }
            dst->v.cn[0] = h;
            dst->v.cn[1] = h;
            dst->v.cn[2] = 0xFF;
        }
    }
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_801097B4_dizzy_dinghies += 0.11f;
        D_801097C4_dizzy_dinghies += 0.09f;
        Hu3DModelPosSet(obj->model[1], baseX, 0.0f, baseZ);
    }
    func_8001E65C_main(obj->model[1], D_801097D8_dizzy_dinghies, D_801097DC_dizzy_dinghies, 32, 32);
    if (D_800CDA7C_main[1] & 8) {
        D_801097B8_dizzy_dinghies += 0.001f;
    }
    if (D_800CDA7C_main[1] & 4) {
        D_801097B8_dizzy_dinghies -= 0.001f;
    }
    if (D_801097B8_dizzy_dinghies < 0.01f) {
        D_801097B8_dizzy_dinghies = 0.01f;
    }
    if (D_800CDA7C_main[1] & 1) {
        D_801097BC_dizzy_dinghies += 0.1f;
    }
    if (D_800CDA7C_main[1] & 2) {
        D_801097BC_dizzy_dinghies -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x10) {
        D_801097C0_dizzy_dinghies -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x20) {
        D_801097C0_dizzy_dinghies += 0.1f;
    }
    D_801097C8_dizzy_dinghies = D_801097B8_dizzy_dinghies - 0.3f;
    D_801097CC_dizzy_dinghies = D_801097BC_dizzy_dinghies - 5.0f;
    D_801097D0_dizzy_dinghies = D_801097C0_dizzy_dinghies - 20.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106494_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_8010655C_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106818_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106970_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106DF4_dizzy_dinghies);

typedef struct BoatInitWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
} BoatInitWork;
extern s32 D_80109D84_dizzy_dinghies[][3];
extern s32 D_80109DA8_dizzy_dinghies[][3];
extern Vec D_80109740_dizzy_dinghies[];
s16 func_8000B13C_main(s32);
void func_8001FB34_main(s16, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E147C_minigame(omObjData *);
void func_80106DF4_dizzy_dinghies(omObjData *);

void func_80107098_dizzy_dinghies(omObjData *obj) {
    BoatInitWork *work;
    s16 mot;

    obj->model[0] = func_8000B0A0_main((D_801097EC_dizzy_dinghies + 3) | 0x670000, 0x4B9);
    obj->model[1] = func_8000B0A0_main(0x670006, 0x4A9);
    obj->model[2] = func_8000B0A0_main(0x670007, 0x8C9);
    obj->model[3] = func_8000B0A0_main(0xA0089, 0x8C9);
    obj->model[9] = func_8000B0A0_main(D_80109D84_dizzy_dinghies[D_801097EC_dizzy_dinghies][0], 0x4DD);
    obj->model[10] = Hu3DModelLink(obj->model[9]);
    obj->model[11] = Hu3DModelLink(obj->model[9]);
    obj->model[12] = Hu3DModelLink(obj->model[9]);
    mot = func_8000B13C_main(D_80109DA8_dizzy_dinghies[D_801097EC_dizzy_dinghies][0]);
    func_8001C5B4_main(obj->model[9], mot);
    func_8001C5B4_main(obj->model[10], mot);
    func_8001C5B4_main(obj->model[11], mot);
    func_8001C5B4_main(obj->model[12], mot);
    func_8001C814_main(obj->model[9], 2, 2);
    func_8001C814_main(obj->model[10], 2, 2);
    func_8001C814_main(obj->model[11], 2, 2);
    func_8001C814_main(obj->model[12], 2, 2);
    obj->model[19] = func_8000B0A0_main(D_80109D84_dizzy_dinghies[D_801097EC_dizzy_dinghies][1], 0x4DD);
    obj->model[20] = Hu3DModelLink(obj->model[19]);
    obj->model[21] = Hu3DModelLink(obj->model[19]);
    obj->model[22] = Hu3DModelLink(obj->model[19]);
    mot = func_8000B13C_main(D_80109DA8_dizzy_dinghies[D_801097EC_dizzy_dinghies][1]);
    func_8001C5B4_main(obj->model[19], mot);
    func_8001C5B4_main(obj->model[20], mot);
    func_8001C5B4_main(obj->model[21], mot);
    func_8001C5B4_main(obj->model[22], mot);
    func_8001C814_main(obj->model[19], 2, 2);
    func_8001C814_main(obj->model[20], 2, 2);
    func_8001C814_main(obj->model[21], 2, 2);
    func_8001C814_main(obj->model[22], 2, 2);
    obj->model[29] = func_8000B0A0_main(D_80109D84_dizzy_dinghies[D_801097EC_dizzy_dinghies][2], 0x4DD);
    obj->model[30] = Hu3DModelLink(obj->model[29]);
    obj->model[31] = Hu3DModelLink(obj->model[29]);
    obj->model[32] = Hu3DModelLink(obj->model[29]);
    mot = func_8000B13C_main(D_80109DA8_dizzy_dinghies[D_801097EC_dizzy_dinghies][2]);
    func_8001C5B4_main(obj->model[29], mot);
    func_8001C5B4_main(obj->model[30], mot);
    func_8001C5B4_main(obj->model[31], mot);
    func_8001C5B4_main(obj->model[32], mot);
    func_8001C814_main(obj->model[29], 2, 2);
    func_8001C814_main(obj->model[30], 2, 2);
    func_8001C814_main(obj->model[31], 2, 2);
    func_8001C814_main(obj->model[32], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = obj->data = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    obj->func = func_80106DF4_dizzy_dinghies;
    work->unk03 = 1;
    Center.x = -224.0f;
    Center.y = 300.0f;
    Center.z = 300.0f;
    CRot.x = 330.0f;
    CRot.y = 5.0f;
    CZoom = 4500.0f;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    work->unk04 = 0;
    func_8001FB34_main(obj->model[1], 1);
    func_8001FBFC_main(obj->model[1], -66.0f, -99.0f, -9.0f);
    func_8001C2FC_main(obj->model[1], 0x20000, 0x20000);
    func_8001C448_main(obj->model[1]);
    func_8001C954_main(obj->model[1]);
    omSetStatBit(obj, 0xA0);
    Hu3DModelPosSet(obj->model[2], D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x + 500.0f, D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y + 500.0f, D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z);
    Hu3DModelPosSet(obj->model[3], D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x + 500.0f, D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y + 500.0f, D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    func_8001C814_main(obj->model[2], 1, 1);
    func_8001C814_main(obj->model[3], 2, 2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80107738_dizzy_dinghies);

void func_80107DE8_dizzy_dinghies(s32 arg0) {
    func_80107738_dizzy_dinghies(arg0, 0);
}

typedef struct BoatSprayDir {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 z;
} BoatSprayDir;
typedef struct BoatRotData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rot;
} BoatRotData;
extern s32 D_80109E04_dizzy_dinghies;
extern Vec D_80109F60_dizzy_dinghies[];
extern f32 D_80109FA8_dizzy_dinghies[];
extern BoatSprayDir D_80109FC0_dizzy_dinghies[];
extern f32 D_8010A008_dizzy_dinghies[];
extern s32 D_8010A020_dizzy_dinghies;

void func_80107E04_dizzy_dinghies(omObjData *obj, f32 speed) {
    f32 rot;
    f32 r;
    f32 angle;
    f32 a;
    f32 scale;
    f32 x1;
    f32 z1;
    f32 x2;
    f32 z2;
    s32 n;
    s32 i;

    rot = ((BoatRotData *)obj->data)->rot;
    n = D_80109E04_dizzy_dinghies + 1;
    if (n == 6) {
        n = 0;
    }
    D_80109E04_dizzy_dinghies = n;
    D_8010A008_dizzy_dinghies[n] = 1.0f;
    D_80109FA8_dizzy_dinghies[n] = speed * 10.0f;
    r = ((rand8() & 0xFF) - 128) / 4;
    D_80109F60_dizzy_dinghies[n].x = sindf(rot + 180.0f) * 150.0f + obj->trans.x + sindf(rot + 90.0f) + r;
    D_80109F60_dizzy_dinghies[n].y = obj->trans.y;
    D_80109F60_dizzy_dinghies[n].z = cosdf(rot + 180.0f) * 150.0f + obj->trans.z + sindf(rot + 90.0f) + r;
    r = ((rand8() & 0xFF) - 128) / 4;
    angle = rot + 180.0f + r;
    D_80109FC0_dizzy_dinghies[n].x = sindf(angle);
    D_80109FC0_dizzy_dinghies[n].z = cosdf(angle);
    if (D_8010A020_dizzy_dinghies == 2) {
        for (i = 0; i < 6; i++) {
            if (D_80109FA8_dizzy_dinghies[i] > 0.0f) {
                a = rot + 90.0f;
                x1 = sindf(a) * 60.0f;
                z1 = cosdf(a) * 60.0f;
                x2 = sindf(a) * -60.0f;
                z2 = cosdf(a) * -60.0f;
                D_80109F60_dizzy_dinghies[i].x = D_80109FC0_dizzy_dinghies[i].x * D_80109FA8_dizzy_dinghies[i] * speed + D_80109F60_dizzy_dinghies[i].x;
                D_80109F60_dizzy_dinghies[i].y -= 20.0f;
                D_80109F60_dizzy_dinghies[i].z = D_80109FC0_dizzy_dinghies[i].z * D_80109FA8_dizzy_dinghies[i] * speed + D_80109F60_dizzy_dinghies[i].z;
                D_8010A008_dizzy_dinghies[i] *= 1.3f;
                scale = speed * D_8010A008_dizzy_dinghies[i];
                Hu3DModelPosSet(obj->model[i + 1], x1 + D_80109F60_dizzy_dinghies[i].x, D_80109F60_dizzy_dinghies[i].y, z1 + D_80109F60_dizzy_dinghies[i].z);
                Hu3DModelScaleSet(obj->model[i + 1], scale, scale, scale);
                func_8001C258_main(obj->model[i + 1], 4, 0);
                Hu3DModelPosSet(obj->model[i + 7], x2 + D_80109F60_dizzy_dinghies[i].x, D_80109F60_dizzy_dinghies[i].y, z2 + D_80109F60_dizzy_dinghies[i].z);
                Hu3DModelScaleSet(obj->model[i + 7], scale, scale, scale);
                func_8001C258_main(obj->model[i + 7], 4, 0);
            } else {
                func_8001C258_main(obj->model[i + 1], 4, 4);
                func_8001C258_main(obj->model[i + 7], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (D_80109FA8_dizzy_dinghies[i] > 0.0f) {
                D_80109F60_dizzy_dinghies[i].x = D_80109FC0_dizzy_dinghies[i].x * D_80109FA8_dizzy_dinghies[i] * speed + D_80109F60_dizzy_dinghies[i].x;
                D_80109F60_dizzy_dinghies[i].y -= 20.0f;
                D_80109F60_dizzy_dinghies[i].z = D_80109FC0_dizzy_dinghies[i].z * D_80109FA8_dizzy_dinghies[i] * speed + D_80109F60_dizzy_dinghies[i].z;
                Hu3DModelPosSet(obj->model[i + 1], D_80109F60_dizzy_dinghies[i].x, D_80109F60_dizzy_dinghies[i].y, D_80109F60_dizzy_dinghies[i].z);
                D_8010A008_dizzy_dinghies[i] *= 1.3f;
                scale = speed * D_8010A008_dizzy_dinghies[i];
                Hu3DModelScaleSet(obj->model[i + 1], scale, scale, scale);
                func_8001C258_main(obj->model[i + 1], 4, 0);
            } else {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
        }
    }
}

s32 func_80108488_dizzy_dinghies(s32 unused, s16 value) {
    s32 sum = 0;
    u8 i;

    D_80109E08_dizzy_dinghies[D_80109E34_dizzy_dinghies] = value;
    D_80109E34_dizzy_dinghies++;
    if (D_80109E34_dizzy_dinghies >= 20) {
        D_80109E34_dizzy_dinghies = 0;
    }
    for (i = 0; i < 20; i++) {
        sum += D_80109E08_dizzy_dinghies[i];
    }
    return sum / 20;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80108514_dizzy_dinghies);

typedef struct BoatMoveWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rot;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0x13];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 player;
} BoatMoveWork;
typedef struct BoatHmfScale {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
} BoatHmfScale;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_80109770_dizzy_dinghies;
extern f32 D_80109774_dizzy_dinghies;
extern f32 D_80109778_dizzy_dinghies;
extern Vec D_80109788_dizzy_dinghies;
extern Vec D_80109794_dizzy_dinghies;
extern Vec D_801097A0_dizzy_dinghies;
extern f32 D_801097AC_dizzy_dinghies;
extern f32 D_801097B0_dizzy_dinghies;
extern f32 D_801097E4_dizzy_dinghies;
extern s32 D_801097E8_dizzy_dinghies;
extern s16 D_801097EA_dizzy_dinghies;
extern u8 D_80109F50_dizzy_dinghies[];
extern s32 D_8010A118_dizzy_dinghies;
extern u16 D_8010A11A_dizzy_dinghies;
extern s32 D_8010A11C_dizzy_dinghies;
extern s16 D_8010A11E_dizzy_dinghies;
extern u8 D_8010A11F_dizzy_dinghies;
BoatHmfScale *func_8001D33C_main(s16, void *);
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E2308_minigame(s16 *, s16 *);
s32 func_800E6E8C_minigame();
void func_800EA178_minigame(s32, f32);
void func_80108514_dizzy_dinghies(s8, f32, Vec *);
f32 func_80109238_dizzy_dinghies(omObjData *, f32, f32, f32);
void func_80108EC4_dizzy_dinghies(omObjData *, f32, f32);
void func_801095D4_dizzy_dinghies(omObjData *);

void func_801085F4_dizzy_dinghies(omObjData *obj) {
    Vec move;
    Vec drift;
    s16 stickX;
    s16 stickY;
    BoatMoveWork *work;
    BoatHmfScale *hs;
    s32 player;
    s32 pad;
    s32 mode;
    f32 speed;
    f32 turn;
    f32 x;
    f32 z;
    f32 y;
    f32 d;
    f32 d2;
    f32 scale;
    f32 tf;
    s32 a;

    work = obj->data;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    player = work->player;
    pad = work->pad;
    speed = work->speed;
    D_80109794_dizzy_dinghies.x = x = obj->trans.x;
    D_80109794_dizzy_dinghies.y = y = obj->trans.y;
    D_80109794_dizzy_dinghies.z = z = obj->trans.z;
    D_8010A118_dizzy_dinghies = (u16)D_800CDA7C_main[pad];
    D_8010A11C_dizzy_dinghies = D_800CBB6E_main[pad];
    D_800CBB6E_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    mode = func_800E6E8C_minigame() & 0xFF;
    if (mode == 2) {
        stickX = D_8010A11E_dizzy_dinghies;
        stickY = 0;
        if (stickX > 60) {
            stickX = 60;
        }
        if (stickY > 60) {
            stickY = 60;
        }
        if (stickX < -60) {
            stickX = -60;
        }
        if (stickY < -60) {
            stickY = -60;
        }
        func_800E2308_minigame(&stickX, &stickY);
    } else {
        stickY = 0;
        stickX = 0;
        D_8010A118_dizzy_dinghies = 0;
        if (mode == 3) {
            if (work->rot > 180.0f) {
                work->rot += 2.0f;
                if (work->rot > 360.0f) {
                    work->rot = 0.0f;
                }
            } else {
                work->rot -= 2.0f;
                if (work->rot < 0.0f) {
                    work->rot = 0.0f;
                }
            }
        }
    }
    if (D_8010A118_dizzy_dinghies & 0x8000) {
        if (speed == 0.0f) {
            speed = 1.0f;
        }
        speed *= 1.08f;
        D_801097B0_dizzy_dinghies *= D_80109774_dizzy_dinghies;
    } else {
        speed *= D_80109778_dizzy_dinghies;
        D_801097B0_dizzy_dinghies *= 0.9f;
    }
    tf = func_80108488_dizzy_dinghies(player, stickX);
    turn = tf / 15.0f;
    if (speed < 1.0f) {
        speed = 0.0f;
    }
    if (D_80109770_dizzy_dinghies < speed) {
        speed = D_80109770_dizzy_dinghies;
    }
    if (D_801097B0_dizzy_dinghies < 0.05f) {
        D_801097B0_dizzy_dinghies = 0.05f;
    }
    if (D_801097B0_dizzy_dinghies > 1.0f) {
        D_801097B0_dizzy_dinghies = 1.0f;
    }
    if (D_801097E8_dizzy_dinghies != -1) {
        HuAudFXPitchSet(D_801097EA_dizzy_dinghies, (s16)(D_801097B0_dizzy_dinghies * 400.0f + -400.0f));
    }
    work->speed = speed;
    move.x = sindf(work->rot) * (speed * D_801097B0_dizzy_dinghies);
    move.y = 0.0f;
    move.z = cosdf(work->rot) * (speed * D_801097B0_dizzy_dinghies);
    work->rot = func_800202A8_main(work->rot - turn);
    func_80108514_dizzy_dinghies(player, speed, &drift);
    drift.x += move.x;
    drift.z += move.z;
    d = HuSqrtf(drift.x * drift.x + drift.z * drift.z);
    if (speed < d) {
        d2 = speed / d;
        drift.x = d2 * drift.x;
        drift.z = d2 * drift.z;
    }
    x += D_801097A0_dizzy_dinghies.x * D_801097AC_dizzy_dinghies + drift.x;
    z += D_801097A0_dizzy_dinghies.z * D_801097AC_dizzy_dinghies + drift.z;
    y = func_80109238_dizzy_dinghies(obj, x, 0.0f, z);
    D_80109788_dizzy_dinghies.x = x - D_80109794_dizzy_dinghies.x;
    D_80109788_dizzy_dinghies.y = 0.0f;
    D_80109788_dizzy_dinghies.z = z - D_80109794_dizzy_dinghies.z;
    x += D_800EBE2C_minigame;
    z += D_800EC5D8_minigame;
    D_801097D8_dizzy_dinghies -= (obj->trans.x - x) * 32.0f / 1000.0f;
    D_801097DC_dizzy_dinghies = (obj->trans.z - z) * 32.0f / 1000.0f + D_801097DC_dizzy_dinghies;
    func_80108EC4_dizzy_dinghies(obj, x, z);
    speed = work->speed;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->rot, 0.0f);
    func_800E17D4_minigame(obj, x, y - 40.0f, z);
    func_80107E04_dizzy_dinghies(obj, D_801097B0_dizzy_dinghies);
    if (D_801097AC_dizzy_dinghies != 0.0f) {
        D_801097AC_dizzy_dinghies *= 0.9f;
        if (D_801097AC_dizzy_dinghies < 1.0f) {
            D_801097AC_dizzy_dinghies = 0.0f;
        }
    }
    scale = HmfModelData[obj->model[0]].unk40;
    a = stickX;
    if (a < 0) {
        a = -a;
    }
    if (a < 10) {
        if (scale > 5.0f) {
            scale *= 0.9f;
            if (scale < 5.0f) {
                scale = 5.0f;
            }
        } else {
            scale *= 1.1f;
            if (scale > 5.0f) {
                scale = 5.0f;
            }
            if (scale < 1.0f) {
                scale = 1.0f;
            }
        }
    } else {
        scale -= stickX / 100.0f;
    }
    if (scale < 0.0f) {
        scale = 0.0f;
    }
    if (scale > 10.0f) {
        scale = 10.0f;
    }
    func_8001C6A8_main(obj->model[0], scale);
    func_801095D4_dizzy_dinghies(obj);
    D_800CDA7C_main[pad] = D_8010A11A_dizzy_dinghies;
    D_800CBB6E_main[pad] = D_8010A11F_dizzy_dinghies;
    hs = func_8001D33C_main(obj->model[0], D_80109F50_dizzy_dinghies);
    if (hs != (BoatHmfScale *)-1) {
        hs->unk40 = hs->unk44 = hs->unk48 = hs->unk1C = hs->unk20 = hs->unk24 = D_801097E4_dizzy_dinghies;
    }
    func_800EA178_minigame(0, speed);
}

void func_80108E30_dizzy_dinghies(Vec *a, Vec *b, Vec *c, Vec *out) {
    f32 abx = b->x - a->x;
    f32 aby = b->y - a->y;
    f32 abz = b->z - a->z;
    f32 acx = c->x - a->x;
    f32 acy = c->y - a->y;
    f32 acz = c->z - a->z;

    out->x = aby * acz - abz * acy;
    out->y = abz * acx - abx * acz;
    out->z = abx * acy - aby * acx;
    func_800202FC_main(out);
}

void func_80108EC4_dizzy_dinghies(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    BoatTiltData *data;

    center.x = x;
    center.y = func_80105D90_dizzy_dinghies(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = func_80105D90_dizzy_dinghies(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = func_80105D90_dizzy_dinghies(side.x, side.z);
    func_80108E30_dizzy_dinghies(&center, &front, &side, &normal);
    normal.y = 0.0f;
    func_800202FC_main(&normal);
    data = obj->data;
    normal.x *= 5.0f;
    normal.z *= 20.0f;
    if (data->tilt.x < normal.x) {
        data->tilt.x += 1.0f;
    } else if (normal.x < data->tilt.x) {
        data->tilt.x -= 1.0f;
    }
    if (data->tilt.z < normal.z) {
        data->tilt.z += 1.0f;
    } else if (normal.z < data->tilt.z) {
        data->tilt.z -= 1.0f;
    }
    obj->rot.x = data->tilt.x;
    obj->rot.z = data->tilt.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_801090BC_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80109238_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80109420_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_801095D4_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109EF0_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F04_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F14_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F24_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F3C_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F50_dizzy_dinghies);
