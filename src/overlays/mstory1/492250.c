#include "common.h"
u8 func_80017AD8_main(s32);

extern s16 D_80115B50_mstory1;
void func_8010CAE0_mstory1(void);
void func_8010DA38_mstory1(void);
void func_8010E29C_mstory1(void);
void func_8010E5FC_mstory1(void);
void func_8010EC30_mstory1(void);
void func_8010F244_mstory1(void);
void func_8010F850_mstory1(void);
void func_8010FAF8_mstory1(void);
void func_8010FC24_mstory1(void);
void func_801103A8_mstory1(void);
void func_80106984_mstory1(void);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115250_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011525C_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_80115460_mstory1;
extern void (*D_80115AC4_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011531C_mstory1;
void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2);
extern Vec D_80115310_mstory1;
extern void (*D_80115A4C_mstory1)(void);

extern s16 D_80115B68_mstory1;
extern s16 D_80115B66_mstory1;

extern s32 D_80114B40_mstory1;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115AC0_mstory1;

typedef struct PathSeg {
    f32 start;
    f32 end;
} PathSeg;
typedef struct PathInfo {
    s16 count;
    s16 flags;
    s32 unk4;
    Vec *pts;
    PathSeg *segs;
} PathInfo;
PathInfo *func_8010BDC0_mstory1(Vec *pts, s16 flags) {
    PathInfo *info;
    Vec *a;
    Vec *b;
    PathSeg *seg;
    f32 total;
    f32 dist;
    f32 len;
    f32 end;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 count;
    s16 i;

    info = HuMemAllocTag(sizeof(PathInfo), 0x7918);
    info->flags = flags;
    info->pts = pts;
    a = pts;
    b = pts + 1;
    total = 0.0f;
    count = 0;
    while (b->x != 9999.0f || b->y != 9999.0f || b->z != 9999.0f) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
        count++;
        b++;
        a++;
    }
    if (flags & 1) {
        dx = pts->x - a->x;
        dy = pts->y - a->y;
        dz = pts->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
    }
    count = count + 1;
    info->count = count;
    seg = HuMemAllocTag(count * sizeof(PathSeg), 0x7918);
    info->segs = seg;
    a = pts;
    b = pts + 1;
    dist = 0.0f;
    i = 0;
    while (i < count) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        if ((flags & 1) && i == count - 1) {
            dx = pts->x - a->x;
            dy = pts->y - a->y;
            dz = pts->z - a->z;
        }
        len = HuSqrtf(dx * dx + dy * dy + dz * dz);
        seg->start = dist / total;
        seg->end = end = (dist + len) / total;
        if (end > 1.0f) {
            seg->end = 1.0001f;
        }
        dist += len;
        i++;
        a++;
        b++;
        seg++;
    }
    return info;
}

void func_8010C0C4_mstory1(SplinePath *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = sp->pos[sp->n - 1].x;
        out->y = sp->pos[sp->n - 1].y;
        out->z = sp->pos[sp->n - 1].z;
        return;
    }
    tm = sp->time;
    for (i = 0; i < sp->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= sp->n - 1) {
        i--;
    }
    tm = sp->time;
    if (sp->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[sp->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[sp->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    } else {
        if (i == 0) {
            k[0] = -1.0f;
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_8010C96C_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010C99C_mstory1(void) {
    func_80106984_mstory1();
    D_80115B50_mstory1 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010CAE0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010DA38_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010E29C_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010E5FC_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010EC30_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010F244_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010F850_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010FAF8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010FC24_mstory1, 0x384, 0x800, 0);
    omAddPrcObj(func_801103A8_mstory1, 0x384, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115B50_mstory1, 4, 4);
}

void func_8010CAD8_mstory1(void) {
}

typedef struct MStory1Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} MStory1Cast; // sizeof 0x18
extern MStory1Cast D_80115A30_mstory1[];
extern s32 D_800A178C_main[][6];
extern s32 D_80115120_mstory1[];
extern s32 D_80115140_mstory1[];
extern s32 D_80115160_mstory1[];
extern s32 D_80115180_mstory1[];
extern s16 D_80115B54_mstory1[4];
extern Vec D_80115AF0_mstory1;
extern Vec D_801150C0_mstory1;
void func_8010CEF0_mstory1(void);
void func_8010CAE0_mstory1(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 0x10, -1, NULL);
    D_80115A30_mstory1[0].obj = obj;
    D_80115A30_mstory1[0].flags = 0;
    D_80115A30_mstory1[0].unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x9C));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 5, D_80115120_mstory1[chr]);
    func_8000B460_main(obj, 6, D_80115140_mstory1[chr]);
    func_8000B460_main(obj, 7, D_80115160_mstory1[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80115180_mstory1[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_80115B54_mstory1[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115B54_mstory1[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115B54_mstory1[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115B54_mstory1[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115B54_mstory1[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80115AF0_mstory1 = D_801150C0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115AF0_mstory1.x, D_80115AF0_mstory1.y, D_80115AF0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115AF0_mstory1.x, -5.0f, D_80115AF0_mstory1.z);
    Hu3DModelPosSet(obj->model[4], D_80115AF0_mstory1.x, D_80115AF0_mstory1.y, D_80115AF0_mstory1.z);
    omPrcSetDestructor(0, func_8010CEF0_mstory1);
    D_80115A30_mstory1[0].func = func_8010CAD8_mstory1;
    while (TRUE) {
        ((void (*)(omObjData *))D_80115A30_mstory1[0].func)(obj);
        HuPrcVSleep();
    }
}

void func_8010CEF0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150C0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150CC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150D8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150E4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150F0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150FC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115108_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115114_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115120_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115140_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115160_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115180_mstory1);

typedef struct MStory1Motion {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec scale;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec scale2;
} MStory1Motion;

MStory1Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_80105FB8_mstory1(s32 arg0);
s32 func_80106894_mstory1(void);
void func_801069EC_mstory1(void);
void func_80106A1C_mstory1(void);
void func_80106A40_mstory1(s32 mesNo);
s32 func_80106AFC_mstory1(s32 arg0);
void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2);
void func_80106B30_mstory1(omObjData *arg0, Vec *arg1, s32 arg2, s32 arg3);
void func_8010704C_mstory1(omObjData *obj, Vec *rot, s32 frames);
void func_801071F4_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4);
void func_80107220_mstory1(s16 model);
void func_8010E12C_mstory1(omObjData *obj);
void func_8010E0B0_mstory1(omObjData *arg0);
void func_8010FA48_mstory1(omObjData *obj);
void func_8010E814_mstory1(omObjData *obj);
void func_80110248_mstory1(s32, s32);
void func_8011032C_mstory1(s32);
void func_8010CAD8_mstory1(void);
extern s16 D_80115B52_mstory1;
extern s16 D_80115B58_mstory1[];

void func_8010CEF8_mstory1(omObjData *obj) {
    static const Vec D_801151A0_mstory1 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_801151AC_mstory1 = { 0.0f, 180.0f, 0.0f };
    static const Vec D_801151B8_mstory1 = { 0.0f, 90.0f, 0.0f };
    static const Vec D_801151C4_mstory1 = { 0.0f, -90.0f, 0.0f };
    static const Vec D_801151D0_mstory1 = { 146.66666f, 0.0f, 480.0f };
    static const Vec D_801151DC_mstory1 = { 730.0f, 0.0f, 480.0f };
    static const Vec D_801151E8_mstory1 = { 196.66666f, 0.0f, 480.0f };
    static const Vec D_801151F4_mstory1 = { -100.0f, 0.0f, 350.0f };
    static const Vec D_80115200_mstory1 = { -100.0f, 0.0f, 150.0f };
    static const Vec D_8011520C_mstory1 = { 0.0f, 20.0f, 0.0f };
    static const Vec D_80115218_mstory1 = { 0.0f, 0.0f, 0.0f };
    static const Vec D_80115224_mstory1 = { 0.0f, -26.565f, 0.0f };
    omObjData *obj1;
    s16 model;
    s32 se;
    MStory1Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;

    HuPrcSleep(20);
    model = obj->model[1];
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801071F4_mstory1(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], model, "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[5]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    while (!(D_80115A30_mstory1[7].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C258_main(D_80115A30_mstory1[7].obj->model[1], 4, 4);
    func_8001C258_main(D_80115B52_mstory1, 4, 4);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x45);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x46);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x47);
    motion = func_8001D33C_main(model, "item_hook");
    for (i = 0; i < 10; i++) {
        scale = sindf(i * 18.0f) * 0.8 + 1.0;
        motion->scale.x = scale;
        motion->scale.y = scale;
        motion->scale.z = scale;
        motion->scale2.x = scale;
        motion->scale2.y = scale;
        motion->scale2.z = scale;
        HuPrcVSleep();
    }
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x47);
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x46);
    func_8002FDCC_main(model, HmfModelData[model].unk02, "item_hook", 0x1B, 0x45);
    func_80105FB8_mstory1(1);
    while (func_80106894_mstory1() == 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A25 : 0x5B16);
    func_80106A1C_mstory1();
    func_8001C5B4_main(model, obj->motion[5]);
    func_8001C814_main(model, 4, 4);
    func_8001C92C_main(model, 2.0f);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(model, obj->motion[6]);
    func_8001C814_main(model, 4, 4);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C92C_main(model, 1.0f);
    func_8001C258_main(obj->model[3], 0x4000, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    HuAudSeqFadeOut(20);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_8010704C_mstory1(obj, (Vec *)&D_801151A0_mstory1, 10);
    HuAudSeqPlay(0x72);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115B58_mstory1[0]);
    func_80107220_mstory1(model);
    se = CharFXPlay(0x262, GwStory.unk1);
    HuPrcSleep(30);
    obj1 = D_80115A30_mstory1[6].obj;
    func_8010704C_mstory1(obj1, (Vec *)&D_80115224_mstory1, 3);
    func_80106B14_mstory1(obj1, (Vec *)&D_801151F4_mstory1, 5);
    func_8010704C_mstory1(obj1, (Vec *)&D_8011520C_mstory1, 3);
    D_80115A30_mstory1[1].func = (void (*)(void))func_8010E12C_mstory1;
    HuAudFXPlay(0x219);
    HuAudFXStop(se);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115B58_mstory1[1]);
    func_8010704C_mstory1(obj1, (Vec *)&D_80115218_mstory1, 3);
    func_80106B30_mstory1(obj1, (Vec *)&D_80115200_mstory1, 10, 0);
    func_80107220_mstory1(model);
    HuAudSeqPlay(0x26);
    func_8010704C_mstory1(obj, (Vec *)&D_801151AC_mstory1, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115B58_mstory1[-2]);
    HuAudFXPlay(0x159);
    func_8001C624_main(D_80115A30_mstory1[6].obj->model[1], HmfModelData[D_80115A30_mstory1[6].obj->motion[1]].unk02, 0, 10, 2);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A26 : 0x5B17);
    func_80106A1C_mstory1();
    func_8001C624_main(D_80115A30_mstory1[6].obj->model[1], HmfModelData[D_80115A30_mstory1[6].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(model, HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    D_80115A30_mstory1[6].func = (void (*)(void))func_8010FA48_mstory1;
    D_80115A30_mstory1[1].func = (void (*)(void))func_8010E0B0_mstory1;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    D_80115A30_mstory1[3].func = (void (*)(void))func_8010E814_mstory1;
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    func_80110248_mstory1(0, 0x1F);
    func_8010704C_mstory1(obj, (Vec *)&D_801151B8_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_801151DC_mstory1, 50);
    func_8011032C_mstory1(0);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115A30_mstory1[0].func = func_8010CAD8_mstory1;
}

void func_8010D90C_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010D9D0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115250_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010DA04_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011525C_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115250_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011525C_mstory1);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;
void func_801068B0_mstory1(s16 model, s16 index, s16 motion);
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115A48_mstory1;
extern Vec D_80115AFC_mstory1;
extern Vec D_801150CC_mstory1;
extern s32 D_80115B5C_mstory1[3];
extern s16 D_80115B5E_mstory1;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8010DD68_mstory1(void);
void func_8010DA38_mstory1(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115A48_mstory1.obj = obj;
    D_80115A48_mstory1.unk8 = 0;
    D_80115A48_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115AFC_mstory1 = D_801150CC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115AFC_mstory1.x, D_80115AFC_mstory1.y, D_80115AFC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115AFC_mstory1.x, -5.0f, D_80115AFC_mstory1.z);
    data = DataRead(0xA007E);
    D_80115B5C_mstory1[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115B5E_mstory1, 1, 0);
    func_80032FF8_main(D_80115B5E_mstory1, 0);
    D_80115B68_mstory1 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115B5E_mstory1, 0, "c204n_0_DEF");
    D_80115B5C_mstory1[0] = D_800D1714_main[D_80115B5C_mstory1[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115B5C_mstory1[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115B5C_mstory1[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B5E_mstory1);
    omPrcSetDestructor(0, func_8010DD68_mstory1);
    D_80115A48_mstory1.func = func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115A48_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010DD68_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115274_mstory1);

extern Vec D_80115274_mstory1;
extern Vec D_8011528C_mstory1;
extern Vec D_801152A4_mstory1;
extern Vec D_801152B0_mstory1;
extern Vec D_801152BC_mstory1;
extern Vec D_801152C8_mstory1;
extern Vec D_801152D4_mstory1;
extern Vec D_801152E0_mstory1;
extern Vec D_801152EC_mstory1;
extern Vec D_801152F8_mstory1;
extern s16 D_80115B62_mstory1;
void func_8010FAC4_mstory1();
void func_8010FDE4_mstory1();
const Vec D_80115280_mstory1 = { 10.0f, 378.9f, 0.0f };

void func_8010DD70_mstory1(omObjData *obj) {
    HuPrcSleep(40);
    HuPrcSleep(20);
    D_80115A30_mstory1[0].func = (void (*)(void))func_8010D90C_mstory1;
    D_80115A30_mstory1[6].func = (void (*)(void))func_8010FAC4_mstory1;
    func_8010704C_mstory1(obj, (Vec *)&D_80115280_mstory1, 30);
    func_80106B14_mstory1(obj, &D_801152E0_mstory1, 20);
    HuPrcSleep(30);
    func_8010704C_mstory1(obj, &D_801152B0_mstory1, 10);
    func_80106B14_mstory1(obj, &D_801152D4_mstory1, 15);
    D_80115A30_mstory1[0].func = (void (*)(void))func_8010D9D0_mstory1;
    func_8010704C_mstory1(obj, &D_8011528C_mstory1, 10);
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B62_mstory1);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A23 : 0x5B14);
    func_80106A1C_mstory1();
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B5E_mstory1);
    func_801071F4_mstory1(D_80115A30_mstory1[0].obj, 0.0f, 162.4744f, 0.0f, 10);
    func_8010704C_mstory1(D_80115A30_mstory1[6].obj, &D_801152EC_mstory1, 10);
    func_8010704C_mstory1(obj, &D_801152A4_mstory1, 20);
    func_8001C624_main(D_80115A30_mstory1[6].obj->model[1], HmfModelData[D_80115A30_mstory1[6].obj->motion[1]].unk02, 0, 10, 2);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A24 : 0x5B15);
    func_80106A1C_mstory1();
    func_8001C624_main(D_80115A30_mstory1[6].obj->model[1], HmfModelData[D_80115A30_mstory1[6].obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(D_80115A30_mstory1[6].obj, &D_801152F8_mstory1, 10);
    D_80115A30_mstory1[7].func = (void (*)(void))func_8010FDE4_mstory1;
    func_8010704C_mstory1(obj, &D_80115274_mstory1, 20);
    func_8001C624_main(D_80115A30_mstory1[0].obj->model[1], HmfModelData[D_80115A30_mstory1[0].obj->motion[10]].unk02, 0, 10, 2);
    while (!(D_80115A30_mstory1[7].flags & 2)) {
        HuPrcVSleep();
    }
    D_80115A30_mstory1[0].func = (void (*)(void))func_8010CEF8_mstory1;
    HuPrcSleep(40);
    func_8010704C_mstory1(obj, &D_801152C8_mstory1, 50);
    func_8010704C_mstory1(obj, &D_801152BC_mstory1, 40);
    D_80115A30_mstory1[1].func = (void (*)(void))func_8010CAD8_mstory1;
}

void func_8010E0B0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011531C_mstory1, 10);
    func_80106B14_mstory1(arg0, &D_80115310_mstory1, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

void func_8010E12C_mstory1(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, y + base.y, base.z);
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B66_mstory1);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115A60_mstory1;
extern Vec D_80115B08_mstory1;
extern Vec D_801150D8_mstory1;
extern s16 D_80115B50_mstory1;
void func_8010E4C4_mstory1();
void func_8010E4CC_mstory1();

void func_8010E29C_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115A60_mstory1.obj = obj;
    D_80115A60_mstory1.unk8 = 0;
    D_80115A60_mstory1.unkC = 0;
    if (func_80106AFC_mstory1(3) == 0) {
        obj->model[1] = func_8000B108_main(0x400A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
        func_8000B460_main(obj, 0, 0x40000);
        func_8000B460_main(obj, 1, 0x1D0059);
        func_8000B460_main(obj, 2, 0x1D005A);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
        func_8000B460_main(obj, 0, 0x30000);
        func_8000B460_main(obj, 1, 0x1D0046);
        func_8000B460_main(obj, 2, 0x1D0047);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80115B08_mstory1 = D_801150D8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B08_mstory1.x, D_80115B08_mstory1.y, D_80115B08_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B08_mstory1.x, -5.0f, D_80115B08_mstory1.z);
    omPrcSetDestructor(0, func_8010E4C4_mstory1);
    D_80115A60_mstory1.func = func_8010E4CC_mstory1;
    while (1) {
        D_80115A60_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E4C4_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011528C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152A4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152BC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152C8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152D4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152F8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115310_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011531C_mstory1);

const Vec D_80115334_mstory1 = { 200.0f, 0.0f, 1200.0f };
extern void (*D_80115A64_mstory1)(void);
void func_8010DD70_mstory1();
void func_8010CAD8_mstory1(void);
void func_80110248_mstory1(s32, s32);
void func_8011032C_mstory1(s32);

void func_8010E4CC_mstory1(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106AFC_mstory1(3) == 0) {
        CharFXPlay(0x26B, 3);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_80115A4C_mstory1 = func_8010DD70_mstory1;
    HuPrcSleep(70);
    if (func_80106AFC_mstory1(3) == 0) {
        CharFXPlay(0x286, 3);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_80110248_mstory1(2, 40);
    func_80106B14_mstory1(obj, (Vec *)&D_80115334_mstory1, 40);
    func_8011032C_mstory1(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115A64_mstory1 = func_8010CAD8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115A78_mstory1;
extern Vec D_80115B14_mstory1;
extern Vec D_801150E4_mstory1;
extern s16 D_80115B50_mstory1;
void func_8010E80C_mstory1();

void func_8010E5FC_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115A78_mstory1.obj = obj;
    D_80115A78_mstory1.unk8 = 0;
    D_80115A78_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0035);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115B14_mstory1 = D_801150E4_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B14_mstory1.x, D_80115B14_mstory1.y, D_80115B14_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B14_mstory1.x, -5.0f, D_80115B14_mstory1.z);
    omPrcSetDestructor(0, func_8010E80C_mstory1);
    D_80115A78_mstory1.func = func_8010CAD8_mstory1;
    while (1) {
        D_80115A78_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E80C_mstory1(void) {
}

extern Vec D_80115340_mstory1;
extern Vec D_80115358_mstory1;
extern Vec D_8011537C_mstory1;
extern Vec D_80115388_mstory1;
void func_8010EE1C_mstory1(omObjData *obj);
void func_8010F3EC_mstory1(omObjData *obj);
void func_8010CAD8_mstory1();
void func_80105FA8_mstory1(void);

void func_8010E814_mstory1(omObjData *obj) {
    u16 model;

    HuPrcSleep(60);
    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    HuAudSeqPlay(0x21);
    HuAudFXPlay(0x29D);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A27 : 0x5B18);
    func_80106A1C_mstory1();
    D_80115A30_mstory1[4].func = (void (*)(void))func_8010EE1C_mstory1;
    D_80115A30_mstory1[5].func = (void (*)(void))func_8010F3EC_mstory1;
    func_80106B14_mstory1(obj, &D_80115340_mstory1, 60);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80115358_mstory1, 20);
    HuAudFXPlay(0x29C);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A28 : 0x5B19);
    func_80106A1C_mstory1();
    D_80115A30_mstory1[3].flags |= 1;
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    while (!(D_80115A30_mstory1[4].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_8011537C_mstory1, 10);
    D_80115A30_mstory1[3].flags |= 2;
    while (!(D_80115A30_mstory1[5].flags & 1)) {
        HuPrcVSleep();
    }
    func_8010704C_mstory1(obj, &D_80115388_mstory1, 10);
    HuPrcSleep(20);
    func_8010704C_mstory1(obj, &D_80115358_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuAudFXPlay(0x29E);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A2B : 0x5B1C);
    func_80106A1C_mstory1();
    D_80115A30_mstory1[3].flags |= 4;
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(40);
    D_80115A30_mstory1[3].flags |= 8;
    HuPrcSleep(20);
    HuAudFXPlay(0x2A0);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A2C : 0x5B1D);
    func_80106A1C_mstory1();
    HuPrcSleep(40);
    func_80105FA8_mstory1();
    D_80115A30_mstory1[3].func = (void (*)(void))func_8010CAD8_mstory1;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115A90_mstory1;
extern Vec D_80115B20_mstory1;
extern Vec D_801150F0_mstory1;
void func_8010EE14_mstory1();

void func_8010EC30_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115A90_mstory1.obj = obj;
    D_80115A90_mstory1.unk8 = 0;
    D_80115A90_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0xA00F0);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115B20_mstory1 = D_801150F0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B20_mstory1.x, D_80115B20_mstory1.y, D_80115B20_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B20_mstory1.x, -5.0f, D_80115B20_mstory1.z);
    omPrcSetDestructor(0, func_8010EE14_mstory1);
    D_80115A90_mstory1.func = func_8010CAD8_mstory1;
    while (1) {
        D_80115A90_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010EE14_mstory1(void) {
}

extern Vec D_80115394_mstory1;
extern Vec D_801153AC_mstory1;
extern Vec D_801153B8_mstory1;
extern Vec D_801153C4_mstory1;
extern Vec D_801153D0_mstory1;

void func_8010EE1C_mstory1(omObjData *obj) {
    s16 model;

    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B14_mstory1(obj, &D_80115394_mstory1, 30);
    func_8010704C_mstory1(obj, &D_801153AC_mstory1, 10);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (!(D_80115A30_mstory1[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_801153C4_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_801153B8_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_801153AC_mstory1, 5);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_801153D0_mstory1, 10);
    HuAudFXPlay(0x2A0);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A29 : 0x5B1A);
    func_80106A1C_mstory1();
    D_80115A30_mstory1[4].flags |= 1;
    while (!(D_80115A30_mstory1[3].flags & 8)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
        func_80107220_mstory1(model);
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} D_80115AA8_mstory1;
extern Vec D_80115B2C_mstory1;
extern Vec D_801150FC_mstory1;
void func_8010F848_mstory1();

void func_8010F244_mstory1(void) {
    omObjData *obj;
    omObjData *temp_s0;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115AA8_mstory1.obj = obj;
    D_80115AA8_mstory1.unk8 = 0;
    D_80115AA8_mstory1.unkC = 0;
    temp_s0 = (&D_80115AA8_mstory1)[-1].obj;
    obj->model[1] = Hu3DModelLink(temp_s0->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    func_8001C5B4_main(obj->model[1], temp_s0->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115B2C_mstory1 = D_801150FC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B2C_mstory1.x, D_80115B2C_mstory1.y, D_80115B2C_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B2C_mstory1.x, -5.0f, D_80115B2C_mstory1.z);
    omPrcSetDestructor(0, func_8010F848_mstory1);
    D_80115AA8_mstory1.func = func_8010CAD8_mstory1;
    while (1) {
        D_80115AA8_mstory1.func(obj);
        HuPrcVSleep();
    }
}

extern Vec D_801153DC_mstory1;
extern Vec D_801153F4_mstory1;
extern Vec D_80115400_mstory1;
extern Vec D_8011540C_mstory1;
extern Vec D_80115418_mstory1;

void func_8010F3EC_mstory1(omObjData *obj) {
    omObjData *other;
    s16 model;

    other = D_80115A30_mstory1[4].obj;
    model = obj->model[1];
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_80106B14_mstory1(obj, &D_801153DC_mstory1, 30);
    func_8010704C_mstory1(obj, &D_801153F4_mstory1, 10);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    while (!(D_80115A30_mstory1[3].flags & 1)) {
        HuPrcVSleep();
    }
    func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_80115400_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_8011540C_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(model, HmfModelData[other->motion[1]].unk02, 0, 10, 2);
    func_8010704C_mstory1(obj, &D_801153F4_mstory1, 5);
    func_8001C624_main(model, HmfModelData[other->motion[0]].unk02, 0, 10, 2);
    while (!(D_80115A30_mstory1[3].flags & 2)) {
        HuPrcVSleep();
    }
    func_8010704C_mstory1(obj, &D_80115418_mstory1, 10);
    func_801069EC_mstory1();
    func_80106A40_mstory1(func_80106AFC_mstory1(3) == 0 ? 0x5A2A : 0x5B1B);
    func_80106A1C_mstory1();
    D_80115A30_mstory1[5].flags |= 1;
    while (!(D_80115A30_mstory1[3].flags & 8)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        func_8001C624_main(model, HmfModelData[other->motion[2]].unk02, 0, 10, 0);
        func_80107220_mstory1(model);
    }
}

void func_8010F848_mstory1(void) {
}

extern Vec D_80115B38_mstory1;
extern Vec D_80115108_mstory1;
void func_8010FA40_mstory1();

void func_8010F850_mstory1(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115AC0_mstory1.obj = obj;
    D_80115AC0_mstory1.unk8 = 0;
    D_80115AC0_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_80115B38_mstory1 = D_80115108_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B38_mstory1.x, D_80115B38_mstory1.y, D_80115B38_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B38_mstory1.x, -5.0f, D_80115B38_mstory1.z);
    omPrcSetDestructor(0, func_8010FA40_mstory1);
    D_80115AC0_mstory1.func = func_8010CAD8_mstory1;
    D_80114B40_mstory1 = 1;
    while (1) {
        D_80115AC0_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010FA40_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115340_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115358_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011537C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115388_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115394_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153AC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153B8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153C4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153D0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153DC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153F4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115400_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011540C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115418_mstory1);

extern Vec D_80115448_mstory1;
const Vec D_80115430_mstory1 = { 700.0f, 0.0f, 150.0f };
const Vec D_8011543C_mstory1 = { 216.66665649414062f, 0.0f, 150.0f };

void func_8010FA48_mstory1(omObjData *obj) {
    func_8010704C_mstory1(obj, &D_80115448_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_80115430_mstory1, 50);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115AC4_mstory1 = func_8010CAD8_mstory1;
}

void func_8010FAC4_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115460_mstory1, 20);
    D_80115AC4_mstory1 = func_8010CAD8_mstory1;
}

void func_8010FAF8_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114B40_mstory1 != 0) {
        model = D_80115AC0_mstory1.obj->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            HuPrcVSleep();
        }
    }
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115AD8_mstory1;
extern Vec D_80115B44_mstory1;
extern Vec D_80115114_mstory1;
extern s32 D_80115470_mstory1;
void func_8010FDDC_mstory1();

void func_8010FC24_mstory1(void) {
    omObjData *obj;
    s16 obj_2;

    obj = omAddObj(0x14, 8, 0, -1, NULL);
    D_80115AD8_mstory1.obj = obj;
    D_80115AD8_mstory1.unk8 = 0;
    D_80115AD8_mstory1.unkC = 0;
    obj->model[1] = func_8000B108_main(D_80115470_mstory1, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115B44_mstory1 = D_80115114_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B44_mstory1.x, D_80115B44_mstory1.y, D_80115B44_mstory1.z);
    obj_2 = func_8000CED8_main(0xB0004, 0x6A9);
    D_80115B52_mstory1 = obj_2;
    func_8000CD00_main(obj_2, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115B52_mstory1, 60.0f);
    func_800138EC_main(D_80115B52_mstory1, 1, 0);
    func_8001C258_main(D_80115B52_mstory1, 4, 4);
    omPrcSetDestructor(0, func_8010FDDC_mstory1);
    D_80115AD8_mstory1.func = func_8010CAD8_mstory1;
    while (1) {
        D_80115AD8_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010FDDC_mstory1(void) {
}

typedef struct MsObjSlot {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} MsObjSlot;
extern Vec D_80114B44_mstory1[];
extern Vec D_80114B74_mstory1[];
void func_8010FDE4_mstory1(omObjData *obj) {
    Vec pos;
    SplinePath *path[2];
    f32 t;
    f32 rot;
    omObjData *bank;
    s32 i;

    path[0] = (SplinePath *)func_8010BDC0_mstory1(D_80114B44_mstory1, 0);
    path[1] = (SplinePath *)func_8010BDC0_mstory1(D_80114B74_mstory1, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(D_80115B52_mstory1, 4, 0);
    func_800138EC_main(D_80115B52_mstory1, 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        t = i * 0.02f;
        func_8010C0C4_mstory1(path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115B52_mstory1, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    bank = D_80115AC0_mstory1.obj;
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    ((MsObjSlot *)&D_80115AC0_mstory1)[1].unk8 |= 2;
    HuAudFXPlay(0x218);
    func_8001C624_main(bank->model[1], HmfModelData[bank->motion[0]].unk02, 0, 10, 2);
    rot = 0.0f;
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_8010C0C4_mstory1(path[1], t * t, &pos);
        rot -= 24.0f;
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        Hu3DModelRotSet(obj->model[1], 0.0f, rot, 0.0f);
        func_8000CFA4_main(D_80115B52_mstory1, pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(D_80115B52_mstory1, 4, 4);
    HuAudFXPlay(0x21A);
    func_8010C96C_mstory1((UnkBufferHeader *)path[0]);
    func_8010C96C_mstory1((UnkBufferHeader *)path[1]);
    D_80115AD8_mstory1.unk8 = 1;
    D_80115AD8_mstory1.func = func_8010CAD8_mstory1;
}

void func_80110100_mstory1(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115448_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115460_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115470_mstory1);

void func_80110248_mstory1(s32 idx, s32 se) {
    if (D_80115A30_mstory1[idx].unk0C == 0) {
        D_80115A30_mstory1[idx].unk0C = 1;
        D_80115A30_mstory1[idx].unk10 = se;
        switch (idx) {
            case 0:
                D_80115A30_mstory1[idx].unk14 = CharFXPlay(se, GwStory.unk1);
                break;
            case 2:
                if (func_80106AFC_mstory1(3) == 0) {
                    D_80115A30_mstory1[idx].unk14 = CharFXPlay(se, 3);
                } else {
                    D_80115A30_mstory1[idx].unk14 = CharFXPlay(se, 1);
                }
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                break;
        }
    }
}

typedef struct StorySound {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} StorySound; // sizeof 0x18
extern StorySound D_80115A3C_mstory1[];

void func_8011032C_mstory1(s32 index) {
    if (D_80115A3C_mstory1[index].active == 1) {
        D_80115A3C_mstory1[index].active = 0;
        switch (index) {
            case 0:
            case 2:
                HuAudFXStop(D_80115A3C_mstory1[index].seNo);
                break;
            case 1:
            case 3:
            case 4:
            case 5:
                break;
        }
    }
}

void func_801103A8_mstory1(void) {
    s32 i;
    s32 se;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_80115A30_mstory1[i].unk0C == 1 && HmfModelData[D_80115A30_mstory1[i].obj->model[1]].unk40 == 0.0f) {
                se = D_80115A30_mstory1[i].unk10;
                switch (i) {
                    case 0:
                        D_80115A30_mstory1[i].unk14 = CharFXPlay(se, GwStory.unk1);
                        break;
                    case 2:
                        if (func_80106AFC_mstory1(3) == 0) {
                            D_80115A30_mstory1[i].unk14 = CharFXPlay(se, 3);
                        } else {
                            D_80115A30_mstory1[i].unk14 = CharFXPlay(se, 1);
                        }
                        break;
                    case 1:
                    case 3:
                    case 4:
                    case 5:
                        break;
                }
            }
        }
        HuPrcVSleep();
    }
}
