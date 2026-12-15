#include "common.h"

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

typedef struct CcCartWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 player1;
    /* 0x04 */ s16 player2;
    /* 0x06 */ u16 state;
    /* 0x08 */ f32 z;
} CcCartWork;
extern u8 D_8010BB48_cosmic_coaster[2];
extern u16 D_8010BB5C_cosmic_coaster;
extern u16 D_8010BB5E_cosmic_coaster;
extern s16 D_8010C05A_cosmic_coaster;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_8004AB0C_main(s32);
void func_80109900_cosmic_coaster(void);
void func_8010869C_cosmic_coaster(omObjData *);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80106D10_cosmic_coaster);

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

typedef struct CcSpawnEntry {
    /* 0x00 */ u16 id;
    /* 0x02 */ char unk02[0xA];
    /* 0x0C */ f32 dist;
} CcSpawnEntry; // sizeof 0x10
extern CcSpawnEntry D_8010BBD0_cosmic_coaster[];
extern CcSpawnEntry D_8010C060_cosmic_coaster[];
void func_80109BFC_cosmic_coaster(omObjData *, s16, CcSpawnEntry *);

void func_80109A38_cosmic_coaster(omObjData *obj) {
    CcSpawnEntry *entry;
    f32 limit;
    s32 i;

    for (i = 0; i < 2; i++) {
        limit = ((CcDepth *)D_8010C3B0_cosmic_coaster[i]->data)->z + 9000.0f;
        entry = &D_8010BBD0_cosmic_coaster[(u16)D_8010C390_cosmic_coaster[i]];
        while (entry->id != 0xFFFF) {
            if (entry->dist * 100.0f <= limit) {
                func_80109BFC_cosmic_coaster(obj, i, entry);
                D_8010C390_cosmic_coaster[i]++;
            }
            entry++;
        }
        entry = &D_8010C060_cosmic_coaster[(u16)D_8010C394_cosmic_coaster[i]];
        while (entry->id != 0xFFFF) {
            if (entry->dist * 100.0f <= limit) {
                func_80109BFC_cosmic_coaster(obj, i, entry);
                D_8010C394_cosmic_coaster[i]++;
            }
            entry++;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", D_8010BFE4_cosmic_coaster);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_10_cosmic_coaster/18ABD0", func_80109BFC_cosmic_coaster);

extern s16 D_8010C39C_cosmic_coaster;
void func_8010B5C4_cosmic_coaster(s32 value);
void func_8010A434_cosmic_coaster(omObjData *obj);
void func_8001FB34_main(s16, u8);
void func_8001FBBC_main(s16, s8, s8, s8);
void func_8001FBFC_main(s16, f32, f32, f32);

void func_8010A244_cosmic_coaster(omObjData *obj) {
    CcDepth *depth = D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    s16 slot;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    if (obj->unk10 == 1) {
        func_8010B5C4_cosmic_coaster((s32)obj);
        func_8001ACDC_main(obj->model[0]);
        slot = obj->work[0];
        obj->model[0] = D_8010C3C4_cosmic_coaster->model[slot] = Hu3DModelLink(D_8010C39C_cosmic_coaster);
        if (obj->work[2] == 0) {
            func_8001C8A8_main(obj->model[0], 1);
        } else {
            func_8001C8A8_main(obj->model[0], 2);
        }
        obj->work[1] = 2;
        obj->func = func_8010A434_cosmic_coaster;
        func_8001FB34_main(obj->model[0], 1);
        func_8001FBBC_main(obj->model[0], 0, 0, 0);
        func_8001FBFC_main(obj->model[0], 0.0f, -127.0f, 0.0f);
        func_8001C258_main(obj->model[0], 4, 0);
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
        return;
    }
    if (depth->z - obj->trans.z >= 3300.0f) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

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

extern s16 D_8010C39E_cosmic_coaster;
extern s16 D_8010C3AC_cosmic_coaster;
void func_8010A744_cosmic_coaster(omObjData *obj);

void func_8010A528_cosmic_coaster(omObjData *obj) {
    CcDepth *depth = D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    s16 slot;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    if (obj->unk10 == 1) {
        func_8010B5C4_cosmic_coaster((s32)obj);
        func_8001ACDC_main(obj->model[0]);
        slot = obj->work[0];
        obj->model[0] = D_8010C3C4_cosmic_coaster->model[slot] = Hu3DModelLink(obj->trans.x > 0.0f ? D_8010C39E_cosmic_coaster : D_8010C3AC_cosmic_coaster);
        if (obj->work[2] == 0) {
            func_8001C8A8_main(obj->model[0], 1);
        } else {
            func_8001C8A8_main(obj->model[0], 2);
        }
        obj->work[1] = 2;
        obj->func = func_8010A744_cosmic_coaster;
        func_8001FB34_main(obj->model[0], 1);
        func_8001FBBC_main(obj->model[0], 0, 0, 0);
        func_8001FBFC_main(obj->model[0], 0.0f, -127.0f, 0.0f);
        func_8001C258_main(obj->model[0], 4, 0);
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
        return;
    }
    if (depth->z - obj->trans.z >= 3300.0f) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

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

void func_8010B04C_cosmic_coaster(omObjData *obj) {
    CcDepth *depth = D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    CosmicCoasterSpin *spin;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    spin = obj->data;
    obj->rot.x += spin->x;
    obj->rot.y += spin->y;
    obj->rot.z += spin->z;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (obj->rot.z >= 360.0f) {
        obj->rot.z -= 360.0f;
    }
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->trans.z);
    if (depth->z - obj->trans.z >= 3300.0f) {
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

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
