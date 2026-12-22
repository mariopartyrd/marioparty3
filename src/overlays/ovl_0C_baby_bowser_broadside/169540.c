#include "common.h"

extern u8 D_800D2008_main;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;

typedef struct BabyBowserBroadsideSprite {
    /* 0x00 */ s8 active;
    /* 0x01 */ u8 sprite;
    /* 0x02 */ u8 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ s16 unk06;
} BabyBowserBroadsideSprite; // sizeof 0x8

void func_8010A7CC_baby_bowser_broadside(s16 id);

extern BabyBowserBroadsideSprite *D_80110018_baby_bowser_broadside;

typedef struct BabyBowserBroadsideBuf {
    /* 0x00 */ char unk_00[4];
    /* 0x04 */ void *buf;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk_0A[6];
    /* 0x10 */ u8 dirty;
    /* 0x11 */ char unk_11[3];
} BabyBowserBroadsideBuf; // sizeof 0x14

extern BabyBowserBroadsideBuf *D_80110014_baby_bowser_broadside;

typedef struct BroadsideEntry24 {
    /* 0x00 */ s8 set;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s16 id;
    /* 0x0A */ u8 unk0A;
    /* 0x0C */ s16 model;
    /* 0x0E */ s16 duration;
    /* 0x10 */ s16 timer;
    /* 0x14 */ f32 *posX;
    /* 0x18 */ f32 *posY;
    /* 0x1C */ f32 *posZ;
    /* 0x20 */ RGBA unk20;
} BroadsideEntry24;
extern BroadsideEntry24 *D_80110010_baby_bowser_broadside;

typedef struct BroadsideTask {
    /* 0x00 */ char unk00[0x40];
    /* 0x40 */ void (*func)(void);
} BroadsideTask;
typedef struct BroadsidePlane {
    /* 0x00 */ Vec dir;
    /* 0x0C */ f32 dist;
    /* 0x10 */ s8 axis;
} BroadsidePlane; // sizeof 0x14
typedef struct BroadsideMover {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s8 active;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 *x;
    /* 0x0C */ f32 *y;
    /* 0x10 */ f32 *z;
    /* 0x14 */ f32 *rotX;
    /* 0x18 */ f32 *rotY;
    /* 0x1C */ f32 *rotZ;
    /* 0x20 */ f32 mtx[4][4];
    /* 0x60 */ Vec points[4];
    /* 0x90 */ Vec world[4];
    /* 0xC0 */ s16 count;
    /* 0xC2 */ char unkC2[2];
    /* 0xC4 */ f32 speed;
    /* 0xC8 */ BroadsidePlane plane;
    /* 0xDC */ f32 unkDC;
    /* 0xE0 */ s16 parent;
    /* 0xE2 */ char unkE2[2];
} BroadsideMover; // sizeof 0xE4
extern BroadsideMover *D_80110020_baby_bowser_broadside;
void func_8010DE70_baby_bowser_broadside(void);

void func_8010F878_baby_bowser_broadside(HuMtx4F);

typedef struct BroadsideTrail {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 *buf;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s16 unk28;
} BroadsideTrail;

s16 func_8010D6C4_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);
extern Gfx D_8010FE80_baby_bowser_broadside[];
extern Gfx D_801135A0_motor_rooter[];
s16 func_80110A00_motor_rooter(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);

extern s16 D_800CDD6A_main;
extern u8 D_800D1FF0_main;
extern HmfModel *HmfModelData;
extern void *HuMemAllocTag(s32 size, s16 tag);

extern Vec CRot;
void func_80017D24_main(f32 *, f32, f32, f32);

typedef struct {
    /* 0x00 */ s8 s8[16];
    /* 0x10 */ s16 s16[8];
    /* 0x20 */ f32 f32[4];
} Work; // Size 0x30

typedef struct {
    /* 0x00 */ omObjData *object;
    /* 0x04 */ s16 *modelIds;
    /* 0x08 */ s16 maxModels;
} FuncGroupContext; // Size 0xC

typedef struct func_context {
    /* 0x00 */ s8 set;
    /* 0x02 */ s16 id;
    /* 0x04 */ s8 state;
    /* 0x05 */ s8 tag;
    /* 0x08 */ s32 prio;
    /* 0x0C */ Work work;
    /* 0x3C */ void *data;
    /* 0x40 */ void (*func)(FuncGroupContext *, struct func_context *);
} FuncContext; // Size 0x44

typedef struct {
    /* 0x00 */ u32 prio;
    /* 0x04 */ s16 next;
    /* 0x06 */ s16 prev;
    /* 0x08 */ s16 id;
} FuncOrder; // Size 0xC

typedef struct {
    /* 0x00 */ FuncGroupContext *groupCtx;
    /* 0x04 */ FuncContext *funcCtx;
    /* 0x08 */ s16 maxFuncs;
    /* 0x0C */ FuncOrder *order;
    /* 0x10 */ s8 sort;
} FuncGroup; // Size 0x14

typedef struct BroadsideEntry1C {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s8 unk08;
    /* 0x09 */ char unk09;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 timer;
    /* 0x18 */ f32 delay;
} BroadsideEntry1C;
extern BroadsideEntry1C *D_8011001C_baby_bowser_broadside;

#define VECMagXZ(a) sqrtf(((a)->x * (a)->x) + ((a)->z * (a)->z))

void func_8010A3C8_baby_bowser_broadside(FuncGroup *group);

void *memcpy(void *, const void *, unsigned int);
void func_8010F3C4_baby_bowser_broadside(Vec *points, BroadsidePlane *plane);

void func_8010FB74_baby_bowser_broadside(f32, f32, f32, f32, f32, f32, f32 (*)[4]);
void func_8010FC2C_baby_bowser_broadside(Vec *, s16, f32 (*)[4], Vec *);

void func_80109ED0_baby_bowser_broadside(void) {
    D_80110018_baby_bowser_broadside = HuMemAllocTag(14 * sizeof(BabyBowserBroadsideSprite), 0x7918);
    memset(D_80110018_baby_bowser_broadside, 0, 14 * sizeof(BabyBowserBroadsideSprite));
    D_8011001C_baby_bowser_broadside = HuMemAllocTag(0x1C0, 0x7918);
    memset(D_8011001C_baby_bowser_broadside, 0, 0x1C0);
    D_80110010_baby_bowser_broadside = HuMemAllocTag(8 * sizeof(BroadsideEntry24), 0x7918);
    memset(D_80110010_baby_bowser_broadside, 0, 8 * sizeof(BroadsideEntry24));
    D_80110014_baby_bowser_broadside = HuMemAllocTag(7 * sizeof(BabyBowserBroadsideBuf), 0x7918);
}

FuncGroup *func_80109F64_baby_bowser_broadside(omObjData *object, s8 groupId, s16 maxModels, s16 maxFuncs) {
    FuncGroup *group;

    if (groupId >= 7) {
        return NULL;
    }
    group = (FuncGroup *)&D_80110014_baby_bowser_broadside[groupId];
    if (maxFuncs != 0) {
        group->funcCtx = HuMemAllocTag(maxFuncs * sizeof(FuncContext), 31000);
        memset(group->funcCtx, 0, maxFuncs * sizeof(FuncContext));
        group->order = HuMemAllocTag((maxFuncs + 1) * sizeof(FuncOrder), 31000);
    }
    group->maxFuncs = maxFuncs;
    group->groupCtx = HuMemAllocTag(sizeof(FuncGroupContext), 31000);
    if (maxModels != 0) {
        group->groupCtx->modelIds = HuMemAllocTag(maxModels * sizeof(s16), 31000);
        memset(group->groupCtx->modelIds, 0, maxModels * sizeof(s16));
    }
    group->groupCtx->maxModels = maxModels;
    group->sort = TRUE;
    group->groupCtx->object = object;
    return group;
}

s16 func_8010A0B4_baby_bowser_broadside(s8 id, s32 prio, void *data, void *func, u8 tag) {
    BabyBowserBroadsideBuf *b = &D_80110014_baby_bowser_broadside[id];
    FuncContext *ctx = b->buf;
    s16 i;
    s16 count;

    for (i = 0, count = b->count; i < count; i++, ctx++) {
        if (!ctx->set) {
            ctx->set = 1;
            ctx->prio = prio;
            ctx->id = i;
            ctx->tag = tag;
            ctx->state = 0;
            ctx->data = data;
            ctx->func = func;
            break;
        }
    }
    b->dirty = 1;
    return i;
}

void func_8010A158_baby_bowser_broadside(s8 id, void *buf) {
    memset(buf, 0, 0x44);
    D_80110014_baby_bowser_broadside[id].dirty = 1;
}

void func_8010A1B0_baby_bowser_broadside(s8 id, s8 type) {
    BabyBowserBroadsideBuf *b = &D_80110014_baby_bowser_broadside[id];
    u8 *p = b->buf;
    s16 i;

    for (i = 0; i < b->count; i++, p += 0x44) {
        if ((s8)p[5] == type) {
            func_8010A158_baby_bowser_broadside(id, p);
        }
    }
}

void func_8010A264_baby_bowser_broadside(s8 id) {
    BabyBowserBroadsideBuf *entry = &D_80110014_baby_bowser_broadside[id];

    memset(entry->buf, 0, entry->count * 0x44);
    entry->dirty = 1;
}

void func_8010A2C4_baby_bowser_broadside(s8 id) {
    FuncGroup *group = (FuncGroup *)&D_80110014_baby_bowser_broadside[id];
    FuncContext *ctx;
    s8 i;

    if (group->sort) {
        func_8010A3C8_baby_bowser_broadside(group);
    }
    i = 0;
    while (group->order[i].next != -1) {
        i = group->order[i].next;
        ctx = &group->funcCtx[group->order[i].id];
        if (ctx->set) {
            ctx->func(group->groupCtx, ctx);
        }
    }
}

void func_8010A3C8_baby_bowser_broadside(FuncGroup *group) {
    FuncOrder *order = group->order;
    FuncContext *ctx = group->funcCtx;
    s16 n;
    s16 last;
    s16 i;
    s16 j;
    s16 prev;
    s16 found;

    order[0].next = -1;
    n = 1;
    last = 0;
    for (i = 0; i < group->maxFuncs; i++, ctx++) {
        if (ctx->set == 0) {
            continue;
        }
        prev = last;
        found = 0;
        j = 0;
        while (order[j].next != -1) {
            j = order[j].next;
            if (ctx->prio < order[j].prio) {
                prev = j;
                found = 1;
                break;
            }
        }
        order[n].id = i;
        order[n].prio = ctx->prio;
        if (found) {
            order[n].next = order[order[prev].prev].next;
            order[n].prev = order[prev].prev;
            order[order[prev].prev].next = n;
            order[order[n].next].prev = n;
        } else {
            order[n].next = order[prev].next;
            order[n].prev = prev;
            order[prev].next = n;
            last = n;
        }
        n++;
    }
    group->sort = 0;
}

s16 func_8010A598_baby_bowser_broadside(u16 prio, s32 dir, s32 file, u16 arg3, s32 attr) {
    BabyBowserBroadsideSprite *sprite;
    HuSprite *temp_v0_2;
    s16 i;

    sprite = D_80110018_baby_bowser_broadside;
    for (i = 0; i < 14; i++, sprite++) {
        if (sprite->active == 0) {
            sprite->unk02 = func_8000B838_main((dir << 16) | file);
            sprite->sprite = HuSprGrpCreate(1, 0);
            sprite->unk06 = 0xFF;
            HuSprAttrReset(sprite->sprite, 0, -1);
            func_80055024_main(sprite->sprite, 0, sprite->unk02, 0);
            HuSprAttrSet(sprite->sprite, 0, attr);
            func_800550F4_main(sprite->sprite, 0, arg3);
            HuSprPriSet(sprite->sprite, 0, prio);
            func_80054FF8_main(sprite->sprite, 0, 0);
            func_800550B4_main(sprite->sprite, 0, 1.0f);
            HuSprScaleSet(sprite->sprite, 0, 1.0f, 1.0f);
            func_80054904_main(sprite->sprite, 0, 100, 100);
            temp_v0_2 = HuSprGet(sprite->sprite, 0);
            if (arg3 == 0) {
                sprite->unk04 = 99;
            } else {
                sprite->unk04 = temp_v0_2->unk_84->unk10;
            }
            sprite->active = 2;
            func_8010A7CC_baby_bowser_broadside(i);
            break;
        }
    }
    return i;
}

void func_8010A738_baby_bowser_broadside(s16 id, s32 x, s32 y) {
    BabyBowserBroadsideSprite *entry = &D_80110018_baby_bowser_broadside[id];

    if (entry->active != 0) {
        func_80054FF8_main(entry->sprite, 0, 0);
        HuSprAttrReset(entry->sprite, 0, 0x8000);
        func_80054904_main(entry->sprite, 0, x, y);
        entry->active = 2;
    }
}

void func_8010A7CC_baby_bowser_broadside(s16 id) {
    BabyBowserBroadsideSprite *entry = &D_80110018_baby_bowser_broadside[id];

    if (entry->active != 0) {
        HuSprAttrSet(entry->sprite, 0, 0x8000);
        entry->active = 1;
    }
}

void func_8010A81C_baby_bowser_broadside(void) {
    BabyBowserBroadsideSprite *sprite;
    s16 i;

    sprite = D_80110018_baby_bowser_broadside;
    for (i = 0; i < 14; i++, sprite++) {
        switch (sprite->active) {
            case 2:
                if (HuSprGet(sprite->sprite, 0)->unk_90 + 1 >= sprite->unk04) {
                    HuSprAttrSet(sprite->sprite, 0, 0x8000);
                    func_80054FF8_main(sprite->sprite, 0, 0);
                }
                break;
        }
    }
}

s16 func_8010A8C4_baby_bowser_broadside(s32 dir, s32 file, f32 arg2, s16 arg3, s32 arg4, s32 arg5) {
    BroadsideEntry1C *entry = D_8011001C_baby_bowser_broadside;
    HmfModel *m;
    s16 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 == 0) {
            entry->unk0C = func_8000B108_main((dir << 16) | file, arg5);
            func_8001C258_main(entry->unk0C, 4, 4);
            m = &HmfModelData[entry->unk0C];
            m->unk40 = 0.0f;
            m->unk44 = 0.0f;
            if (m->hmf->unk98 != NULL) {
                m->hmf->unk98->unk08 = 0;
            }
            entry->unk0A = arg3;
            entry->unk04 = arg4;
            entry->unk10 = arg2;
            entry->unk08 = -1;
            entry->unk00 = 1;
            break;
        }
    }
    return i;
}

s16 func_8010A9D4_baby_bowser_broadside(s16 model, f32 arg1, s16 arg2, s32 arg3) {
    BroadsideEntry1C *entry = D_8011001C_baby_bowser_broadside;
    HmfModel *m;
    s16 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 == 0) {
            entry->unk0C = Hu3DModelLink(model);
            func_8001C258_main(entry->unk0C, 4, 4);
            m = &HmfModelData[entry->unk0C];
            m->unk40 = 0.0f;
            m->unk44 = 0.0f;
            if (m->hmf->unk98 != NULL) {
                m->hmf->unk98->unk08 = 0;
            }
            entry->unk0A = arg2;
            entry->unk04 = arg3;
            entry->unk10 = arg1;
            entry->unk08 = -1;
            entry->unk00 = 1;
            break;
        }
    }
    return i;
}

s32 func_8010AADC_baby_bowser_broadside(s16 model) {
    BroadsideEntry1C *entry = D_8011001C_baby_bowser_broadside;
    s16 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 != 0 && entry->unk0A == model && (HmfModelData[entry->unk0C].unk18 & 4) && entry->unk08 == -1) {
            goto found;
        }
    }
found:
    if (i == 16) {
        return -1;
    }
    return i;
}

s32 func_8010AB80_baby_bowser_broadside(s16 id, f32 posX, f32 posY, f32 posZ, f32 rotX, f32 rotY, f32 rotZ, f32 scale, f32 delay) {
    BroadsideEntry1C *entry;
    HmfModel *m;

    if (id >= 16) {
        return FALSE;
    }
    if (!D_8011001C_baby_bowser_broadside[id].unk00) {
        return FALSE;
    }
    entry = &D_8011001C_baby_bowser_broadside[id];
    m = &HmfModelData[entry->unk0C];
    if ((m->unk18 & 4) && entry->unk08 == -1) {
        Hu3DModelPosSet(entry->unk0C, posX, posY, posZ);
        Hu3DModelRotSet(entry->unk0C, rotX, rotY, rotZ);
        Hu3DModelScaleSet(entry->unk0C, scale, scale, scale);
        if (delay == 0.0f) {
            func_8001C258_main(entry->unk0C, 4, 0);
            entry->unk08 = 1;
            entry->delay = 0.0f;
            entry->timer = 0.0f;
            m->unk44 = entry->unk10;
        } else {
            entry->unk08 = 0;
            entry->delay = delay;
            entry->timer = 0.0f;
        }
        return TRUE;
    }
    return FALSE;
}

void func_8010ACF8_baby_bowser_broadside(void) {
    BroadsideEntry1C *entry = D_8011001C_baby_bowser_broadside;
    HmfModel *m;
    s16 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 == 0 || entry->unk08 == -1) {
            continue;
        }
        m = &HmfModelData[entry->unk0C];
        if (entry->unk08 != 0) {
            if (D_800CCF58_main[m->unk02].unk02 <= m->unk40) {
                m->unk40 = 0.0f;
                if (m->hmf->unk98 != NULL) {
                    m->hmf->unk98->unk08 = 0;
                }
                if (!(entry->unk04 & 1)) {
                    func_8001C258_main(entry->unk0C, 4, 4);
                    entry->unk08 = -1;
                    m->unk44 = 0.0f;
                }
            }
        } else if (entry->delay <= entry->timer++) {
            func_8001C258_main(entry->unk0C, 4, 0);
            entry->unk08 = 1;
            m->unk44 = entry->unk10;
        }
    }
}

s16 func_8010B54C_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, f32 arg1);
s16 func_8010C8D4_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, RGBA *arg1);

s16 func_8010AE60_baby_bowser_broadside(s32 dir, s32 file, s16 id, s32 attr) {
    BroadsideEntry24 *entry = D_80110010_baby_bowser_broadside;
    RGBA color = { 0x7F, 0x7F, 0x7F, 0xFF };
    s16 sprite;
    s16 i;

    for (i = 0; i < 8; i++, entry++) {
        if (entry->set == 0) {
            sprite = func_8000B838_main((dir << 16) | file);
            entry->unk0A = sprite;
            if (attr & 1) {
                entry->model = func_8010C8D4_baby_bowser_broadside(func_80055194_main(sprite), &color);
            } else {
                entry->model = func_8010B54C_baby_bowser_broadside(func_80055194_main(sprite), 1.0f);
            }
            if (attr & 8) {
                func_8001C258_main(entry->model, 4, 4);
            }
            entry->posX = &HmfModelData[entry->model].pos.x;
            entry->posY = &HmfModelData[entry->model].pos.y;
            entry->posZ = &HmfModelData[entry->model].pos.z;
            entry->id = id;
            entry->attr = attr;
            entry->duration = func_80055194_main(sprite)->unk10;
            entry->timer = 0;
            entry->set = 1;
            break;
        }
    }
    return i;
}

s32 func_8010AFF4_baby_bowser_broadside(s16 model) {
    BroadsideEntry24 *entry = D_80110010_baby_bowser_broadside;
    s16 i;

    for (i = 0; i < 8; i++, entry++) {
        if (entry->set != 0 && entry->id == model && (HmfModelData[entry->model].unk18 & 4) && (entry->attr & 8)) {
            goto found;
        }
    }
found:
    if (i == 8) {
        return -1;
    }
    return i;
}

void func_8010B098_baby_bowser_broadside(s16 id, f32 x, f32 y, f32 z, u8 *color) {
    HmfModel *model;

    if (id < 8) {
        model = &HmfModelData[D_80110010_baby_bowser_broadside[id].model];
        model->pos.x = x;
        model->pos.y = y;
        model->pos.z = z;
        func_8001C258_main(D_80110010_baby_bowser_broadside[id].model, 4, 0);
        D_80110010_baby_bowser_broadside[id].unk20.r = color[0];
        D_80110010_baby_bowser_broadside[id].unk20.g = color[1];
        D_80110010_baby_bowser_broadside[id].unk20.b = color[2];
        D_80110010_baby_bowser_broadside[id].unk20.a = color[3];
        D_80110010_baby_bowser_broadside[id].attr &= ~0x18;
    }
}

void func_8010B198_baby_bowser_broadside(s16 billId, f32 *posX, f32 *posY, f32 *posZ) {
    if (billId < 8) {
        HmfModel *model = &HmfModelData[D_80110010_baby_bowser_broadside[billId].model];

        if (posX != NULL) {
            D_80110010_baby_bowser_broadside[billId].posX = posX;
        } else {
            D_80110010_baby_bowser_broadside[billId].posX = &model->pos.x;
        }
        if (posY != NULL) {
            D_80110010_baby_bowser_broadside[billId].posY = posY;
        } else {
            D_80110010_baby_bowser_broadside[billId].posY = &model->pos.y;
        }
        if (posZ != NULL) {
            D_80110010_baby_bowser_broadside[billId].posZ = posZ;
        } else {
            D_80110010_baby_bowser_broadside[billId].posZ = &model->pos.z;
        }
        func_8001C258_main(D_80110010_baby_bowser_broadside[billId].model, 4, 0);
        D_80110010_baby_bowser_broadside[billId].attr &= ~0x18;
        D_80110010_baby_bowser_broadside[billId].attr |= 0x10;
    }
}

BroadsideEntry24 *func_8010B328_baby_bowser_broadside(s16 index) {
    if (index >= 8) {
        return NULL;
    }
    return &D_80110010_baby_bowser_broadside[index];
}

HmfModel *func_8010B360_baby_bowser_broadside(s16 index) {
    if (index >= 8) {
        return NULL;
    }
    return &HmfModelData[D_80110010_baby_bowser_broadside[index].model];
}

void func_8010B3B4_baby_bowser_broadside(void) {
    BroadsideEntry24 *bill;
    HmfModel *model;
    s16 i;

    bill = D_80110010_baby_bowser_broadside;
    for (i = 0; i < 8; i++, bill++) {
        if (!bill->set || (bill->attr & 8)) {
            continue;
        }
        model = &HmfModelData[bill->model];
        if (bill->attr & 0x10) {
            model->pos.x = *bill->posX;
            model->pos.y = *bill->posY;
            model->pos.z = *bill->posZ;
        }
        model->rot.x = CRot.x;
        model->rot.y = CRot.y;
        func_8010F878_baby_bowser_broadside(model->mtx);
        func_80017D24_main(model->mtx, 0.0f, 0.0f, CRot.z);
        if (bill->attr & 1) {
            if (bill->attr & 2) {
                func_8010D590_baby_bowser_broadside((u16)bill->model, func_80055194_main(bill->unk0A), (u16)bill->timer, &bill->unk20);
                bill->timer++;
                if (bill->timer >= bill->duration) {
                    if (bill->attr & 4) {
                        bill->timer = 0;
                    } else {
                        bill->timer = 0;
                        bill->attr |= 8;
                        func_8001C258_main(bill->model, 4, 4);
                    }
                }
            }
        }
    }
}

s16 func_8010B54C_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, f32 arg1) {
    HmfData *temp_s6;
    Gfx *temp_v0_0;
    Gfx *temp_v0;
    u32 temp_s5;
    s32 temp_s0;
    s32 var_s7;
    s16 temp_v0_2;
    s16 var_s4;

    temp_v0_0 = temp_v0 = HuMemAlloc(0x10000);
    temp_v0_2 = func_8001A894_main(0x4C1, temp_v0_0, 4);
    temp_s6 = HmfModelData[temp_v0_2].hmf;
    temp_s6->unk60->unk50 |= 0x01010000;
    temp_s5 = func_8010D6C4_baby_bowser_broadside(arg0, temp_s6, 1.0f, 0, 0x64);
    gSPDisplayList(temp_v0++, osVirtualToPhysical(D_8010FE80_baby_bowser_broadside));
    gDPPipeSync(temp_v0++);
    gDPSetCycleType(temp_v0++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0++);
    gSPClearGeometryMode(temp_v0++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0++, G_ZBUFFER | G_SHADE | G_CULL_FRONT | G_TEXTURE_GEN_LINEAR | G_SHADING_SMOOTH);
    gDPSetColorDither(temp_v0++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0++, G_AC_NONE);
    gDPSetBlendColor(temp_v0++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0++);
    gDPSetRenderMode(temp_v0++, G_RM_ZB_XLU_SURF, G_RM_NOOP2);
    gDPSetCombineLERP(temp_v0++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
    gDPSetPrimColor(temp_v0++, 0, 0, 0xFF, 0xFF, 0xFF, arg1 * 255.0f);
    gDPPipeSync(temp_v0++);
    gSPTexture(temp_v0++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(temp_v0++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(temp_v0++, G_TT_RGBA16);
        var_s7 = 0x800;
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(temp_v0++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(temp_v0++, arg0->unk0C);
        }
    } else {
        gDPSetTextureLUT(temp_v0++, G_TT_NONE);
        var_s7 = 0x1000;
    }
    gDPPipeSync(temp_v0++);
    for (var_s4 = 0; var_s4 < temp_s5; var_s4++) {
        gSPSegment(temp_v0++, 0x02, osVirtualToPhysical(arg0->unk08 + var_s7 * var_s4));
        gDPLoadTextureBlock(temp_v0++, 0x02000000, G_IM_FMT_CI, G_IM_SIZ_8b,
                            arg0->unk00->unk04, arg0->unk00->unk06 / temp_s5, 0,
                            G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                            G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPPipeSync(temp_v0++);
        gSPSegment(temp_v0++, 0x01, osVirtualToPhysical(&temp_s6->unk44[0][var_s4 * 4]));
        gSPVertex(temp_v0++, 0x01000000, 4, 0);
        gSP2Triangles(temp_v0++, 0, 1, 2, 0, 1, 3, 2, 0);
    }
    gSPClearGeometryMode(temp_v0++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(temp_v0++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(temp_v0++);
    gSPEndDisplayList(temp_v0++);
    temp_s0 = (u32)temp_v0 - (u32)temp_v0_0;
    temp_s6->unk3C->unk00[0] = HuMemAllocTag(temp_s0, temp_s6->unk0E);
    bcopy(temp_v0_0, temp_s6->unk3C->unk00[0], temp_s0);
    HuMemFree(temp_v0_0);
    return temp_v0_2;
}

s16 func_8010BCBC_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, f32 arg1) {
    HmfData *temp_s4;
    Gfx *temp_v0_0;
    Gfx *temp_v0;
    s32 temp_s0;
    s16 temp_v0_2;
    s16 var_a2;
    s16 var_s1;

    temp_v0_0 = temp_v0 = HuMemAlloc(0x10000);
    temp_v0_2 = func_8001A894_main(0x4C1, temp_v0_0, 4);
    temp_s4 = HmfModelData[temp_v0_2].hmf;
    temp_s4->unk60->unk50 |= 0x01010000;
    HuMemFree(temp_s4->unk3C);
    temp_s4->unk3C = HuMemAllocTag(0x14, D_800CDD6A_main);
    func_8010D6C4_baby_bowser_broadside(arg0, temp_s4, 1.0f, 0, 0x1E);
    gSPDisplayList(temp_v0++, osVirtualToPhysical(D_8010FE80_baby_bowser_broadside));
    gDPPipeSync(temp_v0++);
    gDPSetCycleType(temp_v0++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0++);
    gSPClearGeometryMode(temp_v0++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0++, G_ZBUFFER | G_CULL_FRONT | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(temp_v0++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0++, G_AC_NONE);
    gDPSetBlendColor(temp_v0++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0++);
    gDPSetRenderMode(temp_v0++, G_RM_ZB_XLU_SURF, G_RM_NOOP2);
    if (arg0->unk1A >= 2) {
        gDPSetCombineLERP(temp_v0++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
        gDPSetPrimColor(temp_v0++, 0, 0, 0xFF, 0xFF, 0xFF, arg1 * 255.0f);
    } else {
        if (arg0->unk18 & 0x8000) {
            gDPSetCombineLERP(temp_v0++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
        } else {
            gDPSetCombineLERP(temp_v0++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
        }
        gDPSetPrimColor(temp_v0++, 0, 0, 0xFF, 0xFF, 0xFF, arg1 * 255.0f);
    }
    gDPPipeSync(temp_v0++);
    gSPTexture(temp_v0++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(temp_v0++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(temp_v0++, G_TT_RGBA16);
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(temp_v0++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(temp_v0++, arg0->unk0C);
        }
        gDPPipeSync(temp_v0++);
        var_a2 = 2;
    } else {
        gDPSetTextureLUT(temp_v0++, G_TT_NONE);
        gDPPipeSync(temp_v0++);
        var_a2 = (arg0->unk18 & 0x8000) ? 4 : 0;
    }
    switch (arg0->unk18 & 0xFFF) {
        case 4:
            gDPLoadTextureBlock_4b(temp_v0++, 0x02000000, var_a2,
                                   arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                   G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 8:
            gDPLoadTextureBlock(temp_v0++, 0x02000000, var_a2, G_IM_SIZ_8b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 16:
            gDPLoadTextureBlock(temp_v0++, 0x02000000, var_a2, G_IM_SIZ_16b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
    }
    gDPPipeSync(temp_v0++);
    gSPSegment(temp_v0++, 0x01, osVirtualToPhysical(temp_s4->unk44[0]));
    gSPVertex(temp_v0++, 0x01000000, 4, 0);
    gSP2Triangles(temp_v0++, 0, 1, 2, 0, 1, 3, 2, 0);
    gSPClearGeometryMode(temp_v0++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(temp_v0++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(temp_v0++);
    gSPEndDisplayList(temp_v0++);
    temp_s0 = (u32)temp_v0 - (u32)temp_v0_0;
    temp_s4->unk3C->unk00[0] = temp_s4->unk3C->unk10 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk00[0], temp_s0);
    HuMemFree(temp_v0_0);
    for (var_s1 = 0; var_s1 < D_800D1FF0_main; var_s1++) {
        temp_v0 = *(temp_s4->unk3C->unk00 + (var_s1 + 1)) = HuMemAllocTag(0x100, temp_s4->unk0E);
        gDPPipeSync(temp_v0++);
        gSPSegment(temp_v0++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(temp_v0++, osVirtualToPhysical(temp_s4->unk3C->unk10));
        gSPEndDisplayList(temp_v0++);
    }
    temp_s4->unk3C->unk00[0] = temp_s4->unk3C->unk00[D_800D2008_main + 1];
    return temp_v0_2;
}

s16 func_8010C8D4_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, RGBA *arg1) {
    HmfData *temp_s4;
    Gfx *temp_v0_0;
    Gfx *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_s1;

    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    temp_v0 = func_8001A894_main(0x8C1, temp_v0_0, 4);
    temp_s4 = HmfModelData[temp_v0].hmf;
    temp_s4->unk60->unk50 |= 0x01010000;
    HuMemFree(temp_s4->unk3C);
    temp_s4->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    func_8010D6C4_baby_bowser_broadside(arg0, temp_s4, 1.0f, 0, 0);
    gSPDisplayList(temp_v0_2++, osVirtualToPhysical(D_8010FE80_baby_bowser_broadside));
    gDPPipeSync(temp_v0_2++);
    gDPSetCycleType(temp_v0_2++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0_2++);
    gSPClearGeometryMode(temp_v0_2++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_CULL_FRONT | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(temp_v0_2++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0_2++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0_2++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0_2++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0_2++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0_2++, G_AC_NONE);
    gDPSetBlendColor(temp_v0_2++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0_2++);
    gDPSetRenderMode(temp_v0_2++, G_RM_ZB_XLU_SURF, G_RM_NOOP2);
    if (arg0->unk18 & 0x8000) {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
    } else {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
    }
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk10 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk10, temp_s0);
    HuMemFree(temp_v0_0);
    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    gSPTexture(temp_v0_2++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(temp_v0_2++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(temp_v0_2++, G_TT_RGBA16);
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(temp_v0_2++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(temp_v0_2++, arg0->unk0C);
        }
        gDPPipeSync(temp_v0_2++);
        var_a2 = 2;
    } else {
        gDPSetTextureLUT(temp_v0_2++, G_TT_NONE);
        gDPPipeSync(temp_v0_2++);
        var_a2 = (arg0->unk18 & 0x8000) ? 4 : 0;
    }
    switch (arg0->unk18 & 0xFFF) {
        case 4:
            gDPLoadTextureBlock_4b(temp_v0_2++, 0x02000000, var_a2,
                                   arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                   G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 8:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_8b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 16:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_16b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
    }
    gDPPipeSync(temp_v0_2++);
    gSPSegment(temp_v0_2++, 0x01, osVirtualToPhysical(temp_s4->unk44[0]));
    gSPVertex(temp_v0_2++, 0x01000000, 4, 0);
    gSP2Triangles(temp_v0_2++, 0, 1, 2, 0, 1, 3, 2, 0);
    gSPClearGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk14 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk14, temp_s0);
    HuMemFree(temp_v0_0);
    for (var_s1 = 0; var_s1 < D_800D1FF0_main; var_s1++) {
        temp_v0_2 = temp_s4->unk3C->unk00[var_s1 + 1] = HuMemAllocTag(0x100, temp_s4->unk0E);
        gDPPipeSync(temp_v0_2++);
        gSPSegment(temp_v0_2++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk10));
        gDPSetPrimColor(temp_v0_2++, 0, 0, arg1->r, arg1->g, arg1->b, arg1->a);
        gDPPipeSync(temp_v0_2++);
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk14));
        gDPPipeSync(temp_v0_2++);
        gSPEndDisplayList(temp_v0_2++);
    }
    temp_s4->unk3C->unk00[0] = temp_s4->unk3C->unk00[D_800D2008_main + 1];
    return temp_v0;
}

void func_8010D4C0_baby_bowser_broadside(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *temp_s2 = model->hmf;
    Gfx *temp_s0 = temp_s2->unk3C->unk00[D_800D2008_main + 1];

    temp_s2->unk3C->unk00[0] = temp_s0;
    gDPPipeSync(&temp_s0[0]);
    gSPSegment(&temp_s0[1], 0x02, osVirtualToPhysical(arg1->unk00[arg2].unk00));
    gSPDisplayList(&temp_s0[2], osVirtualToPhysical(temp_s2->unk3C->unk10));
    gDPPipeSync(&temp_s0[3]);
    gSPEndDisplayList(&temp_s0[4]);
}

void func_8010D590_baby_bowser_broadside(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *temp_s3 = model->hmf;
    HmfModelData_Unk64_Unk3C_Struct *temp_v1 = temp_s3->unk3C;
    Gfx *temp_s0 = temp_v1->unk00[D_800D2008_main + 1];

    temp_v1->unk00[0] = temp_s0;
    gDPPipeSync(&temp_s0[0]);
    gSPSegment(&temp_s0[1], 0x02, osVirtualToPhysical(arg1->unk00[arg2].unk00));
    gSPDisplayList(&temp_s0[2], osVirtualToPhysical(temp_s3->unk3C->unk10));
    gDPSetPrimColor(&temp_s0[3], 0, 0, arg3->r, arg3->g, arg3->b, arg3->a);
    gDPPipeSync(&temp_s0[4]);
    gSPDisplayList(&temp_s0[5], osVirtualToPhysical(temp_s3->unk3C->unk14));
    gDPPipeSync(&temp_s0[6]);
    gSPEndDisplayList(&temp_s0[7]);
}

s16 func_8010D6C4_baby_bowser_broadside(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4) {
    Vtx *temp_s7;
    Vtx *var_s1;
    Vtx_t *var_t0;
    Vtx_t *var_a3;
    s32 var_a2;
    s32 temp_s4;
    s32 temp_a1;
    s32 sp24;
    s32 temp_f2;
    s32 var_s0;
    s32 var_s2;
    s32 sp2C;
    s32 temp_lo;
    s32 temp_s3;
    s32 var_s0_2;
    s32 var_a2_2;

    if (arg0->unk1A >= 2) {
        var_a2 = 0x800;
    } else {
        var_a2 = 0x1000;
    }
    temp_s4 = arg0->unk00->unk04;
    temp_a1 = arg0->unk00->unk06;
    sp24 = (f64)(temp_s4 * 0x64) * arg2 / 32.0;
    temp_f2 = (f64)(temp_a1 * 0x64) * arg2 / 32.0;
    if ((arg0->unk18 & 0xFFF) == 4) {
        var_s0 = ((temp_s4 + 1) & 0xFFFE) * temp_a1 * 4;
    } else {
        var_s0 = temp_s4 * temp_a1 * arg0->unk18;
    }
    var_s0 = (var_s0 < 0) ? (var_s0 + 7) : var_s0;
    var_s0 >>= 3;
    var_s2 = var_s0 / var_a2;
    if (var_s2 <= 0) {
        var_s2 = 1;
    }
    sp2C = temp_a1 / var_s2;
    temp_lo = temp_f2 / var_s2;
    temp_s3 = var_s2 * 4;
    temp_s7 = var_s1 = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
    memset(temp_s7, 0, temp_s3 * sizeof(Vtx));
    for (var_s0_2 = 0; var_s0_2 < var_s2; var_s0_2++, var_s1 += 4) {
        var_s1[0].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[0].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[0].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[0].v.tc[1] = 0;
        var_s1[1].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[1].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[1].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[1].v.tc[1] = (sp2C - 1) * 64;
        var_s1[2].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[2].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[2].v.tc[0] = 0;
        var_s1[2].v.tc[1] = 0;
        var_s1[3].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[3].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[3].v.tc[0] = 0;
        var_s1[3].v.tc[1] = (sp2C - 1) * 64;
        for (var_a2_2 = 0; var_a2_2 < 4; var_a2_2++) {
            var_s1[var_a2_2].v.ob[0] += arg3;
            var_s1[var_a2_2].v.ob[1] += arg4;
            var_s1[var_a2_2].v.ob[2] = 0;
            var_s1[var_a2_2].v.flag = 0;
            var_s1[var_a2_2].v.cn[3] = 0xFF;
            var_s1[var_a2_2].v.cn[0] = var_s1[var_a2_2].v.cn[1] = var_s1[var_a2_2].v.cn[2] = 0;
        }
    }
    var_s1 = temp_s7;
    for (var_s0_2 = 0; var_s0_2 < D_800D1FF0_main; var_s0_2++) {
        arg1->unk44[var_s0_2] = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
        var_t0 = &arg1->unk44[var_s0_2]->v;
        var_a3 = &var_s1->v;
        for (var_a2_2 = 0; var_a2_2 < temp_s3; var_a2_2++) {
            *(var_t0++) = *(var_a3++);
        }
    }
    HuMemFree(temp_s7);
    return var_s2;
}

void func_8010DAE8_baby_bowser_broadside(s32 arg0, BroadsideTask *task) {
    D_80110020_baby_bowser_broadside = HuMemAllocTag(0xAB0, 31000);
    memset(D_80110020_baby_bowser_broadside, 0, 0xAB0);
    task->func = func_8010DE70_baby_bowser_broadside;
}

s16 func_8010DB38_baby_bowser_broadside(s16 model, Vec *points, s16 count, f32 unkDC, f32 speed, u32 flags) {
    BroadsideMover *mover = D_80110020_baby_bowser_broadside;
    HmfModel *hmf;
    s16 i;

    for (i = 0; i < 12; i++, mover++) {
        if (mover->active == 0) {
            if (model != -1) {
                hmf = &HmfModelData[model];
                mover->x = &hmf->pos.x;
                mover->y = &hmf->pos.y;
                mover->z = &hmf->pos.z;
                mover->rotX = &hmf->rot.x;
                mover->rotY = &hmf->rot.y;
                mover->rotZ = &hmf->rot.z;
            }
            memcpy(mover->points, points, count * sizeof(Vec));
            mover->unkDC = unkDC;
            mover->speed = speed;
            mover->count = count;
            if ((flags & 0x700) <= 0x100) {
                func_8010F3C4_baby_bowser_broadside(mover->points, &mover->plane);
                mover->flags = flags;
            } else {
                flags &= ~4;
                mover->flags = flags;
            }
            mover->active = 1;
            break;
        }
    }
    return i;
}

s16 func_8010DC88_baby_bowser_broadside(s16 parent, u32 flags) {
    BroadsideMover *mover = D_80110020_baby_bowser_broadside;
    BroadsideMover *src = &D_80110020_baby_bowser_broadside[parent];
    s16 i;

    for (i = 0; i < 12; i++, mover++) {
        if (mover->active == 0) {
            mover->parent = parent;
            mover->x = src->x;
            mover->y = src->y;
            mover->z = src->z;
            mover->rotX = src->rotX;
            mover->rotY = src->rotY;
            mover->rotZ = src->rotZ;
            memcpy(mover->points, src->points, src->count * sizeof(Vec));
            mover->unkDC = src->unkDC;
            mover->speed = src->speed;
            mover->count = src->count;
            if ((flags & 0x700) <= 0x100) {
                mover->plane.dir = src->plane.dir;
                mover->flags = flags | 0x40;
            } else {
                flags &= ~4;
                mover->flags = flags | 0x40;
            }
            mover->active = 1;
            break;
        }
    }
    return i;
}

void func_8010DDDC_baby_bowser_broadside(s16 id, Vec *points, f32 speed) {
    BroadsideMover *movers;
    BroadsideMover *mover;

    if (id < 12) {
        movers = D_80110020_baby_bowser_broadside;
        mover = (BroadsideMover *)(id * sizeof(BroadsideMover) + (u32)movers);
        if (mover->active) {
            memcpy(mover->points, points, mover->count * sizeof(Vec));
            mover->speed = speed;
            func_8010F3C4_baby_bowser_broadside(mover->points, &mover->plane);
        }
    }
}

void func_8010DE70_baby_bowser_broadside(void) {
    BroadsideMover *mover = D_80110020_baby_bowser_broadside;
    s16 i;

    if (mover == NULL) {
        return;
    }
    for (i = 0; i < 12; i++, mover++) {
        if (mover->active == 0 || (mover->flags & 1)) {
            continue;
        }
        if (!(mover->flags & 0x40)) {
            if (mover->flags & 8) {
                func_8010FB74_baby_bowser_broadside(*mover->x, *mover->y, *mover->z, *mover->rotX, *mover->rotY, *mover->rotZ, mover->mtx);
                func_8010FC2C_baby_bowser_broadside(mover->points, mover->count, mover->mtx, mover->world);
            } else {
                func_8010F878_baby_bowser_broadside(mover->mtx);
                func_8010FC2C_baby_bowser_broadside(mover->points, mover->count, mover->mtx, mover->world);
            }
            if (mover->flags & 4) {
                func_8010F3C4_baby_bowser_broadside(mover->world, &mover->plane);
            }
        } else {
            memcpy(mover->world, D_80110020_baby_bowser_broadside[mover->parent].world, mover->count * sizeof(Vec));
            if (mover->flags & 4) {
                mover->plane = D_80110020_baby_bowser_broadside[mover->parent].plane;
            }
        }
    }
}

void func_8010E018_baby_bowser_broadside(BroadsideTrail *trail, s32 length, f32 arg2, s16 arg3) {
    if (trail != NULL) {
        trail->count = length + 1;
        trail->buf = HuMemAllocTag(trail->count * sizeof(s16), 0x7918);
        memset(trail->buf, -1, trail->count * sizeof(s16));
        trail->pos.x = trail->pos.y = trail->pos.z = 0.0f;
        trail->rot.x = trail->rot.y = trail->rot.z = 0.0f;
        trail->unk24 = arg2;
        trail->unk28 = arg3;
    }
}

typedef struct PuddleCollider {
    /* 0x00 */ s32 flags;
    /* 0x04 */ char unk04[0x8C];
    /* 0x90 */ Vec pos;
    /* 0x9C */ char unk9C[0x28];
    /* 0xC4 */ f32 height;
    /* 0xC8 */ char unkC8[0x14];
    /* 0xDC */ f32 radius;
    /* 0xE0 */ char unkE0[4];
} PuddleCollider; // sizeof 0xE4
typedef struct PuddleMover {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s16 *list;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ f32 radius;
    /* 0x28 */ s16 model;
    /* 0x2A */ s16 hitPlane;
    /* 0x2C */ s16 hitPoly;
    /* 0x2E */ s16 hitBox;
    /* 0x30 */ s16 hitCylinder;
} PuddleMover;

struct PuddlePlane;
struct PuddlePoly;

s16 func_8010E348_baby_bowser_broadside(PuddleCollider *col, PuddleMover *m);
s16 func_8010E538_baby_bowser_broadside(PuddleCollider *col, PuddleMover *m);
s16 func_8010E710_baby_bowser_broadside(struct PuddlePlane *plane, PuddleMover *m);
s16 func_8010EDC0_baby_bowser_broadside(struct PuddlePoly *p, Object *m);

void func_8010E0B0_baby_bowser_broadside(PuddleMover *m) {
    PuddleCollider *col;
    s16 id;
    s16 i;

    if (D_80110020_baby_bowser_broadside == NULL) {
        return;
    }
    m->hitCylinder = 0;
    m->hitPlane = 0;
    m->hitPoly = 0;
    m->hitBox = 0;
    m->flags &= ~1;
    if (m->model != -1) {
        m->pos.x = HmfModelData[m->model].pos.x;
        m->pos.y = HmfModelData[m->model].pos.y;
        m->pos.z = HmfModelData[m->model].pos.z;
    }
    for (i = 1; i < m->count; i++) {
        id = m->list[i];
        if (id == -1) {
            continue;
        }
        col = (PuddleCollider *)&D_80110020_baby_bowser_broadside[id];
        if (col->flags & 1) {
            continue;
        }
        if (col->flags & 0x400) {
            if (func_8010E348_baby_bowser_broadside(col, m)) {
                if (col->flags & 0x80) {
                    m->flags |= 1;
                } else {
                    m->hitCylinder = i;
                }
            }
        } else if (col->flags & 0x200) {
            if (func_8010E538_baby_bowser_broadside(col, m)) {
                if (col->flags & 0x80) {
                    m->flags |= 1;
                } else {
                    m->hitBox = i;
                }
            }
        } else if (col->flags & 0x100) {
            if (func_8010E710_baby_bowser_broadside((struct PuddlePlane *)col, m)) {
                m->hitPlane = i;
            }
        } else {
            if (func_8010EDC0_baby_bowser_broadside((struct PuddlePoly *)col, (Object *)m)) {
                if (col->flags & 0x80) {
                    m->flags |= 1;
                } else {
                    m->hitPoly = i;
                }
            }
        }
    }
    m->pos.x += m->vel.x;
    m->pos.y += m->vel.y;
    m->pos.z += m->vel.z;
    if (m->model != -1) {
        HmfModelData[m->model].pos.x = m->pos.x;
        HmfModelData[m->model].pos.y = m->pos.y;
        HmfModelData[m->model].pos.z = m->pos.z;
    }
}

s16 func_8010E348_baby_bowser_broadside(PuddleCollider *col, PuddleMover *m) {
    f32 range[2];
    Vec pos;
    Vec vel;
    Vec next;
    Vec diff;
    f32 half;
    f32 dist;

    pos.x = m->pos.x;
    pos.y = m->pos.y;
    pos.z = m->pos.z;
    vel.x = m->vel.x;
    vel.y = m->vel.y;
    vel.z = m->vel.z;
    next.x = pos.x + vel.x;
    next.y = pos.y + vel.y;
    next.z = pos.z + vel.z;
    half = m->radius * 0.5f;
    range[0] = col->pos.y - half;
    range[1] = col->pos.y + col->height + half;
    if (!(next.y < range[0])) {
        if (range[1] < next.y) {
            return 0;
        }
        diff.x = col->pos.x - next.x;
        diff.z = col->pos.z - next.z;
        dist = HuSqrtf(diff.x * diff.x + diff.z * diff.z);
        if (!(dist <= m->radius + col->radius)) {
            return 0;
        }
        if (col->flags & 0x10) {
            return 1;
        }
        if (dist != 0.0f) {
            diff.x /= dist;
            diff.x = (m->radius + col->radius) * diff.x;
            diff.z /= dist;
            diff.z = (m->radius + col->radius) * diff.z;
        }
        next.x = col->pos.x - diff.x;
        next.z = col->pos.z - diff.z;
    } else {
        return 0;
    }
    vel.x = next.x - pos.x;
    vel.z = next.z - pos.z;
    m->vel.x = vel.x;
    m->vel.y = vel.y;
    m->vel.z = vel.z;
    return 1;
}

s16 func_8010E538_baby_bowser_broadside(PuddleCollider *col, PuddleMover *m) {
    Vec pos;
    Vec vel;
    Vec next;
    Vec diff;
    f32 dist;

    pos.x = m->pos.x;
    pos.y = m->pos.y;
    pos.z = m->pos.z;
    vel.x = m->vel.x;
    vel.y = m->vel.y;
    vel.z = m->vel.z;
    next.x = pos.x + vel.x;
    next.y = pos.y + vel.y;
    next.z = pos.z + vel.z;
    diff.x = col->pos.x - next.x;
    diff.y = col->pos.y - next.y;
    diff.z = col->pos.z - next.z;
    dist = HuSqrtf(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);
    if (dist <= m->radius + col->radius) {
        if (col->flags & 0x10) {
            return 1;
        }
        if (dist != 0.0f) {
            diff.x /= dist;
            diff.x = (m->radius + col->radius) * diff.x;
            diff.y /= dist;
            diff.y = (m->radius + col->radius) * diff.y;
            diff.z /= dist;
            diff.z = (m->radius + col->radius) * diff.z;
        }
        next.x = col->pos.x - diff.x;
        next.y = col->pos.y - diff.y;
        next.z = col->pos.z - diff.z;
    } else {
        return 0;
    }
    vel.x = next.x - pos.x;
    vel.y = next.y - pos.y;
    vel.z = next.z - pos.z;
    m->vel.x = vel.x;
    m->vel.y = vel.y;
    m->vel.z = vel.z;
    return 1;
}

typedef struct PuddlePlane {
    /* 0x00 */ u32 flags;
    /* 0x04 */ char unk04[0x8C];
    /* 0x90 */ Vec pts[4];
    /* 0xC0 */ s16 count;
    /* 0xC2 */ char unkC2[6];
    /* 0xC8 */ Vec normal;
    /* 0xD4 */ f32 dist;
    /* 0xD8 */ s8 axis;
} PuddlePlane;

f32 func_8010ED1C_baby_bowser_broadside(BroadsideMover *mover, Vec *pos);
s16 func_8010E9FC_baby_bowser_broadside(PuddlePlane *p, Vec *pos);

s16 func_8010E710_baby_bowser_broadside(PuddlePlane *plane, PuddleMover *m) {
    Vec n;
    Vec pos;
    Vec vel;
    Vec next;
    Vec hit;
    f32 d;
    f32 side;
    f32 dist;
    s16 result;
    f32 radius;

    n.x = plane->normal.x;
    n.y = plane->normal.y;
    n.z = plane->normal.z;
    d = -plane->dist;
    pos.x = m->pos.x;
    pos.y = m->pos.y;
    pos.z = m->pos.z;
    vel.x = m->vel.x;
    vel.y = m->vel.y;
    vel.z = m->vel.z;
    if (!(plane->flags & 0x20)) {
        side = n.x * pos.x + n.y * pos.y + n.z * pos.z + d;
        if (side < 0.0f) {
            return 0;
        }
    }
    next.x = pos.x + vel.x;
    next.y = pos.y + vel.y;
    next.z = pos.z + vel.z;
    if (!(plane->flags & 0x20)) {
        side = n.x * next.x + n.y * next.y + n.z * next.z + d;
        dist = func_8010ED1C_baby_bowser_broadside((BroadsideMover *)plane, &next);
        if (side > 0.0f) {
            radius = m->radius;
            if ((dist > 0.0f) ? (radius <= dist) : (radius <= -dist)) {
                return 0;
            }
        }
    } else {
        dist = func_8010ED1C_baby_bowser_broadside((BroadsideMover *)plane, &next);
        radius = m->radius;
        if ((dist > 0.0f) ? (radius <= dist) : (radius <= -dist)) {
            return 0;
        }
    }
    hit.x = -n.x * dist + next.x;
    hit.y = -n.y * dist + next.y;
    hit.z = -n.z * dist + next.z;
    result = func_8010E9FC_baby_bowser_broadside(plane, &hit);
    if (result != 0) {
        if (plane->flags & 0x10) {
            return 1;
        }
        next.x = n.x * m->radius * 1.01f + hit.x;
        next.y = n.y * m->radius * 1.01f + hit.y;
        next.z = n.z * m->radius * 1.01f + hit.z;
        vel.x = next.x - pos.x;
        vel.y = next.y - pos.y;
        vel.z = next.z - pos.z;
        m->vel.x = vel.x;
        m->vel.y = vel.y;
        m->vel.z = vel.z;
    }
    return result;
}

s16 func_8010E9FC_baby_bowser_broadside(PuddlePlane *p, Vec *pos) {
    Vec e;
    Vec d;
    s16 i;
    s16 next;
    f32 cross;

    switch (p->axis) {
        case 0:
            for (i = 0; i < p->count; i++) {
                next = i + 1;
                if (next == p->count) {
                    next = 0;
                }
                e.y = p->pts[next].y - p->pts[i].y;
                e.z = p->pts[next].z - p->pts[i].z;
                d.y = pos->y - p->pts[i].y;
                d.z = pos->z - p->pts[i].z;
                cross = (e.y * d.z - e.z * d.y);
                if (cross * p->normal.x < 0.0f) {
                    return 0;
                }
            }
            return 1;
        case 1:
            for (i = 0; i < p->count; i++) {
                next = i + 1;
                if (next == p->count) {
                    next = 0;
                }
                e.x = p->pts[next].x - p->pts[i].x;
                e.z = p->pts[next].z - p->pts[i].z;
                d.x = pos->x - p->pts[i].x;
                d.z = pos->z - p->pts[i].z;
                cross = (e.z * d.x - e.x * d.z);
                if (cross * p->normal.y < 0.0f) {
                    return 0;
                }
            }
        case 2:
            for (i = 0; i < p->count; i++) {
                next = i + 1;
                if (next == p->count) {
                    next = 0;
                }
                e.x = p->pts[next].x - p->pts[i].x;
                e.y = p->pts[next].y - p->pts[i].y;
                d.x = pos->x - p->pts[i].x;
                d.y = pos->y - p->pts[i].y;
                cross = (e.x * d.y - e.y * d.x);
                if (cross * p->normal.z < 0.0f) {
                    return 0;
                }
            }
            break;
    }
    return 1;
}

f32 func_8010ED1C_baby_bowser_broadside(BroadsideMover *mover, Vec *pos) {
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    Vec n;
    f32 len;

    n.x = mover->plane.dir.x;
    n.y = mover->plane.dir.y;
    n.z = mover->plane.dir.z;
    len = HuSqrtf(n.x * n.x + n.y * n.y + n.z * n.z);
    return (x * n.x + y * n.y + z * n.z - mover->plane.dist) / len;
}

typedef struct PuddlePoly {
    /* 0x00 */ u32 flags;
    /* 0x04 */ char unk04[0x8C];
    /* 0x90 */ Vec pts[4];
    /* 0xC0 */ s16 count;
    /* 0xC4 */ f32 height;
} PuddlePoly;

f32 func_8010F004_baby_bowser_broadside(Object *obj, Vec *a, Vec *b);

s16 func_8010EDC0_baby_bowser_broadside(PuddlePoly *p, Object *m) {
    f32 side;
    f32 d;
    s16 i;
    s16 next;

    if (!(p->flags & 2) && m->coords.y > p->height) {
        return 0;
    }
    side = func_8010F004_baby_bowser_broadside(m, &p->pts[0], &p->pts[1]);
    if (side == 0.0f) {
        return 0;
    }
    if (side > 0.0f) {
        for (i = 1; i < p->count; i++) {
            next = i + 1;
            if (next == p->count) {
                next = 0;
            }
            d = func_8010F004_baby_bowser_broadside(m, &p->pts[i], &p->pts[next]);
            if (d == 0.0f) {
                return 1;
            }
            if (d < 0.0f) {
                return 0;
            }
        }
    } else {
        for (i = 1; i < p->count; i++) {
            next = i + 1;
            if (next == p->count) {
                next = 0;
            }
            d = func_8010F004_baby_bowser_broadside(m, &p->pts[i], &p->pts[next]);
            if (d == 0.0f) {
                return 1;
            }
            if (d > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}

f32 func_8010F004_baby_bowser_broadside(Object *obj, Vec *a, Vec *b) {
    Vec origin;
    Vec da;
    Vec db;

    origin.x = obj->coords.x;
    origin.z = obj->coords.z;
    da.x = a->x - origin.x;
    da.z = a->z - origin.z;
    db.x = b->x - origin.x;
    db.z = b->z - origin.z;
    return da.z * db.x - da.x * db.z;
}

u8 func_8010F060_baby_bowser_broadside(f32 *out, u8 *timer, f32 start, f32 end, f32 duration) {
    f32 t = *timer / duration;

    *out = start + (end - start) * t;
    if (++(*timer) > duration) {
        *timer = 0;
        *out = end;
        return TRUE;
    }
    return FALSE;
}

f32 func_8010F0D8_baby_bowser_broadside(f32 t, f32 p0, f32 p1, f32 p2) {
    if (t > 1.0f) {
        t = 1.0f;
    }
    return (1.0f - t) * (1.0f - t) * p0 + 2.0f * (1.0f - t) * t * p1 + t * t * p2;
}

void func_8010F144_baby_bowser_broadside(s16 *out, s16 n) {
    s16 temp;
    s16 i;

    for (i = 0; i < n; i++) {
        out[i] = i;
    }
    for (i = n - 1; i >= 0; i--) {
        s16 rand = rand16() % (i + 1);

        temp = out[i];
        out[i] = out[rand];
        out[rand] = temp;
    }
}

void func_8010F250_baby_bowser_broadside(omObjData *object) {
    HmfModel *model = &HmfModelData[object->model[0]];

    object->scale.x = model->scale.x;
    object->scale.y = model->scale.y;
    object->scale.z = model->scale.z;
    object->trans.x = model->pos.x;
    object->trans.y = model->pos.y;
    object->trans.z = model->pos.z;
    if (model->rot.x >= 360.0f) {
        model->rot.x -= 360.0f;
    }
    if (model->rot.x < 0.0f) {
        model->rot.x += 360.0f;
    }
    if (model->rot.y >= 360.0f) {
        model->rot.y -= 360.0f;
    }
    if (model->rot.y < 0.0f) {
        model->rot.y += 360.0f;
    }
    if (model->rot.z >= 360.0f) {
        model->rot.z -= 360.0f;
    }
    if (model->rot.z < 0.0f) {
        model->rot.z += 360.0f;
    }
    object->rot.x = model->rot.x;
    object->rot.y = model->rot.y;
    object->rot.z = model->rot.z;
}

void func_8010F3C4_baby_bowser_broadside(Vec *tri, BroadsidePlane *plane) {
    f32 n[3];
    f32 e1x, e1y, e1z;
    f32 e2x, e2y, e2z;
    f32 len;
    f32 a;
    f32 b;
    s16 best;
    s16 i;

    e1x = tri[1].x - tri[0].x;
    e1y = tri[1].y - tri[0].y;
    e1z = tri[1].z - tri[0].z;
    e2x = tri[2].x - tri[0].x;
    e2y = tri[2].y - tri[0].y;
    e2z = tri[2].z - tri[0].z;
    n[0] = e1y * e2z - e1z * e2y;
    n[1] = e1z * e2x - e1x * e2z;
    n[2] = e1x * e2y - e1y * e2x;
    len = HuSqrtf(n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
    if (len != 0.0f) {
        n[0] /= len;
        n[1] /= len;
        n[2] /= len;
    }
    plane->dist = n[0] * tri[0].x + n[1] * tri[0].y + n[2] * tri[0].z;
    best = 0;
    for (i = 1; i < 3; i++) {
        a = (n[best] > 0.0f) ? n[best] : -n[best];
        if ((n[i] > 0.0f) ? (a < n[i]) : (a < -n[i])) {
            best = i;
        }
    }
    plane->dir.x = n[0];
    plane->dir.y = n[1];
    plane->dir.z = n[2];
    plane->axis = best;
}

void func_8010F5C8_baby_bowser_broadside(Vec from, Vec to, f32 *out) {
    Vec direction;
    f32 fullRot = 360.0f;
    f32 pitch;
    f32 yaw;

    direction.x = to.x - from.x;
    direction.y = to.y - from.y;
    direction.z = to.z - from.z;
    pitch = atan2df(direction.y, VECMagXZ(&direction));
    if (pitch < 0.0f) {
        pitch += fullRot;
    } else if (pitch >= fullRot) {
        pitch -= fullRot;
    }
    *(out++) = pitch;
    yaw = atan2df(direction.x, direction.z);
    if (yaw < 0.0f) {
        yaw += fullRot;
    } else if (yaw >= fullRot) {
        yaw -= fullRot;
    }
    *(out++) = yaw;
}

#define ABS(x) ((x) > 0 ? (x) : -(x))

void func_8010F6F8_baby_bowser_broadside(f32 *a, f32 *b) {
    f32 diff;

    while (*b < 0.0f) {
        *b += 360.0f;
    }
    while (*b >= 360.0f) {
        *b -= 360.0f;
    }
    while (*a < 0.0f) {
        *a += 360.0f;
    }
    while (*a >= 360.0f) {
        *a -= 360.0f;
    }
    diff = ABS(*b - *a);
    if (diff > 180.0f) {
        if (*a < *b) {
            *b -= 360.0f;
        } else {
            *a -= 360.0f;
        }
    }
}

void func_8010F878_baby_bowser_broadside(HuMtx4F mtx) {
    f32 *elems = (f32 *)mtx;
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            elems[i * 4 + j] = 0.0f;
        }
        elems[i * 5] = 1.0f;
    }
}

void func_8010F900_baby_bowser_broadside(HuMtx4F mtx, f32 x, f32 y, f32 z) {
    func_8010F878_baby_bowser_broadside(mtx);
    mtx[3][0] = x;
    mtx[3][1] = y;
    mtx[3][2] = z;
}

void func_8010F958_baby_bowser_broadside(HuMtx4F mtx, f32 angle) {
    func_8010F878_baby_bowser_broadside(mtx);
    mtx[1][1] = cosdf(angle);
    mtx[1][2] = sindf(angle);
    mtx[2][1] = -sindf(angle);
    mtx[2][2] = cosdf(angle);
}

void func_8010F9C0_baby_bowser_broadside(HuMtx4F mtx, f32 angle) {
    func_8010F878_baby_bowser_broadside(mtx);
    mtx[0][0] = cosdf(angle);
    mtx[0][2] = -sindf(angle);
    mtx[2][0] = sindf(angle);
    mtx[2][2] = cosdf(angle);
}

void func_8010FA28_baby_bowser_broadside(f32 a[4][4], f32 b[4][4], f32 *out) {
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            out[i * 4 + j] = a[i][0] * b[0][j] + a[i][1] * b[1][j] + a[i][2] * b[2][j] + a[i][3] * b[3][j];
        }
    }
}

void func_8010FADC_baby_bowser_broadside(f32 mtx[4][4], f32 *out) {
    *out++ = mtx[3][0] * mtx[0][0] + mtx[3][1] * mtx[1][0] + mtx[3][2] * mtx[2][0];
    *out++ = mtx[3][0] * mtx[0][1] + mtx[3][1] * mtx[1][1] + mtx[3][2] * mtx[2][1];
    *out = mtx[3][0] * mtx[0][2] + mtx[3][1] * mtx[1][2] + mtx[3][2] * mtx[2][2];
}

void func_8010FB74_baby_bowser_broadside(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 out[4][4]) {
    f32 trans[4][4];
    f32 rotX[4][4];
    f32 rotY[4][4];
    f32 tmp[4][4];

    func_8010F900_baby_bowser_broadside(trans, x, y, z);
    func_8010F958_baby_bowser_broadside(rotX, rx);
    func_8010F9C0_baby_bowser_broadside(rotY, ry);
    func_8010FA28_baby_bowser_broadside(rotX, rotY, (f32 *)tmp);
    func_8010FA28_baby_bowser_broadside(tmp, trans, (f32 *)out);
}

void func_8010FC2C_baby_bowser_broadside(Vec *in, s16 count, f32 mtx[4][4], Vec *out) {
    s16 i;

    for (i = 0; i < count; i++) {
        out[i].x = (mtx[3][0] + in[i].x) * mtx[0][0] + (mtx[3][1] + in[i].y) * mtx[1][0] + (mtx[3][2] + in[i].z) * mtx[2][0];
        out[i].y = (mtx[3][0] + in[i].x) * mtx[0][1] + (mtx[3][1] + in[i].y) * mtx[1][1] + (mtx[3][2] + in[i].z) * mtx[2][1];
        out[i].z = (mtx[3][0] + in[i].x) * mtx[0][2] + (mtx[3][1] + in[i].y) * mtx[1][2] + (mtx[3][2] + in[i].z) * mtx[2][2];
    }
}
