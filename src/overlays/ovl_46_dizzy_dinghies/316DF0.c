#include "common.h"

extern f32 D_801097B4_dizzy_dinghies;
extern f32 D_801097B8_dizzy_dinghies;
extern f32 D_801097BC_dizzy_dinghies;
extern f32 D_801097C0_dizzy_dinghies;
extern f32 D_801097C4_dizzy_dinghies;
extern f32 D_801097C8_dizzy_dinghies;
extern f32 D_801097CC_dizzy_dinghies;
extern f32 D_801097D0_dizzy_dinghies;

void func_80107738_dizzy_dinghies(omObjData *obj, u16 playerNo);

typedef struct BoatMoveWork {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 rot;
    /* 0x040 */ f32 speed;
    /* 0x044 */ char unk44[8];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk50[2];
    /* 0x052 */ s8 unk52;
    /* 0x053 */ char unk53[4];
    /* 0x057 */ s8 pad;
    /* 0x058 */ char unk58[1];
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[6];
    /* 0x060 */ s32 unk60;
    /* 0x064 */ char unk64[0x28];
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ char unk90[0xC];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unkA8[4];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0xB];
    /* 0x0C3 */ s8 unkC3;
    /* 0x0C4 */ s8 unkC4;
    /* 0x0C5 */ char unkC5[7];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unkD2[0x8A];
} BoatMoveWork; // sizeof 0x15C

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;
void func_80108E30_dizzy_dinghies(Vec *a, Vec *b, Vec *c, Vec *out);
void func_800202FC_main(Vec *);

extern s32 D_80109E34_dizzy_dinghies;
extern s16 D_80109E08_dizzy_dinghies[];

extern omObjData *D_800EC598_minigame[];
extern f32 D_801097B0_dizzy_dinghies;
extern f32 D_801097E0_dizzy_dinghies;

extern s32 D_801097D4_dizzy_dinghies;

typedef struct DinghyHist {
    f32 x;
    f32 y;
    f32 z;
} DinghyHist;
extern Vec D_80109788_dizzy_dinghies;
extern s32 D_80109E30_dizzy_dinghies;
extern DinghyHist D_8010A028_dizzy_dinghies[20];

extern Vec D_80109740_dizzy_dinghies[];
extern s32 D_801097EC_dizzy_dinghies;
extern f32 D_80109D80_dizzy_dinghies;

typedef struct DinghyGate {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec front;
    /* 0x18 */ Vec side;
} DinghyGate; // sizeof 0x24
extern DinghyGate D_80109E44_dizzy_dinghies[];
extern s32 D_80109E40_dizzy_dinghies;
void func_800E6F0C_minigame(s32);

void func_80107DE8_dizzy_dinghies(omObjData *obj);
void func_80109420_dizzy_dinghies(omObjData *obj);
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80107098_dizzy_dinghies(omObjData *obj);
void func_80105CAC_dizzy_dinghies(void);
extern f32 D_800CB890_main;
extern u8 D_800CE20A_main;
extern f32 D_800D5210_main;
extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u16 D_800EC280_minigame;
extern u8 D_80109D3C_dizzy_dinghies[];

extern s16 D_800CB894_main;
extern s32 D_8010A020_dizzy_dinghies;
extern f32 D_80109770_dizzy_dinghies;
extern f32 D_80109774_dizzy_dinghies;
extern f32 D_80109778_dizzy_dinghies;
extern f32 D_80109780_dizzy_dinghies;
extern f32 D_80109784_dizzy_dinghies;
extern f32 D_801097E4_dizzy_dinghies;
extern f32 D_80109768_dizzy_dinghies;
extern s8 D_80109DF8_dizzy_dinghies[];
extern s16 D_80109DFC_dizzy_dinghies;
extern s16 D_80109DFE_dizzy_dinghies;
extern s16 D_80109E00_dizzy_dinghies;
extern char *D_80109DCC_dizzy_dinghies[];
extern u8 D_80109F50_dizzy_dinghies[];
extern s32 D_800A178C_main[][6];
void func_80017358_main(s16, char *, s16, char *);
void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);
void func_800E134C_minigame(omObjData *, f32);
void func_800E149C_minigame(omObjData *, u8, s32);
void func_801085F4_dizzy_dinghies(omObjData *obj);

void func_801059A0_dizzy_dinghies(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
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
    func_8001F38C_main(0, 0, 64);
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
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 40, 0, -1, func_80107098_dizzy_dinghies);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 13, 0, -1, func_80107DE8_dizzy_dinghies);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, (void *)func_80105CAC_dizzy_dinghies), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, func_80109420_dizzy_dinghies), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_80109D3C_dizzy_dinghies);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 72;
    D_801097EC_dizzy_dinghies = D_800CE20A_main;
}

void func_80105CAC_dizzy_dinghies(void) {
    f32 *work = D_800EC598_minigame[0]->data;
    f32 angle = work[15];
    f32 dist = D_801097B0_dizzy_dinghies * 100.0f + D_801097E0_dizzy_dinghies + 2.0f * work[16];

    Center.x = D_800EC598_minigame[0]->trans.x + sindf(angle) * dist;
    Center.y = 0.0f;
    Center.z = D_800EC598_minigame[0]->trans.z + cosdf(angle) * dist;
}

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

extern u8 D_800D6A90_main;
extern u8 D_800D2008_main;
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

void func_80106494_dizzy_dinghies(void) {
    omObjData *obj;

    if (D_801097D4_dizzy_dinghies == 1) {
        obj = D_800EC598_minigame[0];
        Center.x -= (Center.x - obj->trans.x) * 0.25f;
        Center.z -= (Center.z - obj->trans.z) * 0.25f;
        Center.y -= (Center.y - obj->trans.y) * 0.25f;
        CZoom *= 0.95f;
        if (CZoom < 2000.0f) {
            CZoom = 2000.0f;
        }
    }
}

extern f32 D_80109D70_dizzy_dinghies;
extern f32 D_80109D74_dizzy_dinghies;
extern f32 D_80109D78_dizzy_dinghies;
extern f32 D_80109D7C_dizzy_dinghies;
u16 func_800E6E9C_minigame(void);
u8 func_800E6E8C_minigame(void);

void func_8010655C_dizzy_dinghies(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;
    s32 time;

    x = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x + 400.0f + D_80109D70_dizzy_dinghies;
    y = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y + 500.0f;
    z = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z;
    Hu3DModelPosSet(obj->model[3], x, y, z);
    Hu3DModelPosSet(obj->model[2], x + cosdf(D_80109D74_dizzy_dinghies + 90.0f) * 77.65f, y + sindf(D_80109D74_dizzy_dinghies + 90.0f) * 77.65f, z + 140.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, D_80109D74_dizzy_dinghies);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, sindf(D_80109D78_dizzy_dinghies) * D_80109D7C_dizzy_dinghies);
    D_80109D70_dizzy_dinghies *= 0.9f;
    if (D_80109D70_dizzy_dinghies > -300.0f) {
        D_80109D78_dizzy_dinghies += 10.0f;
        D_80109D7C_dizzy_dinghies *= 0.98f;
        D_80109D74_dizzy_dinghies *= 0.8f;
    }
    time = func_800E6E9C_minigame();
    if (func_800E6E8C_minigame() == 0) {
        if (time == 60) {
            func_8001C814_main(obj->model[2], 1, 0);
        }
    } else if (time == 15.0 || time == 45.0) {
        HuAudFXPlay(0x426);
    }
}

void func_80106818_dizzy_dinghies(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;

    if (D_80109D80_dizzy_dinghies < 2000.0f) {
        x = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x + 400.0f;
        y = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y + 500.0f + D_80109D80_dizzy_dinghies;
        z = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z;
        D_80109D80_dizzy_dinghies *= 1.15f;
        Hu3DModelPosSet(obj->model[3], x, y, z);
        Hu3DModelPosSet(obj->model[2], x, y + 77.65f, z + 140.0f);
    } else {
        func_8001C258_main(obj->model[3], 4, 4);
        func_8001C258_main(obj->model[2], 4, 4);
    }
}

extern Vec D_801097F0_dizzy_dinghies[];
extern Vec D_801098BC_dizzy_dinghies[];
extern s8 D_80109988_dizzy_dinghies[];
extern Vec D_8010999C_dizzy_dinghies[];
extern Vec D_80109A80_dizzy_dinghies[];
extern s8 D_80109B64_dizzy_dinghies[];
extern Vec D_80109B78_dizzy_dinghies[];
extern Vec D_80109C50_dizzy_dinghies[];
extern s8 D_80109D28_dizzy_dinghies[];

void func_80106970_dizzy_dinghies(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;
    f32 rx;
    f32 ry;
    f32 rz;
    s32 kind;
    s32 i;
    s32 n2 = 0;
    s32 n1 = 0;
    s32 n0 = 0;
    f32 scale;
    f32 dx;
    f32 dz;

    for (i = 0; i < 30; i++) {
        func_8001C258_main(obj->model[i + 9], 4, 4);
    }
    for (i = 0;; i++) {
        switch (D_801097EC_dizzy_dinghies) {
            case 0:
                kind = D_80109988_dizzy_dinghies[i];
                x = D_801097F0_dizzy_dinghies[i].x;
                y = D_801097F0_dizzy_dinghies[i].y;
                z = D_801097F0_dizzy_dinghies[i].z;
                rx = D_801098BC_dizzy_dinghies[i].x;
                ry = D_801098BC_dizzy_dinghies[i].y;
                rz = D_801098BC_dizzy_dinghies[i].z;
                break;
            case 1:
                kind = D_80109B64_dizzy_dinghies[i];
                x = D_8010999C_dizzy_dinghies[i].x;
                y = D_8010999C_dizzy_dinghies[i].y;
                z = D_8010999C_dizzy_dinghies[i].z;
                rx = D_80109A80_dizzy_dinghies[i].x;
                ry = D_80109A80_dizzy_dinghies[i].y;
                rz = D_80109A80_dizzy_dinghies[i].z;
                break;
            case 2:
                kind = D_80109D28_dizzy_dinghies[i];
                x = D_80109B78_dizzy_dinghies[i].x;
                y = D_80109B78_dizzy_dinghies[i].y;
                z = D_80109B78_dizzy_dinghies[i].z;
                rx = D_80109C50_dizzy_dinghies[i].x;
                ry = D_80109C50_dizzy_dinghies[i].y;
                rz = D_80109C50_dizzy_dinghies[i].z;
                break;
        }
        if (kind == -1) {
            break;
        }
        dx = Center.x - x;
        dz = Center.z - z;
        if (HuSqrtf(dx * dx + dz * dz) < 2500.0f) {
            switch (kind) {
                case 0:
                    if (n0 < 5) {
                        Hu3DModelPosSet(obj->model[n0 + 9], x, y, z);
                        Hu3DModelRotSet(obj->model[n0 + 9], rx, ry, rz);
                        Hu3DModelScaleSet(obj->model[n0 + 9], 1.5f, 1.5f, 1.5f);
                        func_8001C258_main(obj->model[n0 + 9], 4, 0);
                        n0++;
                    }
                    break;
                case 1:
                    if (n1 < 5) {
                        Hu3DModelPosSet(obj->model[n1 + 19], x, y, z);
                        Hu3DModelRotSet(obj->model[n1 + 19], rx, ry, rz);
                        Hu3DModelScaleSet(obj->model[n1 + 19], 1.5f, 1.5f, 1.5f);
                        func_8001C258_main(obj->model[n1 + 19], 4, 0);
                        n1++;
                    }
                    break;
                case 2:
                    if (n2 < 5) {
                        if (D_801097EC_dizzy_dinghies == 1) {
                            scale = 0.8f;
                        } else {
                            scale = 1.5f;
                        }
                        Hu3DModelPosSet(obj->model[n2 + 29], x, y, z);
                        Hu3DModelRotSet(obj->model[n2 + 29], rx, ry, rz);
                        Hu3DModelScaleSet(obj->model[n2 + 29], scale, scale, scale);
                        func_8001C258_main(obj->model[n2 + 29], 4, 0);
                        n2++;
                    }
                    break;
            }
        }
    }
}

typedef struct DinghyCamWork {
    /* 0x00 */ char unk00[0x60];
    /* 0x60 */ f32 camRot;
} DinghyCamWork;
extern s16 D_800EB934_minigame;
extern u16 D_800EC280_minigame;
extern f32 D_80109778_dizzy_dinghies;
extern s32 D_801097E8_dizzy_dinghies;
extern u8 D_80109D40_dizzy_dinghies;
extern s8 D_80109D42_dizzy_dinghies;
extern u16 D_8010A022_dizzy_dinghies;
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(void);
void func_80105EB4_dizzy_dinghies(omObjData *obj);
void func_8010655C_dizzy_dinghies(omObjData *obj);
void func_80106970_dizzy_dinghies(omObjData *obj);

void func_80106DF4_dizzy_dinghies(omObjData *obj) {
    s32 time;
    s32 i;

    func_80105EB4_dizzy_dinghies(obj);
    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    time = func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            if (time == 5) {
                HuAudFXPlay(0x424);
                D_801097E8_dizzy_dinghies = func_8004AC98_main(D_8010A022_dizzy_dinghies + 0x428, 0);
            }
        case 1:
            func_8010655C_dizzy_dinghies(obj);
            break;
        case 2:
            if (time == 0) {
                HuAudFXPlay(0x427);
            }
            func_80106818_dizzy_dinghies(obj);
            break;
        case 3:
            if (time == 15.0) {
                func_8004AEF0_main(D_801097E8_dizzy_dinghies, 30);
                D_801097E8_dizzy_dinghies = -1;
            }
            if (time == 1) {
                D_80109778_dizzy_dinghies -= 0.025f;
            }
            D_801097E0_dizzy_dinghies *= 0.95f;
            D_80109D42_dizzy_dinghies = 9;
        case 4:
            if (D_800EB934_minigame == 1) {
                if (D_801097D4_dizzy_dinghies == 0) {
                    HuAudSeqPlay(0x6B);
                } else if (D_80109D40_dizzy_dinghies == 1) {
                    HuAudSeqPlay(0x6A);
                } else {
                    HuAudSeqPlay(0x65);
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = (void *)func_80105D64_dizzy_dinghies;
            func_8004AB0C_main(30);
            break;
    }
    for (i = 0; i < D_800EC280_minigame; i++) {
        ((DinghyCamWork *)D_800EC598_minigame[i]->data)->camRot = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        obj->func = (void *)func_80105D64_dizzy_dinghies;
    }
    func_80106970_dizzy_dinghies(obj);
}

typedef struct BoatInitWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
} BoatInitWork;
extern s32 D_80109D84_dizzy_dinghies[][3];
extern s32 D_80109DA8_dizzy_dinghies[][3];
s16 func_8000B13C_main(s32);
void func_8001FB34_main(s16, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E147C_minigame(omObjData *);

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

void func_80107738_dizzy_dinghies(omObjData *obj, u16 playerNo) {
    BoatMoveWork *work;
    s32 motFile = 0x6D9;
    s32 model;
    s32 level;
    s32 high;
    s32 low;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(BoatMoveWork), 0x7918);
    memset(obj->data, 0, sizeof(BoatMoveWork));
    work = obj->data;
    high = D_800A178C_main[GwPlayer[playerNo].chr][2];
    low = D_800A178C_main[GwPlayer[playerNo].chr][0];
    model = (u16)func_8000B108_main(low | high, motFile | 4);
    level = D_800CB894_main;
    D_8010A020_dizzy_dinghies = level;
    obj->model[0] = func_8000B108_main(level | 0x670000, motFile);
    func_80017358_main(model, D_80109DCC_dizzy_dinghies[GwPlayer[playerNo].chr], obj->model[0], (char *)D_80109F50_dizzy_dinghies);
    switch (level) {
        case 0:
            D_80109770_dizzy_dinghies = 80.0f;
            D_80109774_dizzy_dinghies = 1.1f;
            D_80109778_dizzy_dinghies = 0.975f;
            D_80109780_dizzy_dinghies = 0.925f;
            D_80109784_dizzy_dinghies = 0.775f;
            break;
        case 1:
            D_80109770_dizzy_dinghies = 85.0f;
            D_80109774_dizzy_dinghies = 1.025f;
            D_80109778_dizzy_dinghies = 0.97f;
            D_80109780_dizzy_dinghies = 0.92f;
            D_80109784_dizzy_dinghies = 0.76f;
            break;
        case 2:
        default:
            D_80109770_dizzy_dinghies = 90.0f;
            D_80109774_dizzy_dinghies = 1.0125f;
            D_80109778_dizzy_dinghies = 0.96f;
            D_80109780_dizzy_dinghies = 0.9125f;
            D_80109784_dizzy_dinghies = 0.75f;
            break;
    }
    work->pad = GwPlayer[playerNo].pad;
    obj->func = func_801085F4_dizzy_dinghies;
    work->unk52 = 0;
    work->unkB4 = 1.0f;
    work->unk8C = 65536.0f;
    work->unkD0 = 0xFFFF;
    work->unk4C = 0.5f;
    work->unkCC = 1.0f;
    work->unk60 = 0;
    func_800E1328_minigame(obj, 100.0f);
    func_800E1334_minigame(obj, 150.0f);
    func_800E1340_minigame(obj, 20.0f);
    func_800E134C_minigame(obj, 30.0f);
    func_800E12EC_minigame(obj, 1000.0f);
    work->unk9C = work->unkA0 = work->unkA4 = 0.0f;
    work->player = playerNo;
    work->unkC3 = -1;
    work->unkC4 = -1;
    work->unkAC = work->unkB0 = 1.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    for (i = 0; i < 6; i++) {
        if (i == 3 || i == 0) {
            if (D_80109DFC_dizzy_dinghies < 0) {
                obj->model[i + 1] = D_80109DFC_dizzy_dinghies = func_8000B108_main(0x440006, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(D_80109DFC_dizzy_dinghies);
            }
        } else if (i == 4 || i == 1) {
            if (D_80109DFE_dizzy_dinghies < 0) {
                obj->model[i + 1] = D_80109DFE_dizzy_dinghies = func_8000B108_main(0x440007, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(D_80109DFE_dizzy_dinghies);
            }
        } else {
            if (D_80109E00_dizzy_dinghies < 0) {
                obj->model[i + 1] = D_80109E00_dizzy_dinghies = func_8000B108_main(0x440008, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(D_80109E00_dizzy_dinghies);
            }
        }
        func_8001C2FC_main(obj->model[i + 1], 0x70000000, 0x70000000);
    }
    if (level == 2) {
        for (i = 0; i < 6; i++) {
            if (i == 3 || i == 0) {
                obj->model[i + 7] = Hu3DModelLink(D_80109DFC_dizzy_dinghies);
            } else if (i == 4 || i == 1) {
                obj->model[i + 7] = Hu3DModelLink(D_80109DFE_dizzy_dinghies);
            } else {
                obj->model[i + 7] = Hu3DModelLink(D_80109E00_dizzy_dinghies);
            }
            func_8001C2FC_main(obj->model[i + 7], 0x70000000, 0x70000000);
        }
    }
    work = obj->data;
    work->rot = D_80109768_dizzy_dinghies;
    func_800E149C_minigame(obj, 0, 2);
    do {
        i = rand8() & 3;
    } while (D_80109DF8_dizzy_dinghies[i] != -1);
    obj->trans.x = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x;
    obj->trans.y = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y;
    obj->trans.z = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z;
    Center.x = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].x;
    Center.y = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].y;
    Center.z = D_80109740_dizzy_dinghies[D_801097EC_dizzy_dinghies].z;
    func_8001C6A8_main(obj->model[0], 5.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    switch (GwPlayer[playerNo].chr) {
        case 2:
        case 6:
        case 7:
            D_801097E4_dizzy_dinghies = 3.0f;
            break;
        case 4:
            D_801097E4_dizzy_dinghies = 1.8f;
            break;
    }
}

void func_80107DE8_dizzy_dinghies(omObjData *obj) {
    func_80107738_dizzy_dinghies(obj, 0);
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

void func_80108514_dizzy_dinghies(s8 arg0, f32 arg1, Vec *out) {
    s32 i;

    out->x = out->y = out->z = 0.0f;
    D_8010A028_dizzy_dinghies[D_80109E30_dizzy_dinghies].x = D_80109788_dizzy_dinghies.x;
    D_8010A028_dizzy_dinghies[D_80109E30_dizzy_dinghies].z = D_80109788_dizzy_dinghies.z;
    if (++D_80109E30_dizzy_dinghies >= 20) {
        D_80109E30_dizzy_dinghies = 0;
    }
    for (i = 0; i < 20; i++) {
        out->x += D_8010A028_dizzy_dinghies[i].x;
        out->z += D_8010A028_dizzy_dinghies[i].z;
    }
    out->x /= 20.0f;
    out->z /= 20.0f;
}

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
extern Vec D_80109794_dizzy_dinghies;
extern f32 D_80109770_dizzy_dinghies;
extern Vec D_801097A0_dizzy_dinghies;
extern f32 D_801097AC_dizzy_dinghies;
extern f32 D_80109774_dizzy_dinghies;
extern f32 D_801097E4_dizzy_dinghies;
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
void func_800EA178_minigame(s32, f32);
f32 func_80109238_dizzy_dinghies(omObjData *obj, f32 x, f32 y, f32 z);
void func_80108EC4_dizzy_dinghies(omObjData *obj, f32 x, f32 z);
void func_801095D4_dizzy_dinghies(omObjData *obj);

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

typedef struct DinghyBoatWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 offset;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[7];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
} DinghyBoatWork;
extern s32 D_80109E3C_dizzy_dinghies;
u8 func_800E6E8C_minigame(void);

void func_801090BC_dizzy_dinghies(omObjData *obj, f32 x, f32 z) {
    DinghyBoatWork *work = obj->data;
    f32 radius = work->radius;
    f32 dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);

    if (radius < dist || fabs(D_800EBE2C_minigame) > radius || fabs(D_800EC5D8_minigame) > radius) {
        D_800EBE2C_minigame = D_80109794_dizzy_dinghies.x - x;
        D_800EC5D8_minigame = D_80109794_dizzy_dinghies.z - z;
    }
    if (func_800E6E8C_minigame() == 2) {
        if (D_80109E3C_dizzy_dinghies == 0) {
            if (dist > 0.0f) {
                if (dist < radius / 3.0f) {
                    omVibrate(work->player, 2, 3, 10);
                } else {
                    omVibrate(work->player, 10, 0, 10);
                }
                D_80109E3C_dizzy_dinghies = 10;
            }
        } else {
            D_80109E3C_dizzy_dinghies--;
        }
    }
}

typedef struct DinghyHitSphere {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 radius;
} DinghyHitSphere;
void func_800DD530_minigame(omObjData *, DinghyHitSphere *, s32);
extern f32 D_80109780_dizzy_dinghies;
extern f32 D_80109784_dizzy_dinghies;

f32 func_80109238_dizzy_dinghies(omObjData *obj, f32 x, f32 y, f32 z) {
    DinghyBoatWork *work = obj->data;
    f32 offset = work->offset;
    DinghyHitSphere sphere;
    f32 dist;

    sphere.pos.x = x + sindf(work->angle) * offset + D_800EBE2C_minigame;
    sphere.pos.y = y;
    sphere.pos.z = z + cosdf(work->angle) * offset + D_800EC5D8_minigame;
    sphere.radius = work->radius;
    work->unk53 = work->unk54 = -1;
    sphere.pos.x += D_800EBE2C_minigame;
    sphere.pos.z += D_800EC5D8_minigame;
    func_800DD530_minigame(obj, &sphere, 0);
    dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);
    if (dist != 0.0f) {
        if (D_80109770_dizzy_dinghies * 0.5f < dist) {
            work->offset *= D_80109784_dizzy_dinghies;
        } else {
            work->offset *= D_80109780_dizzy_dinghies;
        }
        if (D_801097AC_dizzy_dinghies < dist) {
            D_801097A0_dizzy_dinghies.x = D_800EBE2C_minigame;
            D_801097A0_dizzy_dinghies.y = 0.0f;
            D_801097A0_dizzy_dinghies.z = D_800EC5D8_minigame;
            func_800202FC_main(&D_801097A0_dizzy_dinghies);
            D_801097AC_dizzy_dinghies = 16.0f;
        }
    }
    func_801090BC_dizzy_dinghies(obj, x, z);
    func_80105D90_dizzy_dinghies(sphere.pos.x, sphere.pos.z);
}

void func_8000BBFC_main(u16, s32);
void func_800E9C20_minigame(s32, s32);
void func_800EA0FC_minigame(s32, s32, f32);
void func_800E9F40_minigame(s32, s32, s32, s32);
void func_800EA2A8_minigame(s32);

void func_80109420_dizzy_dinghies(omObjData *obj) {
    s32 pos[4];
    s16 file;
    u16 sprite;
    void *data;
    s32 i;

    pos[0] = 62;
    pos[1] = 32;
    pos[2] = 44;
    pos[3] = 28;
    file = func_8000B838_main(0x670008);
    func_8000B838_main(0x440014);
    func_8000B838_main(0x440015);
    data = DataRead(0x440013);
    func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 1; i++) {
        sprite = InitEspriteSlot(file, 0, 1);
        func_8000BB54_main(sprite);
        func_8000BBD4_main(sprite, pos[0], pos[1]);
        func_8000BCC8_main(sprite, 0xFFFF);
        func_8000BBFC_main(sprite, 200);
        sprite = InitEspriteSlot(func_8000B838_main((GwPlayer[i].chr + 8) | 0x210000), 0, 1);
        func_8000BB54_main(sprite);
        func_8000BBD4_main(sprite, pos[2] - 10, pos[3] + 4);
        func_8000BCC8_main(sprite, 100);
        func_800E9C20_minigame(1, 5);
        func_800EA0FC_minigame(0, 0, D_80109770_dizzy_dinghies);
        func_800E9F40_minigame(0, 44, 27, 0);
        func_800EA2A8_minigame(0);
    }
    obj->func = NULL;
}

void func_801095D4_dizzy_dinghies(omObjData *obj) {
    Vec normal;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 passed;

    func_80108E30_dizzy_dinghies(&D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].pos,
                                 &D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].front,
                                 &D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].side, &normal);
    dx = obj->trans.x - D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].pos.x;
    dy = obj->trans.y - D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].pos.y;
    dz = obj->trans.z - D_80109E44_dizzy_dinghies[D_801097EC_dizzy_dinghies].pos.z;
    passed = dx * normal.x + dy * normal.y + dz * normal.z >= 0.0f;
    if (HuSqrtf(dx * dx + dz * dz) > 1400.0f) {
        passed = 0;
    }
    if (passed == 1 && (func_800E6E8C_minigame() & 0xFF) == 2) {
        func_800E6F0C_minigame(3);
        D_801097D4_dizzy_dinghies = passed;
        D_80109E40_dizzy_dinghies = HuAudFXPlay(0x425);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109EF0_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F04_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F14_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F24_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F3C_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F50_dizzy_dinghies);
