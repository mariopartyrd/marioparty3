#include "common.h"
#include "dizzyDinghies.h"

typedef struct DinghyCamWork {
    /* 0x00 */ char unk00[0x60];
    /* 0x60 */ f32 camRot;
} DinghyCamWork;

typedef struct BoatInitWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
} BoatInitWork;

typedef struct BoatSprayDir {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 z;
} BoatSprayDir;

typedef struct BoatRotData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rot;
} BoatRotData;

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

typedef struct DinghyBoatWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rot;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[7];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
} DinghyBoatWork;

typedef struct DinghyHitSphere {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 radius;
} DinghyHitSphere;

extern f32 dizzyDinghies_Wave1Time;
extern f32 dizzyDinghies_Wave1Period;
extern f32 dizzyDinghies_Wave1Length;
extern f32 dizzyDinghies_Wave1Height;
extern f32 dizzyDinghies_Wave2Time;
extern f32 dizzyDinghies_Wave2Period;
extern f32 dizzyDinghies_Wave2Length;
extern f32 dizzyDinghies_Wave2Height;
extern s32 dizzyDinghies_StickHistoryNo;
extern s16 dizzyDinghies_StickHistory[];
extern omObjData *D_800EC598_minigame[];
extern f32 dizzyDinghies_RowPower;
extern f32 dizzyDinghies_CamDistBase;
extern s32 dizzyDinghies_FinishCount;
extern Vec dizzyDinghies_AvgInput;
extern s32 dizzyDinghies_VelHistoryNo;
extern DinghyHist dizzyDinghies_VelHistory[20];
extern Vec dizzyDinghies_StartPos[];
extern s32 dizzyDinghies_Course;
extern f32 dizzyDinghies_SignRaiseY;
extern DinghyGate dizzyDinghies_FinishLine[];
extern s32 dizzyDinghies_FinishSeId;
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
extern u8 dizzyDinghies_FlowData[];
extern s16 D_800CB894_main;
extern s32 dizzyDinghies_Level;
extern f32 dizzyDinghies_MaxSpeed;
extern f32 dizzyDinghies_RowPowerGain;
extern f32 dizzyDinghies_CoastFactor;
extern f32 dizzyDinghies_LightHitFactor;
extern f32 dizzyDinghies_HardHitFactor;
extern f32 dizzyDinghies_HeadScale;
extern f32 dizzyDinghies_StartRot;
extern s8 dizzyDinghies_CharModelTbl[];
extern s16 dizzyDinghies_WakeModelA;
extern s16 dizzyDinghies_WakeModelB;
extern s16 dizzyDinghies_WakeModelC;
extern char *dizzyDinghies_CharHeadBoneNames[];
extern const u8 dizzyDinghies_BoatHeadBoneName[];
extern s32 D_800A178C_main[][6];
extern u8 D_800D6A90_main;
extern u8 D_800D2008_main;
extern f32 dizzyDinghies_WaterScrollU;
extern f32 dizzyDinghies_WaterScrollV;
extern f32 dizzyDinghies_SignSwingX;
extern f32 dizzyDinghies_SignAngle;
extern f32 dizzyDinghies_SignSwingPhase;
extern f32 dizzyDinghies_SignSwingSize;
extern Vec dizzyDinghies_SceneryPosA[];
extern Vec dizzyDinghies_SceneryRotA[];
extern s8 dizzyDinghies_SceneryKindA[];
extern Vec dizzyDinghies_SceneryPosB[];
extern Vec dizzyDinghies_SceneryRotB[];
extern s8 dizzyDinghies_SceneryKindB[];
extern Vec dizzyDinghies_SceneryPosC[];
extern Vec dizzyDinghies_SceneryRotC[];
extern s8 dizzyDinghies_SceneryKindC[];
extern s16 D_800EB934_minigame;
extern s32 dizzyDinghies_SeId;
extern u8 dizzyDinghies_ResultMesId;
extern s8 dizzyDinghies_ResultWait;
extern u16 dizzyDinghies_SeOffset;
extern s32 dizzyDinghies_CourseModels[][3];
extern s32 dizzyDinghies_CourseMotions[][3];
extern s32 dizzyDinghies_WakeNo;
extern Vec dizzyDinghies_WakePos[];
extern f32 dizzyDinghies_WakeSize[];
extern BoatSprayDir dizzyDinghies_WakeDir[];
extern f32 dizzyDinghies_WakeAlpha[];
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern Vec dizzyDinghies_PrevPos;
extern Vec dizzyDinghies_BounceDir;
extern f32 dizzyDinghies_BounceSpeed;
extern s16 dizzyDinghies_RowSeId;
extern s32 dizzyDinghies_ButtonHeld;
extern u16 dizzyDinghies_ButtonHeldSaved;
extern s32 dizzyDinghies_StickX;
extern s16 dizzyDinghies_StickXCopy;
extern u8 dizzyDinghies_StickXSaved;
extern s32 dizzyDinghies_VibrateWait;

void dizzyDinghies_PlayerCreate(omObjData *obj, u16 playerNo);
void dizzyDinghies_TriNormalGet(Vec *a, Vec *b, Vec *c, Vec *out);
void func_800202FC_main(Vec *);
void func_800E6F0C_minigame(s32);
void dizzyDinghies_Player0Init(omObjData *obj);
void dizzyDinghies_GaugeCreate(omObjData *obj);
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void dizzyDinghies_StageCreate(omObjData *obj);
void dizzyDinghies_CameraTargetSet(void);
void func_80017358_main(s16, char *, s16, char *);
void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);
void func_800E134C_minigame(omObjData *, f32);
void func_800E149C_minigame(omObjData *, u8, s32);
void dizzyDinghies_BoatMain(omObjData *obj);
void func_8001E65C_main(s16, f32, f32, s32, s32);
u16 func_800E6E9C_minigame(void);
u8 func_800E6E8C_minigame(void);
u8 func_800E6F40_minigame(void);
void dizzyDinghies_WaveUpdate(omObjData *obj);
void dizzyDinghies_StartSignMain(omObjData *obj);
void dizzyDinghies_ScenerySet(omObjData *obj);
s16 func_8000B13C_main(s32);
void func_8001FB34_main(s16, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E147C_minigame(omObjData *);
BoatHmfScale *func_8001D33C_main(s16, void *);
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E2308_minigame(s16 *, s16 *);
void func_800EA178_minigame(s32, f32);
f32 dizzyDinghies_BoatCollide(omObjData *obj, f32 x, f32 y, f32 z);
void dizzyDinghies_WaveNormalGet(omObjData *obj, f32 x, f32 z);
void dizzyDinghies_FinishCheck(omObjData *obj);
void func_800DD530_minigame(omObjData *, DinghyHitSphere *, s32);
void func_8000BBFC_main(u16, s32);
void func_800E9C20_minigame(s32, s32);
void func_800EA0FC_minigame(s32, s32, f32);
void func_800E9F40_minigame(s32, s32, s32, s32);
void func_800EA2A8_minigame(s32);

// Set up the screen, lights, objects and the minigame intro.
void dizzyDinghies_Init(void) {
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
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 40, 0, -1, dizzyDinghies_StageCreate);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 13, 0, -1, dizzyDinghies_Player0Init);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, (void *)dizzyDinghies_CameraTargetSet), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, dizzyDinghies_GaugeCreate), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(dizzyDinghies_FlowData);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 72;
    dizzyDinghies_Course = D_800CE20A_main;
}

// Point the camera ahead of the boat.
void dizzyDinghies_CameraTargetSet(void) {
    f32 *work = D_800EC598_minigame[0]->data;
    f32 angle = work[15];
    f32 dist = dizzyDinghies_RowPower * 100.0f + dizzyDinghies_CamDistBase + 2.0f * work[16];

    Center.x = D_800EC598_minigame[0]->trans.x + sindf(angle) * dist;
    Center.y = 0.0f;
    Center.z = D_800EC598_minigame[0]->trans.z + cosdf(angle) * dist;
}

// Leave the minigame once the screen has faded out.
void dizzyDinghies_ExitMain(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

// Height of the water at a point.
f32 dizzyDinghies_WaveHeightGet(f32 x, f32 z) {
    f32 farZ;
    f32 farX;
    f32 wave1;

    wave1 = sindf((f32)((f64)((dizzyDinghies_Wave1Time / dizzyDinghies_Wave1Period) - (HuSqrtf((x * x) + (z * z)) / dizzyDinghies_Wave1Length)) * 6.283185307179586)) * dizzyDinghies_Wave1Height;
    farX = x + 8000.0f;
    farZ = z + 5000.0f;
    return (wave1 + (sindf((f32)((f64)((dizzyDinghies_Wave2Time / dizzyDinghies_Wave2Period) - (HuSqrtf((farX * farX) + (farZ * farZ)) / dizzyDinghies_Wave2Length)) * 6.283185307179586)) * dizzyDinghies_Wave2Height)) / 2.0f;
}

// Move the water surface. Controller 2 can still change the waves (C buttons, L and R),
// probably left over from development.
void dizzyDinghies_WaveUpdate(omObjData *obj) {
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
        h = sindf((dizzyDinghies_Wave1Time / dizzyDinghies_Wave1Period - HuSqrtf(x * x + z * z) / dizzyDinghies_Wave1Length) * 6.283185307179586) * dizzyDinghies_Wave1Height;
        x += 8000.0f;
        z += 5000.0f;
        h = (h + sindf((dizzyDinghies_Wave2Time / dizzyDinghies_Wave2Period - HuSqrtf(x * x + z * z) / dizzyDinghies_Wave2Length) * 6.283185307179586) * dizzyDinghies_Wave2Height) / 2.0f;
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
        dizzyDinghies_Wave1Time += 0.11f;
        dizzyDinghies_Wave2Time += 0.09f;
        Hu3DModelPosSet(obj->model[1], baseX, 0.0f, baseZ);
    }
    func_8001E65C_main(obj->model[1], dizzyDinghies_WaterScrollU, dizzyDinghies_WaterScrollV, 32, 32);
    if (D_800CDA7C_main[1] & 8) {
        dizzyDinghies_Wave1Period += 0.001f;
    }
    if (D_800CDA7C_main[1] & 4) {
        dizzyDinghies_Wave1Period -= 0.001f;
    }
    if (dizzyDinghies_Wave1Period < 0.01f) {
        dizzyDinghies_Wave1Period = 0.01f;
    }
    if (D_800CDA7C_main[1] & 1) {
        dizzyDinghies_Wave1Length += 0.1f;
    }
    if (D_800CDA7C_main[1] & 2) {
        dizzyDinghies_Wave1Length -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x10) {
        dizzyDinghies_Wave1Height -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x20) {
        dizzyDinghies_Wave1Height += 0.1f;
    }
    dizzyDinghies_Wave2Period = dizzyDinghies_Wave1Period - 0.3f;
    dizzyDinghies_Wave2Length = dizzyDinghies_Wave1Length - 5.0f;
    dizzyDinghies_Wave2Height = dizzyDinghies_Wave1Height - 20.0f;
}

// After the finish, move the camera in on the boat.
void dizzyDinghies_FinishCameraMain(void) {
    omObjData *obj;

    if (dizzyDinghies_FinishCount == 1) {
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

// Lower the starting sign and swing it.
void dizzyDinghies_StartSignMain(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;
    s32 time;

    x = dizzyDinghies_StartPos[dizzyDinghies_Course].x + 400.0f + dizzyDinghies_SignSwingX;
    y = dizzyDinghies_StartPos[dizzyDinghies_Course].y + 500.0f;
    z = dizzyDinghies_StartPos[dizzyDinghies_Course].z;
    Hu3DModelPosSet(obj->model[3], x, y, z);
    Hu3DModelPosSet(obj->model[2], x + cosdf(dizzyDinghies_SignAngle + 90.0f) * 77.65f, y + sindf(dizzyDinghies_SignAngle + 90.0f) * 77.65f, z + 140.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, dizzyDinghies_SignAngle);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, sindf(dizzyDinghies_SignSwingPhase) * dizzyDinghies_SignSwingSize);
    dizzyDinghies_SignSwingX *= 0.9f;
    if (dizzyDinghies_SignSwingX > -300.0f) {
        dizzyDinghies_SignSwingPhase += 10.0f;
        dizzyDinghies_SignSwingSize *= 0.98f;
        dizzyDinghies_SignAngle *= 0.8f;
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

// Pull the starting sign out of view.
void dizzyDinghies_StartSignRaise(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;

    if (dizzyDinghies_SignRaiseY < 2000.0f) {
        x = dizzyDinghies_StartPos[dizzyDinghies_Course].x + 400.0f;
        y = dizzyDinghies_StartPos[dizzyDinghies_Course].y + 500.0f + dizzyDinghies_SignRaiseY;
        z = dizzyDinghies_StartPos[dizzyDinghies_Course].z;
        dizzyDinghies_SignRaiseY *= 1.15f;
        Hu3DModelPosSet(obj->model[3], x, y, z);
        Hu3DModelPosSet(obj->model[2], x, y + 77.65f, z + 140.0f);
    } else {
        func_8001C258_main(obj->model[3], 4, 4);
        func_8001C258_main(obj->model[2], 4, 4);
    }
}

// Show the course objects near the camera.
void dizzyDinghies_ScenerySet(omObjData *obj) {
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
        switch (dizzyDinghies_Course) {
            case 0:
                kind = dizzyDinghies_SceneryKindA[i];
                x = dizzyDinghies_SceneryPosA[i].x;
                y = dizzyDinghies_SceneryPosA[i].y;
                z = dizzyDinghies_SceneryPosA[i].z;
                rx = dizzyDinghies_SceneryRotA[i].x;
                ry = dizzyDinghies_SceneryRotA[i].y;
                rz = dizzyDinghies_SceneryRotA[i].z;
                break;
            case 1:
                kind = dizzyDinghies_SceneryKindB[i];
                x = dizzyDinghies_SceneryPosB[i].x;
                y = dizzyDinghies_SceneryPosB[i].y;
                z = dizzyDinghies_SceneryPosB[i].z;
                rx = dizzyDinghies_SceneryRotB[i].x;
                ry = dizzyDinghies_SceneryRotB[i].y;
                rz = dizzyDinghies_SceneryRotB[i].z;
                break;
            case 2:
                kind = dizzyDinghies_SceneryKindC[i];
                x = dizzyDinghies_SceneryPosC[i].x;
                y = dizzyDinghies_SceneryPosC[i].y;
                z = dizzyDinghies_SceneryPosC[i].z;
                rx = dizzyDinghies_SceneryRotC[i].x;
                ry = dizzyDinghies_SceneryRotC[i].y;
                rz = dizzyDinghies_SceneryRotC[i].z;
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
                        if (dizzyDinghies_Course == 1) {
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

// Per-frame flow of the race.
void dizzyDinghies_Main(omObjData *obj) {
    s32 time;
    s32 i;

    dizzyDinghies_WaveUpdate(obj);
    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    time = func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            if (time == 5) {
                HuAudFXPlay(0x424);
                dizzyDinghies_SeId = func_8004AC98_main(dizzyDinghies_SeOffset + 0x428, 0);
            }
        case 1:
            dizzyDinghies_StartSignMain(obj);
            break;
        case 2:
            if (time == 0) {
                HuAudFXPlay(0x427);
            }
            dizzyDinghies_StartSignRaise(obj);
            break;
        case 3:
            if (time == 15.0) {
                func_8004AEF0_main(dizzyDinghies_SeId, 30);
                dizzyDinghies_SeId = -1;
            }
            if (time == 1) {
                dizzyDinghies_CoastFactor -= 0.025f;
            }
            dizzyDinghies_CamDistBase *= 0.95f;
            dizzyDinghies_ResultWait = 9;
        case 4:
            if (D_800EB934_minigame == 1) {
                if (dizzyDinghies_FinishCount == 0) {
                    HuAudSeqPlay(0x6B);
                } else if (dizzyDinghies_ResultMesId == 1) {
                    HuAudSeqPlay(0x6A);
                } else {
                    HuAudSeqPlay(0x65);
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = (void *)dizzyDinghies_ExitMain;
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
        obj->func = (void *)dizzyDinghies_ExitMain;
    }
    dizzyDinghies_ScenerySet(obj);
}

// Load the course models.
void dizzyDinghies_StageCreate(omObjData *obj) {
    BoatInitWork *work;
    s16 mot;

    obj->model[0] = func_8000B0A0_main((dizzyDinghies_Course + 3) | 0x670000, 0x4B9);
    obj->model[1] = func_8000B0A0_main(0x670006, 0x4A9);
    obj->model[2] = func_8000B0A0_main(0x670007, 0x8C9);
    obj->model[3] = func_8000B0A0_main(0xA0089, 0x8C9);
    obj->model[9] = func_8000B0A0_main(dizzyDinghies_CourseModels[dizzyDinghies_Course][0], 0x4DD);
    obj->model[10] = Hu3DModelLink(obj->model[9]);
    obj->model[11] = Hu3DModelLink(obj->model[9]);
    obj->model[12] = Hu3DModelLink(obj->model[9]);
    mot = func_8000B13C_main(dizzyDinghies_CourseMotions[dizzyDinghies_Course][0]);
    func_8001C5B4_main(obj->model[9], mot);
    func_8001C5B4_main(obj->model[10], mot);
    func_8001C5B4_main(obj->model[11], mot);
    func_8001C5B4_main(obj->model[12], mot);
    func_8001C814_main(obj->model[9], 2, 2);
    func_8001C814_main(obj->model[10], 2, 2);
    func_8001C814_main(obj->model[11], 2, 2);
    func_8001C814_main(obj->model[12], 2, 2);
    obj->model[19] = func_8000B0A0_main(dizzyDinghies_CourseModels[dizzyDinghies_Course][1], 0x4DD);
    obj->model[20] = Hu3DModelLink(obj->model[19]);
    obj->model[21] = Hu3DModelLink(obj->model[19]);
    obj->model[22] = Hu3DModelLink(obj->model[19]);
    mot = func_8000B13C_main(dizzyDinghies_CourseMotions[dizzyDinghies_Course][1]);
    func_8001C5B4_main(obj->model[19], mot);
    func_8001C5B4_main(obj->model[20], mot);
    func_8001C5B4_main(obj->model[21], mot);
    func_8001C5B4_main(obj->model[22], mot);
    func_8001C814_main(obj->model[19], 2, 2);
    func_8001C814_main(obj->model[20], 2, 2);
    func_8001C814_main(obj->model[21], 2, 2);
    func_8001C814_main(obj->model[22], 2, 2);
    obj->model[29] = func_8000B0A0_main(dizzyDinghies_CourseModels[dizzyDinghies_Course][2], 0x4DD);
    obj->model[30] = Hu3DModelLink(obj->model[29]);
    obj->model[31] = Hu3DModelLink(obj->model[29]);
    obj->model[32] = Hu3DModelLink(obj->model[29]);
    mot = func_8000B13C_main(dizzyDinghies_CourseMotions[dizzyDinghies_Course][2]);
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
    obj->func = dizzyDinghies_Main;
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
    Hu3DModelPosSet(obj->model[2], dizzyDinghies_StartPos[dizzyDinghies_Course].x + 500.0f, dizzyDinghies_StartPos[dizzyDinghies_Course].y + 500.0f, dizzyDinghies_StartPos[dizzyDinghies_Course].z);
    Hu3DModelPosSet(obj->model[3], dizzyDinghies_StartPos[dizzyDinghies_Course].x + 500.0f, dizzyDinghies_StartPos[dizzyDinghies_Course].y + 500.0f, dizzyDinghies_StartPos[dizzyDinghies_Course].z);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    func_8001C814_main(obj->model[2], 1, 1);
    func_8001C814_main(obj->model[3], 2, 2);
}

// Set up one rower.
void dizzyDinghies_PlayerCreate(omObjData *obj, u16 playerNo) {
    BoatMoveWork *work;
    s32 motFile = 0x6D9;
    s32 headModel;
    s32 level;
    s32 headFile;
    s32 dirFile;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(BoatMoveWork), 0x7918);
    memset(obj->data, 0, sizeof(BoatMoveWork));
    work = obj->data;
    headFile = D_800A178C_main[GwPlayer[playerNo].chr][2];
    dirFile = D_800A178C_main[GwPlayer[playerNo].chr][0];
    headModel = (u16)func_8000B108_main(dirFile | headFile, motFile | 4);
    level = D_800CB894_main;
    dizzyDinghies_Level = level;
    obj->model[0] = func_8000B108_main(level | 0x670000, motFile);
    func_80017358_main(headModel, dizzyDinghies_CharHeadBoneNames[GwPlayer[playerNo].chr], obj->model[0], (char *)dizzyDinghies_BoatHeadBoneName);
    switch (level) {
        case 0:
            dizzyDinghies_MaxSpeed = 80.0f;
            dizzyDinghies_RowPowerGain = 1.1f;
            dizzyDinghies_CoastFactor = 0.975f;
            dizzyDinghies_LightHitFactor = 0.925f;
            dizzyDinghies_HardHitFactor = 0.775f;
            break;
        case 1:
            dizzyDinghies_MaxSpeed = 85.0f;
            dizzyDinghies_RowPowerGain = 1.025f;
            dizzyDinghies_CoastFactor = 0.97f;
            dizzyDinghies_LightHitFactor = 0.92f;
            dizzyDinghies_HardHitFactor = 0.76f;
            break;
        case 2:
        default:
            dizzyDinghies_MaxSpeed = 90.0f;
            dizzyDinghies_RowPowerGain = 1.0125f;
            dizzyDinghies_CoastFactor = 0.96f;
            dizzyDinghies_LightHitFactor = 0.9125f;
            dizzyDinghies_HardHitFactor = 0.75f;
            break;
    }
    work->pad = GwPlayer[playerNo].pad;
    obj->func = dizzyDinghies_BoatMain;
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
            if (dizzyDinghies_WakeModelA < 0) {
                obj->model[i + 1] = dizzyDinghies_WakeModelA = func_8000B108_main(0x440006, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(dizzyDinghies_WakeModelA);
            }
        } else if (i == 4 || i == 1) {
            if (dizzyDinghies_WakeModelB < 0) {
                obj->model[i + 1] = dizzyDinghies_WakeModelB = func_8000B108_main(0x440007, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(dizzyDinghies_WakeModelB);
            }
        } else {
            if (dizzyDinghies_WakeModelC < 0) {
                obj->model[i + 1] = dizzyDinghies_WakeModelC = func_8000B108_main(0x440008, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(dizzyDinghies_WakeModelC);
            }
        }
        func_8001C2FC_main(obj->model[i + 1], 0x70000000, 0x70000000);
    }
    if (level == 2) {
        for (i = 0; i < 6; i++) {
            if (i == 3 || i == 0) {
                obj->model[i + 7] = Hu3DModelLink(dizzyDinghies_WakeModelA);
            } else if (i == 4 || i == 1) {
                obj->model[i + 7] = Hu3DModelLink(dizzyDinghies_WakeModelB);
            } else {
                obj->model[i + 7] = Hu3DModelLink(dizzyDinghies_WakeModelC);
            }
            func_8001C2FC_main(obj->model[i + 7], 0x70000000, 0x70000000);
        }
    }
    work = obj->data;
    work->rot = dizzyDinghies_StartRot;
    func_800E149C_minigame(obj, 0, 2);
    do {
        i = rand8() & 3;
    } while (dizzyDinghies_CharModelTbl[i] != -1);
    obj->trans.x = dizzyDinghies_StartPos[dizzyDinghies_Course].x;
    obj->trans.y = dizzyDinghies_StartPos[dizzyDinghies_Course].y;
    obj->trans.z = dizzyDinghies_StartPos[dizzyDinghies_Course].z;
    Center.x = dizzyDinghies_StartPos[dizzyDinghies_Course].x;
    Center.y = dizzyDinghies_StartPos[dizzyDinghies_Course].y;
    Center.z = dizzyDinghies_StartPos[dizzyDinghies_Course].z;
    func_8001C6A8_main(obj->model[0], 5.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    switch (GwPlayer[playerNo].chr) {
        case 2:
        case 6:
        case 7:
            dizzyDinghies_HeadScale = 3.0f;
            break;
        case 4:
            dizzyDinghies_HeadScale = 1.8f;
            break;
    }
}

// Create the first rower.
void dizzyDinghies_Player0Init(omObjData *obj) {
    dizzyDinghies_PlayerCreate(obj, 0);
}

// Spawn and move the wake behind the boat.
void dizzyDinghies_WakeUpdate(omObjData *obj, f32 speed) {
    f32 rot;
    f32 jitter;
    f32 angle;
    f32 sideAngle;
    f32 scale;
    f32 x1;
    f32 z1;
    f32 x2;
    f32 z2;
    s32 slot;
    s32 i;

    rot = ((BoatRotData *)obj->data)->rot;
    slot = dizzyDinghies_WakeNo + 1;
    if (slot == 6) {
        slot = 0;
    }
    dizzyDinghies_WakeNo = slot;
    dizzyDinghies_WakeAlpha[slot] = 1.0f;
    dizzyDinghies_WakeSize[slot] = speed * 10.0f;
    jitter = ((rand8() & 0xFF) - 128) / 4;
    dizzyDinghies_WakePos[slot].x = sindf(rot + 180.0f) * 150.0f + obj->trans.x + sindf(rot + 90.0f) + jitter;
    dizzyDinghies_WakePos[slot].y = obj->trans.y;
    dizzyDinghies_WakePos[slot].z = cosdf(rot + 180.0f) * 150.0f + obj->trans.z + sindf(rot + 90.0f) + jitter;
    jitter = ((rand8() & 0xFF) - 128) / 4;
    angle = rot + 180.0f + jitter;
    dizzyDinghies_WakeDir[slot].x = sindf(angle);
    dizzyDinghies_WakeDir[slot].z = cosdf(angle);
    if (dizzyDinghies_Level == 2) {
        for (i = 0; i < 6; i++) {
            if (dizzyDinghies_WakeSize[i] > 0.0f) {
                sideAngle = rot + 90.0f;
                x1 = sindf(sideAngle) * 60.0f;
                z1 = cosdf(sideAngle) * 60.0f;
                x2 = sindf(sideAngle) * -60.0f;
                z2 = cosdf(sideAngle) * -60.0f;
                dizzyDinghies_WakePos[i].x = dizzyDinghies_WakeDir[i].x * dizzyDinghies_WakeSize[i] * speed + dizzyDinghies_WakePos[i].x;
                dizzyDinghies_WakePos[i].y -= 20.0f;
                dizzyDinghies_WakePos[i].z = dizzyDinghies_WakeDir[i].z * dizzyDinghies_WakeSize[i] * speed + dizzyDinghies_WakePos[i].z;
                dizzyDinghies_WakeAlpha[i] *= 1.3f;
                scale = speed * dizzyDinghies_WakeAlpha[i];
                Hu3DModelPosSet(obj->model[i + 1], x1 + dizzyDinghies_WakePos[i].x, dizzyDinghies_WakePos[i].y, z1 + dizzyDinghies_WakePos[i].z);
                Hu3DModelScaleSet(obj->model[i + 1], scale, scale, scale);
                func_8001C258_main(obj->model[i + 1], 4, 0);
                Hu3DModelPosSet(obj->model[i + 7], x2 + dizzyDinghies_WakePos[i].x, dizzyDinghies_WakePos[i].y, z2 + dizzyDinghies_WakePos[i].z);
                Hu3DModelScaleSet(obj->model[i + 7], scale, scale, scale);
                func_8001C258_main(obj->model[i + 7], 4, 0);
            } else {
                func_8001C258_main(obj->model[i + 1], 4, 4);
                func_8001C258_main(obj->model[i + 7], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (dizzyDinghies_WakeSize[i] > 0.0f) {
                dizzyDinghies_WakePos[i].x = dizzyDinghies_WakeDir[i].x * dizzyDinghies_WakeSize[i] * speed + dizzyDinghies_WakePos[i].x;
                dizzyDinghies_WakePos[i].y -= 20.0f;
                dizzyDinghies_WakePos[i].z = dizzyDinghies_WakeDir[i].z * dizzyDinghies_WakeSize[i] * speed + dizzyDinghies_WakePos[i].z;
                Hu3DModelPosSet(obj->model[i + 1], dizzyDinghies_WakePos[i].x, dizzyDinghies_WakePos[i].y, dizzyDinghies_WakePos[i].z);
                dizzyDinghies_WakeAlpha[i] *= 1.3f;
                scale = speed * dizzyDinghies_WakeAlpha[i];
                Hu3DModelScaleSet(obj->model[i + 1], scale, scale, scale);
                func_8001C258_main(obj->model[i + 1], 4, 0);
            } else {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
        }
    }
}

// Average of the last 20 stick positions, so that turning lags behind the stick.
s32 dizzyDinghies_StickAverage(s32 unused, s16 value) {
    s32 sum = 0;
    u8 i;

    dizzyDinghies_StickHistory[dizzyDinghies_StickHistoryNo] = value;
    dizzyDinghies_StickHistoryNo++;
    if (dizzyDinghies_StickHistoryNo >= 20) {
        dizzyDinghies_StickHistoryNo = 0;
    }
    for (i = 0; i < 20; i++) {
        sum += dizzyDinghies_StickHistory[i];
    }
    return sum / 20;
}

// Average movement over the last 20 frames.
void dizzyDinghies_VelocityAverage(s8 player, f32 speed, Vec *out) {
    s32 i;

    out->x = out->y = out->z = 0.0f;
    dizzyDinghies_VelHistory[dizzyDinghies_VelHistoryNo].x = dizzyDinghies_AvgInput.x;
    dizzyDinghies_VelHistory[dizzyDinghies_VelHistoryNo].z = dizzyDinghies_AvgInput.z;
    if (++dizzyDinghies_VelHistoryNo >= 20) {
        dizzyDinghies_VelHistoryNo = 0;
    }
    for (i = 0; i < 20; i++) {
        out->x += dizzyDinghies_VelHistory[i].x;
        out->z += dizzyDinghies_VelHistory[i].z;
    }
    out->x /= 20.0f;
    out->z /= 20.0f;
}

// Per-frame update of the boat.
void dizzyDinghies_BoatMain(omObjData *obj) {
    Vec move;
    Vec drift;
    s16 stickX;
    s16 stickY;
    BoatMoveWork *work;
    BoatHmfScale *head;
    s32 player;
    s32 pad;
    s32 mode;
    f32 speed;
    f32 turn;
    f32 x;
    f32 z;
    f32 y;
    f32 d;
    f32 ratio;
    f32 frame;
    f32 stickAvg;
    s32 absStick;

    work = obj->data;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    player = work->player;
    pad = work->pad;
    speed = work->speed;
    dizzyDinghies_PrevPos.x = x = obj->trans.x;
    dizzyDinghies_PrevPos.y = y = obj->trans.y;
    dizzyDinghies_PrevPos.z = z = obj->trans.z;
    dizzyDinghies_ButtonHeld = (u16)D_800CDA7C_main[pad];
    dizzyDinghies_StickX = D_800CBB6E_main[pad];
    D_800CBB6E_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    mode = func_800E6E8C_minigame() & 0xFF;
    if (mode == 2) {
        stickX = dizzyDinghies_StickXCopy;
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
        dizzyDinghies_ButtonHeld = 0;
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
    if (dizzyDinghies_ButtonHeld & 0x8000) {
        if (speed == 0.0f) {
            speed = 1.0f;
        }
        speed *= 1.08f;
        dizzyDinghies_RowPower *= dizzyDinghies_RowPowerGain;
    } else {
        speed *= dizzyDinghies_CoastFactor;
        dizzyDinghies_RowPower *= 0.9f;
    }
    stickAvg = dizzyDinghies_StickAverage(player, stickX);
    turn = stickAvg / 15.0f;
    if (speed < 1.0f) {
        speed = 0.0f;
    }
    if (dizzyDinghies_MaxSpeed < speed) {
        speed = dizzyDinghies_MaxSpeed;
    }
    if (dizzyDinghies_RowPower < 0.05f) {
        dizzyDinghies_RowPower = 0.05f;
    }
    if (dizzyDinghies_RowPower > 1.0f) {
        dizzyDinghies_RowPower = 1.0f;
    }
    if (dizzyDinghies_SeId != -1) {
        HuAudFXPitchSet(dizzyDinghies_RowSeId, (s16)(dizzyDinghies_RowPower * 400.0f + -400.0f));
    }
    work->speed = speed;
    move.x = sindf(work->rot) * (speed * dizzyDinghies_RowPower);
    move.y = 0.0f;
    move.z = cosdf(work->rot) * (speed * dizzyDinghies_RowPower);
    work->rot = func_800202A8_main(work->rot - turn);
    dizzyDinghies_VelocityAverage(player, speed, &drift);
    drift.x += move.x;
    drift.z += move.z;
    d = HuSqrtf(drift.x * drift.x + drift.z * drift.z);
    if (speed < d) {
        ratio = speed / d;
        drift.x = ratio * drift.x;
        drift.z = ratio * drift.z;
    }
    x += dizzyDinghies_BounceDir.x * dizzyDinghies_BounceSpeed + drift.x;
    z += dizzyDinghies_BounceDir.z * dizzyDinghies_BounceSpeed + drift.z;
    y = dizzyDinghies_BoatCollide(obj, x, 0.0f, z);
    dizzyDinghies_AvgInput.x = x - dizzyDinghies_PrevPos.x;
    dizzyDinghies_AvgInput.y = 0.0f;
    dizzyDinghies_AvgInput.z = z - dizzyDinghies_PrevPos.z;
    x += D_800EBE2C_minigame;
    z += D_800EC5D8_minigame;
    dizzyDinghies_WaterScrollU -= (obj->trans.x - x) * 32.0f / 1000.0f;
    dizzyDinghies_WaterScrollV = (obj->trans.z - z) * 32.0f / 1000.0f + dizzyDinghies_WaterScrollV;
    dizzyDinghies_WaveNormalGet(obj, x, z);
    speed = work->speed;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->rot, 0.0f);
    func_800E17D4_minigame(obj, x, y - 40.0f, z);
    dizzyDinghies_WakeUpdate(obj, dizzyDinghies_RowPower);
    if (dizzyDinghies_BounceSpeed != 0.0f) {
        dizzyDinghies_BounceSpeed *= 0.9f;
        if (dizzyDinghies_BounceSpeed < 1.0f) {
            dizzyDinghies_BounceSpeed = 0.0f;
        }
    }
    frame = HmfModelData[obj->model[0]].unk40;
    absStick = stickX;
    if (absStick < 0) {
        absStick = -absStick;
    }
    if (absStick < 10) {
        if (frame > 5.0f) {
            frame *= 0.9f;
            if (frame < 5.0f) {
                frame = 5.0f;
            }
        } else {
            frame *= 1.1f;
            if (frame > 5.0f) {
                frame = 5.0f;
            }
            if (frame < 1.0f) {
                frame = 1.0f;
            }
        }
    } else {
        frame -= stickX / 100.0f;
    }
    if (frame < 0.0f) {
        frame = 0.0f;
    }
    if (frame > 10.0f) {
        frame = 10.0f;
    }
    func_8001C6A8_main(obj->model[0], frame);
    dizzyDinghies_FinishCheck(obj);
    D_800CDA7C_main[pad] = dizzyDinghies_ButtonHeldSaved;
    D_800CBB6E_main[pad] = dizzyDinghies_StickXSaved;
    head = func_8001D33C_main(obj->model[0], dizzyDinghies_BoatHeadBoneName);
    if (head != (BoatHmfScale *)-1) {
        head->unk40 = head->unk44 = head->unk48 = head->unk1C = head->unk20 = head->unk24 = dizzyDinghies_HeadScale;
    }
    func_800EA178_minigame(0, speed);
}

// Unit normal of the triangle abc.
void dizzyDinghies_TriNormalGet(Vec *a, Vec *b, Vec *c, Vec *out) {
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

// Surface normal of the water at a point.
void dizzyDinghies_WaveNormalGet(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    BoatTiltData *data;

    center.x = x;
    center.y = dizzyDinghies_WaveHeightGet(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = dizzyDinghies_WaveHeightGet(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = dizzyDinghies_WaveHeightGet(side.x, side.z);
    dizzyDinghies_TriNormalGet(&center, &front, &side, &normal);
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

// Rumble when the boat hits something.
void dizzyDinghies_HitVibrate(omObjData *obj, f32 x, f32 z) {
    DinghyBoatWork *work = obj->data;
    f32 radius = work->radius;
    f32 dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);

    if (radius < dist || fabs(D_800EBE2C_minigame) > radius || fabs(D_800EC5D8_minigame) > radius) {
        D_800EBE2C_minigame = dizzyDinghies_PrevPos.x - x;
        D_800EC5D8_minigame = dizzyDinghies_PrevPos.z - z;
    }
    if (func_800E6E8C_minigame() == 2) {
        if (dizzyDinghies_VibrateWait == 0) {
            if (dist > 0.0f) {
                if (dist < radius / 3.0f) {
                    omVibrate(work->player, 2, 3, 10);
                } else {
                    omVibrate(work->player, 10, 0, 10);
                }
                dizzyDinghies_VibrateWait = 10;
            }
        } else {
            dizzyDinghies_VibrateWait--;
        }
    }
}

// Collide the point ahead of the boat with the walls. A hit slows the boat and pushes it back.
f32 dizzyDinghies_BoatCollide(omObjData *obj, f32 x, f32 y, f32 z) {
    DinghyBoatWork *work = obj->data;
    f32 speed = work->speed;
    DinghyHitSphere sphere;
    f32 dist;

    sphere.pos.x = x + sindf(work->rot) * speed + D_800EBE2C_minigame;
    sphere.pos.y = y;
    sphere.pos.z = z + cosdf(work->rot) * speed + D_800EC5D8_minigame;
    sphere.radius = work->radius;
    work->unk53 = work->unk54 = -1;
    sphere.pos.x += D_800EBE2C_minigame;
    sphere.pos.z += D_800EC5D8_minigame;
    func_800DD530_minigame(obj, &sphere, 0);
    dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);
    if (dist != 0.0f) {
        if (dizzyDinghies_MaxSpeed * 0.5f < dist) {
            work->speed *= dizzyDinghies_HardHitFactor;
        } else {
            work->speed *= dizzyDinghies_LightHitFactor;
        }
        if (dizzyDinghies_BounceSpeed < dist) {
            dizzyDinghies_BounceDir.x = D_800EBE2C_minigame;
            dizzyDinghies_BounceDir.y = 0.0f;
            dizzyDinghies_BounceDir.z = D_800EC5D8_minigame;
            func_800202FC_main(&dizzyDinghies_BounceDir);
            dizzyDinghies_BounceSpeed = 16.0f;
        }
    }
    dizzyDinghies_HitVibrate(obj, x, z);
    dizzyDinghies_WaveHeightGet(sphere.pos.x, sphere.pos.z);
}

// Create the gauge and player icon on screen.
void dizzyDinghies_GaugeCreate(omObjData *obj) {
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
        func_800EA0FC_minigame(0, 0, dizzyDinghies_MaxSpeed);
        func_800E9F40_minigame(0, 44, 27, 0);
        func_800EA2A8_minigame(0);
    }
    obj->func = NULL;
}

// Finish the race when the boat passes the goal.
void dizzyDinghies_FinishCheck(omObjData *obj) {
    Vec normal;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 passed;

    dizzyDinghies_TriNormalGet(&dizzyDinghies_FinishLine[dizzyDinghies_Course].pos,
                                 &dizzyDinghies_FinishLine[dizzyDinghies_Course].front,
                                 &dizzyDinghies_FinishLine[dizzyDinghies_Course].side, &normal);
    dx = obj->trans.x - dizzyDinghies_FinishLine[dizzyDinghies_Course].pos.x;
    dy = obj->trans.y - dizzyDinghies_FinishLine[dizzyDinghies_Course].pos.y;
    dz = obj->trans.z - dizzyDinghies_FinishLine[dizzyDinghies_Course].pos.z;
    passed = dx * normal.x + dy * normal.y + dz * normal.z >= 0.0f;
    if (HuSqrtf(dx * dx + dz * dz) > 1400.0f) {
        passed = 0;
    }
    if (passed == 1 && (func_800E6E8C_minigame() & 0xFF) == 2) {
        func_800E6F0C_minigame(3);
        dizzyDinghies_FinishCount = passed;
        dizzyDinghies_FinishSeId = HuAudFXPlay(0x425);
    }
}

const char dizzyDinghies_BoneName5[] = "c005_000-bmerge1";

const char dizzyDinghies_BoneName4[] = "Luigi1-atama_1";

const char dizzyDinghies_BoneName3[] = "c003_000-head_1";

const char dizzyDinghies_BoneName2[] = "C002_000b-bmerge10_1";

const char dizzyDinghies_BoneName1[] = "c001_000-atama_2";

const u8 dizzyDinghies_BoatHeadBoneName[] = "atama_2";
