#include "common.h"
#include "waterWhirled.h"

typedef struct WaterWhirledTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} WaterWhirledTiltData;

typedef struct WaterWhirledBoatData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[7];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 hitBoat;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[6];
    /* 0x60 */ f32 facing;
} WaterWhirledBoatData;

typedef struct WaterWhirledHitSphere {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 radius;
} WaterWhirledHitSphere;

typedef struct WaterWhirledRank {
    /* 0x00 */ s32 order[4];
    /* 0x10 */ f32 dist[4];
} WaterWhirledRank;

typedef struct WaterWhirledCourse {
    char pad0[3];
    u8 unk03;
    u8 unk04;
    char pad5[0xAF];
} WaterWhirledCourse;

typedef struct WaterWhirledBoatInit {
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
} WaterWhirledBoatInit;

typedef struct WaterWhirledWakeData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ char unk40[0x19];
    /* 0x59 */ s8 player;
} WaterWhirledWakeData;

typedef struct WaterWhirledBoat {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0x13];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 player;
} WaterWhirledBoat;

typedef struct WaterWhirledGate {
    Vec a;
    Vec b;
    Vec c;
} WaterWhirledGate;

extern s16 waterWhirled_LapSoundId;
extern s32 waterWhirled_LapSoundVol;
extern s8 waterWhirled_LapSoundVolByte;
extern f32 waterWhirled_WavePhaseA;
extern f32 waterWhirled_WavePeriodA;
extern f32 waterWhirled_WaveLengthA;
extern f32 waterWhirled_WaveHeightA;
extern f32 waterWhirled_WavePhaseB;
extern f32 waterWhirled_WavePeriodB;
extern f32 waterWhirled_WaveLengthB;
extern f32 waterWhirled_WaveHeightB;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 waterWhirled_MaxSpeed[];
extern f32 waterWhirled_BumpSpeed[];
extern Vec waterWhirled_BumpDir[];
extern omObjData *D_800EC598_minigame[];
extern s32 waterWhirled_Winner;
extern Vec waterWhirled_Velocity[];
extern s32 waterWhirled_VelocityNo[];
extern Vec waterWhirled_VelocityHistory[][20];
extern u16 D_800EC280_minigame;
extern s32 waterWhirled_LapGrps[4];
extern s32 waterWhirled_WrongWaySprites[4];
extern s32 waterWhirled_LapSprites[4];
extern s32 waterWhirled_GoalSprites[4];
extern s32 waterWhirled_WrongWayBlink[4];
extern f32 D_800D5210_main;
extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u8 waterWhirled_FlowData[];
extern Vec waterWhirled_LightDir;
extern s32 waterWhirled_GateCount[];
extern f32 waterWhirled_RankMaxSpeeds[];
extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern s32 waterWhirled_EngineSounds[];
extern s32 waterWhirled_Laps[];
extern s32 waterWhirled_LapSound;
extern Vec waterWhirled_BoatPos[];
extern u8 D_800D2008_main;
extern s16 waterWhirled_WakeModelA;
extern s16 waterWhirled_WakeModelB;
extern s16 waterWhirled_WakeModelC;
extern s8 waterWhirled_StartOwner[];
extern Vec waterWhirled_StartPos[];
extern s32 waterWhirled_WakeNo[];
extern Vec waterWhirled_WakePos[][6];
extern f32 waterWhirled_WakeSpeed[][6];
extern Vec waterWhirled_WakeDir[][6];
extern f32 waterWhirled_WakeScale[][6];
extern s16 waterWhirled_StickHistory[4][20];
extern s32 waterWhirled_StickNo[4];
extern s32 waterWhirled_Buttons;
extern s32 waterWhirled_Stick;
extern f32 waterWhirled_Speeds[];
extern f32 waterWhirled_Throttle[];
extern s32 waterWhirled_EngineFrames[];
extern u16 waterWhirled_ButtonsLow;
extern u16 waterWhirled_StickLow;
extern u8 waterWhirled_StickByte;
extern s32 waterWhirled_RumbleWait[];
extern f32 waterWhirled_CpuLaneZ[];
extern f32 waterWhirled_CpuLaneRadius[];
extern f32 waterWhirled_CpuLaneSpread[];
extern f32 waterWhirled_CpuTarget[2];
extern s32 waterWhirled_PrevZone[];
extern s32 waterWhirled_PrevSide[];
extern WaterWhirledGate waterWhirled_Gates[];

void waterWhirled_BoatInit(omObjData *obj, u16 player);
void waterWhirled_NormalGet(Vec *a, Vec *b, Vec *c, Vec *out);
void func_800202FC_main(Vec *);
void waterWhirled_BoatCollide(omObjData *obj, WaterWhirledHitSphere *sphere);
void waterWhirled_BoatBump(omObjData *obj, f32 x, f32 z);
void func_800DD530_minigame(omObjData *, WaterWhirledHitSphere *, s32);
void func_800DFCDC_minigame(f32, f32, f32);
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_800EA0FC_minigame(s32, s32, f32);
void waterWhirled_CameraFollow(void);
void waterWhirled_CourseCreate(omObjData *obj);
void waterWhirled_Boat1Init(omObjData *obj);
void waterWhirled_Boat2Init(omObjData *obj);
void waterWhirled_Boat3Init(omObjData *obj);
void waterWhirled_Boat4Init(omObjData *obj);
void waterWhirled_HudCreate(omObjData *obj);
f32 func_800202A8_main(f32);
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void waterWhirled_RankUpdate(void);
u8 func_800E6E8C_minigame(void);
void func_80012B14_main(s32, Vec *, f32 *);
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E147C_minigame(omObjData *);
void waterWhirled_GameUpdate(omObjData *);
void func_800E12EC_minigame(omObjData *arg0, f32 arg1);
void func_800E1328_minigame(omObjData *arg0, f32 arg1);
void func_800E1334_minigame(omObjData *arg0, f32 arg1);
void func_800E1340_minigame(omObjData *arg0, f32 arg1);
void func_800E134C_minigame(omObjData *arg0, f32 arg1);
void func_800E149C_minigame(omObjData *, s32, s32);
void waterWhirled_BoatUpdate(omObjData *);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E2308_minigame(s16 *, s16 *);
f32 waterWhirled_BoatMove(omObjData *obj, f32 x, f32 y, f32 z);
void waterWhirled_BoatTilt(omObjData *obj, f32 x, f32 z);
void waterWhirled_FacingUpdate(omObjData *);
void waterWhirled_CpuControl(omObjData *obj);
void waterWhirled_LapUpdate(omObjData *);
void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_800E9F40_minigame(s16, s16, s16, s32);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);

// Entry point: set up the camera, the course, the four boats and the minigame flow.
void waterWhirled_OvlEntry(void) {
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
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, waterWhirled_CourseCreate);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, waterWhirled_Boat1Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, waterWhirled_Boat2Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, waterWhirled_Boat3Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, waterWhirled_Boat4Init);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, (void *)waterWhirled_CameraFollow), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, waterWhirled_HudCreate), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(waterWhirled_FlowData);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 60;
    func_800EA0FC_minigame(0, 0, waterWhirled_MaxSpeed[0]);
    func_800EA0FC_minigame(1, 0, waterWhirled_MaxSpeed[1]);
    func_800EA0FC_minigame(2, 0, waterWhirled_MaxSpeed[2]);
    func_800EA0FC_minigame(3, 0, waterWhirled_MaxSpeed[3]);
    HmfLightDirSet(1, waterWhirled_LightDir.x, waterWhirled_LightDir.y, waterWhirled_LightDir.z);
}

// Place the camera from its center, angles and zoom.
void waterWhirled_CameraSet(void) {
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

// Move and zoom the camera to keep all four boats on screen.
void waterWhirled_CameraFollow(void) {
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
        if (waterWhirled_BoatPos[i].x < min) {
            min = waterWhirled_BoatPos[i].x;
        }
        if (max < waterWhirled_BoatPos[i].x) {
            max = waterWhirled_BoatPos[i].x;
        }
    }
    Center.x = (min + max) * 0.5f;
    min = 50000.0f;
    max = -50000.0f;
    for (i = 0; i < 4; i++) {
        if (waterWhirled_BoatPos[i].z < min) {
            min = waterWhirled_BoatPos[i].z;
        }
        if (max < waterWhirled_BoatPos[i].z) {
            max = waterWhirled_BoatPos[i].z;
        }
    }
    Center.z = (min + max) * 0.5f;
    CZoom = 12000.0f;
    waterWhirled_CameraSet();
    max = 0.0f;
    for (i = 0; i < 4; i++) {
        pos.x = waterWhirled_BoatPos[i].x;
        pos.y = 0;
        pos.z = waterWhirled_BoatPos[i].z;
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

// Fade the final lap sound and leave once the screen is dark.
void waterWhirled_ExitUpdate(void) {
    if (waterWhirled_LapSoundVol != 0) {
        waterWhirled_LapSoundVol = (s32)((f32)waterWhirled_LapSoundVol * 0.75f);
        func_8004AAD0_main(waterWhirled_LapSoundId, waterWhirled_LapSoundVolByte);
    }
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

// Height of the water at a point, from two ring shaped waves.
f32 waterWhirled_WaveHeightGet(f32 x, f32 z) {
    f32 z2;
    f32 x2;
    f32 waveA;

    waveA = sindf((f32)((f64)((waterWhirled_WavePhaseA / waterWhirled_WavePeriodA) - (HuSqrtf((x * x) + (z * z)) / waterWhirled_WaveLengthA)) * 6.283185307179586)) * waterWhirled_WaveHeightA;
    x2 = x + 8000.0f;
    z2 = z + 5000.0f;
    return (waveA + (sindf((f32)((f64)((waterWhirled_WavePhaseB / waterWhirled_WavePeriodB) - (HuSqrtf((x2 * x2) + (z2 * z2)) / waterWhirled_WaveLengthB)) * 6.283185307179586)) * waterWhirled_WaveHeightB)) / 2.0f;
}

// Move the water's vertices and color them by height.
void waterWhirled_WavesUpdate(omObjData *obj) {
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
        h = sindf((waterWhirled_WavePhaseA / waterWhirled_WavePeriodA - HuSqrtf(x * x + z * z) / waterWhirled_WaveLengthA) * 6.283185307179586) * waterWhirled_WaveHeightA;
        x = x + 8000.0f;
        z = z + 5000.0;
        h = (h + sindf((waterWhirled_WavePhaseB / waterWhirled_WavePeriodB - HuSqrtf(x * x + z * z) / waterWhirled_WaveLengthB) * 6.283185307179586) * waterWhirled_WaveHeightB) / 2.0f;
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
        waterWhirled_WavePhaseA += 0.11f;
        waterWhirled_WavePhaseB += 0.09f;
    }
}

// Swing the camera out to the whole course before the start.
void waterWhirled_CameraIntro(void) {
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
    waterWhirled_LightDir.x -= 8.0f;
    waterWhirled_LightDir.z += 3.0f;
    if (waterWhirled_LightDir.x < -85.0f) {
        waterWhirled_LightDir.x = -85.0f;
    }
    if (waterWhirled_LightDir.z > 64.0f) {
        waterWhirled_LightDir.z = 64.0f;
    }
    HmfLightDirSet(1, waterWhirled_LightDir.x, waterWhirled_LightDir.y, waterWhirled_LightDir.z);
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

// Zoom in on the winner.
void waterWhirled_CameraZoomWinner(void) {
    omObjData *obj;

    if (waterWhirled_Winner != -1) {
        obj = D_800EC598_minigame[waterWhirled_Winner];
        Center.x -= (Center.x - obj->trans.x) * 0.25f;
        Center.z -= (Center.z - obj->trans.z) * 0.25f;
        Center.y -= (Center.y - obj->trans.y) * 0.25f;
        CZoom *= 0.95f;
        if (CZoom < 2000.0f) {
            CZoom = 2000.0f;
        }
    }
}

// Order the boats by distance raced; those further back get a higher top speed.
void waterWhirled_RankUpdate(void) {
    WaterWhirledRank rank;
    f32 angle;
    f32 x;
    f32 z;
    f32 swapDist;
    s32 swapOrder;
    s32 swapped;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        rank.dist[i] = waterWhirled_GateCount[i] * 1500.0f;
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
                    swapDist = rank.dist[j];
                    rank.dist[j] = rank.dist[i];
                    rank.dist[i] = swapDist;
                    swapOrder = rank.order[j];
                    rank.order[j] = rank.order[i];
                    rank.order[i] = swapOrder;
                    swapped = 1;
                }
            }
        }
    } while (swapped);
    for (i = 0; i < 4; i++) {
        waterWhirled_MaxSpeed[rank.order[i]] = waterWhirled_RankMaxSpeeds[i];
    }
}

// Per frame: waves, sounds, camera and finding the first boat to finish.
void waterWhirled_GameUpdate(omObjData *obj) {
    s32 time;
    s32 i;

    waterWhirled_WavesUpdate(obj);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        time = (u16)func_800E6E9C_minigame();
        switch ((u8)func_800E6F40_minigame()) {
            case 0:
                if (time == 1) {
                    waterWhirled_EngineSounds[0] = (s16)func_8004ACE0_main(0x41A, 0);
                    waterWhirled_EngineSounds[1] = (s16)func_8004ACE0_main(0x41A, 1);
                    waterWhirled_EngineSounds[2] = (s16)func_8004ACE0_main(0x41A, 2);
                    waterWhirled_EngineSounds[3] = (s16)func_8004ACE0_main(0x41A, 3);
                    HuAudFXPlay(0x424);
                }
            case 1:
                waterWhirled_CameraIntro();
                break;
            case 2:
                for (i = 0; i < 4; i++) {
                    if (waterWhirled_Laps[i] == 5) {
                        waterWhirled_Winner = i;
                        func_800E6F0C_minigame(3);
                        waterWhirled_FlowData[24] = waterWhirled_Winner; // winner
                        waterWhirled_FlowData[6] = 0; // resultType: there is a winner
                        GwPlayer[((WaterWhirledBoatData *)D_800EC598_minigame[waterWhirled_Winner]->data)->player].bonusCoin += 10;
                        break;
                    }
                }
                if (waterWhirled_LapSound != 0) {
                    waterWhirled_LapSoundVol += 7;
                    if (waterWhirled_LapSoundVol > 110) {
                        waterWhirled_LapSoundVol = 110;
                    }
                }
                waterWhirled_RankUpdate();
                break;
            case 3:
                if (time == 15.0) {
                    func_8004AEF0_main((s16)waterWhirled_EngineSounds[0], 30);
                    func_8004AEF0_main((s16)waterWhirled_EngineSounds[1], 30);
                    func_8004AEF0_main((s16)waterWhirled_EngineSounds[2], 30);
                    func_8004AEF0_main((s16)waterWhirled_EngineSounds[3], 30);
                    waterWhirled_EngineSounds[0] = -1;
                    waterWhirled_EngineSounds[1] = -1;
                    waterWhirled_EngineSounds[2] = -1;
                    waterWhirled_EngineSounds[3] = -1;
                }
                if (waterWhirled_Winner == -1) {
                    waterWhirled_FlowData[6] = 4; // resultType: 4 draw
                } else {
                    waterWhirled_LapSoundVol += 3;
                    if (waterWhirled_LapSoundVol > 127) {
                        waterWhirled_LapSoundVol = 127;
                    }
                }
                waterWhirled_CameraZoomWinner();
                break;
            case 4:
                if (waterWhirled_Winner != -1 && D_800EB934_minigame == 1) {
                    func_8004AC98_main(GwPlayer[waterWhirled_Winner].chr + 0x290, waterWhirled_Winner);
                }
                if (time >= 150) {
                    waterWhirled_LapSoundVol -= 4;
                    if (waterWhirled_LapSoundVol < 0) {
                        waterWhirled_LapSoundVol = 0;
                    }
                }
                waterWhirled_CameraZoomWinner();
                break;
            case 5:
                WipeCreateOut(0, 20);
                obj->func = (void (*)(omObjData *))waterWhirled_ExitUpdate;
                break;
        }
        for (i = 0; i < D_800EC280_minigame; i++) {
            ((WaterWhirledBoatData *)D_800EC598_minigame[i]->data)->facing = CRot.y;
        }
        if (D_800D530C_main == 1) {
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            obj->func = (void (*)(omObjData *))waterWhirled_ExitUpdate;
        }
        if (waterWhirled_LapSound != 0) {
            func_8004AAD0_main(waterWhirled_LapSoundId, waterWhirled_LapSoundVolByte);
        }
    }
}

// Load the water, the course and the rocks.
void waterWhirled_CourseCreate(omObjData *obj) {
    WaterWhirledCourse *work;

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
    obj->func = waterWhirled_GameUpdate;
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

// Create one player's boat, its wake and its starting spot.
void waterWhirled_BoatInit(omObjData *obj, u16 player) {
    WaterWhirledBoatInit *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(WaterWhirledBoatInit), 0x7918);
    memset(obj->data, 0, sizeof(WaterWhirledBoatInit));
    work = obj->data;
    obj->model[0] = func_8000B108_main((GwPlayer[player].chr + 9) | 0x440000, 0x6D9);
    work->pad = GwPlayer[player].pad;
    obj->func = waterWhirled_BoatUpdate;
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
            if (waterWhirled_WakeModelA < 0) {
                obj->model[i + 1] = waterWhirled_WakeModelA = func_8000B108_main(0x440006, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(waterWhirled_WakeModelA);
            }
        } else if (i == 4 || i == 1) {
            if (waterWhirled_WakeModelB < 0) {
                obj->model[i + 1] = waterWhirled_WakeModelB = func_8000B108_main(0x440007, 0x889);
            } else {
                obj->model[i + 1] = Hu3DModelLink(waterWhirled_WakeModelB);
            }
        } else if (waterWhirled_WakeModelC < 0) {
            obj->model[i + 1] = waterWhirled_WakeModelC = func_8000B108_main(0x440008, 0x889);
        } else {
            obj->model[i + 1] = Hu3DModelLink(waterWhirled_WakeModelC);
        }
        func_8001C2FC_main(obj->model[i + 1], 0x70000000, 0x70000000);
    }
    work = obj->data;
    work->angle = 90.0f;
    func_800E149C_minigame(obj, 0, 2);
    do {
        i = rand8() & 3;
    } while (waterWhirled_StartOwner[i] != -1);
    waterWhirled_StartOwner[i] = player;
    obj->trans.x = waterWhirled_StartPos[i].x;
    obj->trans.y = waterWhirled_StartPos[i].y;
    obj->trans.z = waterWhirled_StartPos[i].z;
}

// Create player 1's boat.
void waterWhirled_Boat1Init(omObjData *obj) {
    waterWhirled_BoatInit(obj, 0);
}

// Create player 2's boat.
void waterWhirled_Boat2Init(omObjData *obj) {
    waterWhirled_BoatInit(obj, 1);
}

// Create player 3's boat.
void waterWhirled_Boat3Init(omObjData *obj) {
    waterWhirled_BoatInit(obj, 2);
}

// Create player 4's boat.
void waterWhirled_Boat4Init(omObjData *obj) {
    waterWhirled_BoatInit(obj, 3);
}

// Drop a new splash behind the boat and move the old ones.
void waterWhirled_WakeUpdate(omObjData *obj, f32 scale) {
    WaterWhirledWakeData *data = obj->data;
    s32 player = data->player;
    f32 angle = data->angle;
    f32 ofs;
    f32 dir;
    f32 size;
    s32 idx;
    s32 i;

    idx = waterWhirled_WakeNo[player] + 1;
    if (idx == 6) {
        idx = 0;
    }
    waterWhirled_WakeNo[player] = idx;
    waterWhirled_WakeScale[player][idx] = 1.0f;
    waterWhirled_WakeSpeed[player][idx] = scale * 10.0f;
    ofs = (rand8() - 128) / 4;
    waterWhirled_WakePos[player][idx].x = sindf(angle + 180.0f) * 75.0f + obj->trans.x + sindf(angle + 90.0f) + ofs;
    waterWhirled_WakePos[player][idx].y = obj->trans.y;
    waterWhirled_WakePos[player][idx].z = cosdf(angle + 180.0f) * 75.0f + obj->trans.z + sindf(angle + 90.0f) + ofs;
    ofs = (rand8() - 128) / 4;
    dir = angle + 180.0f + ofs;
    waterWhirled_WakeDir[player][idx].x = sindf(dir);
    waterWhirled_WakeDir[player][idx].z = cosdf(dir);
    for (i = 0; i < 6; i++) {
        if (waterWhirled_WakeSpeed[player][i] > 0.0f) {
            waterWhirled_WakePos[player][i].x += waterWhirled_WakeDir[player][i].x * waterWhirled_WakeSpeed[player][i] * scale;
            waterWhirled_WakePos[player][i].y -= 20.0f;
            waterWhirled_WakePos[player][i].z += waterWhirled_WakeDir[player][i].z * waterWhirled_WakeSpeed[player][i] * scale;
            Hu3DModelPosSet(obj->model[i + 1], waterWhirled_WakePos[player][i].x, waterWhirled_WakePos[player][i].y, waterWhirled_WakePos[player][i].z);
            waterWhirled_WakeScale[player][i] *= 1.3f;
            size = scale * waterWhirled_WakeScale[player][i];
            Hu3DModelScaleSet(obj->model[i + 1], size, size, size);
            func_8001C258_main(obj->model[i + 1], 4, 0);
        } else {
            func_8001C258_main(obj->model[i + 1], 4, 4);
        }
    }
}

// Stick value averaged over the last 20 frames.
s32 waterWhirled_StickAverage(s32 index, s16 value) {
    s32 sum;
    u8 i;

    waterWhirled_StickHistory[index][waterWhirled_StickNo[index]] = value;
    waterWhirled_StickNo[index]++;
    if (waterWhirled_StickNo[index] >= 20) {
        waterWhirled_StickNo[index] = 0;
    }
    sum = 0;
    for (i = 0; i < 20; i++) {
        sum += waterWhirled_StickHistory[index][i];
    }
    return sum / 20;
}

// Velocity averaged over the last 20 frames.
void waterWhirled_VelocityAverage(s32 index, f32 unused, Vec *out) {
    s32 i;

    out->x = out->y = out->z = 0.0f;
    waterWhirled_VelocityHistory[index][waterWhirled_VelocityNo[index]].x = waterWhirled_Velocity[index].x;
    waterWhirled_VelocityHistory[index][waterWhirled_VelocityNo[index]].z = waterWhirled_Velocity[index].z;
    if (++waterWhirled_VelocityNo[index] >= 20) {
        waterWhirled_VelocityNo[index] = 0;
    }
    for (i = 0; i < 20; i++) {
        out->x += waterWhirled_VelocityHistory[index][i].x;
        out->z += waterWhirled_VelocityHistory[index][i].z;
    }
    out->x /= 20.0f;
    out->z /= 20.0f;
}

// Per frame: A speeds the boat up, the stick steers, and the water moves it. Before
// the race no boat is driven, and after it the computer drives every boat.
void waterWhirled_BoatUpdate(omObjData *obj) {
    Vec move;
    Vec drift;
    s16 stickX;
    s16 stickY;
    WaterWhirledBoat *work;
    s32 player;
    s32 pad;
    f32 speed;
    f32 turn;
    f32 x;
    f32 z;
    f32 y;
    f32 driftLen;
    f32 stickAvg;
    f32 driftScale;
    s32 state;

    work = obj->data;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    player = work->player;
    pad = work->pad;
    speed = work->speed;
    waterWhirled_BoatPos[player].x = x = obj->trans.x;
    waterWhirled_BoatPos[player].y = y = obj->trans.y;
    waterWhirled_BoatPos[player].z = z = obj->trans.z;
    waterWhirled_Buttons = (u16)D_800CDA7C_main[pad];
    waterWhirled_Stick = D_800CBB6E_main[pad];
    D_800CBB6E_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    state = func_800E6E8C_minigame();
    if (state >= 2) {
        waterWhirled_CpuControl(obj);
        stickX = waterWhirled_StickLow;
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
        waterWhirled_Buttons = 0;
    }
    if (waterWhirled_Buttons & 0x8000) {
        if (speed == 0.0f) {
            speed = 1.0f;
        }
        speed *= 1.08f;
        waterWhirled_Throttle[player] *= 1.1f;
    } else {
        speed *= 0.98f;
        waterWhirled_Throttle[player] *= 0.9f;
    }
    stickAvg = waterWhirled_StickAverage(player, stickX);
    turn = stickAvg / 15.0f;
    if (speed < 1.0f) {
        speed = 0.0f;
    }
    if (((f32 *)waterWhirled_MaxSpeed)[player] < speed) {
        speed = ((f32 *)waterWhirled_MaxSpeed)[player];
    }
    if (waterWhirled_Throttle[player] < 0.05f) {
        waterWhirled_Throttle[player] = 0.05f;
    }
    if (waterWhirled_Throttle[player] > 1.0f) {
        waterWhirled_Throttle[player] = 1.0f;
    }
    if (waterWhirled_EngineSounds[player] != -1 && (waterWhirled_EngineFrames[player] & 1)) {
        HuAudFXPitchSet((s16)waterWhirled_EngineSounds[player], (s16)(waterWhirled_Throttle[player] * 400.0f + -400.0f));
        func_8004AAD0_main(waterWhirled_EngineSounds[player], waterWhirled_Throttle[player] * 43.0f + 84.0f);
    }
    waterWhirled_EngineFrames[player]++;
    work->speed = speed;
    move.x = sindf(work->angle) * (speed * waterWhirled_Throttle[player]);
    move.y = 0.0f;
    move.z = cosdf(work->angle) * (speed * waterWhirled_Throttle[player]);
    work->angle = func_800202A8_main(work->angle - turn);
    waterWhirled_VelocityAverage(player, speed, &drift);
    drift.x += move.x;
    drift.z += move.z;
    driftLen = HuSqrtf(drift.x * drift.x + drift.z * drift.z);
    if (speed < driftLen) {
        driftScale = speed / driftLen;
        drift.x = driftScale * drift.x;
        drift.z = driftScale * drift.z;
    }
    x += waterWhirled_BumpDir[player].x * waterWhirled_BumpSpeed[player] + drift.x;
    z += waterWhirled_BumpDir[player].z * waterWhirled_BumpSpeed[player] + drift.z;
    y = waterWhirled_BoatMove(obj, x, 0.0f, z);
    waterWhirled_Velocity[player].x = x - waterWhirled_BoatPos[player].x;
    waterWhirled_Velocity[player].y = 0.0f;
    waterWhirled_Velocity[player].z = z - waterWhirled_BoatPos[player].z;
    x += D_800EBE2C_minigame;
    z += D_800EC5D8_minigame;
    waterWhirled_BoatTilt(obj, x, z);
    speed = work->speed;
    obj->trans.x -= waterWhirled_Throttle[player] * 50.0f;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->angle, 0.0f);
    func_800E17D4_minigame(obj, x, y - 40.0f, z);
    waterWhirled_WakeUpdate(obj, waterWhirled_Throttle[player]);
    if (waterWhirled_BumpSpeed[player] != 0.0f) {
        waterWhirled_BumpSpeed[player] *= 0.9f;
        if (waterWhirled_BumpSpeed[player] < 1.0f) {
            waterWhirled_BumpSpeed[player] = 0.0f;
        }
    }
    waterWhirled_Speeds[player] = speed;
    waterWhirled_FacingUpdate(obj);
    waterWhirled_LapUpdate(obj);
    D_800CDA7C_main[pad] = waterWhirled_ButtonsLow;
    D_800CBB6E_main[pad] = waterWhirled_StickByte;
}

// Unit normal of the plane through three points.
void waterWhirled_NormalGet(Vec *a, Vec *b, Vec *c, Vec *out) {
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

// Lean the boat with the slope of the water.
void waterWhirled_BoatTilt(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    WaterWhirledTiltData *data;

    center.x = x;
    center.y = waterWhirled_WaveHeightGet(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = waterWhirled_WaveHeightGet(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = waterWhirled_WaveHeightGet(side.x, side.z);
    waterWhirled_NormalGet(&center, &front, &side, &normal);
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

// Push a boat away from the others it overlaps.
void waterWhirled_BoatCollide(omObjData *obj, WaterWhirledHitSphere *sphere) {
    WaterWhirledBoatData *work = obj->data;
    WaterWhirledBoatData *other;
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
            dist = HuSqrtf(dx * dx + dz * dz) - (other->radius + work->radius);
            if (dist < 0.0f) {
                func_800DFCDC_minigame(dx, dz, dist);
                work->hitBoat = i;
            }
        }
    }
}

// Limit a push from a collision and rumble the controller.
void waterWhirled_BoatBump(omObjData *obj, f32 x, f32 z) {
    WaterWhirledBoatData *work = obj->data;
    f32 size = work->radius;
    f32 dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);

    if (size < dist || fabs(D_800EBE2C_minigame) > size || fabs(D_800EC5D8_minigame) > size) {
        D_800EBE2C_minigame = waterWhirled_BoatPos[work->player].x - x;
        D_800EC5D8_minigame = waterWhirled_BoatPos[work->player].z - z;
    }
    if (func_800E6E8C_minigame() == 2) {
        if (waterWhirled_RumbleWait[work->player] == 0) {
            if (dist > 0.0f) {
                if (dist < size / 3.0f) {
                    omVibrate(work->player, 2, 3, 10);
                } else {
                    omVibrate(work->player, 10, 0, 10);
                }
                waterWhirled_RumbleWait[work->player] = 10;
            }
        } else {
            waterWhirled_RumbleWait[work->player]--;
        }
    }
}

// Apply collisions with boats and the course, and knock back.
f32 waterWhirled_BoatMove(omObjData *obj, f32 x, f32 y, f32 z) {
    WaterWhirledBoatData *work = obj->data;
    f32 speed = work->speed;
    s32 player = work->player;
    WaterWhirledHitSphere sphere;
    f32 dist;

    sphere.pos.x = x + sindf(work->angle) * speed + D_800EBE2C_minigame;
    sphere.pos.y = y;
    sphere.pos.z = z + cosdf(work->angle) * speed + D_800EC5D8_minigame;
    sphere.radius = work->radius;
    work->unk53 = work->hitBoat = -1;
    waterWhirled_BoatCollide(obj, &sphere);
    waterWhirled_BoatBump(obj, x, z);
    sphere.pos.x += D_800EBE2C_minigame;
    sphere.pos.z += D_800EC5D8_minigame;
    func_800DD530_minigame(obj, &sphere, 0);
    dist = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);
    if (dist != 0.0f) {
        if (waterWhirled_MaxSpeed[player] * 0.5f < dist) {
            work->speed *= 0.8f;
        } else {
            work->speed *= 0.98f;
        }
        if (waterWhirled_BumpSpeed[player] < dist) {
            waterWhirled_BumpDir[player].x = D_800EBE2C_minigame;
            waterWhirled_BumpDir[player].y = 0.0f;
            waterWhirled_BumpDir[player].z = D_800EC5D8_minigame;
            func_800202FC_main(&waterWhirled_BumpDir[player]);
            waterWhirled_BumpSpeed[player] = 16.0f;
        }
    }
    waterWhirled_BoatBump(obj, x, z);
    waterWhirled_WaveHeightGet(sphere.pos.x, sphere.pos.z);
}

// Make each player's face and lap counter.
void waterWhirled_HudCreate(omObjData *obj) {
    s32 boxPos[4][2] = { { 56, 31 }, { 265, 31 }, { 56, 209 }, { 265, 209 } };
    s32 iconPos[4][2] = { { 43, 32 }, { 253, 32 }, { 43, 210 }, { 253, 210 } };
    s16 goalFile;
    s16 lapFile;
    s16 wrongWayFile;
    s16 boxFile;
    s16 digitFile;
    s16 group;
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
        boxFile = func_8000B838_main(0x440012);
    } while (0);
    lapFile = func_8000B838_main(0x440014);
    wrongWayFile = func_8000B838_main(0x440015);
    goalFile = func_8000B838_main(0x440016);
    data = DataRead(0x440013);
    digitFile = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 4; i++) {
        id = InitEspriteSlot(boxFile, 0, 1);
        func_8000BB54_main(id);
        func_8000BBD4_main(id, boxPos[i][0], boxPos[i][1]);
        func_8000BCC8_main(id, 0xFFFF);
        func_8000BBFC_main(id, 200);
        id = InitEspriteSlot(func_8000B838_main((GwPlayer[i].chr + 8) | 0x210000), 0, 1);
        func_8000BB54_main(id);
        func_8000BBD4_main(id, iconPos[i][0] - 10, iconPos[i][1] + 4);
        func_8000BCC8_main(id, 100);
        waterWhirled_LapSprites[i] = InitEspriteSlot(lapFile, 0, 1);
        func_8000BB54_main(waterWhirled_LapSprites[i]);
        func_8000BBD4_main(waterWhirled_LapSprites[i], iconPos[i][0] + 28, iconPos[i][1] - 9);
        func_8000BCC8_main(waterWhirled_LapSprites[i], 100);
        waterWhirled_WrongWaySprites[i] = InitEspriteSlot(wrongWayFile, 0, 1);
        func_8000BB94_main(waterWhirled_WrongWaySprites[i]);
        func_8000BBD4_main(waterWhirled_WrongWaySprites[i], iconPos[i][0] + 13, iconPos[i][1] - 9);
        func_8000BCC8_main(waterWhirled_WrongWaySprites[i], 100);
        waterWhirled_GoalSprites[i] = InitEspriteSlot(goalFile, 0, 1);
        func_8000BB94_main(waterWhirled_GoalSprites[i]);
        func_8000BBD4_main(waterWhirled_GoalSprites[i], iconPos[i][0] + 13, iconPos[i][1] - 9);
        func_8000BCC8_main(waterWhirled_GoalSprites[i], 100);
        x = iconPos[i][0] - 8;
        y = iconPos[i][1] - 9;
        group = waterWhirled_LapGrps[i] = HuSprGrpCreate(3, 5);
        func_80055024_main(group, 0, digitFile, 0);
        HuSprAttrReset(group, 0, 0xFFFF);
        HuSprAttrSet(group, 0, 0x8000);
        func_80054904_main(group, 0, x, y);
        HuSprPriSet(group, 0, 100);
        for (x = 8, j = 1; j < 3; j++) {
            HuSprPriSet(group, j, 100);
            func_80055024_main(group, j, digitFile, 0);
            func_80054904_main(group, j, x, 0);
            HuSprAttrReset(group, j, 0xFFFF);
            HuSprAttrSet(group, j, 0x8000);
            x += 8;
            func_800554C4_main(group, j, 0);
        }
        HuSprAttrReset(group, 2, 0x8000);
        func_800E9F40_minigame(i, iconPos[i][0], iconPos[i][1], 0);
    }
    obj->func = 0;
}

// Show a player's lap as "lap / 5".
void waterWhirled_LapShow(s16 index, s16 digit) {
    u16 spr = waterWhirled_LapGrps[index];

    func_8000BB54_main(waterWhirled_LapSprites[index]);
    HuSprAttrReset(spr, 0, 0x8000);
    func_80055140_main(spr, 0, digit, 0);
    func_800550F4_main(spr, 0, 1);
    HuSprAttrReset(spr, 1, 0x8000);
    func_80055140_main(spr, 1, 10, 0);
    func_800550F4_main(spr, 1, 1);
    HuSprAttrReset(spr, 2, 0x8000);
    func_80055140_main(spr, 2, 5, 0);
    func_800550F4_main(spr, 2, 1);
    func_8000BB94_main(waterWhirled_WrongWaySprites[index]);
    func_8000BB94_main(waterWhirled_GoalSprites[index]);
}

// Blink the sign shown to a player going the wrong way.
void waterWhirled_WrongWayShow(s16 index) {
    s16 spr = waterWhirled_LapGrps[index];

    func_8000BB94_main(waterWhirled_LapSprites[index]);
    HuSprAttrSet(spr, 0, 0x8000);
    HuSprAttrSet(spr, 1, 0x8000);
    HuSprAttrSet(spr, 2, 0x8000);
    if (waterWhirled_WrongWayBlink[index] >= 0) {
        func_8000BB54_main(waterWhirled_WrongWaySprites[index]);
        if (waterWhirled_WrongWayBlink[index] >= 4) {
            waterWhirled_WrongWayBlink[index] = -4;
        }
    } else {
        func_8000BB94_main(waterWhirled_WrongWaySprites[index]);
    }
    waterWhirled_WrongWayBlink[index]++;
    func_8000BB94_main(waterWhirled_GoalSprites[index]);
}

// Show a player's finish sign.
void waterWhirled_GoalShow(s16 index) {
    s16 spr = waterWhirled_LapGrps[index];

    func_8000BB94_main(waterWhirled_LapSprites[index]);
    HuSprAttrSet(spr, 0, 0x8000);
    HuSprAttrSet(spr, 1, 0x8000);
    HuSprAttrSet(spr, 2, 0x8000);
    func_8000BB94_main(waterWhirled_WrongWaySprites[index]);
    func_8000BB54_main(waterWhirled_GoalSprites[index]);
}

// Which quarter of the course a boat is in.
s32 waterWhirled_ZoneGet(omObjData *obj) {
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

// Test whether a boat points the right way around the course.
void waterWhirled_FacingUpdate(omObjData *obj) {
    WaterWhirledBoatData *work = obj->data;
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
    work->facing = func_800E2ED4_minigame(dir.x, dir.z, sindf(from), cosdf(from));
}

// For computer players, and for every player outside the race, make the buttons and stick from the
// course quarter and a random lane. A human player keeps the pad values during the race.
void waterWhirled_CpuControl(omObjData *obj) {
    WaterWhirledBoat *work;
    s32 player;
    s32 accelerate;
    s32 zone;
    f32 rot;
    f32 a;
    f32 dx;
    f32 dz;
    f32 angle;
    f32 dist;

    work = obj->data;
    player = work->player;
    if ((u8)func_800E6E8C_minigame() != 2 || (GwPlayer[player].stat & 1)) {
        waterWhirled_Buttons = 0;
        waterWhirled_Stick = 0;
        zone = waterWhirled_ZoneGet(obj);
        accelerate = 1;
        switch (zone) {
            case ZONE_NEAR:
                waterWhirled_CpuTarget[0] = obj->trans.x + 100.0f;
                waterWhirled_CpuTarget[1] = obj->trans.z - 50.0f;
                if (waterWhirled_CpuTarget[1] < waterWhirled_CpuLaneZ[player] + 400.0f) {
                    waterWhirled_CpuTarget[1] = waterWhirled_CpuLaneZ[player] + 400.0f;
                }
                waterWhirled_CpuLaneRadius[player] = (rand8() & 0xFF) * waterWhirled_CpuLaneSpread[GwPlayer[player].cpu_difficulty];
                break;
            case ZONE_RIGHT_END:
                dx = obj->trans.x - 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + waterWhirled_CpuLaneRadius[player];
                waterWhirled_CpuTarget[0] = sindf(angle + 15.0f) * dist + 700.0f;
                waterWhirled_CpuTarget[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x < 800.0f && obj->trans.z > 0.0f && work->speed > 20.0f) {
                    accelerate = 0;
                }
                waterWhirled_CpuLaneZ[player] = (rand8() & 0xFF) * waterWhirled_CpuLaneSpread[GwPlayer[player].cpu_difficulty];
                break;
            case ZONE_FAR:
                waterWhirled_CpuTarget[0] = obj->trans.x - 100.0f;
                waterWhirled_CpuTarget[1] = obj->trans.z + 50.0f;
                if (waterWhirled_CpuTarget[1] > waterWhirled_CpuLaneZ[player] + -400.0f) {
                    waterWhirled_CpuTarget[1] = waterWhirled_CpuLaneZ[player] + -400.0f;
                }
                waterWhirled_CpuLaneRadius[player] = (rand8() & 0xFF) * waterWhirled_CpuLaneSpread[GwPlayer[player].cpu_difficulty];
                break;
            case ZONE_LEFT_END:
                dx = obj->trans.x + 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + waterWhirled_CpuLaneRadius[player];
                waterWhirled_CpuTarget[0] = sindf(angle + 15.0f) * dist + -700.0f;
                waterWhirled_CpuTarget[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x > -800.0f && obj->trans.z < 0.0f && work->speed > 20.0f) {
                    accelerate = 0;
                }
                waterWhirled_CpuLaneZ[player] = (rand8() & 0xFF) * waterWhirled_CpuLaneSpread[GwPlayer[player].cpu_difficulty];
                break;
        }
        angle = work->angle - 90.0f;
        dx = waterWhirled_CpuTarget[0] - obj->trans.x;
        dz = waterWhirled_CpuTarget[1] - obj->trans.z;
        waterWhirled_Stick = (s8)(func_800E2ED4_minigame(dx, dz, sindf(angle), cosdf(angle)) * 120.0f);
        rot = work->angle;
        dx = waterWhirled_CpuTarget[0];
        dz = waterWhirled_CpuTarget[1];
        dx -= obj->trans.x;
        dz -= obj->trans.z;
        a = sindf(rot);
        rot = cosdf(rot);
        if (func_800E2ED4_minigame(dx, dz, a, rot) < 0.0f) {
            waterWhirled_Stick = 60;
        } else if (accelerate == 1) {
            waterWhirled_Buttons |= 0x8000;
        } else if (waterWhirled_Stick > 0) {
            waterWhirled_Stick = 60;
        } else {
            waterWhirled_Stick = -60;
        }
    }
}

// Count quarter gates crossed and update the lap display.
void waterWhirled_LapUpdate(omObjData *obj) {
    WaterWhirledBoatData *work = obj->data;
    s32 player = work->player;
    Vec normal;
    s32 zone;
    s32 side;
    f32 dx;
    f32 dy;
    f32 dz;

    zone = waterWhirled_ZoneGet(obj);
    waterWhirled_NormalGet(&waterWhirled_Gates[zone].a, &waterWhirled_Gates[zone].b, &waterWhirled_Gates[zone].c, &normal);
    dx = obj->trans.x - waterWhirled_Gates[zone].a.x;
    dy = obj->trans.y - waterWhirled_Gates[zone].a.y;
    dz = obj->trans.z - waterWhirled_Gates[zone].a.z;
    side = (((dx * normal.x) + (dy * normal.y)) + (dz * normal.z)) >= 0.0f;
    if (zone == waterWhirled_PrevZone[player]) {
        if (waterWhirled_PrevSide[player] == 0) {
            if (side == 1) {
                waterWhirled_GateCount[player]++;
            }
        } else if (side == 0) {
            waterWhirled_GateCount[player]--;
        }
        if (waterWhirled_GateCount[player] < 0) {
            switch (zone) {
                case ZONE_NEAR:
                    waterWhirled_GateCount[player] = -1;
                    break;
                case ZONE_RIGHT_END:
                    waterWhirled_GateCount[player] = -4;
                    break;
                case ZONE_FAR:
                    waterWhirled_GateCount[player] = -3;
                    break;
                case ZONE_LEFT_END:
                    waterWhirled_GateCount[player] = -2;
                    break;
            }
        }
    }
    /* the s16 index is needed to match */
    waterWhirled_PrevSide[(s16)player] = side;
    waterWhirled_PrevZone[player] = zone;
    waterWhirled_Laps[player] = waterWhirled_GateCount[player] / 4;
    if (waterWhirled_Laps[player] < 0) {
        waterWhirled_Laps[player] = 0;
    }
    if ((waterWhirled_LapSound == 0) && (waterWhirled_Laps[player] == 4)) {
        waterWhirled_LapSound = HuAudFXPlay(0x425);
    }
    if (waterWhirled_Laps[player] >= 5) {
        waterWhirled_GoalShow(player);
    } else if (work->facing >= 0.0f) {
        waterWhirled_LapShow(player, (waterWhirled_Laps[player] < 5) ? (waterWhirled_Laps[player] + 1) : (5));
    } else {
        waterWhirled_WrongWayShow(player);
    }
}
