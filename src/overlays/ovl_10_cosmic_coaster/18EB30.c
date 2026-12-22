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
void func_80109A38_cosmic_coaster(omObjData *obj);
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
void func_80109900_cosmic_coaster(void);
void func_8010869C_cosmic_coaster(omObjData *);
typedef struct CosmicCoasterStars {
    /* 0x00 */ u16 sprA[6];
    /* 0x0C */ u16 sprB[6];
    /* 0x18 */ s16 timer[2];
    /* 0x1C */ u16 used[6];
} CosmicCoasterStars; // sizeof 0x28
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_80109290_cosmic_coaster(omObjData *);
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
void func_8000BF00_main(u16, f32);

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
    /* 0x02 */ char unk02[2];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 dist;
} CcSpawnEntry; // sizeof 0x10
extern CcSpawnEntry D_8010BBD0_cosmic_coaster[];
extern CcSpawnEntry D_8010C060_cosmic_coaster[];
void func_80109BFC_cosmic_coaster(omObjData *obj, s16 side, CcSpawnEntry *spawn);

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

void omSetStat(omObjData *, s32);
void func_8001FB34_main(s16, s32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
extern void (*D_8010BF38_cosmic_coaster[])(omObjData *);
extern void (*D_8010BF5C_cosmic_coaster[])(omObjData *);
extern s16 D_8010BF82_cosmic_coaster[];

void func_80109BFC_cosmic_coaster(omObjData *obj, s16 side, CcSpawnEntry *spawn) {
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
    if (spawn->id != 1) {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[spawn->id]);
    } else if (spawn->x < 0.0f) {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[9]);
    } else {
        obj->model[i] = Hu3DModelLink(D_8010C398_cosmic_coaster[1]);
    }
    col = 2;
    if (side == 0) {
        col = 1;
    }
    if (spawn->id != 6) {
        child = omAddObj(D_8010BF82_cosmic_coaster[spawn->id * 2], 1, 0, side, D_8010BF38_cosmic_coaster[spawn->id]);
        omSetStat(child, 0x100);
        child->model[0] = obj->model[i];
        child->work[0] = i;
        child->work[1] = spawn->id;
        child->work[2] = side;
    } else {
        child = omAddObj(D_8010BF82_cosmic_coaster[spawn->id * 2], 3, 0, side, D_8010BF38_cosmic_coaster[spawn->id]);
        omSetStat(child, 0x100);
        child->model[0] = obj->model[i];
        child->work[1] = spawn->id;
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
        Hu3DModelPosSet(obj->model[j], spawn->x, spawn->y + 400.0f, data[2] - spawn->dist * 100.0 - 1185.0);
        Hu3DModelPosSet(obj->model[k], spawn->x, spawn->y + 400.0f, data[2] - spawn->dist * 100.0 - 1185.0);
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
    omSetTra(child, spawn->x, spawn->y, spawn->dist * 100.0f);
    Hu3DModelPosSet(child->model[0], obj->trans.x, obj->trans.y, data[2] - obj->trans.z);
    Hu3DModelRotSet(child->model[0], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(child->model[0], 1.0f, 1.0f, 1.0f);
    if (D_8010BF5C_cosmic_coaster[spawn->id] != NULL) {
        D_8010BF5C_cosmic_coaster[spawn->id](child);
    }
}

extern s16 D_8010C39C_cosmic_coaster;
void func_8010B5C4_cosmic_coaster(s32 value);
void func_8010A434_cosmic_coaster(omObjData *obj);
void func_8001FB34_main(s16, s32);
void func_8001FBBC_main(s16, s32, s32, s32);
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

typedef struct CcLitObj {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ Vec trans;
    /* 0x24 */ char unk24[0x1C];
    /* 0x40 */ s16 *model;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 nearest;
    /* 0x4C */ u32 unk4C;
    /* 0x50 */ u32 state;
} CcLitObj;
CcLitObj **func_80047DBC_main(s16);
void func_8010B5C4_cosmic_coaster(s32 value);
f32 HuSqrtf(f32);

void func_8010A838_cosmic_coaster(omObjData *obj) {
    CcDepth *depth = D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    CcLitObj **list;
    CcLitObj *lit;
    f32 dist;
    f32 nx;
    f32 ny;
    f32 nz;
    s32 i;
    u32 r;
    u32 g;
    u32 b;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    omSetSca(obj, 2.5f, 2.5f, 2.5f);
    Hu3DModelScaleSet(obj->model[0], 2.5f, 2.5f, 2.5f);
    func_8001FBFC_main(obj->model[0], 69.0f, 69.0f, 69.0f);
    func_8001FBBC_main(obj->model[0], 255, 255, 255);
    list = func_80047DBC_main(obj->work[2]);
    for (i = 0; i < 55; i++) {
        if (list[i] == NULL) {
            continue;
        }
        lit = list[i];
        if (lit->state != 4) {
            dist = HuSqrtf((lit->trans.x - obj->trans.x) * (lit->trans.x - obj->trans.x) + (lit->trans.y - obj->trans.y) * (lit->trans.y - obj->trans.y) + (lit->trans.z - obj->trans.z) * (lit->trans.z - obj->trans.z));
            if (!(dist > 1600.0f) && !(lit->nearest < dist)) {
                lit->nearest = dist;
                nx = (obj->trans.x - lit->trans.x) / dist * 127.0f;
                ny = (obj->trans.y - lit->trans.y) / dist * 127.0f;
                nz = (obj->trans.z - lit->trans.z) / dist * 127.0f;
                r = (1600.0f - dist) * 0.159375f;
                g = (1600.0f - dist) * 0.159375f;
                b = (1600.0f - dist) * 0.159375f;
                HmfLightColorSet(lit->model[0], r, g, b);
                HmfLightDirSet(lit->model[0], nx, ny, nz);
            }
        }
    }
    if (depth->z - obj->trans.z >= 5900.0f || obj->unk10 == 1) {
        func_8010B5C4_cosmic_coaster((s32)obj);
        func_8001ACDC_main(obj->model[0]);
        D_8010C3C4_cosmic_coaster->model[obj->work[0]] = -1;
        omDelObj(obj);
    }
}

void func_8010ABE0_cosmic_coaster(void) {
    CcSpawnEntry *entry;
    f32 angle;
    f32 radius;
    f32 x;
    f32 y;
    f32 dist;
    s32 i;

    entry = D_8010C060_cosmic_coaster;
    dist = (u8)(rand8() % 15) + 17;
    for (i = 0; i != 50; i++, entry++) {
        entry->id = 5;
        entry->dist = dist;
        angle = (f32)((rand8() * rand8()) % 3600) / 10.0f;
        radius = (f32)((rand8() * rand8()) % 4500) / 10.0f + 500.0f;
        x = cosdf(angle) * radius;
        y = sindf(angle) * radius;
        entry->x = x;
        if ((y > 0.0f && y < 800.0f && x > -300.0f && x < 300.0f) || (entry->dist > 625.0f && entry->dist < 685.0f)) {
            y = 650.0f;
        }
        entry->y = y + 150.0f;
        dist += (u8)(rand8() % 7) + 11.0f;
    }
    entry->id = 0xFFFF;
}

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

typedef struct CcCannonWork {
    /* 0x00 */ f32 angle;
    /* 0x04 */ char pad4[4];
    /* 0x08 */ f32 height;
    /* 0x0C */ f32 speed;
} CcCannonWork;

void func_8010B234_cosmic_coaster(omObjData *obj) {
    CcDepth *depth = D_8010C3B0_cosmic_coaster[obj->work[2]]->data;
    CcCannonWork *work;
    omObjData *other;

    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, depth->z - obj->trans.z);
    obj->motion = NULL;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 400.0f, depth->z - obj->trans.z - 1185.0f);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y + 400.0f, depth->z - obj->trans.z - 1185.0f);
    work = obj->data;
    if (D_8010C3BC_cosmic_coaster != -1 && D_8010C3BC_cosmic_coaster == obj->work[2]) {
        func_8001C258_main(obj->model[1], 4, 4);
        func_8001C258_main(obj->model[2], 4, 0);
        work->angle += 8.0f;
        if (work->angle >= 360.0f) {
            work->angle -= 360.0f;
        }
        Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, sindf(work->angle) * 45.0f);
        func_8001FBBC_main(obj->model[0], 255, 255, 255);
        func_8001FBFC_main(obj->model[0], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[1], 255, 255, 255);
        func_8001FBFC_main(obj->model[1], 69.0f, 69.0f, 69.0f);
        func_8001FBBC_main(obj->model[2], 255, 255, 255);
        func_8001FBFC_main(obj->model[2], 69.0f, 69.0f, 69.0f);
    }
    other = D_8010C3B0_cosmic_coaster[D_8010C3BC_cosmic_coaster ^ 1];
    if (D_8010C3BC_cosmic_coaster != -1 && other->work[0] != 0 && (D_8010C3BC_cosmic_coaster ^ 1) == obj->work[2]) {
        if (other->work[1] != 0) {
            other->work[1]--;
            return;
        }
        work->height += work->speed;
        work->speed *= 1.45f;
        work->angle += 8.0f;
        if (work->height <= 270.0f) {
            work->height = 270.0f;
        }
        if (work->angle > 40.0f) {
            work->angle = 40.0f;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + work->height, depth->z - obj->trans.z - 1185.0f);
        Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, work->angle);
    }
}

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

typedef struct CcLaneWork {
    /* 0x00 */ s16 group;
    /* 0x02 */ char unk02[0xE];
    /* 0x10 */ f32 lane[2];
} CcLaneWork; // sizeof 0x18

void func_80047E90_main(omObjData *, s32);

s32 func_8010B644_cosmic_coaster(omObjData **out, CcLaneWork *work, f32 near, f32 far, u16 notify) {
    u16 found[2];
    Vec objMin;
    Vec objMax;
    Vec boxMin[2];
    Vec boxMax[2];
    omObjData **list;
    omObjData *obj;
    s32 i;
    s32 j;
    list = (omObjData **)func_80047DBC_main(work->group);
    boxMin[0].x = work->lane[0] - 30.0f;
    boxMin[0].y = 225.0f;
    boxMin[0].z = near + 130.0f;
    boxMax[0].x = work->lane[0] + 30.0f;
    boxMax[0].y = 125.0f;
    boxMax[0].z = (far - (-100.0f)) + 30.0f;
    boxMin[1].x = work->lane[1] - 30.0f;
    boxMin[1].y = 225.0f;
    boxMin[1].z = near + (-130.0f);
    boxMax[1].x = work->lane[1] + 30.0f;
    boxMax[1].y = 125.0f;
    boxMax[1].z = (far - 100.0f) - 30.0f;
    found[1] = 0xFFFF;
    found[0] = 0xFFFF;
    for (i = 0; i < 55; i++) {
        if (list[i] == 0) {
            continue;
        }
        obj = list[i];
        if (((obj->work[1] == 0) || (obj->work[1] == 1)) || (obj->work[1] == 4)) {
            switch (obj->work[1]) {
                case 0:
                    objMin.x = obj->trans.x - 70.0f;
                    objMin.y = obj->trans.y - 100.0f;
                    objMin.z = obj->trans.z;
                    objMax.x = obj->trans.x + 70.0f;
                    objMax.y = obj->trans.y + 100.0f;
                    objMax.z = obj->trans.z;
                    break;
                case 1:
                    objMin.x = obj->trans.x - 150.0f;
                    objMin.y = obj->trans.y - 100.0f;
                    objMin.z = obj->trans.z;
                    objMax.x = obj->trans.x + 150.0f;
                    objMax.y = obj->trans.y + 100.0f;
                    objMax.z = obj->trans.z;
                    break;

                case 4:
                    objMin.x = obj->trans.x - 70.0f;
                    objMin.y = obj->trans.y - 100.0f;
                    objMin.z = obj->trans.z;
                    objMax.x = obj->trans.x + 70.0f;
                    objMax.y = obj->trans.y + 100.0f;
                    objMax.z = obj->trans.z;
                    break;
            }

            for (j = 0; j < 2; j++) {
                if (found[j] != 0xFFFF) {
                    continue;
                }
                if ((((objMin.z <= boxMin[j].z) && (boxMax[j].z <= objMin.z)) && (boxMin[j].x < objMax.x)) && (boxMax[j].x > objMin.x)) {
                    out[j] = obj;
                    found[j] = obj->work[1];
                    if (notify == 1) {
                        func_80047E90_main(obj, 1);
                    }
                }
            }
        }
    }

    return (found[1] << 16) | found[0];
}

s32 func_8010B97C_cosmic_coaster(omObjData *obj, s32 arg1, omObjData *target) {
    s32 mask = 0;
    CcLitObj **list;
    CcLitObj *lit;
    s32 i;

    if (target == NULL) {
        return 0;
    }
    list = func_80047DBC_main(((s16 *)obj->data)[0]);
    for (i = 0; i < 55; i++) {
        if (list[i] == NULL) {
            continue;
        }
        lit = list[i];
        if (lit->state != 0 && lit->state != 1 && lit->state != 4) {
            continue;
        }
        if (lit->trans.z != target->trans.z) {
            continue;
        }
        switch (lit->state) {
            case 0:
                if (lit->trans.x < 0.0f) {
                    mask |= 0x20;
                }
                if (lit->trans.x == 0.0f) {
                    mask |= 8;
                }
                if (lit->trans.x > 0.0f) {
                    mask |= 2;
                }
                break;
            case 1:
                if (lit->trans.x < 0.0f) {
                    mask |= 0x28;
                }
                if (lit->trans.x > 0.0f) {
                    mask |= 0xA;
                }
                break;
            case 4:
                if (lit->trans.x < 0.0f) {
                    mask |= 0x10;
                }
                if (lit->trans.x == 0.0f) {
                    mask |= 4;
                }
                if (lit->trans.x > 0.0f) {
                    mask |= 1;
                }
                break;
        }
    }
    return mask;
}
