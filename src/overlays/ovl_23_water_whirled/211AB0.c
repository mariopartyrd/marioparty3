#include "common.h"

extern s16 D_8010A286_water_whirled;
extern s32 D_8010A288_water_whirled;
extern s8 D_8010A28B_water_whirled;
extern f32 D_8010A250_water_whirled;
extern f32 D_8010A254_water_whirled;
extern f32 D_8010A258_water_whirled;
extern f32 D_8010A25C_water_whirled;
extern f32 D_8010A260_water_whirled;
extern f32 D_8010A264_water_whirled;
extern f32 D_8010A268_water_whirled;
extern f32 D_8010A26C_water_whirled;

void func_8010750C_water_whirled(omObjData *obj, u16 player);

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;
void func_8010860C_water_whirled(Vec *a, Vec *b, Vec *c, Vec *out);
void func_800202FC_main(Vec *);

typedef struct WaterWhirledPlayerWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 radius;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 size;
    /* 0x4C */ char unk4C[7];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[6];
    /* 0x60 */ f32 turn;
} WaterWhirledPlayerWork;

typedef struct WaterWhirledHitSphere {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 radius;
} WaterWhirledHitSphere;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_8010A190_water_whirled[];
extern f32 D_8010A230_water_whirled[];
extern Vec D_8010A200_water_whirled[];
void func_80108898_water_whirled(omObjData *obj, WaterWhirledHitSphere *sphere);
void func_801089C0_water_whirled(omObjData *obj, f32 x, f32 z);
void func_800DD530_minigame(omObjData *, WaterWhirledHitSphere *, s32);

extern omObjData *D_800EC598_minigame[];
extern s32 D_8010A280_water_whirled;

extern Vec D_8010A1A0_water_whirled[];
extern s32 D_8010A3AC_water_whirled[];
extern Vec D_8010A880_water_whirled[][20];

extern u16 D_800EC280_minigame;
void func_800DFCDC_minigame(f32, f32, f32);

extern s32 D_8010AC48_water_whirled[4];
extern s32 D_8010AC58_water_whirled[4];
extern s32 D_8010AC68_water_whirled[4];
extern s32 D_8010AC78_water_whirled[4];

extern s32 D_8010A3EC_water_whirled[4];

s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_800EA0FC_minigame(s32, s32, f32);
void func_80105EA0_water_whirled(void);
void func_801071BC_water_whirled(omObjData *obj);
void func_80107880_water_whirled(s32 arg0);
void func_8010789C_water_whirled(s32 arg0);
void func_801078B8_water_whirled(s32 arg0);
void func_801078D4_water_whirled(s32 arg0);
void func_80108DF8_water_whirled(omObjData *obj);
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
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010A2AC_water_whirled[];
extern f32 D_8010A190_water_whirled[];
extern Vec D_8010A2D4_water_whirled;

typedef struct WaterWhirledRank {
    /* 0x00 */ s32 order[4];
    /* 0x10 */ f32 dist[4];
} WaterWhirledRank;
extern s32 D_8010A240_water_whirled[];
extern f32 D_8010A2E0_water_whirled[];
f32 func_800202A8_main(f32);

extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern s32 D_8010A28C_water_whirled[];
extern s32 D_8010A270_water_whirled[];
extern s32 D_8010A284_water_whirled;
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_80106A58_water_whirled(void);

void func_801059A0_water_whirled(void) {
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
    D_800D5210_main = 30000.0f;
    Hu3DCamSetPerspective(0, 20.0f, 80.0f, 16000.0f);
    HmfLightDirSet(1, -35.0f, -114.0f, -3.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, func_801071BC_water_whirled);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void *)func_80107880_water_whirled);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void *)func_8010789C_water_whirled);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void *)func_801078B8_water_whirled);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void *)func_801078D4_water_whirled);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, (void *)func_80105EA0_water_whirled), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, func_80108DF8_water_whirled), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_8010A2AC_water_whirled);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 60;
    func_800EA0FC_minigame(0, 0, D_8010A190_water_whirled[0]);
    func_800EA0FC_minigame(1, 0, D_8010A190_water_whirled[1]);
    func_800EA0FC_minigame(2, 0, D_8010A190_water_whirled[2]);
    func_800EA0FC_minigame(3, 0, D_8010A190_water_whirled[3]);
    HmfLightDirSet(1, D_8010A2D4_water_whirled.x, D_8010A2D4_water_whirled.y, D_8010A2D4_water_whirled.z);
}

void func_80105D64_water_whirled(void) {
    Vec pos;
    Vec at;
    Vec up;
    f32 rx = CRot.x;
    f32 ry = CRot.y;

    pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
    pos.y = Center.y + -sindf(rx) * CZoom;
    pos.z = Center.z + cosdf(ry) * cosdf(rx) * CZoom;
    at.x = Center.x;
    at.y = Center.y;
    at.z = Center.z;
    up.x = sindf(ry) * sindf(rx);
    up.y = cosdf(rx);
    up.z = cosdf(ry) * sindf(rx);
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
}

u8 func_800E6E8C_minigame(void);
extern Vec D_8010A1D0_water_whirled[];
void func_80012B14_main(s32, Vec *, f32 *);

void func_80105EA0_water_whirled(void) {
    Vec pos;
    f32 screen[2];
    f32 min;
    f32 max;
    s32 i;

    if (func_800E6E8C_minigame() != 2) {
        return;
    }
    min = 50000.0f;
    max = -50000.0f;
    for (i = 0; i < 4; i++) {
        if (D_8010A1D0_water_whirled[i].x < min) {
            min = D_8010A1D0_water_whirled[i].x;
        }
        if (max < D_8010A1D0_water_whirled[i].x) {
            max = D_8010A1D0_water_whirled[i].x;
        }
    }
    Center.x = (min + max) * 0.5f;
    min = 50000.0f;
    max = -50000.0f;
    for (i = 0; i < 4; i++) {
        if (D_8010A1D0_water_whirled[i].z < min) {
            min = D_8010A1D0_water_whirled[i].z;
        }
        if (max < D_8010A1D0_water_whirled[i].z) {
            max = D_8010A1D0_water_whirled[i].z;
        }
    }
    Center.z = (min + max) * 0.5f;
    CZoom = 12000.0f;
    func_80105D64_water_whirled();
    max = 0.0f;
    for (i = 0; i < 4; i++) {
        pos.x = D_8010A1D0_water_whirled[i].x;
        pos.y = 0;
        pos.z = D_8010A1D0_water_whirled[i].z;
        func_80012B14_main(0, &pos, screen);
        screen[0] = fabsf(screen[0] - 160.0f);
        screen[1] = fabsf(screen[1] - 120.0f);
        screen[0] = (screen[0] + 40.0f) / 160.0f;
        screen[1] = (screen[1] + 20.0f) / 120.0f;
        if (max < screen[0]) {
            max = screen[0];
        }
        if (max < screen[1]) {
            max = screen[1];
        }
    }
    CZoom = max * 12000.0f;
    if (CZoom < 7000.0f) {
        CZoom = 7000.0f;
    }
}

void func_8010616C_water_whirled(void) {
    if (D_8010A288_water_whirled != 0) {
        D_8010A288_water_whirled = (s32)((f32)D_8010A288_water_whirled * 0.75f);
        func_8004AAD0_main(D_8010A286_water_whirled, D_8010A28B_water_whirled);
    }
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

f32 func_801061E4_water_whirled(f32 arg0, f32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;

    temp_f24 = sindf((f32)((f64)((D_8010A250_water_whirled / D_8010A254_water_whirled) - (HuSqrtf((arg0 * arg0) + (arg1 * arg1)) / D_8010A258_water_whirled)) * 6.283185307179586)) * D_8010A25C_water_whirled;
    temp_f22 = arg0 + 8000.0f;
    temp_f20 = arg1 + 5000.0f;
    return (temp_f24 + (sindf((f32)((f64)((D_8010A260_water_whirled / D_8010A264_water_whirled) - (HuSqrtf((temp_f22 * temp_f22) + (temp_f20 * temp_f20)) / D_8010A268_water_whirled)) * 6.283185307179586)) * D_8010A26C_water_whirled)) / 2.0f;
}

extern u8 D_800D2008_main;
extern u8 D_800D6A90_main;

void func_80106308_water_whirled(omObjData *obj) {
    HmfData *hmf = HmfModelData[obj->model[1]].hmf;
    Vtx *vtx = hmf->unk44[D_800D2008_main];
    Vtx *src = hmf->unk40;
    f32 x;
    f32 z;
    f32 h;
    s32 i;

    for (i = 0; i < hmf->unk18; i++) {
        x = src->v.ob[0];
        z = src->v.ob[2];
        h = sindf((D_8010A250_water_whirled / D_8010A254_water_whirled - HuSqrtf(x * x + z * z) / D_8010A258_water_whirled) * 6.283185307179586) * D_8010A25C_water_whirled;
        x = x + 8000.0f;
        z = z + 5000.0;
        h = (h + sindf((D_8010A260_water_whirled / D_8010A264_water_whirled - HuSqrtf(x * x + z * z) / D_8010A268_water_whirled) * 6.283185307179586) * D_8010A26C_water_whirled) / 2.0f;
        vtx->v.ob[1] = h;
        if (h > 0.0) {
            h = 256.0f - h;
            vtx->v.cn[0] = 0xAA;
            vtx->v.cn[1] = 0xAA;
            vtx->v.cn[2] = h;
        } else {
            h = 175.0f - h;
            if (h > 255.0f) {
                h = 255.0f;
            }
            vtx->v.cn[0] = h;
            vtx->v.cn[1] = h;
            vtx->v.cn[2] = 0xFF;
        }
        vtx++;
        src++;
    }
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010A250_water_whirled += 0.11f;
        D_8010A260_water_whirled += 0.09f;
    }
}

u16 func_800E6E9C_minigame(void);
u8 func_800E6E8C_minigame(void);
extern Vec D_8010A2D4_water_whirled;

void func_80106680_water_whirled(void) {
    s32 time = func_800E6E9C_minigame();

    if (func_800E6E8C_minigame() == 0) {
        if (time < 15) {
            CRot.y = 100.0f;
            CRot.x = 350.0f;
            Center.z = 300.0f;
            Center.y = 0.0f;
            CZoom = 2500.0f;
            return;
        }
        if (time < 75.0) {
            Center.z += 10.0f;
            if (Center.z > 1000.0f) {
                Center.z = 1000.0f;
            }
            if (time == 30) {
                HuAudSeqPlay(0x6D);
            }
            return;
        }
        if (time < 90) {
            return;
        }
    }
    D_8010A2D4_water_whirled.x -= 8.0f;
    D_8010A2D4_water_whirled.z += 3.0f;
    if (D_8010A2D4_water_whirled.x < -85.0f) {
        D_8010A2D4_water_whirled.x = -85.0f;
    }
    if (D_8010A2D4_water_whirled.z > 64.0f) {
        D_8010A2D4_water_whirled.z = 64.0f;
    }
    HmfLightDirSet(1, D_8010A2D4_water_whirled.x, D_8010A2D4_water_whirled.y, D_8010A2D4_water_whirled.z);
    CRot.x *= 0.995f;
    CRot.y -= 2.0f;
    CZoom *= 1.025f;
    Center.z *= 0.98f;
    Center.y += 5.0f;
    if (CRot.x < 319.0f) {
        CRot.x = 319.0f;
    }
    if (CRot.y < 1.0f) {
        CRot.y = 0.0f;
    }
    if (CZoom > 7000.0f) {
        CZoom = 7000.0f;
    }
    if (Center.z < 700.0f) {
        Center.z = 700.0f;
    }
}

void func_8010698C_water_whirled(void) {
    omObjData *obj;

    if (D_8010A280_water_whirled != -1) {
        obj = D_800EC598_minigame[D_8010A280_water_whirled];
        Center.x -= (Center.x - obj->trans.x) * 0.25f;
        Center.z -= (Center.z - obj->trans.z) * 0.25f;
        Center.y -= (Center.y - obj->trans.y) * 0.25f;
        CZoom *= 0.95f;
        if (CZoom < 2000.0f) {
            CZoom = 2000.0f;
        }
    }
}

void func_80106A58_water_whirled(void) {
    WaterWhirledRank rank;
    f32 angle;
    f32 x;
    f32 z;
    f32 tempDist;
    s32 tempOrder;
    s32 swapped;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        rank.dist[i] = D_8010A240_water_whirled[i] * 1500.0f;
        x = D_800EC598_minigame[i]->trans.x;
        z = D_800EC598_minigame[i]->trans.z;
        if (x > 0.0f) {
            if (z > 0.0f) {
                if (x > 1000.0f) {
                    rank.dist[i] = atan2df(x - 1000.0f, z) / 90.0f * 500.0f + 1000.0f + rank.dist[i];
                } else {
                    rank.dist[i] = x + rank.dist[i];
                }
            } else {
                if (x > 1000.0f) {
                    rank.dist[i] = (atan2df(x - 1000.0f, z) - 90.0f) / 90.0f * 500.0f + rank.dist[i];
                } else {
                    rank.dist[i] = 1000.0f - x + 500.0f + rank.dist[i];
                }
            }
        } else {
            angle = func_800202A8_main(atan2df(x + 1000.0f, z));
            if (z > 0.0f) {
                if (x < -1000.0f) {
                    rank.dist[i] = (angle - 270.0f) / 90.0f * 500.0f + rank.dist[i];
                } else {
                    rank.dist[i] = x + 1000.0f + 500.0f + rank.dist[i];
                }
            } else {
                if (x < -1000.0f) {
                    rank.dist[i] = (angle - 180.0f) / 90.0f * 500.0f + 1000.0f + rank.dist[i];
                } else {
                    rank.dist[i] = rank.dist[i] - x;
                }
            }
        }
        rank.order[i] = i;
    }
    do {
        swapped = 0;
        for (i = 0; i < 3; i++) {
            for (j = i + 1; j < 4; j++) {
                if (j == 4) {
                    break;
                }
                if (rank.dist[i] > rank.dist[j]) {
                    tempDist = rank.dist[j];
                    rank.dist[j] = rank.dist[i];
                    rank.dist[i] = tempDist;
                    tempOrder = rank.order[j];
                    rank.order[j] = rank.order[i];
                    rank.order[i] = tempOrder;
                    swapped = 1;
                }
            }
        }
    } while (swapped);
    for (i = 0; i < 4; i++) {
        D_8010A190_water_whirled[rank.order[i]] = D_8010A2E0_water_whirled[i];
    }
}

void func_80106DB8_water_whirled(omObjData *obj) {
    s32 time;
    s32 i;

    func_80106308_water_whirled(obj);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        time = (u16)func_800E6E9C_minigame();
        switch ((u8)func_800E6F40_minigame()) {
            case 0:
                if (time == 1) {
                    D_8010A28C_water_whirled[0] = (s16)func_8004ACE0_main(0x41A, 0);
                    D_8010A28C_water_whirled[1] = (s16)func_8004ACE0_main(0x41A, 1);
                    D_8010A28C_water_whirled[2] = (s16)func_8004ACE0_main(0x41A, 2);
                    D_8010A28C_water_whirled[3] = (s16)func_8004ACE0_main(0x41A, 3);
                    HuAudFXPlay(0x424);
                }
            case 1:
                func_80106680_water_whirled();
                break;
            case 2:
                for (i = 0; i < 4; i++) {
                    if (D_8010A270_water_whirled[i] == 5) {
                        D_8010A280_water_whirled = i;
                        func_800E6F0C_minigame(3);
                        D_8010A2AC_water_whirled[24] = D_8010A280_water_whirled;
                        D_8010A2AC_water_whirled[6] = 0;
                        GwPlayer[((WaterWhirledPlayerWork *)D_800EC598_minigame[D_8010A280_water_whirled]->data)->player].bonusCoin += 10;
                        break;
                    }
                }
                if (D_8010A284_water_whirled != 0) {
                    D_8010A288_water_whirled += 7;
                    if (D_8010A288_water_whirled > 110) {
                        D_8010A288_water_whirled = 110;
                    }
                }
                func_80106A58_water_whirled();
                break;
            case 3:
                if (time == 15.0) {
                    func_8004AEF0_main((s16)D_8010A28C_water_whirled[0], 30);
                    func_8004AEF0_main((s16)D_8010A28C_water_whirled[1], 30);
                    func_8004AEF0_main((s16)D_8010A28C_water_whirled[2], 30);
                    func_8004AEF0_main((s16)D_8010A28C_water_whirled[3], 30);
                    D_8010A28C_water_whirled[0] = -1;
                    D_8010A28C_water_whirled[1] = -1;
                    D_8010A28C_water_whirled[2] = -1;
                    D_8010A28C_water_whirled[3] = -1;
                }
                if (D_8010A280_water_whirled == -1) {
                    D_8010A2AC_water_whirled[6] = 4;
                } else {
                    D_8010A288_water_whirled += 3;
                    if (D_8010A288_water_whirled > 127) {
                        D_8010A288_water_whirled = 127;
                    }
                }
                func_8010698C_water_whirled();
                break;
            case 4:
                if (D_8010A280_water_whirled != -1 && D_800EB934_minigame == 1) {
                    func_8004AC98_main(GwPlayer[D_8010A280_water_whirled].chr + 0x290, D_8010A280_water_whirled);
                }
                if (time >= 150) {
                    D_8010A288_water_whirled -= 4;
                    if (D_8010A288_water_whirled < 0) {
                        D_8010A288_water_whirled = 0;
                    }
                }
                func_8010698C_water_whirled();
                break;
            case 5:
                WipeCreateOut(0, 20);
                obj->func = (void (*)(omObjData *))func_8010616C_water_whirled;
                break;
        }
        for (i = 0; i < D_800EC280_minigame; i++) {
            ((WaterWhirledPlayerWork *)D_800EC598_minigame[i]->data)->turn = CRot.y;
        }
        if (D_800D530C_main == 1) {
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            obj->func = (void (*)(omObjData *))func_8010616C_water_whirled;
        }
        if (D_8010A284_water_whirled != 0) {
            func_8004AAD0_main(D_8010A286_water_whirled, D_8010A28B_water_whirled);
        }
    }
}

typedef struct WaterWhirledMgWork {
    char pad0[3];
    u8 unk03;
    u8 unk04;
    char pad5[0xAF];
} WaterWhirledMgWork;
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E147C_minigame(omObjData *);
extern f32 D_800EB73C_minigame;
void func_80106DB8_water_whirled(omObjData *);

void func_801071BC_water_whirled(omObjData *obj) {
    WaterWhirledMgWork *work;

    obj->model[0] = func_8000B0A0_main(0x440000, 0x4C9);
    obj->model[1] = func_8000B0A0_main(0x440001, 0x4C9);
    obj->model[2] = func_8000B0A0_main(0x440003, 0x8C9);
    obj->model[3] = Hu3DModelLink(obj->model[2]);
    obj->model[4] = func_8000B0A0_main(0x440004, 0x8C9);
    obj->model[5] = Hu3DModelLink(obj->model[4]);
    obj->model[6] = func_8000B0A0_main(0x440005, 0x8C9);
    obj->model[7] = Hu3DModelLink(obj->model[6]);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    obj->func = func_80106DB8_water_whirled;
    work->unk03 = 1;
    CZoom = 12000.0f;
    CRot.x = 319.0f;
    CRot.y = 0.0f;
    Center.x = -224.0f;
    Center.y = 300.0f;
    Center.z = 300.0f;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    work->unk04 = 0;
    func_8001C2FC_main(obj->model[1], 0x20000, 0x20000);
    func_8001C448_main(obj->model[1]);
    func_8001C954_main(obj->model[1]);
    Hu3DModelPosSet(obj->model[2], -2400.0f, 0.0f, -1400.0f);
    Hu3DModelPosSet(obj->model[3], 2700.0f, 0.0f, -900.0f);
    Hu3DModelPosSet(obj->model[4], 1000.0f, 300.0f, -1950.0f);
    Hu3DModelPosSet(obj->model[5], -2400.0f, 500.0f, -2000.0f);
    Hu3DModelPosSet(obj->model[6], -1300.0f, 500.0f, -2050.0f);
    Hu3DModelPosSet(obj->model[7], 2000.0f, 100.0f, -2500.0f);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C814_main(obj->model[3], 2, 2);
    func_8001C814_main(obj->model[4], 2, 2);
    func_8001C814_main(obj->model[5], 2, 2);
    func_8001C814_main(obj->model[6], 2, 2);
    func_8001C814_main(obj->model[7], 2, 2);
    omSetStatBit(obj, 0xA0);
}

typedef struct WaterWhirledSwimmerWork {
    char unk000[0x3C];
    f32 angle;
    char unk040[0xC];
    f32 unk4C;
    char unk050[2];
    s8 unk52;
    char unk053[4];
    s8 pad;
    char unk058;
    s8 player;
    char unk05A[6];
    s32 unk60;
    char unk064[0x28];
    f32 unk8C;
    char unk090[0xC];
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    char unk0A8[4];
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    char unk0B8[0xB];
    s8 unkC3;
    s8 unkC4;
    char unk0C5[7];
    f32 unkCC;
    u16 unkD0;
    char unk0D2[0x8A];
} WaterWhirledSwimmerWork;
extern s16 D_8010A2F4_water_whirled;
extern s16 D_8010A2F6_water_whirled;
extern s16 D_8010A2F8_water_whirled;
extern s8 D_8010A2F0_water_whirled[];
extern Vec D_8010A160_water_whirled[];
void func_800E12EC_minigame(omObjData *arg0, f32 arg1);
void func_800E1328_minigame(omObjData *arg0, f32 arg1);
void func_800E1334_minigame(omObjData *arg0, f32 arg1);
void func_800E1340_minigame(omObjData *arg0, f32 arg1);
void func_800E134C_minigame(omObjData *arg0, f32 arg1);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_80107F08_water_whirled(omObjData *);

void func_8010750C_water_whirled(omObjData *obj, u16 player) {
    WaterWhirledSwimmerWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(WaterWhirledSwimmerWork), 0x7918);
    memset(obj->data, 0, sizeof(WaterWhirledSwimmerWork));
    work = obj->data;
    obj->model[0] = func_8000B108_main((GwPlayer[player].chr + 9) | 0x440000, 0x6D9);
    work->pad = GwPlayer[player].pad;
    obj->func = func_80107F08_water_whirled;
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
    work->player = player;
    work->unkC3 = -1;
    work->unkC4 = -1;
    work->unkAC = work->unkB0 = 1.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.1f;
    for (i = 0; i < 6; i++) {
        if (i == 3 || i == 0) {
            if (D_8010A2F4_water_whirled < 0) {
                obj->model[i + 1] = D_8010A2F4_water_whirled = func_8000B108_main(0x440006, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(D_8010A2F4_water_whirled);
            }
        } else if (i == 4 || i == 1) {
            if (D_8010A2F6_water_whirled < 0) {
                obj->model[i + 1] = D_8010A2F6_water_whirled = func_8000B108_main(0x440007, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(D_8010A2F6_water_whirled);
            }
        } else if (D_8010A2F8_water_whirled < 0) {
            obj->model[i + 1] = D_8010A2F8_water_whirled = func_8000B108_main(0x440008, 0x889);
        } else {
            obj->model[i + 1] = Hu3DModelLink(D_8010A2F8_water_whirled);
        }
        func_8001C2FC_main(obj->model[i + 1], 0x70000000, 0x70000000);
    }
    work = obj->data;
    work->angle = 90.0f;
    func_800E149C_minigame(obj, 0, 2);
    do {
        i = rand8() & 3;
    } while (D_8010A2F0_water_whirled[i] != -1);
    D_8010A2F0_water_whirled[i] = player;
    obj->trans.x = D_8010A160_water_whirled[i].x;
    obj->trans.y = D_8010A160_water_whirled[i].y;
    obj->trans.z = D_8010A160_water_whirled[i].z;
}

void func_80107880_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 0);
}

void func_8010789C_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 1);
}

void func_801078B8_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 2);
}

void func_801078D4_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 3);
}

typedef struct WaterWhirledSplashData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ char unk40[0x19];
    /* 0x59 */ s8 player;
} WaterWhirledSplashData;
extern s32 D_8010A2FC_water_whirled[];
extern Vec D_8010A560_water_whirled[][6];
extern f32 D_8010A680_water_whirled[][6];
extern Vec D_8010A6E0_water_whirled[][6];
extern f32 D_8010A800_water_whirled[][6];

void func_801078F0_water_whirled(omObjData *obj, f32 scale) {
    WaterWhirledSplashData *data = obj->data;
    s32 player = data->player;
    f32 angle = data->angle;
    f32 ofs;
    f32 dir;
    f32 size;
    s32 idx;
    s32 i;

    idx = D_8010A2FC_water_whirled[player] + 1;
    if (idx == 6) {
        idx = 0;
    }
    D_8010A2FC_water_whirled[player] = idx;
    D_8010A800_water_whirled[player][idx] = 1.0f;
    D_8010A680_water_whirled[player][idx] = scale * 10.0f;
    ofs = (rand8() - 128) / 4;
    D_8010A560_water_whirled[player][idx].x = sindf(angle + 180.0f) * 75.0f + obj->trans.x + sindf(angle + 90.0f) + ofs;
    D_8010A560_water_whirled[player][idx].y = obj->trans.y;
    D_8010A560_water_whirled[player][idx].z = cosdf(angle + 180.0f) * 75.0f + obj->trans.z + sindf(angle + 90.0f) + ofs;
    ofs = (rand8() - 128) / 4;
    dir = angle + 180.0f + ofs;
    D_8010A6E0_water_whirled[player][idx].x = sindf(dir);
    D_8010A6E0_water_whirled[player][idx].z = cosdf(dir);
    for (i = 0; i < 6; i++) {
        if (D_8010A680_water_whirled[player][i] > 0.0f) {
            D_8010A560_water_whirled[player][i].x += D_8010A6E0_water_whirled[player][i].x * D_8010A680_water_whirled[player][i] * scale;
            D_8010A560_water_whirled[player][i].y -= 20.0f;
            D_8010A560_water_whirled[player][i].z += D_8010A6E0_water_whirled[player][i].z * D_8010A680_water_whirled[player][i] * scale;
            Hu3DModelPosSet(obj->model[i + 1], D_8010A560_water_whirled[player][i].x, D_8010A560_water_whirled[player][i].y, D_8010A560_water_whirled[player][i].z);
            D_8010A800_water_whirled[player][i] *= 1.3f;
            size = scale * D_8010A800_water_whirled[player][i];
            Hu3DModelScaleSet(obj->model[i + 1], size, size, size);
            func_8001C258_main(obj->model[i + 1], 4, 0);
        } else {
            func_8001C258_main(obj->model[i + 1], 4, 4);
        }
    }
}

extern s16 D_8010A30C_water_whirled[4][20];
extern s32 D_8010A3BC_water_whirled[4];

s32 func_80107D18_water_whirled(s32 index, s16 value) {
    s32 sum;
    u8 i;

    D_8010A30C_water_whirled[index][D_8010A3BC_water_whirled[index]] = value;
    D_8010A3BC_water_whirled[index]++;
    if (D_8010A3BC_water_whirled[index] >= 20) {
        D_8010A3BC_water_whirled[index] = 0;
    }
    sum = 0;
    for (i = 0; i < 20; i++) {
        sum += D_8010A30C_water_whirled[index][i];
    }
    return sum / 20;
}

void func_80107DD4_water_whirled(s32 index, f32 unused, Vec *out) {
    s32 i;

    out->x = out->y = out->z = 0.0f;
    D_8010A880_water_whirled[index][D_8010A3AC_water_whirled[index]].x = D_8010A1A0_water_whirled[index].x;
    D_8010A880_water_whirled[index][D_8010A3AC_water_whirled[index]].z = D_8010A1A0_water_whirled[index].z;
    if (++D_8010A3AC_water_whirled[index] >= 20) {
        D_8010A3AC_water_whirled[index] = 0;
    }
    for (i = 0; i < 20; i++) {
        out->x += D_8010A880_water_whirled[index][i].x;
        out->z += D_8010A880_water_whirled[index][i].z;
    }
    out->x /= 20.0f;
    out->z /= 20.0f;
}

typedef struct WwCpuWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0x13];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 unk59;
} WwCpuWork;
extern s32 D_8010AC40_water_whirled;
extern s32 D_8010AC44_water_whirled;
extern s32 D_8010A28C_water_whirled[];
extern f32 D_8010A2B4_water_whirled[];
extern f32 D_8010A3CC_water_whirled[];
extern s32 D_8010A3DC_water_whirled[];
extern u16 D_8010AC42_water_whirled;
extern u16 D_8010AC46_water_whirled;
extern u8 D_8010AC47_water_whirled;
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E2308_minigame(s16 *, s16 *);
f32 func_80108B98_water_whirled(omObjData *obj, f32 x, f32 y, f32 z);
void func_801086A0_water_whirled(omObjData *obj, f32 x, f32 z);
void func_801096BC_water_whirled(omObjData *);
void func_801098AC_water_whirled(omObjData *obj);
void func_80109E2C_water_whirled(omObjData *);

void func_80107F08_water_whirled(omObjData *obj) {
    Vec move;
    Vec drift;
    s16 stickX;
    s16 stickY;
    WwCpuWork *work;
    s32 player;
    s32 pad;
    f32 speed;
    f32 turn;
    f32 x;
    f32 z;
    f32 y;
    f32 d;
    f32 tf;
    f32 d2;
    s32 playerNum;

    work = obj->data;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    player = work->unk59;
    pad = work->unk57;
    speed = work->unk40;
    D_8010A1D0_water_whirled[player].x = x = obj->trans.x;
    D_8010A1D0_water_whirled[player].y = y = obj->trans.y;
    D_8010A1D0_water_whirled[player].z = z = obj->trans.z;
    D_8010AC40_water_whirled = (u16)D_800CDA7C_main[pad];
    D_8010AC44_water_whirled = D_800CBB6E_main[pad];
    D_800CBB6E_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    playerNum = func_800E6E8C_minigame();
    if (playerNum >= 2) {
        func_801098AC_water_whirled(obj);
        stickX = D_8010AC46_water_whirled;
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
        D_8010AC40_water_whirled = 0;
    }
    if (D_8010AC40_water_whirled & 0x8000) {
        if (speed == 0.0f) {
            speed = 1.0f;
        }
        speed *= 1.08f;
        D_8010A3CC_water_whirled[player] *= 1.1f;
    } else {
        speed *= 0.98f;
        D_8010A3CC_water_whirled[player] *= 0.9f;
    }
    tf = func_80107D18_water_whirled(player, stickX);
    turn = tf / 15.0f;
    if (speed < 1.0f) {
        speed = 0.0f;
    }
    if (((f32 *)D_8010A190_water_whirled)[player] < speed) {
        speed = ((f32 *)D_8010A190_water_whirled)[player];
    }
    if (D_8010A3CC_water_whirled[player] < 0.05f) {
        D_8010A3CC_water_whirled[player] = 0.05f;
    }
    if (D_8010A3CC_water_whirled[player] > 1.0f) {
        D_8010A3CC_water_whirled[player] = 1.0f;
    }
    if (D_8010A28C_water_whirled[player] != -1 && (D_8010A3DC_water_whirled[player] & 1)) {
        HuAudFXPitchSet((s16)D_8010A28C_water_whirled[player], (s16)(D_8010A3CC_water_whirled[player] * 400.0f + -400.0f));
        func_8004AAD0_main(D_8010A28C_water_whirled[player], D_8010A3CC_water_whirled[player] * 43.0f + 84.0f);
    }
    D_8010A3DC_water_whirled[player]++;
    work->unk40 = speed;
    move.x = sindf(work->unk3C) * (speed * D_8010A3CC_water_whirled[player]);
    move.y = 0.0f;
    move.z = cosdf(work->unk3C) * (speed * D_8010A3CC_water_whirled[player]);
    work->unk3C = func_800202A8_main(work->unk3C - turn);
    func_80107DD4_water_whirled(player, speed, &drift);
    drift.x += move.x;
    drift.z += move.z;
    d = HuSqrtf(drift.x * drift.x + drift.z * drift.z);
    if (speed < d) {
        d2 = speed / d;
        drift.x = d2 * drift.x;
        drift.z = d2 * drift.z;
    }
    x += D_8010A200_water_whirled[player].x * D_8010A230_water_whirled[player] + drift.x;
    z += D_8010A200_water_whirled[player].z * D_8010A230_water_whirled[player] + drift.z;
    y = func_80108B98_water_whirled(obj, x, 0.0f, z);
    D_8010A1A0_water_whirled[player].x = x - D_8010A1D0_water_whirled[player].x;
    D_8010A1A0_water_whirled[player].y = 0.0f;
    D_8010A1A0_water_whirled[player].z = z - D_8010A1D0_water_whirled[player].z;
    x += D_800EBE2C_minigame;
    z += D_800EC5D8_minigame;
    func_801086A0_water_whirled(obj, x, z);
    speed = work->unk40;
    obj->trans.x -= D_8010A3CC_water_whirled[player] * 50.0f;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->unk3C, 0.0f);
    func_800E17D4_minigame(obj, x, y - 40.0f, z);
    func_801078F0_water_whirled(obj, D_8010A3CC_water_whirled[player]);
    if (D_8010A230_water_whirled[player] != 0.0f) {
        D_8010A230_water_whirled[player] *= 0.9f;
        if (D_8010A230_water_whirled[player] < 1.0f) {
            D_8010A230_water_whirled[player] = 0.0f;
        }
    }
    D_8010A2B4_water_whirled[player] = speed;
    func_801096BC_water_whirled(obj);
    func_80109E2C_water_whirled(obj);
    D_800CDA7C_main[pad] = D_8010AC42_water_whirled;
    D_800CBB6E_main[pad] = D_8010AC47_water_whirled;
}

void func_8010860C_water_whirled(Vec *a, Vec *b, Vec *c, Vec *out) {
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

void func_801086A0_water_whirled(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    BoatTiltData *data;

    center.x = x;
    center.y = func_801061E4_water_whirled(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = func_801061E4_water_whirled(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = func_801061E4_water_whirled(side.x, side.z);
    func_8010860C_water_whirled(&center, &front, &side, &normal);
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

void func_80108898_water_whirled(omObjData *obj, WaterWhirledHitSphere *sphere) {
    WaterWhirledPlayerWork *work = obj->data;
    WaterWhirledPlayerWork *other;
    omObjData *target;
    f32 x = sphere->pos.x;
    f32 z = sphere->pos.z;
    f32 dx;
    f32 dz;
    f32 dist;
    s32 i;

    for (i = 0; i < D_800EC280_minigame; i++) {
        target = D_800EC598_minigame[i];
        other = target->data;
        if (work != other) {
            dx = target->trans.x - (x + D_800EBE2C_minigame);
            dz = target->trans.z - (z + D_800EC5D8_minigame);
            dist = HuSqrtf(dx * dx + dz * dz) - (other->size + work->size);
            if (dist < 0.0f) {
                func_800DFCDC_minigame(dx, dz, dist);
                work->unk54 = i;
            }
        }
    }
}

u8 func_800E6E8C_minigame(void);
extern Vec D_8010A1D0_water_whirled[];
extern s32 D_8010A29C_water_whirled[];

void func_801089C0_water_whirled(omObjData *obj, f32 x, f32 z) {
    WaterWhirledPlayerWork *work = obj->data;
    f32 size = work->size;
    f32 dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);

    if (size < dist || fabs(D_800EBE2C_minigame) > size || fabs(D_800EC5D8_minigame) > size) {
        D_800EBE2C_minigame = D_8010A1D0_water_whirled[work->player].x - x;
        D_800EC5D8_minigame = D_8010A1D0_water_whirled[work->player].z - z;
    }
    if (func_800E6E8C_minigame() == 2) {
        if (D_8010A29C_water_whirled[work->player] == 0) {
            if (dist > 0.0f) {
                if (dist < size / 3.0f) {
                    omVibrate(work->player, 2, 3, 10);
                } else {
                    omVibrate(work->player, 10, 0, 10);
                }
                D_8010A29C_water_whirled[work->player] = 10;
            }
        } else {
            D_8010A29C_water_whirled[work->player]--;
        }
    }
}

f32 func_80108B98_water_whirled(omObjData *obj, f32 x, f32 y, f32 z) {
    WaterWhirledPlayerWork *work = obj->data;
    f32 radius = work->radius;
    s32 player = work->player;
    WaterWhirledHitSphere sphere;
    f32 dist;

    sphere.pos.x = x + sindf(work->angle) * radius + D_800EBE2C_minigame;
    sphere.pos.y = y;
    sphere.pos.z = z + cosdf(work->angle) * radius + D_800EC5D8_minigame;
    sphere.radius = work->size;
    work->unk53 = work->unk54 = -1;
    func_80108898_water_whirled(obj, &sphere);
    func_801089C0_water_whirled(obj, x, z);
    sphere.pos.x += D_800EBE2C_minigame;
    sphere.pos.z += D_800EC5D8_minigame;
    func_800DD530_minigame(obj, &sphere, 0);
    dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);
    if (dist != 0.0f) {
        if (D_8010A190_water_whirled[player] * 0.5f < dist) {
            work->radius *= 0.8f;
        } else {
            work->radius *= 0.98f;
        }
        if (D_8010A230_water_whirled[player] < dist) {
            D_8010A200_water_whirled[player].x = D_800EBE2C_minigame;
            D_8010A200_water_whirled[player].y = 0.0f;
            D_8010A200_water_whirled[player].z = D_800EC5D8_minigame;
            func_800202FC_main(&D_8010A200_water_whirled[player]);
            D_8010A230_water_whirled[player] = 16.0f;
        }
    }
    func_801089C0_water_whirled(obj, x, z);
    func_801061E4_water_whirled(sphere.pos.x, sphere.pos.z);
}

void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_800E9F40_minigame(s16, s16, s16, s32);

void func_80108DF8_water_whirled(omObjData *obj) {
    s32 boxPos[4][2] = { { 56, 31 }, { 265, 31 }, { 56, 209 }, { 265, 209 } };
    s32 iconPos[4][2] = { { 43, 32 }, { 253, 32 }, { 43, 210 }, { 253, 210 } };
    s16 offSpr;
    s16 lampSpr;
    s16 onSpr;
    s16 boxSpr;
    s16 grpSpr;
    s16 grp;
    s32 x;
    s32 y;
    s32 i;
    s32 j;
    u16 id;
    void *data;

    id = InitEspriteSlot(func_8000B838_main(0x440011), 0, 1);
    func_8000BB54_main(id);
    func_8000BBD4_main(id, 160, 120);
    func_8000BC48_main(id, 0x4000);
    func_8000BE5C_main(id, 2.0f, 2.0f);
    // The do-while is needed to match (register allocation).
    do {
        boxSpr = func_8000B838_main(0x440012);
    } while (0);
    lampSpr = func_8000B838_main(0x440014);
    onSpr = func_8000B838_main(0x440015);
    offSpr = func_8000B838_main(0x440016);
    data = DataRead(0x440013);
    grpSpr = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 4; i++) {
        id = InitEspriteSlot(boxSpr, 0, 1);
        func_8000BB54_main(id);
        func_8000BBD4_main(id, boxPos[i][0], boxPos[i][1]);
        func_8000BCC8_main(id, 0xFFFF);
        func_8000BBFC_main(id, 200);
        id = InitEspriteSlot(func_8000B838_main((GwPlayer[i].chr + 8) | 0x210000), 0, 1);
        func_8000BB54_main(id);
        func_8000BBD4_main(id, iconPos[i][0] - 10, iconPos[i][1] + 4);
        func_8000BCC8_main(id, 100);
        D_8010AC68_water_whirled[i] = InitEspriteSlot(lampSpr, 0, 1);
        func_8000BB54_main(D_8010AC68_water_whirled[i]);
        func_8000BBD4_main(D_8010AC68_water_whirled[i], iconPos[i][0] + 28, iconPos[i][1] - 9);
        func_8000BCC8_main(D_8010AC68_water_whirled[i], 100);
        D_8010AC58_water_whirled[i] = InitEspriteSlot(onSpr, 0, 1);
        func_8000BB94_main(D_8010AC58_water_whirled[i]);
        func_8000BBD4_main(D_8010AC58_water_whirled[i], iconPos[i][0] + 13, iconPos[i][1] - 9);
        func_8000BCC8_main(D_8010AC58_water_whirled[i], 100);
        D_8010AC78_water_whirled[i] = InitEspriteSlot(offSpr, 0, 1);
        func_8000BB94_main(D_8010AC78_water_whirled[i]);
        func_8000BBD4_main(D_8010AC78_water_whirled[i], iconPos[i][0] + 13, iconPos[i][1] - 9);
        func_8000BCC8_main(D_8010AC78_water_whirled[i], 100);
        x = iconPos[i][0] - 8;
        y = iconPos[i][1] - 9;
        grp = D_8010AC48_water_whirled[i] = HuSprGrpCreate(3, 5);
        func_80055024_main(grp, 0, grpSpr, 0);
        HuSprAttrReset(grp, 0, 0xFFFF);
        HuSprAttrSet(grp, 0, 0x8000);
        func_80054904_main(grp, 0, x, y);
        HuSprPriSet(grp, 0, 100);
        for (x = 8, j = 1; j < 3; j++) {
            HuSprPriSet(grp, j, 100);
            func_80055024_main(grp, j, grpSpr, 0);
            func_80054904_main(grp, j, x, 0);
            HuSprAttrReset(grp, j, 0xFFFF);
            HuSprAttrSet(grp, j, 0x8000);
            x += 8;
            func_800554C4_main(grp, j, 0);
        }
        HuSprAttrReset(grp, 2, 0x8000);
        func_800E9F40_minigame(i, iconPos[i][0], iconPos[i][1], 0);
    }
    obj->func = 0;
}

void func_80109340_water_whirled(s16 index, s16 digit) {
    u16 spr = D_8010AC48_water_whirled[index];

    func_8000BB54_main(D_8010AC68_water_whirled[index]);
    HuSprAttrReset(spr, 0, 0x8000);
    func_80055140_main(spr, 0, digit, 0);
    func_800550F4_main(spr, 0, 1);
    HuSprAttrReset(spr, 1, 0x8000);
    func_80055140_main(spr, 1, 10, 0);
    func_800550F4_main(spr, 1, 1);
    HuSprAttrReset(spr, 2, 0x8000);
    func_80055140_main(spr, 2, 5, 0);
    func_800550F4_main(spr, 2, 1);
    func_8000BB94_main(D_8010AC58_water_whirled[index]);
    func_8000BB94_main(D_8010AC78_water_whirled[index]);
}

void func_80109458_water_whirled(s16 index) {
    s16 spr = D_8010AC48_water_whirled[index];

    func_8000BB94_main(D_8010AC68_water_whirled[index]);
    HuSprAttrSet(spr, 0, 0x8000);
    HuSprAttrSet(spr, 1, 0x8000);
    HuSprAttrSet(spr, 2, 0x8000);
    if (D_8010A3EC_water_whirled[index] >= 0) {
        func_8000BB54_main(D_8010AC58_water_whirled[index]);
        if (D_8010A3EC_water_whirled[index] >= 4) {
            D_8010A3EC_water_whirled[index] = -4;
        }
    } else {
        func_8000BB94_main(D_8010AC58_water_whirled[index]);
    }
    D_8010A3EC_water_whirled[index]++;
    func_8000BB94_main(D_8010AC78_water_whirled[index]);
}

void func_8010956C_water_whirled(s16 index) {
    s16 spr = D_8010AC48_water_whirled[index];

    func_8000BB94_main(D_8010AC68_water_whirled[index]);
    HuSprAttrSet(spr, 0, 0x8000);
    HuSprAttrSet(spr, 1, 0x8000);
    HuSprAttrSet(spr, 2, 0x8000);
    func_8000BB94_main(D_8010AC58_water_whirled[index]);
    func_8000BB54_main(D_8010AC78_water_whirled[index]);
}

s32 func_8010960C_water_whirled(omObjData *obj) {
    f32 x = obj->trans.x;
    f32 z = obj->trans.z;

    if ((x > -550.0f) & (x < 550.0f)) {
        if (z > 0.0f) {
            return 0;
        }
        return 2;
    }
    if (x > 0.0f) {
        return 1;
    }
    return 3;
}

f32 func_800E2ED4_minigame(f32, f32, f32, f32);

void func_801096BC_water_whirled(omObjData *obj) {
    WaterWhirledPlayerWork *work = obj->data;
    f32 x = obj->trans.x;
    f32 z = obj->trans.z;
    Vec dir;
    f32 to;
    f32 from;

    if ((x > -1000.0f) & (x < 1000.0f)) {
        if (z > 0.0f) {
            dir.x = 1.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
        } else {
            dir.x = -1.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
        }
    } else {
        if (x > 0.0f) {
            from = atan2df(obj->trans.x - 1000.0f, obj->trans.z);
            to = 10.0f;
            to += from;
            dir.x = sindf(to) - sindf(from);
            dir.y = 0.0f;
        } else {
            from = atan2df(obj->trans.x + 1000.0f, obj->trans.z);
            to = 10.0f;
            to += from;
            dir.x = sindf(to) - sindf(from);
            dir.y = 0.0f;
        }
        dir.z = cosdf(to) - cosdf(from);
    }
    from = work->angle;
    work->turn = func_800E2ED4_minigame(dir.x, dir.z, sindf(from), cosdf(from));
}

extern f32 D_8010A3FC_water_whirled[];
extern f32 D_8010A40C_water_whirled[];
extern f32 D_8010A41C_water_whirled[];
extern f32 D_8010A860_water_whirled[2];

void func_801098AC_water_whirled(omObjData *obj) {
    WwCpuWork *work;
    s32 player;
    s32 go;
    s32 sel;
    f32 rot;
    f32 a;
    f32 dx;
    f32 dz;
    f32 angle;
    f32 dist;

    work = obj->data;
    player = work->unk59;
    if ((u8)func_800E6E8C_minigame() != 2 || (GwPlayer[player].stat & 1)) {
        D_8010AC40_water_whirled = 0;
        D_8010AC44_water_whirled = 0;
        sel = func_8010960C_water_whirled(obj);
        go = 1;
        switch (sel) {
            case 0:
                D_8010A860_water_whirled[0] = obj->trans.x + 100.0f;
                D_8010A860_water_whirled[1] = obj->trans.z - 50.0f;
                if (D_8010A860_water_whirled[1] < D_8010A3FC_water_whirled[player] + 400.0f) {
                    D_8010A860_water_whirled[1] = D_8010A3FC_water_whirled[player] + 400.0f;
                }
                D_8010A40C_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 1:
                dx = obj->trans.x - 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + D_8010A40C_water_whirled[player];
                D_8010A860_water_whirled[0] = sindf(angle + 15.0f) * dist + 700.0f;
                D_8010A860_water_whirled[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x < 800.0f && obj->trans.z > 0.0f && work->unk40 > 20.0f) {
                    go = 0;
                }
                D_8010A3FC_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 2:
                D_8010A860_water_whirled[0] = obj->trans.x - 100.0f;
                D_8010A860_water_whirled[1] = obj->trans.z + 50.0f;
                if (D_8010A860_water_whirled[1] > D_8010A3FC_water_whirled[player] + -400.0f) {
                    D_8010A860_water_whirled[1] = D_8010A3FC_water_whirled[player] + -400.0f;
                }
                D_8010A40C_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 3:
                dx = obj->trans.x + 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + D_8010A40C_water_whirled[player];
                D_8010A860_water_whirled[0] = sindf(angle + 15.0f) * dist + -700.0f;
                D_8010A860_water_whirled[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x > -800.0f && obj->trans.z < 0.0f && work->unk40 > 20.0f) {
                    go = 0;
                }
                D_8010A3FC_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
        }
        angle = work->unk3C - 90.0f;
        dx = D_8010A860_water_whirled[0] - obj->trans.x;
        dz = D_8010A860_water_whirled[1] - obj->trans.z;
        D_8010AC44_water_whirled = (s8)(func_800E2ED4_minigame(dx, dz, sindf(angle), cosdf(angle)) * 120.0f);
        rot = work->unk3C;
        dx = D_8010A860_water_whirled[0];
        dz = D_8010A860_water_whirled[1];
        dx -= obj->trans.x;
        dz -= obj->trans.z;
        a = sindf(rot);
        rot = cosdf(rot);
        if (func_800E2ED4_minigame(dx, dz, a, rot) < 0.0f) {
            D_8010AC44_water_whirled = 60;
        } else if (go == 1) {
            D_8010AC40_water_whirled |= 0x8000;
        } else if (D_8010AC44_water_whirled > 0) {
            D_8010AC44_water_whirled = 60;
        } else {
            D_8010AC44_water_whirled = -60;
        }
    }
}

typedef struct WaterWhirledGate {
    Vec a;
    Vec b;
    Vec c;
} WaterWhirledGate;
extern s32 D_8010A240_water_whirled[];
extern s32 D_8010A270_water_whirled[];
extern s32 D_8010A284_water_whirled;
extern s32 D_8010A42C_water_whirled[];
extern s32 D_8010A43C_water_whirled[];
extern WaterWhirledGate D_8010A44C_water_whirled[];

void func_80109E2C_water_whirled(omObjData *obj) {
    WaterWhirledPlayerWork *work = obj->data;
    s32 player = work->player;
    Vec normal;
    s32 zone;
    s32 side;
    f32 dx;
    f32 dy;
    f32 dz;

    zone = func_8010960C_water_whirled(obj);
    func_8010860C_water_whirled(&D_8010A44C_water_whirled[zone].a, &D_8010A44C_water_whirled[zone].b, &D_8010A44C_water_whirled[zone].c, &normal);
    dx = obj->trans.x - D_8010A44C_water_whirled[zone].a.x;
    dy = obj->trans.y - D_8010A44C_water_whirled[zone].a.y;
    dz = obj->trans.z - D_8010A44C_water_whirled[zone].a.z;
    side = (((dx * normal.x) + (dy * normal.y)) + (dz * normal.z)) >= 0.0f;
    if (zone == D_8010A42C_water_whirled[player]) {
        if (D_8010A43C_water_whirled[player] == 0) {
            if (side == 1) {
                D_8010A240_water_whirled[player]++;
            }
        } else if (side == 0) {
            D_8010A240_water_whirled[player]--;
        }
        if (D_8010A240_water_whirled[player] < 0) {
            switch (zone) {
                case 0:
                    D_8010A240_water_whirled[player] = -1;
                    break;
                case 1:
                    D_8010A240_water_whirled[player] = -4;
                    break;
                case 2:
                    D_8010A240_water_whirled[player] = -3;
                    break;
                case 3:
                    D_8010A240_water_whirled[player] = -2;
                    break;
            }
        }
    }
    /* the s16 index is needed to match */
    D_8010A43C_water_whirled[(s16)player] = side;
    D_8010A42C_water_whirled[player] = zone;
    D_8010A270_water_whirled[player] = D_8010A240_water_whirled[player] / 4;
    if (D_8010A270_water_whirled[player] < 0) {
        D_8010A270_water_whirled[player] = 0;
    }
    if ((D_8010A284_water_whirled == 0) && (D_8010A270_water_whirled[player] == 4)) {
        D_8010A284_water_whirled = HuAudFXPlay(0x425);
    }
    if (D_8010A270_water_whirled[player] >= 5) {
        func_8010956C_water_whirled(player);
    } else if (work->turn >= 0.0f) {
        func_80109340_water_whirled(player, (D_8010A270_water_whirled[player] < 5) ? (D_8010A270_water_whirled[player] + 1) : (5));
    } else {
        func_80109458_water_whirled(player);
    }
}
