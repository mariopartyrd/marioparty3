#include "common.h"
extern f32 D_8010BB38_cosmic_coaster[];
extern s16 D_8010BB58_cosmic_coaster[];
extern f32 D_8010BB84_cosmic_coaster[];
extern s16 D_8010C058_cosmic_coaster;

void func_80106758_cosmic_coaster(s32, s32);

extern s32 D_8010C050_cosmic_coaster;
extern s32 D_8010C054_cosmic_coaster;
extern s16 D_8010C3BC_cosmic_coaster;
void func_80105DAC_cosmic_coaster(omObjData *);

typedef struct CosmicCoasterSlots {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u16 used[6];
} CosmicCoasterSlots;

typedef struct CosmicCoasterWork {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
} CosmicCoasterWork;

extern s32 D_8010BB8C_cosmic_coaster;

typedef struct CosmicCoasterLapWork {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ char unk14[0x28];
    /* 0x3C */ f32 unk3C[2];
    /* 0x44 */ s32 unk44[2];
    /* 0x4C */ s16 unk4C[2];
} CosmicCoasterLapWork;
extern omObjData *D_8010C3B0_cosmic_coaster[];

typedef struct CcDepth {
    char pad0[8];
    f32 z;
} CcDepth;
extern omObjData *D_8010C3C4_cosmic_coaster;

void func_80047C0C_main(s32, s32);
extern s32 D_8010BEE0_cosmic_coaster[];
extern s32 D_8010BF0C_cosmic_coaster[];
extern s16 D_8010C390_cosmic_coaster[2];
extern s16 D_8010C394_cosmic_coaster[2];
extern s16 D_8010C398_cosmic_coaster[];
void func_80109A38_cosmic_coaster(omObjData *);
void func_8010ABE0_cosmic_coaster(void);

typedef struct CosmicCoasterSpin {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} CosmicCoasterSpin;

typedef struct CcSpeedMeter {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ u16 needle[2];
    /* 0x0C */ u16 marks[2][2];
    /* 0x14 */ char unk14[8];
    /* 0x1C */ f32 angle[2];
} CcSpeedMeter;
extern omObjData *D_8010C3C0_cosmic_coaster;
extern f32 D_8010BB38_cosmic_coaster[];
void func_80106530_cosmic_coaster(s16);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_801059A0_cosmic_coaster);

void func_80105D80_cosmic_coaster(omObjData *obj) {
    D_8010C054_cosmic_coaster = 0;
    D_8010C050_cosmic_coaster = 0;
    D_8010C3BC_cosmic_coaster = -1;
    obj->func = func_80105DAC_cosmic_coaster;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80105DAC_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80105FEC_cosmic_coaster);

void func_801063CC_cosmic_coaster(void) {
    CcSpeedMeter *meter = D_8010C3C0_cosmic_coaster->data;
    CosmicCoasterWork *work;
    s16 x;
    s32 y;
    s32 i;

    for (i = 0; i < 2; i++) {
        work = D_8010C3B0_cosmic_coaster[i]->data;
        meter->angle[i] += D_8010BB38_cosmic_coaster[i] / 1.08f;
        func_80106530_cosmic_coaster(i);
        x = i * 18 + 151;
        y = 204.0f - work->unk08 / 63000.0f * 164.0f;
        func_8000BBD4_main(meter->needle[i], x, y);
        func_8000BBD4_main(meter->marks[i][0], x, y - 8);
        func_8000BBD4_main(meter->marks[i][1], x, y + 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80106530_cosmic_coaster);

void func_80106720_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster(arg0, 0);
}

void func_8010673C_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster(arg0, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80106758_cosmic_coaster);

typedef struct CosmicCoasterRaceData {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 player[2];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 pos[2];
    /* 0x18 */ f32 tilt[2];
    /* 0x20 */ u16 timer[2];
    /* 0x24 */ u16 flag[2];
    /* 0x28 */ s16 unk28;
    /* 0x2A */ char unk2A[0x28];
    /* 0x52 */ s16 unk52;
} CosmicCoasterRaceData;

s16 func_8000D550_main(s16, f32, f32, f32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_8004AE00_main(s16, s16);
s32 func_800E6E8C_minigame(void);
void func_80107888_cosmic_coaster(omObjData *);
void func_80108124_cosmic_coaster(void);
void func_8010812C_cosmic_coaster(omObjData *);
void func_801083D0_cosmic_coaster(omObjData *, s16, s8 *);
void func_80108C9C_cosmic_coaster(omObjData *);
u32 func_8010B644_cosmic_coaster(s32 *, CosmicCoasterRaceData *, f32, f32, s32);

void func_80106D10_cosmic_coaster(omObjData *obj) {
    s32 buf[2];
    s8 sx;
    CosmicCoasterRaceData *data;
    s32 i;
    f32 max;
    s16 pad;
    s16 col;
    u32 ret;
    s16 mdl;

    data = obj->data;
    col = 2;
    if (data->unk0 == 0) {
        col = 1;
    }
    max = 130.0f;
    func_8010812C_cosmic_coaster(obj);
    for (i = 0; i < 2; i++) {
        pad = GwPlayer[data->player[i]].pad;
        if (GwPlayer[data->player[i]].stat & 1) {
            func_801083D0_cosmic_coaster(obj, i, &sx);
        } else {
            sx = D_800CBB6E_main[pad];
        }
        if ((func_800E6E8C_minigame() & 0xFF) != 2) {
            sx = 0;
        }
        data->pos[i] += sx * 0.4f;
        if (data->pos[i] < -160.0f) {
            data->pos[i] = -160.0f;
        }
        if (data->pos[i] > 160.0f) {
            data->pos[i] = 160.0f;
        }
        Hu3DModelPosSet(obj->model[i + 1], data->pos[i], 125.0f, D_8010BB84_cosmic_coaster[i]);
        Hu3DModelPosSet(obj->model[i + 3], data->pos[i], 125.0f, D_8010BB84_cosmic_coaster[i]);
    }
    if (D_8010C3BC_cosmic_coaster == -1) {
        if ((func_800E6E8C_minigame() & 0xFF) == 2) {
            D_8010BB38_cosmic_coaster[data->unk0] += 4.0f;
            if (D_8010BB38_cosmic_coaster[data->unk0] > max) {
                D_8010BB38_cosmic_coaster[data->unk0] = max;
            }
        }
    } else if (data->unk0 == D_8010C3BC_cosmic_coaster) {
        if (data->unk8 < 63200.0f) {
            D_8010BB38_cosmic_coaster[data->unk0] += 4.0f;
            if (D_8010BB38_cosmic_coaster[data->unk0] > max) {
                D_8010BB38_cosmic_coaster[data->unk0] = max;
            }
        } else {
            D_8010BB38_cosmic_coaster[data->unk0] -= 12.0f;
            if (D_8010BB38_cosmic_coaster[data->unk0] < 0.0f) {
                D_8010BB38_cosmic_coaster[data->unk0] = 0.0f;
            }
            if (D_8010BB38_cosmic_coaster[data->unk0] == 0.0f && data->tilt[0] >= 0.0f && data->tilt[1] >= 0.0f) {
                HuAudFXStop(data->unk52);
                D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster]->func = func_80107888_cosmic_coaster;
                data->unk28 = 0;
            }
        }
        func_8001FBBC_main(obj->model[0], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[0], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[1], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[1], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[2], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[2], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[3], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[3], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[4], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[4], 69.0f, 69.0f, 69.0f);
    } else {
        D_8010BB38_cosmic_coaster[data->unk0] -= 9.6f;
        if (D_8010BB38_cosmic_coaster[data->unk0] < 0.0f) {
            D_8010BB38_cosmic_coaster[data->unk0] = 0.0f;
        }
        if (D_8010BB38_cosmic_coaster[data->unk0] == 0.0f && data->tilt[0] >= 0.0f && data->tilt[1] >= 0.0f) {
            HuAudFXStop(data->unk52);
            D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster ^ 1]->func = (omObjFunc)func_80108124_cosmic_coaster;
        }
    }
    data->unkC = data->unk8;
    data->unk8 += D_8010BB38_cosmic_coaster[data->unk0] / 1.08f;
    if (data->unk8 >= 63000.0f) {
        data->unk6 = 1;
    }
    for (i = 0; i < 2; i++) {
        if (data->tilt[i] < 0.0f) {
            data->flag[i] ^= 1;
            if (data->timer[i] == 0) {
                data->tilt[i] += 10.0f;
            } else {
                data->timer[i]--;
            }
        } else {
            data->flag[i] = 1;
            func_8001C624_main(obj->model[i + 3], HmfModelData[obj->motion[i + 2]].unk02, 0, 6, 0);
        }
        if (data->flag[i] != 0) {
            func_8001C258_main(obj->model[i + 1], 4, 0);
            func_8001C258_main(obj->model[i + 3], 4, 0);
        } else {
            func_8001C258_main(obj->model[i + 1], 4, 4);
            func_8001C258_main(obj->model[i + 3], 4, 4);
        }
    }
    ret = func_8010B644_cosmic_coaster(buf, data, data->unk8, data->unkC, 1);
    if ((ret & 0xFFFF) != 0xFFFF) {
        if ((ret & 0xFFFF) == 4) {
            func_8004AE00_main(HuAudFXPlay(9), D_8010BB58_cosmic_coaster[data->unk0]);
            GwPlayer[data->player[0]].gameCoin += 1;
            GwPlayer[data->player[1]].gameCoin += 1;
            mdl = func_8000D550_main(D_8010C058_cosmic_coaster, 0.0f, 0.0f, 0.0f);
            if (mdl >= 0) {
                func_8001C8A8_main(mdl, col);
                Hu3DModelPosSet(mdl, data->pos[0], 270.0f, -100.0f);
                Hu3DModelScaleSet(mdl, 2.0f, 2.0f, 2.0f);
            }
        } else {
            func_8004AE00_main(func_8004AC98_main(0x373, data->player[0]), D_8010BB58_cosmic_coaster[data->unk0]);
            D_8010BB38_cosmic_coaster[data->unk0] *= 0.3f;
            data->tilt[0] = -50.0f;
            data->timer[0] = 10;
            func_8001C5B4_main(obj->model[3], obj->motion[4]);
            omVibrate(data->player[0], 0x14, 0, 0x14);
        }
    }
    if ((ret >> 16) != 0xFFFF) {
        if ((ret >> 16) == 4) {
            func_8004AE00_main(HuAudFXPlay(9), D_8010BB58_cosmic_coaster[data->unk0]);
            GwPlayer[data->player[0]].gameCoin += 1;
            GwPlayer[data->player[1]].gameCoin += 1;
            mdl = func_8000D550_main(D_8010C058_cosmic_coaster, 0.0f, 0.0f, 0.0f);
            if (mdl >= 0) {
                func_8001C8A8_main(mdl, col);
                Hu3DModelPosSet(mdl, data->pos[1], 270.0f, 100.0f);
                Hu3DModelScaleSet(mdl, 2.0f, 2.0f, 2.0f);
            }
        } else {
            func_8004AE00_main(func_8004AC98_main(0x373, data->player[1]), D_8010BB58_cosmic_coaster[data->unk0]);
            D_8010BB38_cosmic_coaster[data->unk0] *= 0.3f;
            data->tilt[1] = -50.0f;
            data->timer[1] = 10;
            func_8001C5B4_main(obj->model[4], obj->motion[5]);
            omVibrate(data->player[1], 0x14, 0, 0x14);
        }
    }
    Hu3DModelRotSet(obj->model[1], data->tilt[0], 180.0f, 0.0f);
    Hu3DModelRotSet(obj->model[3], data->tilt[0], 180.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], data->tilt[1], 180.0f, 0.0f);
    Hu3DModelRotSet(obj->model[4], data->tilt[1], 180.0f, 0.0f);
    if (D_8010BB38_cosmic_coaster[data->unk0] > 0.0f && data->unk52 == -1) {
        data->unk52 = HuAudFXPlay(0x372);
        func_8004AE00_main(data->unk52, D_8010BB58_cosmic_coaster[data->unk0]);
    }
    func_80108C9C_cosmic_coaster(obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80107888_cosmic_coaster);

void func_8010803C_cosmic_coaster(void) {
    CosmicCoasterLapWork *work = D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster]->data;

    if (CenterM[D_8010C3BC_cosmic_coaster].x > work->unk10) {
        CenterM[D_8010C3BC_cosmic_coaster].x -= 20.0f;
        if (CenterM[D_8010C3BC_cosmic_coaster].x < work->unk10) {
            CenterM[D_8010C3BC_cosmic_coaster].x = work->unk10;
        }
    }
}

void func_801080C8_cosmic_coaster(omObjData *obj) {
    if (D_8010BB8C_cosmic_coaster != 0) {
        CZoomM[D_8010C3BC_cosmic_coaster] -= 30.0f;
        D_8010BB8C_cosmic_coaster--;
    } else {
        obj->work[0] = 1;
    }
}

void func_80108124_cosmic_coaster(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010812C_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_801083D0_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010869C_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80108C9C_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_801090C0_cosmic_coaster);

s16 func_8010923C_cosmic_coaster(CosmicCoasterSlots *slots) {
    s16 i;

    for (i = 0; i < 6; i++) {
        if (slots->used[i] == 0) {
            slots->used[i] = 1;
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80109290_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_801096A8_cosmic_coaster);

void func_80109900_cosmic_coaster(void) {
    omOvlReturnEx(1);
}

void func_8010991C_cosmic_coaster(omObjData *obj) {
    s32 i;

    func_80047C0C_main(0, 55);
    func_80047C0C_main(1, 55);
    for (i = 0; i < 55; i++) {
        obj->model[i] = -1;
    }
    for (i = 0; i < 2; i++) {
        D_8010C390_cosmic_coaster[i] = 0;
        D_8010C394_cosmic_coaster[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        D_8010C398_cosmic_coaster[i] = func_8000B108_main(D_8010BEE0_cosmic_coaster[i], D_8010BF0C_cosmic_coaster[i] | 4);
    }
    func_8010ABE0_cosmic_coaster();
    obj->func = func_80109A38_cosmic_coaster;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80109A38_cosmic_coaster);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", D_8010BFE4_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80109BFC_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A244_cosmic_coaster);

void func_8010A434_cosmic_coaster(omObjData *obj) {
    u32 *work = obj->work;
    CcDepth *depth = D_8010C3B0_cosmic_coaster[work[2]]->data;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A528_cosmic_coaster);

void func_8010A744_cosmic_coaster(omObjData *obj) {
    u32 *work = obj->work;
    CcDepth *depth = D_8010C3B0_cosmic_coaster[work[2]]->data;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A838_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010ABE0_cosmic_coaster);

void func_8010AF04_cosmic_coaster(omObjData *obj) {
    CosmicCoasterSpin *spin = HuMemAllocTag(sizeof(CosmicCoasterSpin), 31000);

    obj->data = spin;
    spin->x = ((u8)(rand8() % 35) + 5) / 10.0f;
    spin->y = ((u8)(rand8() % 35) + 5) / 10.0f;
    spin->z = ((u8)(rand8() % 35) + 5) / 10.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010B04C_cosmic_coaster);

void func_8010B1DC_cosmic_coaster(omObjData *obj) {
    CosmicCoasterWork *work = HuMemAllocTag(sizeof(CosmicCoasterWork), 31000);

    obj->data = work;
    work->unk00 = 0;
    work->unk04 = -5.0f;
    work->unk08 = 400.0f;
    work->unk0C = -5.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010B234_cosmic_coaster);

void func_8010B5C4_cosmic_coaster(s32 value) {
    CosmicCoasterLapWork *work;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        work = D_8010C3B0_cosmic_coaster[i]->data;
        for (j = 0; j < 2; j++) {
            if (work->unk44[j] == value) {
                work->unk44[j] = 0;
            }
            work->unk3C[j] = 100000.0f;
            work->unk4C[j] = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010B644_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010B97C_cosmic_coaster);
