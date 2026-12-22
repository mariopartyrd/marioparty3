#include "common.h"

void func_8010CB78_spotlight_swim(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C550_spotlight_swim(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010D480_spotlight_swim[50];

extern omObjData *D_8010D504_spotlight_swim;
void func_80106350_spotlight_swim(omObjData *);

extern omObjData *D_8010DCC0_spotlight_swim;
void func_801065C4_spotlight_swim(omObjData *);

extern omObjData *D_8010DB34_spotlight_swim;
void func_8010B828_spotlight_swim(omObjData *);

void func_80106150_spotlight_swim(omObjData *);

void func_8010C25C_spotlight_swim(omObjData *);

extern s32 D_8010D2F0_spotlight_swim;
extern u32 *D_8010D2F8_spotlight_swim[];
extern u32 D_8010D47C_spotlight_swim;
extern u32 D_8010D448_spotlight_swim;

extern s8 D_8010D343_spotlight_swim;
void func_80105C04_spotlight_swim(s32, s16);

extern s16 D_8010D3B0_spotlight_swim[];
extern s16 D_8010CCF4_spotlight_swim[];

void func_801061DC_spotlight_swim(omObjData *);

void func_8010AAB8_spotlight_swim(omObjData *);
typedef struct SpotlightSwimObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 index;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 isCom;
    /* 0x18 */ char unk18[0x2C];
    /* 0x44 */ Vec unk44;
    /* 0x50 */ char unk50[0x34];
} SpotlightSwimObjSlot84; // sizeof 0x84
extern SpotlightSwimObjSlot84 D_8010D924_spotlight_swim[];

extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern const s16 D_8010D2E0_spotlight_swim[];
void func_8010C900_spotlight_swim(omObjData *obj);
void func_8010C588_spotlight_swim(omObjData *obj);
void func_8010CA08_spotlight_swim(void);
void func_80105A3C_spotlight_swim(void);

void func_80108AD8_spotlight_swim(omObjData *);
extern omObjData *D_8010D348_spotlight_swim;
extern u8 D_8010D3CD_spotlight_swim;
extern u8 D_8010D44C_spotlight_swim;
extern SpotlightSwimObjSlot84 D_8010D588_spotlight_swim;

extern f32 D_8010D380_spotlight_swim[2][3];

extern s8 D_8010D39B_spotlight_swim[];

void func_8010A328_spotlight_swim(omObjData *);

void func_8010C484_spotlight_swim(void);
void func_80109E08_spotlight_swim(void);
void func_8010C5E0_spotlight_swim(omObjData *);
extern s8 D_8010EE48_spotlight_swim;
extern s16 D_8010D34C_spotlight_swim;
extern s16 D_8010D364_spotlight_swim;
extern s8 D_8010D366_spotlight_swim;
extern s8 D_8010D3AC_spotlight_swim;

typedef struct SpotlightSwimTimer {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ u16 count;
    /* 0x06 */ u16 tick;
} SpotlightSwimTimer;
extern f32 D_8010D338_spotlight_swim[];
extern u16 D_8010D508_spotlight_swim;
extern u16 D_8010D50A_spotlight_swim;

extern SpotlightSwimObjSlot84 D_8010D60C_spotlight_swim[];
extern u8 D_8010D320_spotlight_swim[];
extern u8 D_8010D340_spotlight_swim[];
void func_80109C1C_spotlight_swim(omObjData *obj);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010D1D4_spotlight_swim[];

typedef struct SpotSwimAi {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ char unk6[2];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
} SpotSwimAi;
extern SpotSwimAi D_8010D328_spotlight_swim;
typedef struct SpotlightWander {
    /* 0x00 */ s8 level;
    /* 0x01 */ s8 timer;
    /* 0x02 */ s8 timerX;
    /* 0x03 */ s8 limitX;
    /* 0x04 */ s8 stickX;
    /* 0x05 */ s8 timerY;
    /* 0x06 */ s8 limitY;
    /* 0x07 */ s8 stickY;
} SpotlightWander;
extern SpotlightWander D_8010D308_spotlight_swim[];
extern s8 D_8010D2F4_spotlight_swim;

typedef struct SpotSwimLight {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ s32 r;
    /* 0x0C */ s32 g;
    /* 0x10 */ s32 b;
} SpotSwimLight; // sizeof 0x14
extern s8 D_8010CCC0_spotlight_swim[][3];
extern u8 D_8010CDA8_spotlight_swim[];
typedef struct SpotSwimDelay {
    u8 frames[2];
} SpotSwimDelay;
extern SpotSwimDelay D_8010CDAC_spotlight_swim[];
extern s8 D_8010CDB4_spotlight_swim;
extern u8 D_8010CDC8_spotlight_swim[32][32];
extern s32 D_8010D1C8_spotlight_swim[3];
extern s8 D_8010D367_spotlight_swim;
extern f32 D_8010D370_spotlight_swim[];
extern SpotSwimLight D_8010D3D0_spotlight_swim[6];
void *HuMemAllocTag(s32, s16);
void func_80109468_spotlight_swim(omObjData *, f32, f32);
void func_80109558_spotlight_swim(omObjData *, f32, f32);
void func_80109A94_spotlight_swim(omObjData *);
void func_8010AE9C_spotlight_swim(omObjData *);
void func_8010BA6C_spotlight_swim(Gfx **, s32, s32);
void func_8010BDE0_spotlight_swim(s32, s32, u32, u32, u32);
void func_8010BFD0_spotlight_swim(u32 *, s32, s32);
void func_8010C094_spotlight_swim(omObjData *);

typedef union SpotSwimMtx {
    Mtx m;
    struct {
        u16 i[4][4];
        u16 f[4][4];
    } part;
} SpotSwimMtx;
typedef struct SpotSwimHead {
    /* 0x00 */ f32 rot;
    /* 0x04 */ s8 motion;
} SpotSwimHead; // sizeof 8
extern s16 D_800D418E_main;
extern s32 D_8010CCD4_spotlight_swim[];
extern s8 D_8010CD50_spotlight_swim[][9];
extern s8 D_8010CD98_spotlight_swim[][2];
extern s8 D_8010D304_spotlight_swim;
extern f32 D_8010D344_spotlight_swim;
extern s8 D_8010D379_spotlight_swim;
extern s8 D_8010D3CC_spotlight_swim;
typedef struct SpotSwimPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
} SpotSwimPos;
extern SpotSwimPos D_8010D450_spotlight_swim[5];
extern s8 D_8010D478_spotlight_swim;
extern s16 D_8010D58C_spotlight_swim;
extern s16 D_8010D58E_spotlight_swim;
extern SpotSwimHead D_8010EE50_spotlight_swim[];
void func_80088850_main(Mtx *, f32, f32, f32);
void func_8007E040_main(Mtx *, Mtx *, Mtx *);
void func_80105E9C_spotlight_swim(s16, f32, f32, f32, f32 *);
void func_801069BC_spotlight_swim(omObjData *);
void func_80106808_spotlight_swim(omObjData *);
void func_80106BC8_spotlight_swim(omObjData *);
void func_801072C4_spotlight_swim(omObjData *);
void func_801079FC_spotlight_swim(omObjData *);

void func_80109690_spotlight_swim(omObjData *);
void func_801098A8_spotlight_swim(omObjData *);

extern s8 D_8010D398_spotlight_swim[];

void func_80106420_spotlight_swim(omObjData *);
extern s8 D_8010D398_spotlight_swim[];

extern s8 D_8010D32C_spotlight_swim;
extern f32 D_8010D5CC_spotlight_swim;
extern f32 D_8010D5D4_spotlight_swim;

void func_801059A0_spotlight_swim(void) {
    func_8010CB78_spotlight_swim();
}

f32 func_801059BC_spotlight_swim(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_spotlight_swim(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010D480_spotlight_swim; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B04_spotlight_swim(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105B7C_spotlight_swim(s32 sound, s16 channel) {
    if (D_8010D3B0_spotlight_swim[channel] != -1) {
        HuAudFXStop(D_8010D3B0_spotlight_swim[channel]);
    }
    D_8010D3B0_spotlight_swim[channel] = func_8004AC98_main(D_8010CCF4_spotlight_swim[(s16)sound], channel);
}

void func_80105C04_spotlight_swim(s32 sound, s16 channel) {
    if (D_8010D3B0_spotlight_swim[channel] != -1) {
        HuAudFXStop(D_8010D3B0_spotlight_swim[channel]);
    }
    D_8010D3B0_spotlight_swim[channel] = ((s16(*)(s32, s16))func_8004ACE0_main)(D_8010CCF4_spotlight_swim[(s16)sound], channel);
}

s32 func_80105C8C_spotlight_swim(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80105CE0_spotlight_swim(omObjData *obj, u16 motion, s16 attr) {
    if (motion < 10) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, attr);
    }
}

void func_80105D4C_spotlight_swim(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    if (motion < 10) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
    }
}

s8 func_80105DC8_spotlight_swim(omObjData *obj) {
    f32 angle = obj->rot.y;

    if (angle != 0.0f) {
        if (angle < 180.0f) {
            obj->rot.y = func_801059BC_spotlight_swim(angle, -7.0f);
            if (obj->rot.y > 350.0f) {
                obj->rot.y = 0.0f;
            }
        } else {
            obj->rot.y = func_801059BC_spotlight_swim(angle, 7.0f);
            if (obj->rot.y < 10.0f) {
                obj->rot.y = 0.0f;
            }
        }
        return 1;
    }
    return 0;
}

void func_80105E9C_spotlight_swim(s16 index, f32 x, f32 y, f32 z, f32 *pos) {
    HuCamera *camera = &gCameraList[index];
    Mtx *lookAt = &camera->mtxs[D_800D418E_main].lookAtMtx;
    SpotSwimMtx mtx;
    f32 viewX;
    f32 viewY;
    f32 viewZ;
    f32 height;
    f64 depth;
    Mtx *m = &mtx.m;
    s16 screen;

    func_80088850_main(m, x, y, z);
    func_8007E040_main(m, lookAt, m);
    viewX = (s32)((mtx.part.i[3][0] << 16) | mtx.part.f[3][0]) >> 16;
    viewY = (s32)((mtx.part.i[3][1] << 16) | mtx.part.f[3][1]) >> 16;
    viewZ = (s32)((mtx.part.i[3][2] << 16) | mtx.part.f[3][2]) >> 16;
    height = viewZ * sind(gCameraList[index].fov[0] / 2.0) / cosdf(gCameraList[index].fov[0] / 2.0);
    depth = height >= 0.0f ? height : 0.0f - height;
    if (depth != 0.0) {
        screen = D_800D418E_main;
        pos[0] = (s16)(camera->viewports[screen].vp.vscale[0] / 4.0 * viewX / depth / 1.3333334f) + camera->viewports[screen].vp.vtrans[0] / 4.0;
        pos[1] = (s16)(camera->viewports[screen].vp.vscale[1] / 4.0 * -viewY / depth) + camera->viewports[screen].vp.vtrans[1] / 4.0;
    }
}

void func_80106148_spotlight_swim(void) {
}

void func_80106150_spotlight_swim(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x240000, 0x299);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80106148_spotlight_swim;
}

void func_801061A0_spotlight_swim(void) {
    D_8010D480_spotlight_swim[0].obj = omAddObj(500, 1, 0, -1, func_80106150_spotlight_swim);
}

void func_801061DC_spotlight_swim(omObjData *obj) {
    SpotlightSwimTimer *timer = (SpotlightSwimTimer *)&D_8010D504_spotlight_swim;

    D_8010D50A_spotlight_swim++;
    if ((s16)D_8010D50A_spotlight_swim >= 30) {
        D_8010D508_spotlight_swim++;
        D_8010D50A_spotlight_swim = 0;
    }
    switch (timer->count & 1) {
        case 0:
            obj->trans.y += 0.5f;
            obj->trans.z -= 0.5f;
            if (D_8010D343_spotlight_swim != 7) {
                D_8010D338_spotlight_swim[0] += 0.5f;
                D_8010D348_spotlight_swim->trans.z -= 0.5f;
            }
            break;
        case 1:
            obj->trans.y -= 0.5f;
            obj->trans.z += 0.5f;
            if (D_8010D343_spotlight_swim != 7) {
                D_8010D338_spotlight_swim[0] -= 0.5f;
                D_8010D348_spotlight_swim->trans.z += 0.5f;
            }
            break;
    }
    obj->trans.x -= 4.0f;
    if (obj->trans.x == -254.0f) {
        obj->trans.x = 250.0f;
    }
}

void func_80106350_spotlight_swim(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x240001, 0xA9);
    obj->trans.x = 250.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -50.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_801061DC_spotlight_swim;
}

void func_801063E4_spotlight_swim(void) {
    D_8010D504_spotlight_swim = omAddObj(600, 1, 0, -1, func_80106350_spotlight_swim);
}

void func_80106420_spotlight_swim(omObjData *obj) {
    s8 i;

    for (i = 0; i < 3; i++) {
        switch (D_8010D39B_spotlight_swim[i]) {
            case 0:
                break;
            case 1:
                if (++D_8010D398_spotlight_swim[i] >= i * 7) {
                    D_8010D39B_spotlight_swim[i] = 2;
                    D_8010D398_spotlight_swim[i] = 0;
                }
                break;
            case 2:
                if (++D_8010D398_spotlight_swim[i] >= 10) {
                    D_8010D398_spotlight_swim[i] = 0;
                    D_8010D39B_spotlight_swim[i] = 0;
                    D_8010D380_spotlight_swim[0][i] = 1000.0f;
                }
                Hu3DModelPosSet(obj->model[i + 1], D_8010D380_spotlight_swim[0][i], -200.0f, D_8010D380_spotlight_swim[1][i]);
                break;
        }
    }
}

void func_801065C4_spotlight_swim(omObjData *obj) {
    void *anim = DataRead(0x24000F);
    s8 i;

    for (i = 0; i < 3; i++) {
        obj->model[i + 1] = func_8000B108_main(0x24000E, 0x289);
        HmfAnimCreate(HmfModelData[obj->model[i + 1]].hmf, anim, 0, "s203_004_DEF");
        func_8001C448_main(obj->model[i + 1]);
        func_8001C514_main(obj->model[i + 1]);
        func_8001C8A8_main(obj->model[i + 1], 1);
        D_8010D380_spotlight_swim[0][i] = 1000.0f;
        D_8010D380_spotlight_swim[1][i] = 0.0f;
        Hu3DModelPosSet(obj->model[i + 1], D_8010D380_spotlight_swim[0][i], -200.0f, D_8010D380_spotlight_swim[1][i]);
        D_8010D398_spotlight_swim[i] = 0;
        D_8010D39B_spotlight_swim[i] = 0;
    }
    DataClose(anim);
    obj->func = func_80106420_spotlight_swim;
}

void func_80106754_spotlight_swim(void) {
    D_8010DCC0_spotlight_swim = omAddObj(1200, 5, 3, -1, func_801065C4_spotlight_swim);
}

void func_80106790_spotlight_swim(omObjData *obj) {
    if (obj->work[2] == 0 && D_8010D343_spotlight_swim == 1) {
        func_80105C04_spotlight_swim(3, (s16)obj->work[0]);
    }
    obj->work[2] = (obj->work[2] + 1) % 10;
}

void func_80106808_spotlight_swim(omObjData *obj) {
    SpotlightSwimObjSlot84 *slot = &D_8010D588_spotlight_swim;
    f32 angle;

    func_8001C6A8_main(obj->model[5], 0.0f);
    if (obj->work[1] != 5) {
        D_8010D5CC_spotlight_swim = obj->trans.x;
        D_8010D5D4_spotlight_swim = obj->trans.z + 35.0f;
    } else {
        angle = func_801059BC_spotlight_swim(obj->rot.y, -90.0f);
        slot->unk44.x = obj->trans.x - cosdf(angle) * 50.0f;
        slot->unk44.z = sindf(angle) * 50.0f + obj->trans.z + 60.0f;
    }
    slot->unk44.y = obj->trans.y - D_8010CD50_spotlight_swim[obj->work[1]][D_8010D343_spotlight_swim] - 25.0f;
    if (D_8010D32C_spotlight_swim == 2 || D_8010EE48_spotlight_swim == 5) {
        Hu3DModelScaleSet(obj->model[5], 0.6f, 0.5f, 1.0f);
    } else {
        Hu3DModelScaleSet(obj->model[5], 0.8f, 0.6f, 1.0f);
    }
    Hu3DModelPosSet(obj->model[5], slot->unk44.x, -200.0f, slot->unk44.z);
}

void func_801069BC_spotlight_swim(omObjData *obj) {
    if (D_8010D328_spotlight_swim.unk4 == 2) {
        if (D_8010D343_spotlight_swim != 2 && D_8010D343_spotlight_swim != 3) {
            func_8001C92C_main(obj->model[0], -1.0f);
            D_8010D343_spotlight_swim = 2;
            D_8010D367_spotlight_swim = 0;
        }
        if (D_8010D343_spotlight_swim != 3) {
            D_8010D367_spotlight_swim++;
            if (D_8010D367_spotlight_swim >= 10) {
                func_80105D4C_spotlight_swim(obj, 3, 0, 1, 2);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 2.0f);
                D_8010D343_spotlight_swim = 3;
            }
        }
    } else if (D_8010D328_spotlight_swim.unk4 == 1) {
        if (D_8010D343_spotlight_swim != 1) {
            func_80105D4C_spotlight_swim(obj, 1, 0, 5, 0);
            func_8001C92C_main(obj->model[0], 1.0f);
            D_8010D343_spotlight_swim = 1;
        }
    } else if (abs(D_800CBB6E_main[obj->work[3]]) < 5 && abs(D_800D20A1_main[obj->work[3]]) < 5) {
        if (D_8010D343_spotlight_swim != 4) {
            func_80105D4C_spotlight_swim(obj, 4, 0, 10, 2);
            func_8001C92C_main(obj->model[0], 1.0f);
            D_8010D343_spotlight_swim = 4;
        }
    } else {
        if (D_8010D343_spotlight_swim != 0) {
            func_80105D4C_spotlight_swim(obj, 0, 0, 10, 2);
            func_8001C92C_main(obj->model[0], 2.0f);
            D_8010D343_spotlight_swim = 0;
        }
    }
}

void func_80106BC8_spotlight_swim(omObjData *obj) {
    if (D_8010D2F4_spotlight_swim == 7) {
        if (D_8010D343_spotlight_swim != 5) {
            func_80105D4C_spotlight_swim(obj, 5, 0, 15, 2);
            func_8001C92C_main(obj->model[0], 1.0f);
            D_8010D343_spotlight_swim = 5;
            if (obj->trans.x <= -440.0f) {
                obj->trans.x += 25.0f;
            }
            if (obj->trans.x >= 440.0f) {
                obj->trans.x -= 20.0f;
            }
            if (obj->trans.z <= -440.0f) {
                obj->trans.z += 50.0f;
            }
        }
        func_80105DC8_spotlight_swim(obj);
    } else if (D_8010EE48_spotlight_swim >= 3) {
        if (D_8010D343_spotlight_swim < 5) {
            func_80105D4C_spotlight_swim(obj, 6, 0, 15, 1);
            func_8001C92C_main(obj->model[0], 1.0f);
            D_8010D343_spotlight_swim = 8;
            if (obj->trans.x <= -440.0f) {
                obj->trans.x += 25.0f;
            }
            if (obj->trans.x >= 440.0f) {
                obj->trans.x -= 20.0f;
            }
            if (obj->trans.z <= -440.0f) {
                obj->trans.z += 50.0f;
            }
            if (D_8010D328_spotlight_swim.unk4 == 1) {
                D_8010D478_spotlight_swim = 1;
                func_80106808_spotlight_swim(obj);
            }
        }
        if (D_8010D343_spotlight_swim == 8 && func_80105DC8_spotlight_swim(obj)) {
            return;
        }
        if (D_8010EE48_spotlight_swim == 5 && D_8010D343_spotlight_swim != 6) {
            func_80105CE0_spotlight_swim(obj, 6, 0);
            func_80045ED0_main((D_8010CCD4_spotlight_swim[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
            func_8001C92C_main(obj->model[0], 1.0f);
            D_8010D343_spotlight_swim = 6;
        }
    }
}

typedef struct SpotSwimTarget {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
} SpotSwimTarget;
extern SpotSwimTarget D_8010D350_spotlight_swim;
extern s8 D_8010D32C_spotlight_swim;

void func_80106EB0_spotlight_swim(omObjData *obj) {
    f32 y;

    switch (D_8010D350_spotlight_swim.unk0) {
        case 0:
            if (D_8010D478_spotlight_swim != 0) {
                D_8010D350_spotlight_swim.unk1 = 0;
                D_8010D350_spotlight_swim.unk0 = 1;
                D_8010D478_spotlight_swim = 0;
            }
            break;
        case 1:
            if (D_8010D350_spotlight_swim.unk1 == 0) {
                func_8001C6A8_main(obj->model[6], 0.0f);
                func_8001C258_main(obj->model[6], 4, 0);
                if (obj->work[1] != 5) {
                    D_8010D350_spotlight_swim.unk4 = obj->trans.x;
                    D_8010D350_spotlight_swim.unkC = obj->trans.z;
                } else {
                    D_8010D350_spotlight_swim.unk4 = obj->trans.x - sindf(obj->rot.y) * 50.0f;
                    D_8010D350_spotlight_swim.unkC = obj->trans.z - cosdf(obj->rot.y) * 50.0f;
                }
                D_8010D350_spotlight_swim.unk2 = 0xFF;
                func_8001F9E4_main(obj->model[6], D_8010D350_spotlight_swim.unk2);
            } else if (D_8010D350_spotlight_swim.unk1 >= 5) {
                if (D_8010D350_spotlight_swim.unk2 > 35) {
                    D_8010D350_spotlight_swim.unk2 -= 20;
                } else {
                    func_8001C258_main(obj->model[6], 4, 4);
                    D_8010D350_spotlight_swim.unk2 = 0;
                }
                func_8001F9E4_main(obj->model[6], D_8010D350_spotlight_swim.unk2);
            }
            if (D_8010D350_spotlight_swim.unk1 == 8) {
                func_8001C6A8_main(obj->model[7], 0.0f);
                func_8001C258_main(obj->model[7], 4, 0);
                if (obj->work[1] != 5) {
                    D_8010D350_spotlight_swim.unk8 = obj->trans.x;
                    D_8010D350_spotlight_swim.unk10 = obj->trans.z;
                } else {
                    D_8010D350_spotlight_swim.unk4 = obj->trans.x - sindf(obj->rot.y) * 50.0f;
                    D_8010D350_spotlight_swim.unkC = obj->trans.z - cosdf(obj->rot.y) * 50.0f;
                }
                D_8010D350_spotlight_swim.unk3 = 0xFF;
                func_8001F9E4_main(obj->model[7], D_8010D350_spotlight_swim.unk3);
            } else if (D_8010D350_spotlight_swim.unk1 >= 10) {
                if (D_8010D350_spotlight_swim.unk3 > 35) {
                    D_8010D350_spotlight_swim.unk3 -= 20;
                } else {
                    func_8001C258_main(obj->model[7], 4, 4);
                    D_8010D350_spotlight_swim.unk3 = 0;
                    D_8010D350_spotlight_swim.unk0 = 0;
                }
                func_8001F9E4_main(obj->model[7], D_8010D350_spotlight_swim.unk3);
            }
            D_8010D350_spotlight_swim.unk1++;
            break;
    }
    if (D_8010EE48_spotlight_swim == 3 && D_8010D32C_spotlight_swim != 1) {
        Hu3DModelScaleSet(obj->model[6], 2.5f, 2.5f, 2.5f);
        Hu3DModelScaleSet(obj->model[7], 2.5f, 2.5f, 2.5f);
    } else if (obj->work[1] != 5) {
        Hu3DModelScaleSet(obj->model[6], 1.5f, 1.5f, 1.5f);
        Hu3DModelScaleSet(obj->model[7], 1.5f, 1.5f, 1.5f);
    } else {
        Hu3DModelScaleSet(obj->model[6], 1.7f, 1.7f, 1.78f);
        Hu3DModelScaleSet(obj->model[7], 1.7f, 1.7f, 1.7f);
    }
    y = D_8010D338_spotlight_swim[0] + -200.0f + 3.0f;
    Hu3DModelPosSet(obj->model[6], D_8010D350_spotlight_swim.unk4, y, D_8010D350_spotlight_swim.unkC);
    Hu3DModelPosSet(obj->model[7], D_8010D350_spotlight_swim.unk8, y, D_8010D350_spotlight_swim.unk10);
}

void func_801072C4_spotlight_swim(omObjData *obj) {
    SpotlightSwimObjSlot84 *slot = (SpotlightSwimObjSlot84 *)&D_8010D588_spotlight_swim;
    f32 angle;
    f32 *posZ;
    s32 next;
    s8 index;
    s8 side;
    s8 i;

    if (D_8010D328_spotlight_swim.unk4 <= 0) {
        index = obj->work[1];
        if (D_8010D343_spotlight_swim == 0) {
            if (D_8010D58C_spotlight_swim == 0) {
                D_8010D58E_spotlight_swim = (D_8010D58E_spotlight_swim + 1) & 3;
                side = D_8010D328_spotlight_swim.unk1 != 0;
                angle = func_801059BC_spotlight_swim(obj->rot.y, -90.0f);
                D_8010D450_spotlight_swim[D_8010D58E_spotlight_swim + 1].x = obj->trans.x - D_8010CD98_spotlight_swim[index][side] * cosdf(angle);
                angle = sindf(angle);
                next = D_8010D58E_spotlight_swim + 1;
                posZ = &D_8010D450_spotlight_swim[next].z;
                *posZ = D_8010CD98_spotlight_swim[index][side] * angle + obj->trans.z + 15.0f;
                func_8001C6A8_main(obj->model[D_8010D58E_spotlight_swim + 1], 0.0f);
                func_80105C04_spotlight_swim(1, obj->work[0]);
            }
            slot->index = (slot->index + 1) % 6;
        }
        for (i = 1; i < 5; i++) {
            Hu3DModelPosSet(obj->model[i], D_8010D450_spotlight_swim[i].x, obj->trans.y - D_8010CD50_spotlight_swim[index][D_8010D343_spotlight_swim] - 25.0f, D_8010D450_spotlight_swim[i].z);
            Hu3DModelScaleSet(obj->model[i], 0.3f, 0.5f, 0.5f);
        }
    }
}

void func_8010755C_spotlight_swim(omObjData *obj) {
    f32 dx;
    f32 dz;
    s8 i;

    for (i = 0; i < 3; i++) {
        dx = func_80105C8C_spotlight_swim(30) + 15;
        if (func_80105C8C_spotlight_swim(2) != 0) {
            dx = 0.0f - dx;
        }
        dz = func_80105C8C_spotlight_swim(30) + 15;
        if (func_80105C8C_spotlight_swim(2) != 0) {
            dz = 0.0f - dz;
        }
        D_8010D380_spotlight_swim[0][i] = dx + obj->trans.x;
        D_8010D380_spotlight_swim[1][i] = dz + obj->trans.z;
        D_8010D39B_spotlight_swim[i] = 1;
    }
}

s8 func_80107674_spotlight_swim(omObjData *obj) {
    if ((D_800CBB6E_main[obj->work[3]] < 3 && obj->trans.x <= -450.0f) || (D_800CBB6E_main[obj->work[3]] >= 4 && 450.0f <= obj->trans.x)) {
        D_8010D320_spotlight_swim[9] |= 1;
        return 0;
    }
    return 1;
}

s8 func_80107710_spotlight_swim(omObjData *obj) {
    if ((D_800D20A1_main[obj->work[3]] >= 4 && obj->trans.z <= -450.0f) || (D_800D20A1_main[obj->work[3]] < 3 && 260.0f <= obj->trans.z)) {
        D_8010D320_spotlight_swim[9] |= 2;
        return 0;
    }
    return 1;
}

void func_801077AC_spotlight_swim(omObjData *obj) {
    s16 pad = obj->work[3];
    f32 angle = obj->rot.y;
    s16 quadrant = 0;

    if (angle >= 90.0f) {
        quadrant = 1;
    }
    if (angle >= 180.0f) {
        quadrant++;
    }
    if (angle >= 270.0f) {
        quadrant++;
    }
    switch (quadrant) {
        case 0:
            D_800CBB6E_main[pad] = angle * D_8010D328_spotlight_swim.unkC;
            D_800D20A1_main[pad] = 0.0f - (90.0f - angle) * D_8010D328_spotlight_swim.unkC;
            break;
        case 1:
            angle -= 90.0f;
            D_800CBB6E_main[pad] = (90.0f - angle) * D_8010D328_spotlight_swim.unkC;
            D_800D20A1_main[pad] = angle * D_8010D328_spotlight_swim.unkC;
            break;
        case 2:
            angle -= 180.0f;
            D_800CBB6E_main[pad] = 0.0f - angle * D_8010D328_spotlight_swim.unkC;
            D_800D20A1_main[pad] = (90.0f - angle) * D_8010D328_spotlight_swim.unkC;
            break;
        case 3:
            angle -= 270.0f;
            D_800CBB6E_main[pad] = 0.0f - (90.0f - angle) * D_8010D328_spotlight_swim.unkC;
            D_800D20A1_main[pad] = 0.0f - angle * D_8010D328_spotlight_swim.unkC;
            break;
    }
}

void func_801079FC_spotlight_swim(omObjData *obj) {
    s8 stickX;
    s8 stickY;

    stickX = D_800CBB6E_main[obj->work[3]];
    if (stickX >= 64) {
        stickX = 63;
    } else if (stickX < -63) {
        stickX = -63;
    }
    stickY = -D_800D20A1_main[obj->work[3]];
    if (stickY >= 64) {
        stickY = 63;
    } else if (stickY < -63) {
        stickY = -63;
    }
    D_8010D328_spotlight_swim.unk1 = 0;
    if (func_80107674_spotlight_swim(obj)) {
        obj->trans.x += stickX / D_8010D344_spotlight_swim;
    }
    if (func_80107710_spotlight_swim(obj)) {
        obj->trans.z += stickY / D_8010D344_spotlight_swim;
    }
    if (D_8010D3CC_spotlight_swim != 0) {
        if (!(stickX >= 0 ? stickX < 5 : -stickX < 5) || !(stickY >= 0 ? stickY < 5 : -stickY < 5)) {
            obj->rot.y = func_801059BC_spotlight_swim(atan2df(stickX, stickY), 0.0f);
        }
    }
    func_80105E9C_spotlight_swim(0, obj->trans.x, obj->trans.y + 50.0f, obj->trans.z, D_8010D370_spotlight_swim);
    func_801072C4_spotlight_swim(obj);
    func_801069BC_spotlight_swim(obj);
}

extern u8 D_8010CCFC_spotlight_swim[][2];
extern s16 D_8010CD0C_spotlight_swim[];
extern s16 D_8010CD2C_spotlight_swim[];
extern u8 D_8010CD4C_spotlight_swim[];
extern s8 D_8010D34E_spotlight_swim;
extern s16 D_8010D368_spotlight_swim[];
extern s8 D_8010D378_spotlight_swim;
extern f32 D_8010D3C0_spotlight_swim[];

void func_80107C10_spotlight_swim(omObjData *obj) {
    s8 edge;
    s8 hi;
    s8 lo;
    s8 mid;
    s16 maxA;
    s16 minA;
    s16 i;
    s16 r;
    f32 a;

    edge = 0;
    hi = 0;
    lo = 0;
    mid = 0;
    maxA = 0;
    minA = 540;
    for (i = 0; i < 3; i++) {
        a = D_8010D3C0_spotlight_swim[i];
        if (a < 180.0f) {
            a += 360.0f;
        }
        if (a < minA) {
            minA = a;
        }
        if (maxA < a) {
            maxA = a;
        }
        if (D_8010D368_spotlight_swim[i] < 24) {
            lo++;
        }
        if (D_8010D368_spotlight_swim[i] < 39) {
            mid++;
        }
        if (D_8010D368_spotlight_swim[i] >= 107) {
            hi++;
        }
    }
    if (obj->trans.x <= -350.0f) {
        edge |= 1;
    } else if (obj->trans.x >= 350.0f) {
        edge |= 2;
    }
    if (obj->trans.z <= -350.0f) {
        edge |= 4;
    } else if (obj->trans.z >= 160.0f) {
        edge |= 8;
    }
    if (D_8010D378_spotlight_swim == 0 && (edge == 5 || edge == 6 || edge == 9 || edge == 10)) {
        D_8010D378_spotlight_swim = 1;
        r = func_80105C8C_spotlight_swim(2);
        switch (edge) {
            case 5:
                break;
            case 6:
                r += 4;
                break;
            case 9:
                r += 6;
                break;
            case 10:
                r += 2;
                break;
        }
        D_8010D34E_spotlight_swim = D_8010CCFC_spotlight_swim[r][0];
        D_8010D328_spotlight_swim.unk3 = D_8010CCFC_spotlight_swim[r][1];
    }
    if (obj->trans.x >= -150.0f && obj->trans.x <= 150.0f) {
        if (obj->trans.z >= -200.0f && obj->trans.z <= 10.0f) {
            if (mid >= 2 && D_8010D328_spotlight_swim.unk5 != 0) {
                D_8010D378_spotlight_swim = 0;
                D_8010D328_spotlight_swim.unk5 = 2;
            }
        }
    }
    if (D_8010D328_spotlight_swim.unk4 == 0) {
        if ((mid == 3 && lo == 2) || (mid == 3 && D_8010D328_spotlight_swim.unk1 == mid)) {
            r = func_80105C8C_spotlight_swim(250);
            r += func_80105C8C_spotlight_swim(250);
            if (D_8010D364_spotlight_swim >= 451) {
                r >>= 1;
            }
            if (r < D_8010CD4C_spotlight_swim[D_8010D328_spotlight_swim.unk0]) {
                D_8010D328_spotlight_swim.unk4 = 1;
                func_80106808_spotlight_swim(obj);
                func_80105C04_spotlight_swim(0, obj->work[0]);
            }
        }
    } else if (D_8010D328_spotlight_swim.unk4 == 1) {
        if (hi > 0 && D_8010D328_spotlight_swim.unk0 >= 2) {
            D_8010D328_spotlight_swim.unk4 = 2;
            func_80106808_spotlight_swim(obj);
            D_8010D478_spotlight_swim = 1;
            func_80105C04_spotlight_swim(2, obj->work[0]);
        }
    }
    switch (D_8010D328_spotlight_swim.unk5) {
        case 0:
            if ((s16)func_80105C8C_spotlight_swim(100) < 10 || D_8010D328_spotlight_swim.unk1 != 0) {
                D_8010D328_spotlight_swim.unk5 = 1;
            }
            break;
        case 1:
            if (D_8010D378_spotlight_swim != 0) {
                if (edge == 0) {
                    D_8010D378_spotlight_swim = 0;
                }
            } else {
                r = func_80105C8C_spotlight_swim(100);
                if (r < 5 || D_8010D328_spotlight_swim.unk1 == 1 || D_8010D328_spotlight_swim.unk1 == 2) {
                    D_8010D34E_spotlight_swim = func_80105C8C_spotlight_swim(15);
                    D_8010D328_spotlight_swim.unk3 = func_80105C8C_spotlight_swim(2);
                } else if (r >= 85) {
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
                if (obj->trans.x <= -420.0f || obj->trans.x >= 420.0f) {
                    D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) == 0 ? 180.0f : 0.0f;
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
                if (obj->trans.z <= -420.0f || obj->trans.z >= 230.0f) {
                    D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) != 0 ? 90.0f : 270.0f;
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
            }
            a = func_801059BC_spotlight_swim(atan2df(D_8010CD0C_spotlight_swim[D_8010D34E_spotlight_swim] - obj->trans.x, D_8010CD2C_spotlight_swim[D_8010D34E_spotlight_swim] - obj->trans.z), 0.0f);
            if (D_8010D328_spotlight_swim.unk3 != 0) {
                D_8010D328_spotlight_swim.unk8 = func_801059BC_spotlight_swim(a, 90.0f);
            } else {
                D_8010D328_spotlight_swim.unk8 = func_801059BC_spotlight_swim(a, 270.0f);
            }
            break;
        case 2:
            D_8010D328_spotlight_swim.unk8 = ((minA + maxA + 360) >> 1) % 360;
            if (obj->trans.x <= -420.0f || obj->trans.x >= 420.0f) {
                D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) == 0 ? 180.0f : 0.0f;
                D_8010D328_spotlight_swim.unk5 = 0;
            }
            if (obj->trans.z <= -420.0f || obj->trans.z >= 230.0f) {
                D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) != 0 ? 90.0f : 270.0f;
                D_8010D328_spotlight_swim.unk5 = 0;
            }
            break;
    }
}

extern s16 D_8010CD0C_spotlight_swim[];
extern s16 D_8010CD2C_spotlight_swim[];
extern s8 D_8010D32C_spotlight_swim;

void func_8010846C_spotlight_swim(omObjData *obj) {
    if (D_8010EE48_spotlight_swim != 2) {
        func_80106BC8_spotlight_swim(obj);
        return;
    }
    D_8010D328_spotlight_swim.unkC = 1.2f;
    switch (D_8010D328_spotlight_swim.unk4) {
        case 0:
            D_8010D328_spotlight_swim.unk2 = 0;
            func_80107C10_spotlight_swim(obj);
            break;
        case 1:
            D_8010D379_spotlight_swim++;
            if (D_8010D328_spotlight_swim.unk2 != 0) {
                func_80107C10_spotlight_swim(obj);
            } else {
                D_8010D328_spotlight_swim.unk8 = func_801059BC_spotlight_swim(atan2df(D_8010CD0C_spotlight_swim[14] - obj->trans.x, D_8010CD2C_spotlight_swim[14] - obj->trans.z), 0.0f);
                if (D_8010CD0C_spotlight_swim[14] - 10 <= obj->trans.x && obj->trans.x <= D_8010CD0C_spotlight_swim[14] + 10 && D_8010CD2C_spotlight_swim[14] - 10 <= obj->trans.z && obj->trans.z <= D_8010CD2C_spotlight_swim[14] + 10) {
                    D_8010D328_spotlight_swim.unk2 = 1;
                }
                if (D_8010D379_spotlight_swim >= 30 || D_8010D328_spotlight_swim.unk0 < 2) {
                    D_8010D328_spotlight_swim.unk2 = 1;
                }
            }
            if (D_8010D379_spotlight_swim < 11) {
                func_80105B04_spotlight_swim(obj->work[0]);
                func_801079FC_spotlight_swim(obj);
                return;
            }
            if (D_8010D379_spotlight_swim == 40) {
                func_8010755C_spotlight_swim(obj);
            }
            if (D_8010D379_spotlight_swim == 60) {
                func_8010755C_spotlight_swim(obj);
            }
            if (D_8010D379_spotlight_swim >= 90) {
                D_8010D328_spotlight_swim.unk4 = 2;
                func_80106808_spotlight_swim(obj);
                D_8010D478_spotlight_swim = 1;
                func_80105C04_spotlight_swim(2, obj->work[0]);
            }
            break;
        case 2:
            D_8010D328_spotlight_swim.unkC = 0.0f;
            if (++D_8010D304_spotlight_swim >= 40) {
                D_8010D379_spotlight_swim = 0;
                D_8010D304_spotlight_swim = 0;
                D_8010D328_spotlight_swim.unk4 = 0;
            }
            break;
    }
    obj->rot.y = D_8010D328_spotlight_swim.unk8;
    func_801077AC_spotlight_swim(obj);
    if (abs(D_800CBB6E_main[obj->work[3]]) >= 6 || abs(D_800D20A1_main[obj->work[3]]) >= 6) {
        func_80106790_spotlight_swim(obj);
    } else if (abs(D_800CBB6E_main[obj->work[3]]) < 6 && abs(D_800D20A1_main[obj->work[3]]) < 6) {
        obj->work[2] = 0;
    }
    func_801079FC_spotlight_swim(obj);
}

void func_8010881C_spotlight_swim(omObjData *obj) {
    if (D_8010EE48_spotlight_swim != 2) {
        func_80106BC8_spotlight_swim(obj);
        return;
    }
    switch (D_8010D328_spotlight_swim.unk4) {
        case 0:
            if (D_800D5558_main[obj->work[3]] & 0x8000) {
                func_80106808_spotlight_swim(obj);
                D_8010D328_spotlight_swim.unk4 = 1;
                func_80105C04_spotlight_swim(0, obj->work[0]);
            }
            break;
        case 1:
            if (++D_8010D379_spotlight_swim < 11) {
                func_80105B04_spotlight_swim(obj->work[0]);
            }
            if (D_8010D379_spotlight_swim == 40) {
                func_8010755C_spotlight_swim(obj);
            }
            if (D_8010D379_spotlight_swim == 60) {
                func_8010755C_spotlight_swim(obj);
            }
            if (!((u16)D_800CDA7C_main[obj->work[3]] & 0x8000) && D_8010D379_spotlight_swim >= 15) {
                D_8010D328_spotlight_swim.unk4 = 2;
                func_80106808_spotlight_swim(obj);
                D_8010D478_spotlight_swim = 1;
                func_80105C04_spotlight_swim(2, obj->work[0]);
            }
            if (D_8010D379_spotlight_swim >= 90) {
                D_8010D328_spotlight_swim.unk4 = 2;
                func_80106808_spotlight_swim(obj);
                D_8010D478_spotlight_swim = 1;
                func_80105C04_spotlight_swim(2, obj->work[0]);
            }
            break;
        case 2:
            D_800CBB6E_main[obj->work[3]] = 0;
            D_800D20A1_main[obj->work[3]] = 0;
            if (++D_8010D304_spotlight_swim >= 40) {
                D_8010D328_spotlight_swim.unk4 = 0;
                D_8010D379_spotlight_swim = 0;
                D_8010D304_spotlight_swim = 0;
            }
            break;
    }
    if (abs(D_800CBB6E_main[obj->work[3]]) >= 6 || abs(D_800D20A1_main[obj->work[3]]) >= 6) {
        func_80106790_spotlight_swim(obj);
    } else if (abs(D_800CBB6E_main[obj->work[3]]) < 6 && abs(D_800D20A1_main[obj->work[3]]) < 6) {
        obj->work[2] = 0;
    }
    func_801079FC_spotlight_swim(obj);
}

extern s32 D_800A178C_main[][6];
extern s32 D_800A1790_main[][6];
extern s8 D_8010D304_spotlight_swim;
extern s16 D_8010D306_spotlight_swim;
extern f32 D_8010D344_spotlight_swim;
extern s8 D_8010D379_spotlight_swim;
extern s8 D_8010D3CC_spotlight_swim;
extern f32 D_8010D458_spotlight_swim[8];
extern f32 D_8010D5CC_spotlight_swim;
extern f32 D_8010D5D0_spotlight_swim;
extern f32 D_8010D5D4_spotlight_swim;
extern s8 D_8010D2F4_spotlight_swim;
void func_8010846C_spotlight_swim(omObjData *);
void func_8010881C_spotlight_swim(omObjData *);

void func_80108AD8_spotlight_swim(omObjData *obj) {
    s32 chr;

    chr = GwPlayer[obj->work[0]].chr;
    obj->work[1] = (u16)chr;
    obj->model[0] = func_8000B108_main(D_800A178C_main[(u16)chr][0] | D_800A1790_main[(u16)chr][0], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 9));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x60));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x61));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0xD));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x59));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 4));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x2F));
    obj->trans.x = 0.0f;
    obj->trans.y = -200.0f;
    obj->trans.z = -90.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_80105CE0_spotlight_swim(obj, 4, 2);
    D_8010D343_spotlight_swim = 4;
    obj->model[1] = func_8000B108_main(0x240006, 0x299);
    obj->model[2] = func_8000B108_main(0x240006, 0x299);
    obj->model[3] = func_8000B108_main(0x240006, 0x299);
    obj->model[4] = func_8000B108_main(0x240006, 0x299);
    obj->model[5] = func_8000B108_main(0x240006, 0x2B9);
    obj->model[6] = func_8000B108_main(0x240007, 0x288);
    func_8001FA68_main(obj->model[6]);
    func_8001F9E4_main(obj->model[6], 0xFF);
    obj->model[7] = func_8000B108_main(0x240007, 0x288);
    func_8001FA68_main(obj->model[7]);
    func_8001F9E4_main(obj->model[7], 0xFF);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[2], 1);
    func_8001C8A8_main(obj->model[3], 1);
    func_8001C8A8_main(obj->model[4], 1);
    func_8001C8A8_main(obj->model[5], 1);
    func_8001C8A8_main(obj->model[6], 1);
    func_8001C8A8_main(obj->model[7], 1);
    func_8001C8A8_main(obj->model[8], 1);
    D_8010D458_spotlight_swim[0] = 0.0f;
    D_8010D458_spotlight_swim[1] = 0.0f;
    D_8010D458_spotlight_swim[2] = 0.0f;
    D_8010D458_spotlight_swim[3] = 0.0f;
    D_8010D458_spotlight_swim[4] = 0.0f;
    D_8010D458_spotlight_swim[5] = 0.0f;
    D_8010D458_spotlight_swim[6] = 0.0f;
    D_8010D458_spotlight_swim[7] = 0.0f;
    D_8010D5CC_spotlight_swim = 0.0f;
    D_8010D5D0_spotlight_swim = -500.0f;
    D_8010D5CC_spotlight_swim = 0.0f;
    Hu3DModelPosSet(obj->model[1], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[2], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[3], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[4], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[5], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[6], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[7], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    Hu3DModelPosSet(obj->model[8], D_8010D5CC_spotlight_swim, D_8010D5D0_spotlight_swim, D_8010D5D4_spotlight_swim);
    D_8010D379_spotlight_swim = 0;
    D_8010D304_spotlight_swim = 0;
    D_8010D2F4_spotlight_swim = 0;
    D_8010D306_spotlight_swim = 0;
    D_8010D344_spotlight_swim = 7.0f;
    D_8010D378_spotlight_swim = 0;
    D_8010D34E_spotlight_swim = 0;
    D_8010D328_spotlight_swim.unk1 = 0;
    D_8010D328_spotlight_swim.unk2 = 0;
    D_8010D328_spotlight_swim.unk3 = 0;
    D_8010D328_spotlight_swim.unk4 = 0;
    D_8010D328_spotlight_swim.unk5 = 0;
    D_8010D328_spotlight_swim.unk8 = 0.0f;
    D_8010D328_spotlight_swim.unkC = 0.0f;
    D_8010D328_spotlight_swim.unk10 = 0.0f;
    D_8010D328_spotlight_swim.unk0 = GwPlayer[obj->work[0]].cpu_difficulty;
    D_8010D478_spotlight_swim = 0;
    D_8010D350_spotlight_swim.unk1 = 0;
    D_8010D350_spotlight_swim.unk0 = 0;
    D_8010D350_spotlight_swim.unk2 = 0xFF;
    D_8010D350_spotlight_swim.unk3 = 0xFF;
    D_8010D350_spotlight_swim.unk4 = 1000.0f;
    D_8010D350_spotlight_swim.unk8 = 1000.0f;
    D_8010D350_spotlight_swim.unkC = 0.0f;
    D_8010D350_spotlight_swim.unk10 = 0.0f;
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    if (GwPlayer[obj->work[0]].stat & 1) {
        D_8010D3CC_spotlight_swim = 0;
        obj->func = func_8010846C_spotlight_swim;
    } else {
        D_8010D3CC_spotlight_swim = 1;
        obj->func = func_8010881C_spotlight_swim;
    }
}

void func_80109088_spotlight_swim(void) {
    omObjData *obj;
    u16 type;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    switch (i) {
        case 1:
            type = 1;
            break;
        case 2:
            type = 2;
            break;
        case 3:
            type = 3;
            break;
        case 0:
        default:
            type = 0;
            break;
    }
    obj = omAddObj(0x2BC, 9, 10, -1, func_80108AD8_spotlight_swim);
    D_8010D348_spotlight_swim = obj;
    obj->work[0] = type;
    D_8010D588_spotlight_swim.obj = obj;
    D_8010D3CD_spotlight_swim = ((u8 *)obj->work)[3];
    D_8010D44C_spotlight_swim = GwPlayer[obj->work[0]].chr;
}

u8 func_80109194_spotlight_swim(omObjData *obj) {
    s32 dir = 0;

    if (D_800CBB6E_main[obj->work[3]] < -5 && obj->trans.x < 65.0f) {
        D_800CBB6E_main[obj->work[3]] = 0;
    } else if (D_800CBB6E_main[obj->work[3]] < -4) {
        dir |= 4;
    }
    if (D_800CBB6E_main[obj->work[3]] > 5 && obj->trans.x > 255.0f) {
        D_800CBB6E_main[obj->work[3]] = 0;
    } else if (D_800CBB6E_main[obj->work[3]] > 4) {
        dir |= 8;
    }
    if (D_800D20A1_main[obj->work[3]] > 5 && obj->trans.y < 60.0f) {
        D_800D20A1_main[obj->work[3]] = 0;
    } else if (D_800D20A1_main[obj->work[3]] > 4) {
        dir |= 1;
    }
    if (D_800D20A1_main[obj->work[3]] < -5 && obj->trans.y > 140.0f) {
        D_800D20A1_main[obj->work[3]] = 0;
    } else if (D_800D20A1_main[obj->work[3]] < -4) {
        dir |= 2;
    }
    return dir;
}

void func_8010932C_spotlight_swim(omObjData *obj) {
    SpotlightWander *w = &D_8010D308_spotlight_swim[obj->work[1]];

    if (++w->timerX >= w->limitX) {
        w->timerX = 0;
        w->limitX = func_80105C8C_spotlight_swim(20) + 20;
        w->stickX = func_80105C8C_spotlight_swim(2) == 0 ? -10 : 10;
        w->stickX = func_80105C8C_spotlight_swim(w->level + 4) != 0 ? w->stickX : 0;
    }
    if (++w->timerY >= w->limitY) {
        w->timerY = 0;
        w->limitY = func_80105C8C_spotlight_swim(20) + 20;
        w->stickY = func_80105C8C_spotlight_swim(2) == 0 ? -10 : 10;
        w->stickY = func_80105C8C_spotlight_swim(w->level + 4) != 0 ? w->stickY : 0;
    }
    D_800CBB6E_main[obj->work[3]] = w->stickX;
    D_800D20A1_main[obj->work[3]] = w->stickY;
}

void func_80109468_spotlight_swim(omObjData *obj, f32 x, f32 y) {
    if (x + 3.0f < obj->trans.x) {
        D_800CBB6E_main[obj->work[3]] = -10;
    }
    if (obj->trans.x < x - 3.0f) {
        D_800CBB6E_main[obj->work[3]] = 10;
    }
    if (y + 3.0f < obj->trans.y) {
        D_800D20A1_main[obj->work[3]] = 10;
    }
    if (obj->trans.y < y - 3.0f) {
        D_800D20A1_main[obj->work[3]] = -10;
    }
}

void func_80109558_spotlight_swim(omObjData *obj, f32 x, f32 y) {
    if (abs((s32)(x - obj->trans.x)) > abs((s32)(y - obj->trans.y))) {
        if (x + 3.0f < obj->trans.x) {
            D_800CBB6E_main[obj->work[3]] = -10;
        }
        if (obj->trans.x < x - 3.0f) {
            D_800CBB6E_main[obj->work[3]] = 10;
        }
    } else {
        if (y + 3.0f < obj->trans.y) {
            D_800D20A1_main[obj->work[3]] = 10;
        }
        if (obj->trans.y < y - 3.0f) {
            D_800D20A1_main[obj->work[3]] = -10;
        }
    }
}

void func_80109690_spotlight_swim(omObjData *obj) {
    s32 index = obj->work[1];
    SpotlightSwimObjSlot84 *slot = &D_8010D60C_spotlight_swim[index];
    SpotlightWander *wander;
    s8 row;
    s32 mask;

    if (slot->isCom == 0) {
        return;
    }
    wander = &D_8010D308_spotlight_swim[index];
    row = 1;
    if (D_8010D366_spotlight_swim != 0) {
        s8 flags = D_8010D2F4_spotlight_swim;

        mask = flags;
        mask |= 1 << (D_8010D366_spotlight_swim - 1);
        if (flags == mask && D_8010D328_spotlight_swim.unk4 <= 0) {
            if (obj->work[0] & 1) {
                goto chase;
            }
            goto flee;
        }
    } else if (D_8010D2F4_spotlight_swim != 0 && D_8010D328_spotlight_swim.unk4 <= 0) {
        if (wander->level == 3) {
            if (obj->work[0] & 1) {
                goto chase;
            }
            goto flee;
        }
        row = 1;
    }
    if (D_8010D328_spotlight_swim.unk4 == 1) {
        row = 0;
    } else {
        s8 flags = D_8010D2F4_spotlight_swim;

        mask = flags;
        mask |= 1 << index;
        if (flags == mask) {
            goto chase;
        }
    }
    if (D_8010D328_spotlight_swim.unk4 != 2) {
        wander->timer++;
        if (wander->timer >= D_8010CDAC_spotlight_swim[wander->level].frames[row]) {
            if (wander->timer == D_8010CDAC_spotlight_swim[wander->level].frames[row]) {
                slot->unk06 = func_80105C8C_spotlight_swim(2);
            }
            if (wander->timer >= 60) {
                wander->timer = func_80105C8C_spotlight_swim(5);
                return;
            }
            if (slot->unk06 == 0) {
                goto flee;
            }
            goto chase;
        }
        func_8010932C_spotlight_swim(obj);
        return;
    }
chase:
    func_80109468_spotlight_swim(obj, D_8010D370_spotlight_swim[0], D_8010D370_spotlight_swim[1]);
    return;
flee:
    func_80109558_spotlight_swim(obj, D_8010D370_spotlight_swim[0], D_8010D370_spotlight_swim[1]);
}

void func_801098A8_spotlight_swim(omObjData *obj) {
    s8 index = obj->work[1];
    s32 dx;
    s32 dy;
    s32 dist;

    dx = obj->trans.x - D_8010D370_spotlight_swim[0];
    dy = obj->trans.y - D_8010D370_spotlight_swim[1];
    dist = sqrtf(dx * dx + dy * dy);
    D_8010D368_spotlight_swim[index] = dist;
    D_8010D3C0_spotlight_swim[index] = func_801059BC_spotlight_swim(atan2df(obj->trans.x - D_8010D370_spotlight_swim[0], obj->trans.y - D_8010D370_spotlight_swim[1]), 0.0f);
    if (D_8010D328_spotlight_swim.unk4 != 1) {
        if (dist < 24) {
            D_8010D2F4_spotlight_swim |= 1 << index;
        } else {
            D_8010D2F4_spotlight_swim &= D_8010CDA8_spotlight_swim[index];
        }
        if (D_8010D2F4_spotlight_swim == 3 || D_8010D2F4_spotlight_swim == 5 || D_8010D2F4_spotlight_swim == 6) {
            if (D_8010CDB4_spotlight_swim == 0) {
                HuAudFXPlay(0x316);
                D_8010CDB4_spotlight_swim = 1;
            }
        } else {
            D_8010CDB4_spotlight_swim = 0;
        }
        if (D_8010D2F4_spotlight_swim == 7) {
            HuAudFXPlay(0x317);
        }
    }
}

void func_80109A94_spotlight_swim(omObjData *obj) {
    SpotlightSwimObjSlot84 *slot = &D_8010D60C_spotlight_swim[obj->work[1]];

    if (D_8010EE48_spotlight_swim != 2) {
        return;
    }
    func_80109690_spotlight_swim(obj);
    slot->unk14 = func_80109194_spotlight_swim(obj);
    switch (slot->unk14) {
        case 1:
            obj->trans.y -= 1.0f;
            break;
        case 2:
            obj->trans.y += 1.0f;
            break;
        case 4:
            obj->trans.x -= 1.5f;
            break;
        case 8:
            obj->trans.x += 1.5f;
            break;
        case 5:
            obj->trans.x -= 1.0f;
            obj->trans.y -= 1.0f;
            break;
        case 9:
            obj->trans.x += 1.0f;
            obj->trans.y -= 1.0f;
            break;
        case 6:
            obj->trans.x -= 1.0f;
            obj->trans.y += 1.0f;
            break;
        case 10:
            obj->trans.x += 1.0f;
            obj->trans.y += 1.0f;
            break;
    }
    func_801098A8_spotlight_swim(obj);
}

void func_80109C1C_spotlight_swim(omObjData *obj) {
    SpotlightSwimObjSlot84 *slot = &D_8010D60C_spotlight_swim[obj->work[1]];
    s8 index = obj->work[1];

    if (GwPlayer[obj->work[0]].stat & 1) {
        slot->isCom = 1;
    } else {
        slot->isCom = 0;
        D_8010D366_spotlight_swim = index + 1;
    }
    switch (D_8010CCC0_spotlight_swim[D_8010D3AC_spotlight_swim][index]) {
        case 0:
            obj->trans.x = 70.0f;
            break;
        case 1:
            obj->trans.x = 160.0f;
            break;
        case 2:
            obj->trans.x = 250.0f;
            break;
    }
    obj->trans.y = 140.0f;
    obj->trans.z = 0.0f;
    D_8010D308_spotlight_swim[index].timerX = 0;
    D_8010D308_spotlight_swim[index].limitX = 0;
    D_8010D308_spotlight_swim[index].stickX = 0;
    D_8010D308_spotlight_swim[index].timerY = 0;
    D_8010D308_spotlight_swim[index].limitY = 0;
    D_8010D308_spotlight_swim[index].stickY = 0;
    D_8010D308_spotlight_swim[index].timer = func_80105C8C_spotlight_swim(60);
    D_8010D308_spotlight_swim[index].level = GwPlayer[obj->work[0]].cpu_difficulty;
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->func = func_80109A94_spotlight_swim;
}

void func_80109E08_spotlight_swim(void) {
    SpotlightSwimObjSlot84 *slot;
    omObjData *obj;
    u16 player = 0;
    s32 n = 0;
    s16 i;
    u8 group;

    for (i = 0; i < 4; i++) {
        group = GwPlayer[i].group;
        if (group != 0) {
            switch (i) {
                case 0:
                    player = 0;
                    break;
                case 1:
                    player = 1;
                    break;
                case 2:
                    player = 2;
                    break;
                case 3:
                    player = 3;
                    break;
            }
            slot = &D_8010D60C_spotlight_swim[n];
            obj = omAddObj(0x320, 4, 1, -1, func_80109C1C_spotlight_swim);
            obj->work[0] = player;
            slot->obj = obj;
            slot->index = n;
            obj->work[1] = slot->index;
            D_8010D320_spotlight_swim[n] = obj->work[0];
            D_8010D340_spotlight_swim[n] = GwPlayer[obj->work[0]].chr;
            n++;
        }
    }
}

typedef struct SpotlightSwimPlayerSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 index;
    /* 0x06 */ char pad06[0x10];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char pad18[0x2C];
    /* 0x44 */ Vec headPos;
    /* 0x50 */ char pad50[0x34];
} SpotlightSwimPlayerSlot; // sizeof 0x84
extern SpotlightSwimPlayerSlot D_8010D798_spotlight_swim[];
extern s8 D_8010D323_spotlight_swim[];
extern f32 D_8010D3A0_spotlight_swim[];

void func_80109F60_spotlight_swim(omObjData *obj) {
    s8 chr = GwPlayer[obj->work[0]].chr;
    SpotlightSwimPlayerSlot *slot = &D_8010D798_spotlight_swim[obj->work[1]];
    f32 angle;

    switch (D_8010EE48_spotlight_swim) {
        case 0:
        case 1:
        case 2:
            angle = func_801059BC_spotlight_swim(obj->rot.y, 180.0f);
            slot->headPos.x = sindf(angle) * 80.0f + obj->trans.x;
            slot->headPos.z = cosdf(angle) * 80.0f + obj->trans.z;
            Hu3DModelPosSet(obj->model[1], slot->headPos.x, obj->trans.y, slot->headPos.z);
            break;
        case 3:
        case 4:
            if (D_8010D323_spotlight_swim[obj->work[1]] == 0) {
                func_80105CE0_spotlight_swim(obj, 5, 2);
                func_8001C92C_main(obj->model[0], 1.0f);
                angle = func_801059BC_spotlight_swim(obj->rot.y, 180.0f);
                obj->trans.x = sindf(angle) * 80.0f + obj->trans.x;
                obj->trans.z = cosdf(angle) * 80.0f + obj->trans.z;
                Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
                if (D_8010D2F4_spotlight_swim == 7) {
                    D_8010D323_spotlight_swim[obj->work[1]] = 1;
                } else {
                    D_8010D323_spotlight_swim[obj->work[1]] = 2;
                }
            }
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
            if (obj->trans.x > D_8010D3A0_spotlight_swim[obj->work[1]] + 3.0f) {
                obj->trans.x -= 4.0f;
            } else if (obj->trans.x < D_8010D3A0_spotlight_swim[obj->work[1]] - 3.0f) {
                obj->trans.x += 4.0f;
            }
            if (obj->trans.z < 690.0f) {
                obj->trans.z += 4.0f;
            }
            if (func_80105DC8_spotlight_swim(obj) == 0 && slot->unk16 == 0) {
                func_80105CE0_spotlight_swim(obj, 6, 2);
                slot->unk16 = 1;
            }
            break;
        case 6:
            if (D_8010EE48_spotlight_swim == 6 && D_8010D323_spotlight_swim[obj->work[1]] == 1) {
                func_80105CE0_spotlight_swim(obj, 3, 0);
                func_80045ED0_main((D_8010CCD4_spotlight_swim[chr] << 16) | 0x2F);
                D_8010D323_spotlight_swim[obj->work[1]] = 10;
            }
            break;
        case 5:
            if (D_8010D323_spotlight_swim[obj->work[1]] == 2) {
                func_80105CE0_spotlight_swim(obj, 4, 0);
                D_8010D323_spotlight_swim[obj->work[1]] = 10;
            }
            break;
        case 7:
            break;
    }
}

extern s32 D_800A178C_main[][6];
extern s32 D_800A1790_main[][6];
extern s8 D_8010CCC0_spotlight_swim[][3];
extern s8 D_8010D323_spotlight_swim[];
extern f32 D_8010D3A0_spotlight_swim[];
void func_80088800_main(f32 *, f32, f32, f32);
void func_80109F60_spotlight_swim(omObjData *);

void func_8010A328_spotlight_swim(omObjData *obj) {
    s32 chr;
    s32 slot;
    s8 index;
    s32 pad[2];

    slot = (s8)obj->work[1];
    index = slot;
    chr = GwPlayer[obj->work[0]].chr;
    obj->model[0] = func_8000B108_main(D_800A178C_main[(u16)chr][0] | D_800A1790_main[(u16)chr][0], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x5C));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x5B));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x5A));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x2F));
    func_80105CE0_spotlight_swim(obj, 0, 2);
    func_8001C92C_main(obj->model[0], 0);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    switch (D_8010CCC0_spotlight_swim[D_8010D3AC_spotlight_swim][slot]) {
        case 0:
            obj->trans.x = -360.0f;
            break;
        case 1:
            obj->trans.x = 0.0f;
            break;
        case 2:
            obj->trans.x = 360.0f;
            break;
    }
    D_8010D3A0_spotlight_swim[index] = obj->trans.x;
    obj->trans.y = 0.0f;
    obj->trans.z = 580.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = obj->rot.z = 0.0f;
    obj->rot.y = 180.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    D_8010D323_spotlight_swim[index] = 0;
    obj->func = func_80109F60_spotlight_swim;
}

extern SpotlightSwimPlayerSlot D_8010D798_spotlight_swim[];

void func_8010A670_spotlight_swim(void) {
    SpotlightSwimPlayerSlot *slot;
    omObjData *obj;
    u8 type = 0;
    s32 count = 0;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
            switch (i) {
                case 0:
                    type = 0;
                    break;
                case 1:
                    type = 1;
                    break;
                case 2:
                    type = 2;
                    break;
                case 3:
                    type = 3;
                    break;
            }
            slot = &D_8010D798_spotlight_swim[count];
            obj = omAddObj(0x384, 8, 7, -1, func_8010A328_spotlight_swim);
            obj->work[0] = type;
            slot->obj = obj;
            slot->index = count;
            obj->work[1] = slot->index;
            count++;
        }
    }
}

void func_8010A7AC_spotlight_swim(omObjData *obj) {
    s8 index = obj->work[0];
    CoconutConkWork *work = &D_8010D480_spotlight_swim[obj->work[0] + 9];
    CoconutConkWork *player = &D_8010D480_spotlight_swim[obj->work[0] + 3];
    omObjData *target = player->obj;
    omObjData *lamp = (&D_8010D480_spotlight_swim[obj->work[0] + 6])->obj;
    s16 dx;
    s16 dy;
    s16 dist;
    s8 motion;

    if (D_8010EE48_spotlight_swim < 3) {
        dx = work->unk_44.x - target->trans.x;
        dy = 200.0f - target->trans.y;
        dist = sqrtf(dx * dx + dy * dy);
        if (dist < 100) {
            motion = 0;
        } else if (dist < 150) {
            motion = 1;
        } else {
            motion = 2;
        }
        lamp->rot.y = obj->rot.y = func_801059BC_spotlight_swim(atan2df(player->obj->trans.x - work->unk_44.x, player->obj->trans.y - 200.0f), 0.0f);
        work->unk_50.x = func_801059BC_spotlight_swim(atan2df(dist, 60.0f), 0.0f);
        work->unk_50.x = func_801059BC_spotlight_swim(80.0f, -work->unk_50.x);
        if (D_8010EE50_spotlight_swim[index].motion != motion) {
            D_8010EE50_spotlight_swim[index].motion = motion;
            func_80105D4C_spotlight_swim(lamp, motion, 0, 5, 2);
            func_8001C92C_main(lamp->model[0], 0.5f);
        }
        if (D_8010EE50_spotlight_swim[index].rot != obj->rot.y) {
            D_8010EE50_spotlight_swim[index].rot = obj->rot.y;
            func_8001C92C_main(lamp->model[0], 0.5f);
        } else {
            func_8001C92C_main(lamp->model[0], 0.0f);
            func_80105D4C_spotlight_swim(lamp, D_8010EE50_spotlight_swim[index].motion, 0, 10, 2);
        }
        Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
        Hu3DModelRotSet(obj->model[1], work->unk_50.x, obj->rot.y, obj->rot.z);
        Hu3DModelRotSet(lamp->model[0], lamp->rot.x, lamp->rot.y, lamp->rot.z);
    }
}

extern s16 D_8010CDB8_spotlight_swim[];
extern s16 D_8010CDC0_spotlight_swim[];
void func_8010A7AC_spotlight_swim(omObjData *);

void func_8010AAB8_spotlight_swim(omObjData *obj) {
    CoconutConkWork *work;
    void *data;
    void *data2;
    s32 slot;
    s8 index;
    s32 pad[2];

    slot = (s8)obj->work[0];
    work = (CoconutConkWork *)&D_8010D924_spotlight_swim[slot];
    index = slot;
    switch (D_8010CCC0_spotlight_swim[D_8010D3AC_spotlight_swim][slot]) {
        case 0:
            obj->trans.x = -360.0f;
            work->unk_44.x = 80.0f;
            break;
        case 1:
            obj->trans.x = 0.0f;
            work->unk_44.x = 160.0f;
            break;
        case 2:
            obj->trans.x = 360.0f;
            work->unk_44.x = 240.0f;
            break;
    }
    obj->trans.y = 0.0f;
    work->unk_44.y = 87.5f;
    obj->trans.z = 580.0f;
    work->unk_50.x = 35.0f;
    obj->rot.x = obj->rot.z = 0.0f;
    obj->rot.y = 180.0f;
    work->unk_50.y = 180.0f;
    obj->model[0] = func_8000B108_main(0x240002, 0xA9);
    data = DataRead(D_8010CDB8_spotlight_swim[index] | 0x240000);
    HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m203_001_DEF");
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    DataClose(data);
    obj->model[1] = func_8000B108_main(0x240003, 0x89);
    data2 = DataRead(D_8010CDC0_spotlight_swim[index] | 0x240000);
    HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data2, 0, "light_boddy_DEF");
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    DataClose(data2);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, work->unk_44.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, work->unk_50.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    D_8010EE50_spotlight_swim[index].rot = 0.0f;
    D_8010EE50_spotlight_swim[index].motion = 0;
    obj->func = func_8010A7AC_spotlight_swim;
}

void func_8010ADF8_spotlight_swim(void) {
    s16 i;
    SpotlightSwimObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D924_spotlight_swim[i];
        obj = omAddObj(0x3E8, 5, 5, -1, func_8010AAB8_spotlight_swim);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

typedef struct SpotSwimWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 mode;
    /* 0x06 */ s16 dir;
    /* 0x08 */ s16 state;
    /* 0x0A */ s16 timer;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 vx;
    /* 0x20 */ f32 vz;
    /* 0x24 */ char unk24[0x20];
    /* 0x44 */ f32 px;
    /* 0x48 */ f32 py;
    /* 0x4C */ f32 pz;
} SpotSwimWork;
extern s16 D_8010DB38_spotlight_swim;
void func_80106EB0_spotlight_swim(omObjData *);

void func_8010AE9C_spotlight_swim(omObjData *obj) {
    SpotSwimWork *w = &D_8010DB34_spotlight_swim;

    if (D_8010EE48_spotlight_swim == 5) {
        D_8010DB38_spotlight_swim = 1;
    } else if (D_8010D2F4_spotlight_swim == 7) {
        w->mode = 2;
    }
    if (w->mode == 1) {
        if (obj->trans.y == 920.0f) {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
            obj->trans.x = D_8010D348_spotlight_swim->trans.x;
            obj->trans.z = D_8010D348_spotlight_swim->trans.z;
            w->dir = (obj->trans.x > 0.0f) ? 0 : 1;
            w->speed = 20.0f;
        }
        switch (w->state) {
            case 0:
                if (++w->timer >= 30) {
                    w->state = 1;
                    w->timer = 0;
                    HuAudFXPlay(0x319);
                }
                break;
            case 1:
                w->timer++;
                if (obj->trans.y >= 340.0f) {
                    obj->trans.y -= w->speed;
                } else if (obj->trans.y >= 140.0f) {
                    w->speed -= 1.0f;
                    obj->trans.y -= w->speed;
                } else {
                    obj->trans.y = 140.0f;
                    w->timer = 0;
                    w->state = 2;
                    w->speed = 0.0f;
                    if (D_8010D348_spotlight_swim->work[1] == 4 || D_8010D348_spotlight_swim->work[1] == 5) {
                        func_80105D4C_spotlight_swim(D_8010D348_spotlight_swim, 7, 15, 15, 1);
                    } else {
                        func_80105D4C_spotlight_swim(D_8010D348_spotlight_swim, 7, 0, 15, 0);
                    }
                    D_8010D343_spotlight_swim = 7;
                }
                break;
            case 2:
                if (++w->timer >= 10) {
                    w->state = 3;
                }
                break;
            case 3:
                obj->trans.y += w->speed;
                D_8010D338_spotlight_swim[0] += w->speed;
                if (w->dir) {
                    obj->rot.y = func_801059BC_spotlight_swim(obj->rot.y, 1.0f);
                    D_8010D348_spotlight_swim->rot.y = func_801059BC_spotlight_swim(D_8010D348_spotlight_swim->rot.y, 1.0f);
                } else {
                    obj->rot.y = func_801059BC_spotlight_swim(obj->rot.y, -1.0f);
                    D_8010D348_spotlight_swim->rot.y = func_801059BC_spotlight_swim(D_8010D348_spotlight_swim->rot.y, -1.0f);
                }
                if (obj->trans.y <= 245.0f) {
                    w->speed += 2.0f;
                } else if (obj->trans.y >= 355.0f) {
                    w->speed -= 2.0f;
                }
                if (obj->trans.y >= 460.0f) {
                    w->state = 4;
                    w->speed = 0.0f;
                    w->timer = 0;
                }
                break;
            case 4:
                if (w->dir) {
                    obj->trans.x += w->vx;
                    D_8010D348_spotlight_swim->trans.x += w->vx;
                } else {
                    obj->trans.x -= w->vx;
                    D_8010D348_spotlight_swim->trans.x -= w->vx;
                }
                obj->trans.z += w->vz;
                D_8010D348_spotlight_swim->trans.z += w->vz;
                obj->trans.y += w->speed;
                D_8010D338_spotlight_swim[0] += w->speed;
                w->speed += 0.2;
                if (++w->timer < 31) {
                    w->vx += 0.5f;
                    w->vz += 1.8f;
                }
                if (obj->trans.z > 1400.0f) {
                    w->state = 5;
                }
                break;
        }
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    }
    if (w->mode == 2) {
        switch (w->state) {
            case 0:
                func_8001C258_main(obj->model[2], 4, 0);
                w->px = D_8010D348_spotlight_swim->trans.x;
                w->pz = D_8010D348_spotlight_swim->trans.z;
                D_8010D450_spotlight_swim[0].x = w->px;
                D_8010D450_spotlight_swim[0].z = w->pz + 95.0f;
                D_8010D450_spotlight_swim[1].x = w->px + 85.0f;
                D_8010D450_spotlight_swim[1].z = w->pz + 55.0f;
                D_8010D450_spotlight_swim[2].x = w->px - 85.0f;
                D_8010D450_spotlight_swim[2].z = w->pz + 55.0f;
                w->state = 1;
                break;
            case 1:
                CRotM->x += 0.6f;
                if (++w->timer >= 20) {
                    w->state = 2;
                    w->timer = 0;
                }
                break;
            case 2:
                w->py -= w->speed;
                w->speed += 3.5f;
                if (w->py < -260.0f) {
                    w->py = -260.0f;
                    w->state = 3;
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[1], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[1], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[1], 0.0f, 0.0f, 0.0f);
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[2], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[2], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[2], 0.0f, 50.0f, 0.0f);
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[3], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[3], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[3], 0.0f, 310.0f, 0.0f);
                    HuAudFXPlay(0x315);
                    D_8010D478_spotlight_swim = 1;
                    if (!(GwPlayer[D_8010D348_spotlight_swim->work[0]].stat & 1)) {
                        omVibrate(D_8010D348_spotlight_swim->work[0], 2, 2, 20);
                    }
                }
                break;
            case 3:
                w->py += 1.0f;
                if (w->py >= -220.0f) {
                    w->py = -220.0f;
                    w->state = 5;
                }
                break;
        }
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[1], D_8010D450_spotlight_swim[0].x, -230.0f, D_8010D450_spotlight_swim[0].z);
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[2], D_8010D450_spotlight_swim[1].x, -230.0f, D_8010D450_spotlight_swim[1].z);
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[3], D_8010D450_spotlight_swim[2].x, -230.0f, D_8010D450_spotlight_swim[2].z);
        Hu3DModelPosSet(obj->model[2], w->px, w->py, w->pz);
    }
    D_8010D348_spotlight_swim->trans.y = D_8010D338_spotlight_swim[0] + -200.0f + D_8010CD50_spotlight_swim[D_8010D348_spotlight_swim->work[1]][D_8010D343_spotlight_swim];
    func_80106EB0_spotlight_swim(D_8010D348_spotlight_swim);
}

void func_8010B828_spotlight_swim(omObjData *obj) {
    SpotSwimWork *work = (SpotSwimWork *)&D_8010DB34_spotlight_swim;
    HmfData *hmf;
    s16 target;
    s16 i;

    obj->model[0] = func_8000B108_main(0xA0089, 0x2B9);
    hmf = HmfModelData[obj->model[0]].hmf;
    target = func_8002C834_main(hmf, "c205_000-sao");
    for (i = 0; i < hmf->unk10; i++) {
        if (i == target) {
            hmf->unk60[i].unk24 |= 1;
        }
    }
    obj->model[1] = func_8000B108_main(0x240005, 0x299);
    obj->model[2] = func_8000B108_main(0x240004, 0x299);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[2], 1);
    obj->trans.x = 0.0f;
    obj->trans.y = 920.0f;
    obj->trans.z = 0.0f;
    work->px = 0.0f;
    work->py = 920.0f;
    work->pz = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], work->px, work->py, work->pz);
    obj->func = func_8010AE9C_spotlight_swim;
}

void func_8010BA30_spotlight_swim(void) {
    D_8010DB34_spotlight_swim = omAddObj(1300, 5, 5, -1, func_8010B828_spotlight_swim);
}

void func_8010BA6C_spotlight_swim(Gfx **gfx, s32 arg1, s32 arg2) {
    Gfx *g;
    s32 i;
    s32 step = 4;

    g = *gfx;
    gDPPipeSync(g++);
    gDPSetCycleType(g++, G_CYC_1CYCLE);
    gSPClearGeometryMode(g++, 0x3F0604);
    gSPSetGeometryMode(g++, 0x200404);
    gDPSetTexturePersp(g++, G_TP_NONE);
    gDPSetTextureFilter(g++, G_TF_BILERP);
    gDPSetRenderMode(g++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetCombineMode(g++, G_CC_DECALRGBA, G_CC_DECALRGBA);
    gDPSetTextureLUT(g++, G_TT_NONE);
    for (i = 0; i < 240; i += step) {
        gDPLoadTextureTile(g++, D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim], G_IM_FMT_RGBA, G_IM_SIZ_32b,
                           160, 120, 0, i / 2, 159, (i + step) / 2 - 1, 0, G_TX_NOMIRROR | G_TX_WRAP,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(g++, G_TX_RENDERTILE, 0, 0, 159 << 2, (step / 2 - 1) << 2);
        gSPTextureRectangle(g++, 0, i << 2, 320 << 2, (i + step) << 2, G_TX_RENDERTILE, 0, 0, 1 << 9, 1 << 9);
    }
    *gfx = g;
}

void func_8010BD10_spotlight_swim(void) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    u32 i;

    for (i = 0; i < 0x35C0; i++) {
        *dst++ = D_8010D47C_spotlight_swim | D_8010D448_spotlight_swim;
    }
}

s32 func_8010BD5C_spotlight_swim(void) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    u32 i;
    s32 result;

    for (i = 0; i < 0x4B00; i++) {
        *dst++ = D_8010D47C_spotlight_swim | D_8010D448_spotlight_swim;
    }
    if (D_8010D47C_spotlight_swim < 8) {
        D_8010D47C_spotlight_swim = 0;
        result = 1;
    } else {
        D_8010D47C_spotlight_swim -= 8;
        result = 0;
    }
    return result;
}

void func_8010BDE0_spotlight_swim(s32 x, s32 y, u32 r, u32 g, u32 b) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    s32 endX;
    s32 endY;
    s32 i;
    s32 j;
    s32 row;
    s32 u;
    s32 v;
    s32 k;
    s32 a;
    u32 color;
    u32 addR;
    u32 addG;
    u32 addB;
    s32 cr;
    s32 cg;
    s32 cb;
    u32 alpha;

    x /= 2;
    y /= 2;
    endX = x + 32;
    endY = y + 32;
    for (i = y, v = 0; i < endY; i++, v++) {
        row = i * 160;
        for (j = x, u = 0; j < endX; j++, u++) {
            a = D_8010CDC8_spotlight_swim[v][u];
            if (a != 15) {
                color = *(dst + j + row);
                cr = color >> 24;
                cg = (color >> 16) & 0xFF;
                k = 256 - a * 16;
                addR = r * k >> 8;
                addG = g * k >> 8;
                addB = b * k >> 8;
                cr = (cr + addR) & 0xFF;
                cg = (cg + addG) & 0xFF;
                cb = addB & 0xFF;
                if (cr + cg + cb == 765) {
                    *(dst + j + row) = 0;
                } else {
                    alpha = (765 - (cr + cg + cb)) * D_8010D47C_spotlight_swim / 765;
                    *(dst + j + row) = (cr << 24) + (cg << 16) + (cb << 8) + alpha;
                }
            }
        }
    }
}

void func_8010BFD0_spotlight_swim(u32 *buf, s32 w, s32 h) {
    s32 x;
    s32 y;
    s32 col;
    s32 row;
    u32 light;
    s32 offset;

    w /= 2;
    h /= 2;
    for (y = h, row = 0; y < h + 32; y++, row++) {
        offset = y * 160;
        for (x = w, col = 0; x < w + 32; x++, col++) {
            light = D_8010CDC8_spotlight_swim[row][col] << 4;
            if (light > D_8010D47C_spotlight_swim) {
                light = D_8010D47C_spotlight_swim;
            }
            *(buf + x + offset) = light + D_8010D448_spotlight_swim;
        }
    }
}

void func_8010C094_spotlight_swim(omObjData *obj) {
    SpotSwimLight *light;
    SpotlightSwimObjSlot84 *slot;
    s32 i;

    D_8010D2F0_spotlight_swim = (D_8010D2F0_spotlight_swim + 1U) % 3;
    if (D_8010EE48_spotlight_swim >= 3) {
        if ((s8)func_8010BD5C_spotlight_swim() == 0) {
            for (i = 0; i < 3; i++) {
                func_8010BFD0_spotlight_swim(D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim], D_8010D1C8_spotlight_swim[i], 170);
                light = &D_8010D3D0_spotlight_swim[i];
                func_8010BDE0_spotlight_swim(light->x, light->y, light->r, light->g, light->b);
            }
        }
    } else {
        func_8010BD10_spotlight_swim();
        for (i = 0; i < 3; i++) {
            slot = &D_8010D60C_spotlight_swim[i];
            light = &D_8010D3D0_spotlight_swim[i];
            light->x = slot->obj->trans.x - 32.0f;
            light->y = slot->obj->trans.y - 32.0f;
            func_8010BDE0_spotlight_swim(light->x, light->y, light->r, light->g, light->b);
        }
    }
}

void func_8010C25C_spotlight_swim(omObjData *obj) {
    s32 i;
    s32 j;

    D_8010D2F0_spotlight_swim = 0;
    obj->model[0] = func_8001AC8C_main(0, func_8010BA6C_spotlight_swim, 2);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C258_main(obj->model[0], 4, 0);
    for (i = 0; i < 3; i++) {
        D_8010D2F8_spotlight_swim[i] = HuMemAllocTag(0x12C00, 0x7918);
        for (j = 0; j < 0x4B00; j++) {
            D_8010D2F8_spotlight_swim[i][j] = D_8010D448_spotlight_swim | 0x98;
        }
        for (j = 0; j < 3; j++) {
            func_8010BFD0_spotlight_swim(D_8010D2F8_spotlight_swim[i], D_8010D1C8_spotlight_swim[j], 170);
        }
    }
    for (i = 0; i < 3; i++) {
        D_8010D3D0_spotlight_swim[i].r = 0;
        D_8010D3D0_spotlight_swim[i].g = 0;
        D_8010D3D0_spotlight_swim[i].b = 0;
    }
    for (i = 3; i < 6; i++) {
        D_8010D3D0_spotlight_swim[i].r = 255;
        D_8010D3D0_spotlight_swim[i].g = 255;
        D_8010D3D0_spotlight_swim[i].b = 255;
    }
    D_8010D3D0_spotlight_swim[0].r = 255;
    D_8010D3D0_spotlight_swim[1].g = 255;
    D_8010D3D0_spotlight_swim[2].b = 255;
    obj->func = func_8010C094_spotlight_swim;
}

void func_8010C444_spotlight_swim(void) {
    omObjData *obj = omAddObj(1100, 1, 0, -1, func_8010C25C_spotlight_swim);

    obj->work[0] = 0;
    D_8010D480_spotlight_swim[12].obj = obj;
}

void func_8010C484_spotlight_swim(void) {
    u32 i;

    for (i = 0; i < 1; i++) {
        CZoomM[i] = 2241.8f;
        CRotM[i].x = 314.3f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = -195.0f;
        CenterM[i].z = 40.0f;
    }
}

void func_8010C52C_spotlight_swim(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010C550_spotlight_swim(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C52C_spotlight_swim;
    }
}

void func_8010C588_spotlight_swim(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C550_spotlight_swim;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010C5E0_spotlight_swim(omObjData *obj) {
    switch (D_8010EE48_spotlight_swim) {
        case 0:
            GMesCreate(4);
            D_8010EE48_spotlight_swim = 1;
            D_8010D34C_spotlight_swim = 0;
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010EE48_spotlight_swim = 2;
                GMesCreate(0x1A, 30, 160, 28);
                D_8010D364_spotlight_swim = 901;
            }
            if (++D_8010D34C_spotlight_swim == 33) {
                HuAudSeqPlay(0x35);
            }
            break;
        case 2:
            if (D_8010D364_spotlight_swim > 0) {
                D_8010D364_spotlight_swim--;
                func_8003F578_main((D_8010D364_spotlight_swim + 29) / 30);
                if (D_8010D2F4_spotlight_swim != 7) {
                    break;
                }
                D_8010EE48_spotlight_swim = 3;
                D_8010D364_spotlight_swim = 0;
            } else {
                D_8010EE48_spotlight_swim = 3;
            }
            func_8003F5C0_main();
            GMesCreate(0xF);
            HuAudSeqFadeOut(120);
            break;
        case 3:
            if (GMesStatGet() == 0) {
                D_8010EE48_spotlight_swim = 4;
                D_8010D364_spotlight_swim = 0;
            }
            break;
        case 4:
            if (++D_8010D364_spotlight_swim >= 15) {
                if (D_8010D2F4_spotlight_swim == 7) {
                    D_8010EE48_spotlight_swim = 6;
                } else {
                    D_8010EE48_spotlight_swim = 5;
                }
            }
            break;
        case 6:
            GMesCreate(0x22, (s8)D_8010D340_spotlight_swim[0], (s8)D_8010D340_spotlight_swim[1], (s8)D_8010D340_spotlight_swim[2]);
            GwPlayer[(s8)D_8010D320_spotlight_swim[0]].bonusCoin = 10;
            GwPlayer[(s8)D_8010D320_spotlight_swim[1]].bonusCoin = 10;
            GwPlayer[(s8)D_8010D320_spotlight_swim[2]].bonusCoin = 10;
            HuAudSeqPlay(0x66);
            D_8010D364_spotlight_swim = 15;
            D_8010EE48_spotlight_swim = 7;
            break;
        case 5:
            GMesCreate(0x16, (s8)D_8010D44C_spotlight_swim);
            GwPlayer[(s8)D_8010D3CD_spotlight_swim].bonusCoin = 10;
            HuAudSeqPlay(0x65);
            D_8010D364_spotlight_swim = 35;
            D_8010EE48_spotlight_swim = 7;
            break;
        case 7:
            if (GMesStatGet() == 0) {
                if (--D_8010D364_spotlight_swim <= 0) {
                    WipeCreateOut(0, 20);
                    obj->func = func_8010C550_spotlight_swim;
                }
            }
            break;
    }
}

void func_8010C900_spotlight_swim(omObjData *obj) {
    s8 i;

    D_8010EE48_spotlight_swim = 0;
    D_8010D364_spotlight_swim = 0;
    for (i = 0; i < 8; i++) {
        D_8010D3B0_spotlight_swim[i] = -1;
    }
    D_8010D366_spotlight_swim = 0;
    D_8010D3AC_spotlight_swim = func_80105C8C_spotlight_swim(6);
    D_8010D47C_spotlight_swim = 0x98;
    D_8010D448_spotlight_swim = 0x2000;
    func_8010C484_spotlight_swim();
    func_801061A0_spotlight_swim();
    func_801063E4_spotlight_swim();
    func_80109088_spotlight_swim();
    func_80109E08_spotlight_swim();
    func_8010A670_spotlight_swim();
    func_8010ADF8_spotlight_swim();
    func_8010C444_spotlight_swim();
    func_8010BA30_spotlight_swim();
    func_80106754_spotlight_swim();
    WipeCreateIn(0xFF, 0x10);
    obj->func = func_8010C5E0_spotlight_swim;
}

void func_8010CA00_spotlight_swim(void) {
}

void func_8010CA08_spotlight_swim(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010D1D4_spotlight_swim[i].scissor[0], D_8010D1D4_spotlight_swim[i].scissor[1], D_8010D1D4_spotlight_swim[i].scissor[2], D_8010D1D4_spotlight_swim[i].scissor[3]);
        ViewportSet(i, D_8010D1D4_spotlight_swim[i].viewport[0], D_8010D1D4_spotlight_swim[i].viewport[1], D_8010D1D4_spotlight_swim[i].viewport[2], D_8010D1D4_spotlight_swim[i].viewport[3], D_8010D1D4_spotlight_swim[i].viewport[4], D_8010D1D4_spotlight_swim[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010D1D4_spotlight_swim[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010CB78_spotlight_swim(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010CA08_spotlight_swim();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010D2E0_spotlight_swim, 0);
    func_80045010_main(D_8010D2E0_spotlight_swim, 1);
    omAddObj(0x5DC, 0, 0, -1, func_8010C900_spotlight_swim);
    omAddObj(0x5DC, 0, 0, -1, func_8010C588_spotlight_swim);
    func_80105A3C_spotlight_swim();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", D_8010D2E0_spotlight_swim);
