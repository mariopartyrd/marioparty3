#include "common.h"
void func_80106758_cosmic_coaster(omObjData *obj, s16 side);

extern s32 D_8010C050_cosmic_coaster;
extern s32 D_8010C054_cosmic_coaster;
extern s16 D_8010C3BC_cosmic_coaster;
void func_80105DAC_cosmic_coaster(omObjData *obj);

typedef struct CosmicCoasterSlots {
    /* 0x00 */ u16 spr[6];
    /* 0x0C */ u16 shadow[6];
    /* 0x18 */ u16 timer[2];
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
    /* 0x14 */ char unk14[2];
    /* 0x16 */ s16 seg[2];
    /* 0x1A */ char unk1A[2];
    /* 0x1C */ f32 angle[2];
    /* 0x24 */ u16 count[2];
} CcSpeedMeter;
extern omObjData *D_8010C3C0_cosmic_coaster;
extern f32 D_8010BB38_cosmic_coaster[];
void func_80106530_cosmic_coaster(s16);

void func_8000B710_main(s32);
s16 func_8000D658_main(s32, s32);
void func_8001766C_main(void);
void func_80045C2C_main(void);
void HmfLightStatSet(s32, s32, s32);
void func_800E5EA0_minigame(void *);
void func_800EA0FC_minigame(s32, s32, f32);
void func_80105D80_cosmic_coaster(omObjData *obj);
void func_80105FEC_cosmic_coaster(omObjData *obj);
void func_8010991C_cosmic_coaster(omObjData *obj);
void func_80106720_cosmic_coaster(s32 arg0);
void func_8010673C_cosmic_coaster(s32 arg0);
void func_801090C0_cosmic_coaster(omObjData *obj);
extern s16 D_8010C058_cosmic_coaster;
extern u8 D_8010BB30_cosmic_coaster[];

typedef struct CcAiNode {
    /* 0x00 */ char unk00[0x20];
    /* 0x20 */ f32 unk20;
} CcAiNode;
extern CcAiNode *D_8010C3B8_cosmic_coaster;
u32 func_8010B97C_cosmic_coaster(omObjData *, s32, s32);

void func_801059A0_cosmic_coaster(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(120, 0);
    func_8004A208_main();
    func_80045C2C_main();
    func_8001EF24_main(940, 1000, 0, 12, 55);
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
    D_8010C3B0_cosmic_coaster[0] = omAddObj(10, 9, 14, -1, (void *)func_80106720_cosmic_coaster);
    D_8010C3B0_cosmic_coaster[1] = omAddObj(10, 9, 14, -1, (void *)func_8010673C_cosmic_coaster);
    omSetStat(D_8010C3C4_cosmic_coaster, 0x100);
    omAddObj(40, 0, 0, -1, func_801090C0_cosmic_coaster);
    func_800E5EA0_minigame(D_8010BB30_cosmic_coaster);
    func_800EA0FC_minigame(0, 0, 130.0f);
    func_800EA0FC_minigame(1, 0, 130.0f);
    func_8001766C_main();
}

void func_80105D80_cosmic_coaster(omObjData *obj) {
    D_8010C054_cosmic_coaster = 0;
    D_8010C050_cosmic_coaster = 0;
    D_8010C3BC_cosmic_coaster = -1;
    obj->func = func_80105DAC_cosmic_coaster;
}

typedef struct CcCartWork {
    /* 0x00 */ s16 group;
    /* 0x02 */ s16 player1;
    /* 0x04 */ s16 player2;
    /* 0x06 */ u16 state;
    /* 0x08 */ f32 z;
} CcCartWork;
extern u8 D_8010BB48_cosmic_coaster[2];
extern u16 D_8010BB5C_cosmic_coaster;
extern u16 D_8010BB5E_cosmic_coaster;
typedef struct CoasterCamStep {
    /* 0x00 */ u16 time;
    /* 0x04 */ f32 zoom;
    /* 0x08 */ Vec rot;
    /* 0x14 */ Vec center;
} CoasterCamStep;
extern u16 D_8010C05A_cosmic_coaster;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_80109900_cosmic_coaster(void);
void func_8010869C_cosmic_coaster(omObjData *obj);

void func_80105DAC_cosmic_coaster(omObjData *obj) {
    CcCartWork *work;
    CcCartWork *other;
    s32 mask;
    s32 i;

    if (D_8010BB5C_cosmic_coaster == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010C050_cosmic_coaster == 0) {
                    D_8010C05A_cosmic_coaster = 0;
                    D_8010C050_cosmic_coaster = (s32)omAddObj(4, 0, 0, -1, func_8010869C_cosmic_coaster);
                }
                break;
            case 2:
                mask = 0;
                for (i = 0; i < 2; i++) {
                    work = D_8010C3B0_cosmic_coaster[i]->data;
                    if (work->state == 1) {
                        mask |= work->state << i;
                    }
                }
                if (mask == 1 || mask == 2) {
                    D_8010C3BC_cosmic_coaster = mask - 1;
                } else if (mask == 3) {
                    work = D_8010C3B0_cosmic_coaster[0]->data;
                    other = D_8010C3B0_cosmic_coaster[1]->data;
                    if (work->z > other->z) {
                        D_8010C3BC_cosmic_coaster = 0;
                    } else if (work->z < other->z) {
                        D_8010C3BC_cosmic_coaster = 1;
                    } else {
                        D_8010C3BC_cosmic_coaster = rand8() & 1;
                    }
                } else {
                    break;
                }
                func_800E6F0C_minigame(3);
                break;
            case 1:
            case 4:
                break;
            case 3:
                work = D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster]->data;
                D_8010BB48_cosmic_coaster[0] = work->player1;
                D_8010BB48_cosmic_coaster[1] = work->player2;
                if (D_8010BB5E_cosmic_coaster == 0) {
                    GwPlayer[work->player1].bonusCoin = 10;
                    GwPlayer[work->player2].bonusCoin = 10;
                    D_8010BB5E_cosmic_coaster = 1;
                }
                break;
            case 5:
                WipeCreateOut(0, 20);
                D_8010BB5C_cosmic_coaster = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        func_80109900_cosmic_coaster();
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

typedef struct CcHudWork {
    /* 0x00 */ s16 frame[2];
    /* 0x04 */ s16 label[2];
    /* 0x08 */ s16 bar[2];
    /* 0x0C */ s16 face[4];
    /* 0x14 */ s16 title;
    /* 0x16 */ s16 unk16[2];
    /* 0x1A */ char unk1A[2];
    /* 0x1C */ f32 unk1C[2];
    /* 0x24 */ s16 unk24[2];
} CcHudWork; // sizeof 0x28
typedef struct CcCartPlayers {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 player[2];
} CcCartPlayers;
extern s32 D_8010BB64_cosmic_coaster[];
void func_8000BC48_main(u16, u16);
void func_801063CC_cosmic_coaster(void);

void func_80105FEC_cosmic_coaster(omObjData *obj) {
    CcHudWork *work;
    s16 faces[4];
    s16 frameFile;
    s16 labelFile;
    s16 barFile;
    s16 titleFile;
    s16 color;
    s32 i;
    s32 j;
    s16 x;

    omSetStat(obj, 0x100);
    work = obj->data = HuMemAllocTag(sizeof(CcHudWork), 0x7918);
    frameFile = func_8000B838_main(0x31000E);
    labelFile = func_8000B838_main(0x31000F);
    barFile = func_8000B838_main(0x310011);
    titleFile = func_8000B838_main(0x310010);
    for (i = 0; i < 4; i++) {
        faces[i] = func_8000B838_main(D_8010BB64_cosmic_coaster[GwPlayer[((CcCartPlayers *)D_8010C3B0_cosmic_coaster[i / 2]->data)->player[i % 2]].chr]);
    }
    work->title = InitEspriteSlot(titleFile, 0, 0);
    func_8000BBD4_main(work->title, 160, 40);
    func_8000BCC8_main(work->title, 0x80C8);
    for (i = 0; i < 2; i++) {
        color = 2;
        if (i == 0) {
            color = 1;
        }
        work->frame[i] = InitEspriteSlot(frameFile, 0, 0);
        func_8000BBD4_main(work->frame[i], i * 160 + 80, 120);
        func_8000BC48_main(work->frame[i], 0x4000);
        func_8000BCC8_main(work->frame[i], 0x8190);
        work->label[i] = InitEspriteSlot(labelFile, 0, 0);
        func_8000BBD4_main(work->label[i], i * 15 + 153, 120);
        func_8000BCC8_main(work->label[i], 0x812C);
        work->bar[i] = InitEspriteSlot(barFile, 0, 0);
        func_8000BBD4_main(work->bar[i], i * 18 + 151, 204);
        func_8000BCC8_main(work->bar[i], 0x8064);
        for (j = 0; j < 2; j++) {
            work->face[i * 2 + j] = InitEspriteSlot(faces[i * 2 + j], 0, 0);
            func_8000BCC8_main(work->face[i * 2 + j], 0x8032);
        }
        x = i * 18 + 151;
        func_8000BBD4_main(work->face[0], x, 196);
        func_8000BBD4_main(work->face[1], x, 196);
        for (j = 0; j < 4; j++) {
            if (i == 0 && j == 0) {
                obj->model[0] = func_8000B108_main(0x310000, 0x20699);
            } else {
                obj->model[i * 4 + j] = Hu3DModelLink(obj->model[0]);
            }
            func_8001C8A8_main(obj->model[i * 4 + j], color);
        }
        work->unk1C[i] = 3300.0f;
        work->unk16[i] = 0;
        work->unk24[i] = 0;
    }
    func_80106530_cosmic_coaster(0);
    func_80106530_cosmic_coaster(1);
    obj->func = (void *)func_801063CC_cosmic_coaster;
}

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

void func_80106530_cosmic_coaster(s16 lane) {
    /* the first two reads go through an s32 copy of lane to match */
    s32 l = lane;
    CcSpeedMeter *meter = D_8010C3C0_cosmic_coaster->data;
    s32 seg = meter->seg[l];
    s32 count = meter->count[l];
    s32 i;

    for (i = 0; i < 4; i++) {
        Hu3DModelPosSet(D_8010C3C0_cosmic_coaster->model[lane * 4 + seg], 0.0f, 0.0f, meter->angle[lane] - i * 3000.0f);
        if (++count >= 23) {
            func_8001C258_main(D_8010C3C0_cosmic_coaster->model[lane * 4 + seg], 4, 4);
        } else {
            func_8001C258_main(D_8010C3C0_cosmic_coaster->model[lane * 4 + seg], 4, 0);
        }
        if (++seg >= 4) {
            seg -= 4;
        }
    }
    if (meter->angle[lane] >= 6300.0f) {
        meter->angle[lane] -= 3000.0f;
        if (++meter->seg[lane] >= 4) {
            meter->seg[lane] -= 4;
        }
        meter->count[lane]++;
    }
}

void func_80106720_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster(arg0, 0);
}

void func_8010673C_cosmic_coaster(s32 arg0) {
    func_80106758_cosmic_coaster(arg0, 1);
}

extern f32 D_8010BB84_cosmic_coaster[];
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
    /* 0x4C */ u16 unk4C[2];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s16 unk52;
} CosmicCoasterRaceData;
extern s32 D_800A178C_main[][6];
s16 func_8000B0D4_main(s32, s32);
s32 func_80017B6C_main(s32, s32, s32);
void func_8001FB34_main(s16, s32);

void func_8001FBFC_main(s16, f32, f32, f32);
void func_80106D10_cosmic_coaster(omObjData *obj);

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

extern s16 D_8010BB58_cosmic_coaster[];
void func_8001FBBC_main(s16, u8, u8, u8);
s16 func_8000D550_main(s16, f32, f32, f32);
void func_8004AE00_main(s16, s16);
s32 func_800E6E8C_minigame(void);
void func_80107888_cosmic_coaster(omObjData *obj);
void func_80108124_cosmic_coaster(void);
void func_8010812C_cosmic_coaster(omObjData *);
void func_801083D0_cosmic_coaster(omObjData *obj, s16 idx, s8 *out);
void func_80108C9C_cosmic_coaster(omObjData *obj);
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

extern s32 D_800A178C_main[][6];
extern f32 D_8010C010_cosmic_coaster[2];
extern f32 D_8010C018_cosmic_coaster[2];
extern s32 D_8010C020_cosmic_coaster;
extern omObjData *D_8010C024_cosmic_coaster;
extern omObjData *D_8010C028_cosmic_coaster;
void func_8010803C_cosmic_coaster(void);
void func_801080C8_cosmic_coaster(omObjData *obj);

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

void func_8010812C_cosmic_coaster(omObjData *obj) {
    u8 lanes[3];
    u8 open[3];
    f32 lanePos[3] = { -160.0f, 0.0f, 160.0f };
    f32 offset[2] = { -100.0f, 100.0f };
    s32 nodes[2];
    CosmicCoasterRaceData *data = obj->data;
    f32 ahead;
    s32 node;
    u32 bits;
    s32 i;
    s32 j;
    u8 count;

    ahead = D_8010BB38_cosmic_coaster[data->unk0] / 1.08f * 15.0f;
    nodes[0] = nodes[1] = 0;
    func_8010B644_cosmic_coaster(nodes, data, ahead + data->unk8, data->unk8, 0);
    for (i = 0; i < 2; i++) {
        if (data->unk4C[i] == 0) {
            node = nodes[i];
            if (node != 0) {
                data->unk44[i] = node;
                bits = func_8010B97C_cosmic_coaster(obj, i, node);
                data->unk4C[i] = 1;
                lanes[0] = (bits & 0x30) >> 4;
                lanes[1] = (bits & 0xC) >> 2;
                lanes[2] = bits & 3;
                count = 0;
                for (j = 0; j < 3; j++) {
                    if (lanes[j] < 2) {
                        open[count++] = j;
                    }
                }
                if (data->unk3C[i] == 100000.0f) {
                    if (count == 1) {
                        data->unk3C[i] = lanePos[open[0]];
                    } else {
                        data->unk3C[i] = lanePos[open[(u8)(rand8() % count)]];
                    }
                }
            }
        } else {
            D_8010C3B8_cosmic_coaster = (CcAiNode *)data->unk44[i];
            if (data->unk8 - offset[i] - 30.0f > ((CcAiNode *)data->unk44[i])->unk20) {
                data->unk44[i] = 0;
                data->unk3C[i] = 100000.0f;
                data->unk4C[i] = 0;
            }
        }
    }
}

typedef struct CcAiWork {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 player[2];
    /* 0x06 */ char unk06[0xA];
    /* 0x10 */ f32 pos[2];
    /* 0x18 */ char unk18[0x24];
    /* 0x3C */ f32 target[2];
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
} CcAiWork;

void func_801083D0_cosmic_coaster(omObjData *obj, s16 idx, s8 *out) {
    CcAiWork *work = obj->data;
    s8 speed;
    f32 margin;
    f32 diff;

    *out = 0;
    if (work->target[idx] == 100000.0f) {
        return;
    }
    if (work->unk50 == 1) {
        speed = 70;
        margin = 4.0f;
    } else {
        switch (GwPlayer[work->player[idx]].cpu_difficulty) {
            case 0:
                speed = rand8() % 13 + 58;
                margin = 2.0f;
                break;
            case 1:
                speed = rand8() % 10 + 62;
                margin = 2.0f;
                break;
            case 2:
                speed = (rand8() & 7) + 66;
                margin = 3.0f;
                break;
            case 3:
                speed = 70;
                margin = 4.0f;
                break;
        }
    }
    if (speed > 70) {
        speed = 70;
    }
    if (work->pos[idx] > work->target[idx]) {
        diff = work->pos[idx] - work->target[idx];
        if (diff > 10.0f) {
            *out = -speed;
        } else if (!(diff < margin)) {
            *out = -speed / 2;
        } else {
            work->target[idx] = 100000.0f;
        }
    } else if (work->pos[idx] < work->target[idx]) {
        diff = work->pos[idx] - work->target[idx];
        if (diff < -10.0f) {
            *out = speed;
        } else if (!(diff < -margin)) {
            *out = speed / 2;
        } else {
            work->target[idx] = 100000.0f;
        }
    } else {
        work->target[idx] = 100000.0f;
    }
}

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

typedef struct CcLitObj {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ Vec trans;
    /* 0x24 */ char unk24[0x1C];
    /* 0x40 */ s16 *model;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u32 state;
} CcLitObj;
CcLitObj **func_80047DBC_main(s16);
f32 HuSqrtf(f32);
void func_8001FBBC_main(s16, u8, u8, u8);
void func_8001FBFC_main(s16, f32, f32, f32);

void func_80108C9C_cosmic_coaster(omObjData *obj) {
    CcCartWork *work = obj->data;
    CcLitObj *best = NULL;
    CcLitObj **list = func_80047DBC_main(work->group);
    CcLitObj *lit;
    f32 minDist = 500000.0f;
    f32 dist;
    f32 nx;
    f32 ny;
    f32 nz;
    s32 i;
    u8 r;
    u8 g;
    u8 b;

    for (i = 0; i < 55; i++) {
        if (list[i] == NULL) {
            continue;
        }
        lit = list[i];
        if (lit->state != 4) {
            continue;
        }
        dist = HuSqrtf((lit->trans.x - obj->trans.x) * (lit->trans.x - obj->trans.x) + (lit->trans.y - obj->trans.y) * (lit->trans.y - obj->trans.y) + (work->z - lit->trans.z - obj->trans.z) * (work->z - lit->trans.z - obj->trans.z));
        if (dist < minDist) {
            minDist = dist;
            best = lit;
        }
    }
    if (best != NULL && minDist <= 1600.0f) {
        nx = (best->trans.x - obj->trans.x) / minDist * 127.0f;
        ny = (best->trans.y - obj->trans.y) / minDist * 127.0f;
        nz = (work->z - best->trans.z - obj->trans.z) / minDist * 127.0f;
        r = (1600.0f - minDist) * 0.159375f;
        g = (1600.0f - minDist) * 0.159375f;
        b = (1600.0f - minDist) * 0.159375f;
        func_8001FBBC_main(obj->model[0], r, g, b);
        func_8001FBFC_main(obj->model[0], nx, ny, nz);
        for (i = 0; i < 2; i++) {
            func_8001FBBC_main(obj->model[i + 1], r, g, b);
            func_8001FBFC_main(obj->model[i + 1], nx, ny, nz);
            func_8001FBBC_main(obj->model[i + 3], r, g, b);
            func_8001FBFC_main(obj->model[i + 3], nx, ny, nz);
        }
    } else {
        func_8001FBBC_main(obj->model[0], 0, 0, 0);
        for (i = 0; i < 2; i++) {
            func_8001FBBC_main(obj->model[i + 1], 0, 0, 0);
            func_8001FBBC_main(obj->model[i + 3], 0, 0, 0);
        }
    }
}

typedef struct CosmicCoasterStars {
    /* 0x00 */ u16 sprA[6];
    /* 0x0C */ u16 sprB[6];
    /* 0x18 */ s16 timer[2];
    /* 0x1C */ u16 used[6];
} CosmicCoasterStars; // sizeof 0x28
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_80109290_cosmic_coaster(omObjData *);

void func_801090C0_cosmic_coaster(omObjData *obj) {
    CosmicCoasterStars *stars;
    s16 fileA;
    s16 fileB;
    s32 i;

    stars = obj->data = HuMemAllocTag(sizeof(CosmicCoasterStars), 31000);
    fileA = func_8000B838_main(0x310012);
    fileB = func_8000B838_main(0x310013);
    for (i = 0; i < 6; i++) {
        stars->sprA[i] = InitEspriteSlot(fileA, 0, 0);
        func_8000BCC8_main(stars->sprA[i], 0x815E);
        func_8000BC48_main(stars->sprA[i], 0x4000);
        func_8000BE5C_main(stars->sprA[i], 0.5f, 0.5f);
        func_8000BB94_main(stars->sprA[i]);
        stars->sprB[i] = InitEspriteSlot(fileB, 0, 0);
        func_8000BCC8_main(stars->sprB[i], 0x815E);
        func_8000BC48_main(stars->sprB[i], 0x4000);
        func_8000BE5C_main(stars->sprB[i], 0.5f, 0.5f);
        func_8000BB94_main(stars->sprB[i]);
        stars->used[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        stars->timer[i] = (rand8() & 0xFF) + 120;
    }
    obj->func = func_80109290_cosmic_coaster;
}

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

typedef struct CcFlyWork {
    /* 0x00 */ u16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ s16 *active;
    /* 0x08 */ u16 spr;
    /* 0x0A */ u16 shadow;
    /* 0x0C */ f32 x;
    /* 0x10 */ f32 y;
    /* 0x14 */ f32 vx;
    /* 0x18 */ f32 vy;
} CcFlyWork;

void func_801096A8_cosmic_coaster(omObjData *);

void func_80109290_cosmic_coaster(omObjData *obj) {
    CosmicCoasterSlots *slots = obj->data;
    CcFlyWork *work;
    omObjData *fly;
    f32 angle;
    f32 x;
    f32 y;
    s32 i;
    s16 slot;
    u8 r;

    for (i = 0; i < 2; i++) {
        if (--slots->timer[i] == 0) {
            slots->timer[i] = rand8() % 121 + 120;
            slot = func_8010923C_cosmic_coaster(slots);
            if (slot != -1) {
                fly = omAddObj(0x28, 0, 0, -1, func_801096A8_cosmic_coaster);
                work = fly->data = HuMemAllocTag(sizeof(CcFlyWork), 0x7918);
                work->type = i;
                r = rand8();
                angle = r * rand8() % 1801;
                angle /= 10.0f;
                if (angle >= 60.0f && angle <= 120.0f) {
                    if (angle > 90.0f) {
                        angle = 120.0f;
                    } else {
                        angle = 60.0f;
                    }
                }
                x = cosdf(angle) * 160.0f;
                y = -(sindf(angle) * 160.0f + 80.0f);
                if (i == 0) {
                    if (x < -20.0f) {
                        x = -20.0f;
                    }
                    if (x > 164.0f)
                        x = 164.0f;
                } else {
                    x += 160.0f;
                    if (x < 156.0f)
                        x = 156.0f;
                    if (x > 340.0f) {
                        x = 180.0f;
                    }
                }
                if (y < -20.0f) {
                    y = -20.0f;
                }
                if (y > 80.0f) {
                    y = 80.0f;
                }
                work->x = x;
                work->y = y;
                work->vx = cosdf(angle - 180.0f) * 4.5f;
                work->vy = -sindf(angle - 180.0f) * 4.5f;
                work->active = (s16 *)&slots->used[slot];
                work->spr = slots->spr[slot];
                work->shadow = slots->shadow[slot];
                func_8000BBD4_main(work->spr, work->x, work->y);
                func_8000BB54_main(work->spr);
                func_8000BBD4_main(work->shadow, work->x, work->y);
                func_8000BB54_main(work->shadow);
            }
        }
    }
}

void func_8000BF00_main(u16, f32);

void func_801096A8_cosmic_coaster(omObjData *obj) {
    CcFlyWork *work = obj->data;

    work->x += work->vx;
    work->y += work->vy;
    work->vy *= 1.0f;
    func_8000BBD4_main(work->spr, work->x, work->y);
    func_8000BBD4_main(work->shadow, work->x, work->y);
    func_8000BF00_main(work->shadow, atan2df(-work->vy, work->vx) - 180.0f);
    switch (work->type) {
        case 0:
            if (work->y >= 260.0f || (work->vx < 0.0f && work->x < -20.0f) || (work->vy >= 0.0f && work->x > 164.0f)) {
                func_8000BB94_main(work->spr);
                func_8000BB94_main(work->shadow);
                *work->active = 0;
                omDelObj(obj);
            }
            break;
        case 1:
            if (work->y >= 260.0f || (work->vx < 0.0f && work->x < 156.0f) || (work->vy >= 0.0f && work->x > 324.0f)) {
                func_8000BB94_main(work->spr);
                func_8000BB94_main(work->shadow);
                *work->active = 0;
                omDelObj(obj);
            }
            break;
    }
}
