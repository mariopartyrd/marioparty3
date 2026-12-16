#include "common.h"

extern omObjData *D_8010C3C4_cosmic_coaster;

extern f32 D_8010BB38_cosmic_coaster[];
extern s16 D_8010BB58_cosmic_coaster[];
extern f32 D_8010BB84_cosmic_coaster[];
extern s16 D_8010C058_cosmic_coaster;

void func_80106758_cosmic_coaster(omObjData *, s16);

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

void func_80045C2C_main(void);
s16 func_8000D658_main(s32, s32);
void func_8000B710_main(s32);
void HmfLightStatSet(s32, s32, s32);
void omSetStat(omObjData *, s32);
void func_800E5EA0_minigame(void *);
void func_800EA0FC_minigame(s16, s32, s32);
void func_8001766C_main(void);
void func_80106720_cosmic_coaster(s32);
void func_8010673C_cosmic_coaster(s32);
extern u8 D_8010BB30_cosmic_coaster[];
extern omObjData *D_8010C3C0_cosmic_coaster;
void func_80105D80_cosmic_coaster(omObjData *);
void func_80105FEC_cosmic_coaster(omObjData *);
void func_801090C0_cosmic_coaster(omObjData *);
void func_8010991C_cosmic_coaster(omObjData *);

void func_801059A0_cosmic_coaster(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(120, 0);
    func_8004A208_main();
    func_80045C2C_main();
    func_8001EF24_main(0x3AC, 1000, 0, 12, 55);
    D_8010C058_cosmic_coaster = func_8000D658_main(0x2A9, 4);
    func_8000B690_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        CZoomM[i] = 1400.0f;
        CRotM[i].x = -8.0f;
        CRotM[i].y = 180.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = 200.0f;
        CenterM[i].z = 0.0f;
        Hu3DCamSetPerspective(i, 60.0f, 80.0f, 20000.0f);
    }
    ScissorSet(0, 0.0f, 0.0f, 144.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
    ScissorSet(1, 176.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105D80_cosmic_coaster);
    D_8010C3C0_cosmic_coaster = omAddObj(20, 8, 0, -1, func_80105FEC_cosmic_coaster);
    D_8010C3C4_cosmic_coaster = omAddObj(20, 55, 0, -1, func_8010991C_cosmic_coaster);
    D_8010C3B0_cosmic_coaster[0] = omAddObj(10, 9, 14, -1, (void (*)(omObjData *))func_80106720_cosmic_coaster);
    D_8010C3B0_cosmic_coaster[1] = omAddObj(10, 9, 14, -1, (void (*)(omObjData *))func_8010673C_cosmic_coaster);
    omSetStat(D_8010C3C4_cosmic_coaster, 0x100);
    omAddObj(40, 0, 0, -1, func_801090C0_cosmic_coaster);
    func_800E5EA0_minigame(D_8010BB30_cosmic_coaster);
    ((void (*)(s16, s32, f32))func_800EA0FC_minigame)(0, 0, 130.0f);
    ((void (*)(s16, s32, f32))func_800EA0FC_minigame)(1, 0, 130.0f);
    func_8001766C_main();
}

void func_80105D80_cosmic_coaster(omObjData *obj) {
    D_8010C054_cosmic_coaster = 0;
    D_8010C050_cosmic_coaster = 0;
    D_8010C3BC_cosmic_coaster = -1;
    obj->func = func_80105DAC_cosmic_coaster;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80105DAC_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80105FEC_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_801063CC_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80106530_cosmic_coaster);

void func_80106720_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster((omObjData *)arg0, 0);
}

void func_8010673C_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster((omObjData *)arg0, 1);
}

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
    /* 0x28 */ u16 unk28;
    /* 0x2A */ char unk2A[2];
    /* 0x2C */ f32 unk2C[2];
    /* 0x34 */ f32 unk34[2];
    /* 0x3C */ f32 unk3C[2];
    /* 0x44 */ s32 unk44[2];
    /* 0x4C */ s16 unk4C[2];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
} CosmicCoasterRaceData;
extern s32 D_800A178C_main[][6];
s16 func_8000B0D4_main(s32, s32);
s32 func_80017B6C_main(s32, s32, s32);
void func_8001FB34_main(s16, s32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_80106D10_cosmic_coaster(omObjData *);

void func_80106758_cosmic_coaster(omObjData *obj, s16 side) {
    CosmicCoasterRaceData *data;
    s16 col;
    s8 chr;
    s32 i;
    s32 n;
    s32 base;

    col = 2;
    if (side == 0) {
        col = 1;
    }
    data = obj->data = HuMemAllocTag(0x54, 0x7918);
    data->unk0 = side;
    data->unk8 = data->unkC = 0.0f;
    data->unk6 = 0;
    data->unk52 = -1;
    for (n = 0, i = 0; i < 4; i++) {
        if (GwPlayer[i].group == side) {
            data->player[n++] = i;
        }
    }
    obj->model[0] = func_8000B108_main(0x310001, 0x206D9);
    func_8001C8A8_main(obj->model[0], col);
    obj->model[1] = func_8000B108_main(0x310002, 0x206D9);
    obj->model[2] = func_8000B108_main(0x310003, 0x206D9);
    func_8001C8A8_main(obj->model[1], col);
    func_8001C8A8_main(obj->model[2], col);
    func_8001FB34_main(obj->model[0], 1);
    func_8001FBBC_main(obj->model[0], 0, 0, 0);
    func_8001FBFC_main(obj->model[0], 0.0f, -127.0f, 0.0f);
    data->unk50 = 0;
    for (i = 0; i < 2; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            data->unk50 = 1;
        }
        chr = GwPlayer[data->player[i]].chr;
        base = D_800A178C_main[chr][0];
        obj->model[i + 3] = func_8000B108_main(base | D_800A178C_main[chr][1], 0x206D9);
        obj->model[i + 7] = func_8000B108_main(base | D_800A178C_main[chr][2], 0x206CD);
        func_80017790_main(obj->model[i + 7], 2, chr, func_80017B6C_main(chr, 2, 1));
        func_8001C514_main(obj->model[i + 7]);
        func_8001C8A8_main(obj->model[i + 3], col);
        func_8001C8A8_main(obj->model[i + 7], col);
        data->unk2C[i] = 180.0f;
        Hu3DModelRotSet(obj->model[i + 3], 0.0f, 180.0f, 0.0f);
        data->unk34[i] = 125.0f;
        obj->model[i + 5] = func_8000B0D4_main(9, 0x68D);
        func_8001C8A8_main(obj->model[i + 5], col);
        func_8000B460_main(obj, i, func_80017BB8_main(chr, 0));
        func_8000B460_main(obj, i + 2, func_80017BB8_main(chr, 0x53));
        func_8000B460_main(obj, i + 4, func_80017BB8_main(chr, 0x54));
        func_8000B460_main(obj, i + 6, func_80017BB8_main(chr, 4));
        func_8000B460_main(obj, i + 8, func_80017BB8_main(chr, 1));
        func_8000B460_main(obj, i + 10, func_80017BB8_main(chr, 0x2F));
        func_8000B460_main(obj, i + 12, func_80017BB8_main(chr, 0x36));
        func_8001C5B4_main(obj->model[i + 3], obj->motion[i + 2]);
        func_8001C814_main(obj->model[i + 3], 2, 2);
        data->pos[i] = 0.0f;
        data->tilt[i] = 0.0f;
        data->timer[i] = 0;
        data->flag[i] = 1;
        data->unk3C[i] = 100000.0f;
        data->unk44[i] = 0;
        data->unk4C[i] = 0;
        func_8001FB34_main(obj->model[i + 1], 1);
        func_8001FBBC_main(obj->model[i + 1], 0, 0, 0);
        func_8001FBFC_main(obj->model[i + 1], 0.0f, -127.0f, 0.0f);
        func_8001FB34_main(obj->model[i + 3], 1);
        func_8001FBBC_main(obj->model[i + 3], 0, 0, 0);
        func_8001FBFC_main(obj->model[i + 3], 0.0f, -127.0f, 0.0f);
        obj->work[0] = 0;
    }
    Hu3DModelPosSet(obj->model[1], data->pos[0], 125.0f, D_8010BB84_cosmic_coaster[0]);
    Hu3DModelPosSet(obj->model[2], data->pos[1], 125.0f, D_8010BB84_cosmic_coaster[1]);
    Hu3DModelPosSet(obj->model[3], data->pos[0], data->unk34[0], D_8010BB84_cosmic_coaster[0]);
    Hu3DModelPosSet(obj->model[4], data->pos[1], data->unk34[1], D_8010BB84_cosmic_coaster[1]);
    obj->func = func_80106D10_cosmic_coaster;
}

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

extern f32 D_8010C010_cosmic_coaster[2];
extern f32 D_8010C018_cosmic_coaster[2];
extern s32 D_8010C020_cosmic_coaster;
extern omObjData *D_8010C024_cosmic_coaster;
extern omObjData *D_8010C028_cosmic_coaster;
void func_8010803C_cosmic_coaster(void);
void func_801080C8_cosmic_coaster(omObjData *);
void func_800E6F0C_minigame(s32);

void func_80107888_cosmic_coaster(omObjData *obj) {
    f32 z[2];
    CosmicCoasterRaceData *data;
    s32 i;
    s16 tmp;

    z[0] = -100.0f;
    z[1] = 100.0f;
    data = obj->data;
    switch (data->unk28) {
        case 0:
            data->unk28 = 1;
            D_8010C020_cosmic_coaster = 30;
            break;
        case 1:
            if (D_8010C020_cosmic_coaster != 0) {
                if (--D_8010C020_cosmic_coaster == 0) {
                    func_8001C5B4_main(obj->model[3], obj->motion[8]);
                    func_8001C5B4_main(obj->model[4], obj->motion[9]);
                    func_8001C814_main(obj->model[3], 3, 2);
                    func_8001C814_main(obj->model[4], 3, 2);
                }
            } else {
                for (i = 0; i < 2; i++) {
                    if (data->unk2C[i] < 270.0f) {
                        data->unk2C[i] += 8.0f;
                        if (data->unk2C[i] > 270.0f) {
                            data->unk2C[i] = 270.0f;
                        }
                    } else {
                        D_8010C024_cosmic_coaster = omAddObj(40, 0, 0, -1, (void (*)(omObjData *))func_8010803C_cosmic_coaster);
                        data->unk28 = 2;
                        func_8001C258_main(obj->model[i + 3], 4, 4);
                        func_8001C258_main(obj->model[i + 7], 4, 0);
                        tmp = obj->model[i + 3];
                        obj->model[i + 3] = obj->model[i + 7];
                        obj->model[i + 7] = tmp;
                        Hu3DModelPosSet(obj->model[i + 3], data->pos[i], data->unk34[i], z[i]);
                        Hu3DModelRotSet(obj->model[i + 3], 0.0f, data->unk2C[i], 0.0f);
                        func_8001C5B4_main(obj->model[3], obj->motion[0]);
                        func_8001C5B4_main(obj->model[4], obj->motion[1]);
                    }
                    Hu3DModelRotSet(obj->model[i + 3], 0.0f, data->unk2C[i], 0.0f);
                }
            }
            break;
        case 2:
            for (i = 0; i < 2; i++) {
                data->pos[i] -= 20.0f;
                if (data->pos[i] < -160.0f) {
                    data->pos[i] = -160.0f;
                }
                Hu3DModelPosSet(obj->model[i + 1], data->pos[i], data->unk34[i], z[i]);
                Hu3DModelPosSet(obj->model[i + 3], data->pos[i], data->unk34[i], z[i]);
            }
            if (data->pos[0] == -160.0f && data->pos[1] == -160.0f) {
                data->unk28 = 3;
                func_8001C5B4_main(obj->model[3], obj->motion[6]);
                func_8001C5B4_main(obj->model[4], obj->motion[7]);
                func_8001C814_main(obj->model[3], 2, 0);
                func_8001C814_main(obj->model[4], 2, 0);
                for (i = 0; i < 2; i++) {
                    D_8010C018_cosmic_coaster[i] = 70.0f;
                }
                D_8010C010_cosmic_coaster[0] = -17.0f;
                D_8010C010_cosmic_coaster[1] = -12.0f;
            }
            break;
        case 3:
            for (i = 0; i < 2; i++) {
                data->pos[i] += D_8010C010_cosmic_coaster[i];
                data->unk34[i] += D_8010C018_cosmic_coaster[i];
                D_8010C018_cosmic_coaster[i] -= 10.0f;
                if (data->unk34[i] < 125.0f) {
                    data->unk34[i] = 125.0f;
                    data->unk28 = 4;
                    omDelObj(D_8010C024_cosmic_coaster);
                    D_8010C024_cosmic_coaster = omAddObj(40, 0, 0, -1, func_801080C8_cosmic_coaster);
                    func_8001C5B4_main(obj->model[3], obj->motion[8]);
                    func_8001C5B4_main(obj->model[4], obj->motion[9]);
                }
                Hu3DModelPosSet(obj->model[i + 3], data->pos[i], data->unk34[i], z[i]);
                func_8001C258_main(obj->model[i + 5], 4, 0);
                Hu3DModelPosSet(obj->model[i + 5], data->pos[i], 125.0f, z[i]);
            }
            break;
        case 4:
            for (i = 0; i < 2; i++) {
                data->unk2C[i] += 8.0f;
                if (data->unk2C[i] >= 360.0f) {
                    data->unk2C[0] = 0.0f;
                    data->unk28 = 5;
                }
                Hu3DModelRotSet(obj->model[i + 3], 0.0f, data->unk2C[i], 0.0f);
            }
            break;
        case 5:
            if (D_8010C024_cosmic_coaster->work[0] == 1) {
                data->unk28 = 6;
                omDelObj(D_8010C024_cosmic_coaster);
            }
            break;
        case 6:
            D_8010C028_cosmic_coaster = D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster ^ 1];
            for (i = 0; i < 2; i++) {
                func_8001C624_main(obj->model[i + 3], HmfModelData[obj->motion[i + 10]].unk02, 0, 6, 0);
                func_8001C624_main(D_8010C028_cosmic_coaster->model[i + 3], HmfModelData[D_8010C028_cosmic_coaster->motion[i + 12]].unk02, 0, 6, 0);
                func_80045ED0_main(D_800A178C_main[GwPlayer[data->player[0]].chr][0] | 0x2F);
                func_80045ED0_main(D_800A178C_main[GwPlayer[data->player[1]].chr][0] | 0x2F);
            }
            D_8010C028_cosmic_coaster->work[0] = 1;
            D_8010C028_cosmic_coaster->work[1] = 45;
            func_800E6F0C_minigame(4);
            data->unk28 = 7;
            break;
    }
}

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

typedef struct CoasterCamStep {
    /* 0x00 */ u16 time;
    /* 0x04 */ f32 zoom;
    /* 0x08 */ Vec rot;
    /* 0x14 */ Vec center;
} CoasterCamStep;
extern CoasterCamStep D_8010BB90_cosmic_coaster[];
extern f32 D_8010C02C_cosmic_coaster;
extern f32 D_8010C030_cosmic_coaster;
extern f32 D_8010C034_cosmic_coaster;
extern f32 D_8010C038_cosmic_coaster;
extern f32 D_8010C03C_cosmic_coaster;
extern f32 D_8010C040_cosmic_coaster;
extern f32 D_8010C044_cosmic_coaster;
extern s32 D_8010C048_cosmic_coaster;
extern s32 D_8010C04C_cosmic_coaster;
extern u16 D_8010C05A_cosmic_coaster;
void func_800E6F0C_minigame(s32);

void func_8010869C_cosmic_coaster(omObjData *obj) {
    s32 i;

    switch (D_8010C05A_cosmic_coaster) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010C05A_cosmic_coaster = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                D_8010C05A_cosmic_coaster = 2;
                D_8010C04C_cosmic_coaster = 0;
                D_8010C02C_cosmic_coaster = CZoomM[0];
                D_8010C030_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.x - -8.0f) / 30.0f;
                D_8010C034_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.y - 180.0f) / 30.0f;
                D_8010C038_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.z - 0.0f) / 30.0f;
                D_8010C03C_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.x - 0.0f) / 30.0f;
                D_8010C040_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.y - 200.0f) / 30.0f;
                D_8010C044_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.z - 0.0f) / 30.0f;
                D_8010C048_cosmic_coaster = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].time;
            }
            break;
        case 2:
            if (--D_8010C048_cosmic_coaster != 0) {
                for (i = 0; i < 2; i++) {
                    CRotM[i].x += D_8010C030_cosmic_coaster;
                    CRotM[i].y += D_8010C034_cosmic_coaster;
                    CRotM[i].z += D_8010C038_cosmic_coaster;
                    CenterM[i].x += D_8010C03C_cosmic_coaster;
                    CenterM[i].y += D_8010C040_cosmic_coaster;
                    CenterM[i].z += D_8010C044_cosmic_coaster;
                    if (CRotM[i].y > 90.0f) {
                        CZoomM[i] = D_8010C02C_cosmic_coaster + fabs(sindf(CRotM[i].y)) * D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].zoom;
                    } else {
                        CZoomM[i] = D_8010C02C_cosmic_coaster + fabs(cosdf(CRotM[i].y)) * D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].zoom;
                    }
                }
            } else {
                for (i = 0; i < 2; i++) {
                    CRotM[i].x = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.x;
                    CRotM[i].y = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.y;
                    CRotM[i].z = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.z;
                    CenterM[i].x = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.x;
                    CenterM[i].y = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.y;
                    CenterM[i].z = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.z;
                    if (CRotM[i].y >= 90.0f) {
                        CZoomM[i] = D_8010C02C_cosmic_coaster + fabs(sindf(CRotM[i].y)) * D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].zoom;
                    } else {
                        CZoomM[i] = D_8010C02C_cosmic_coaster + fabs(cosdf(CRotM[i].y)) * D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].zoom;
                    }
                }
                if (++D_8010C04C_cosmic_coaster == 2) {
                    D_8010C05A_cosmic_coaster = 3;
                    HuAudSeqPlay(0x37);
                } else {
                    D_8010C030_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.x - CRotM[0].x) / 30.0f;
                    D_8010C034_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.y - CRotM[0].y) / 30.0f;
                    D_8010C038_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].rot.z - CRotM[0].z) / 30.0f;
                    D_8010C03C_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.x - CenterM[0].x) / 30.0f;
                    D_8010C040_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.y - CenterM[0].y) / 30.0f;
                    D_8010C044_cosmic_coaster = (D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].center.z - CenterM[0].z) / 30.0f;
                    D_8010C02C_cosmic_coaster = CZoomM[0];
                    D_8010C048_cosmic_coaster = D_8010BB90_cosmic_coaster[D_8010C04C_cosmic_coaster].time;
                }
            }
            break;
        case 3:
            omDelObj(obj);
            D_8010C050_cosmic_coaster = 0;
            func_800E6F0C_minigame(1);
            break;
    }
}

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010991C_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80109A38_cosmic_coaster);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", D_8010BFE4_cosmic_coaster);

typedef struct CoasterSpawn {
    /* 0x00 */ u16 type;
    /* 0x04 */ Vec pos;
} CoasterSpawn;
extern void (*D_8010BF38_cosmic_coaster[])(omObjData *);
extern void (*D_8010BF5C_cosmic_coaster[])(omObjData *);
extern s16 D_8010BF82_cosmic_coaster[];
extern s16 D_8010C398_cosmic_coaster[];
void func_8001FB34_main(s16, s32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FBFC_main(s16, f32, f32, f32);

void func_80109BFC_cosmic_coaster(omObjData *obj, s16 side, CoasterSpawn *spawn) {
    omObjData *child;
    f32 *data;
    s32 i;
    s32 j;
    s32 k;
    s16 col;

    for (i = 0; i < 55; i++) {
        if (obj->model[i] == -1) {
            break;
        }
    }
    if (i == 55) {
        osSyncPrintf("obj over\n");
        return;
    }
    data = D_8010C3B0_cosmic_coaster[side]->data;
    if (spawn->type != 1) {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[spawn->type]);
    } else if (spawn->pos.x < 0.0f) {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[9]);
    } else {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[1]);
    }
    col = 2;
    if (side == 0) {
        col = 1;
    }
    if (spawn->type != 6) {
        child = omAddObj(D_8010BF82_cosmic_coaster[spawn->type * 2], 1, 0, side, D_8010BF38_cosmic_coaster[spawn->type]);
        omSetStat(child, 0x100);
        child->model[0] = obj->model[i];
        child->work[0] = i;
        child->work[1] = spawn->type;
        child->work[2] = side;
    } else {
        child = omAddObj(D_8010BF82_cosmic_coaster[spawn->type * 2], 3, 0, side, D_8010BF38_cosmic_coaster[spawn->type]);
        omSetStat(child, 0x100);
        child->model[0] = obj->model[i];
        child->work[1] = spawn->type;
        child->work[2] = side;
        child->work[3] = -1;
        for (j = 0; j < 55; j++) {
            if (obj->model[j] == -1) {
                break;
            }
        }
        k = 0;
        if (j != 55) {
            obj->model[j] = Hu3DModelLink(D_8010C398_cosmic_coaster[7]);
            child->work[3] &= 0xFFFF;
            child->model[1] = obj->model[j];
            child->work[3] |= j << 16;
        } else {
            osSyncPrintf("obj over\n");
        }
        for (k = 0; k < 55; k++) {
            if (obj->model[k] == -1) {
                break;
            }
        }
        if (k != 55) {
            obj->model[k] = Hu3DModelLink(D_8010C398_cosmic_coaster[8]);
            child->work[3] &= 0xFFFF0000;
            child->model[2] = obj->model[k];
            child->work[3] |= k & 0xFFFF;
        } else {
            osSyncPrintf("obj over\n");
        }
        func_8001C258_main(obj->model[j], 4, 0);
        Hu3DModelPosSet(obj->model[j], spawn->pos.x, spawn->pos.y + 400.0f, data[2] - spawn->pos.z * 100.0 - 1185.0);
        Hu3DModelPosSet(obj->model[k], spawn->pos.x, spawn->pos.y + 400.0f, data[2] - spawn->pos.z * 100.0 - 1185.0);
        func_8001C8A8_main(obj->model[j], col);
        func_8001C8A8_main(obj->model[k], col);
        func_8001FB34_main(obj->model[j], 1);
        func_8001FBBC_main(obj->model[j], 0, 0, 0);
        func_8001FBFC_main(obj->model[j], 0.0f, -127.0f, 0.0f);
        func_8001FB34_main(obj->model[k], 1);
        func_8001FBBC_main(obj->model[k], 0, 0, 0);
        func_8001FBFC_main(obj->model[k], 0.0f, -127.0f, 0.0f);
    }
    func_8001FB34_main(obj->model[i], 1);
    func_8001FBBC_main(obj->model[i], 0, 0, 0);
    func_8001FBFC_main(obj->model[i], 0.0f, -127.0f, 0.0f);
    func_8001C258_main(obj->model[i], 4, 0);
    func_8001C814_main(obj->model[i], 2, 2);
    func_8001C8A8_main(obj->model[i], col);
    omSetTra(child, spawn->pos.x, spawn->pos.y, spawn->pos.z * 100.0f);
    Hu3DModelPosSet(child->model[0], obj->trans.x, obj->trans.y, data[2] - obj->trans.z);
    Hu3DModelRotSet(child->model[0], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(child->model[0], 1.0f, 1.0f, 1.0f);
    if (D_8010BF5C_cosmic_coaster[spawn->type] != NULL) {
        D_8010BF5C_cosmic_coaster[spawn->type](child);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A244_cosmic_coaster);

void func_8010A434_cosmic_coaster(omObjData *obj) {
    f32 *data;

    data = (f32 *)D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, data[2] - obj->trans.z);
    obj->motion = NULL;
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A528_cosmic_coaster);

void func_8010A744_cosmic_coaster(omObjData *obj) {
    f32 *data;

    data = (f32 *)D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, data[2] - obj->trans.z);
    obj->motion = NULL;
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010A838_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010ABE0_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_8010AF04_cosmic_coaster);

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
