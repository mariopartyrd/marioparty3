#include "common.h"

void func_8011522C_mstory3();

extern Vec D_801159BC_mstory3;
extern Vec D_801159C8_mstory3;
extern Vec D_801159D4_mstory3;
extern Vec D_801159E0_mstory3;
void func_801125C4_mstory3();

void func_80110F04_mstory3();
void func_80112650_mstory3();

extern s16 D_80115D96_mstory3;

extern Vec D_80115478_mstory3[];

extern Vec D_80115400_mstory3[];
extern Vec D_80115430_mstory3[];

extern s16 D_80115C9C_mstory3[];
extern s16 D_80115CA2_mstory3[];

extern Vec D_801154A8_mstory3[];
extern s16 D_80115D96_mstory3;

void func_80114EF8_mstory3();

extern s16 D_80115D94_mstory3;
void func_80114FA4_mstory3();

void func_80110978_mstory3();
extern Vec D_80115938_mstory3;
extern Vec D_80115944_mstory3;
extern s16 D_80115DA0_mstory3;

extern Vec D_80115950_mstory3;
extern Vec D_8011595C_mstory3;

void func_800138EC_main(s16, s32, s32);

s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);

extern char D_8011588C_mstory3[];
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);

typedef struct MsMotTbl4 {
    s32 v[8][4];
} MsMotTbl4;
extern MsMotTbl4 D_80115800_mstory3;
extern s32 D_800A178C_main[][6];
extern char *D_801153E0_mstory3[];
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);

#define CAST(i) D_80115CB0_mstory3[i]
#define MOT(i, m, t, l) func_8001C624_main(CAST(i).obj->model[1], HmfModelData[CAST(i).obj->motion[m]].unk02, 0, t, l)
extern Vec D_80115740_mstory3;
extern Vec D_8011574C_mstory3;
extern Vec D_80115758_mstory3;
extern Vec D_80115764_mstory3;
extern Vec D_80115770_mstory3;
extern Vec D_8011577C_mstory3;
extern Vec D_80115788_mstory3;
extern Vec D_80115794_mstory3;
extern Vec D_801157A0_mstory3;
extern Vec D_801157AC_mstory3;
extern Vec D_801157B8_mstory3;
extern Vec D_801157C4_mstory3;
extern Vec D_801157D0_mstory3;
extern s16 D_80115DA2_mstory3;
extern s16 D_80115D98_mstory3[];
void func_80106CF0_mstory3();
void func_80106DC4_mstory3(omObjData *, Vec *, s32);
void func_80106DE0_mstory3(omObjData *, Vec *, s32, s32);
void func_80107244_mstory3(s16 model);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32 mesNo);
void func_80111A58_mstory3();
void func_80110E30_mstory3(omObjData *obj);
void func_80113E68_mstory3();
void func_801142C0_mstory3();
void func_8010FDB0_mstory3(omObjData *obj);
void func_8010E170_mstory3(void);
void func_80111B34_mstory3();

void func_80112834_mstory3(s32);
extern Vec D_80115A7C_mstory3;
extern Vec D_80115A88_mstory3;

void func_8011322C_mstory3(s32);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

extern Vec D_80115A70_mstory3;
extern void (*D_80115D04_mstory3)(void);
void func_8011270C_mstory3(s32);

extern s32 D_80115CD8_mstory3;

void func_80107674_mstory3(s32, s32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115920_mstory3;
extern void (*D_80115CB4_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_8011065C_mstory3(s32);

extern Vec D_80115A10_mstory3;
extern void (*D_80115CF0_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_80111E2C_mstory3(s32);

extern Vec D_80115A4C_mstory3;
extern void (*D_80115D04_mstory3)(void);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_8010D774_mstory3(void);

extern Vec D_80115B30_mstory3;
extern void (*D_80115D18_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_80112FB0_mstory3(s32);

void func_8010733C_mstory3(omObjData *, f32, s32);

extern Vec D_801158E0_mstory3;

extern Vec D_80115A64_mstory3;

extern s16 D_80115D8E_mstory3;
extern s16 D_80115D90_mstory3[];
extern Vec D_801159F8_mstory3[];

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115D28_mstory3;
extern void (*D_80115D40_mstory3)(void);

extern Vec D_80115B54_mstory3;
extern void (*D_80115D2C_mstory3)(void);
void func_8010D774_mstory3(void);

typedef struct MStory3ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
} MStory3ObjCtl;
extern MStory3ObjCtl D_80115D78_mstory3;
void func_8010DA00_mstory3(omObjData *);

extern Vec D_80115908_mstory3;

extern Vec D_80115B24_mstory3;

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
PathInfo *func_8010C9F0_mstory3(Vec *pts, s16 flags) {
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

void func_8010CCF4_mstory3(SplinePath *sp, f32 t, Vec *out) {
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

void func_8010D59C_mstory3(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

extern s16 D_80115DB0_mstory3;
extern s16 D_80115D8C_mstory3;
void func_80105F54_mstory3(void);
void func_8010F660_mstory3();
void func_80110CB4_mstory3();
void func_801110B4_mstory3();
void func_80111764_mstory3();
void func_801122C4_mstory3();
void func_80112B88_mstory3();
void func_801134E0_mstory3();
void func_80113968_mstory3();
void func_80113BB0_mstory3();
void func_80114B00_mstory3();
void func_8010D97C_mstory3();
void func_8011249C_mstory3();
void func_801149D0_mstory3();
void func_8010D77C_mstory3();

void func_8010D5CC_mstory3(void) {
    D_80115DB0_mstory3 = GwStory.unk1;
    func_80105F54_mstory3();
    D_80115D8C_mstory3 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010F660_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80110CB4_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_801110B4_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80111764_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_801122C4_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112B88_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_801134E0_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113968_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113BB0_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_80114B00_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010D97C_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_8011249C_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_801149D0_mstory3, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010D77C_mstory3, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115D8C_mstory3, 4, 4);
}

void func_8010D774_mstory3(void) {
}

typedef struct MStory3Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} MStory3Cast; // sizeof 0x14
extern MStory3Cast D_80115CB0_mstory3[];
extern u8 D_80115DB1_mstory3;
void func_8010D77C_mstory3(void) {
    s16 se;
    f32 z;
    s32 vol;

    while (TRUE) {
        if (D_80115CB0_mstory3[0].unk0C == 1 && HmfModelData[D_80115CB0_mstory3[0].obj->model[1]].unk40 == 0.0f) {
            CharFXPlay(D_80115CB0_mstory3[0].unk10, D_80115DB1_mstory3);
        }
        if (D_80115CB0_mstory3[2].unk0C == 1 && HmfModelData[D_80115CB0_mstory3[2].obj->model[1]].unk40 == 0.0f) {
            se = CharFXPlay(D_80115CB0_mstory3[2].unk10, 6);
            z = HmfModelData[D_80115CB0_mstory3[2].obj->model[1]].pos.z;
            if (z <= 0.0f) {
                vol = z / 15.0f + 127.0f;
            } else {
                vol = 127;
            }
            func_8004AAD0_main(se, vol);
        }
        if (D_80115CB0_mstory3[1].unk0C == 1 && HmfModelData[D_80115CB0_mstory3[1].obj->model[1]].unk40 == 0.0f) {
            CharFXPlay(D_80115CB0_mstory3[1].unk10, 7);
        }
        HuPrcVSleep();
    }
}

void func_8010D974_mstory3(void) {
}

void func_8010D97C_mstory3(void) {
    omObjData *obj = omAddObj(10, 0, 0, -1, NULL);

    D_80115D78_mstory3.obj = obj;
    D_80115D78_mstory3.unk08 = 0;
    D_80115D78_mstory3.func = func_8010DA00_mstory3;
    omPrcSetDestructor(0, func_8010D974_mstory3);
    while (TRUE) {
        D_80115D78_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010DA00_mstory3(omObjData *arg0) {
    s16 se;

    HuPrcSleep(30);
    CharFXPlay(0x26B, 7);
    CAST(3).func = (void *)func_80111A58_mstory3;
    HuPrcSleep(70);
    CAST(1).func = (void *)func_80110E30_mstory3;
    while (TRUE) {
        if (CAST(3).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(3).flags = 0;
    func_80106CF0_mstory3(CAST(3).obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[1]);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5A);
    func_8010606C_mstory3();
    func_80106CF0_mstory3(CAST(3).obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
    MOT(0, 1, 10, 2);
    func_80107070_mstory3(CAST(0).obj, &D_80115758_mstory3, 10);
    MOT(0, 0, 10, 0);
    func_80107070_mstory3(CAST(4).obj, &D_80115764_mstory3, 10);
    func_80107070_mstory3(CAST(3).obj, &D_80115770_mstory3, 10);
    HuAudFXPlay(0x159);
    MOT(4, 1, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5B);
    func_8010606C_mstory3();
    MOT(4, 0, 10, 2);
    func_80107070_mstory3(CAST(4).obj, &D_8011577C_mstory3, 10);
    CAST(8).func = (void *)func_80113E68_mstory3;
    func_80107070_mstory3(CAST(3).obj, &D_80115788_mstory3, 10);
    while (TRUE) {
        if (CAST(8).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(0).func = (void *)func_8010FDB0_mstory3;
    HuPrcSleep(40);
    func_80107070_mstory3(CAST(3).obj, &D_80115794_mstory3, 50);
    func_80107070_mstory3(CAST(3).obj, &D_801157A0_mstory3, 40);
    while (TRUE) {
        if (CAST(0).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(0).flags = 0;
    CAST(0).func = (void *)func_8010D774_mstory3;
    func_80107070_mstory3(CAST(0).obj, &D_801157AC_mstory3, 10);
    HuAudSeqPlay(0x72);
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[3]);
    MOT(0, 7, 10, 0);
    func_80107244_mstory3(CAST(0).obj->model[1]);
    se = CharFXPlay(0x262, D_80115DB1_mstory3);
    HuPrcSleep(30);
    func_80107070_mstory3(CAST(4).obj, &D_801157B8_mstory3, 3);
    func_80106DC4_mstory3(CAST(4).obj, &D_80115740_mstory3, 5);
    HuAudFXPlay(0x219);
    HuAudFXStop(se);
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[1]);
    func_8001C258_main(CAST(0).obj->model[4], 4, 0);
    MOT(0, 8, 10, 0);
    func_80107070_mstory3(CAST(4).obj, &D_801157C4_mstory3, 3);
    CAST(4).flags = 0;
    CAST(3).func = (void *)func_80111B34_mstory3;
    func_80106DE0_mstory3(CAST(4).obj, &D_8011574C_mstory3, 10, 0);
    func_80107244_mstory3(CAST(0).obj->model[1]);
    HuAudSeqPlay(0x26);
    MOT(0, 1, 10, 2);
    func_80107070_mstory3(CAST(0).obj, &D_801157D0_mstory3, 10);
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[0]);
    MOT(0, 0, 10, 2);
    CAST(8).func = (void *)func_801142C0_mstory3;
    MOT(4, 1, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5D);
    func_8010606C_mstory3();
    MOT(4, 0, 10, 2);
    while (TRUE) {
        if (CAST(8).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(8).flags = 0;
    MOT(0, 1, 10, 2);
    func_80107070_mstory3(CAST(0).obj, &D_8011577C_mstory3, 10);
    MOT(0, 7, 10, 0);
    func_80107244_mstory3(CAST(0).obj->model[1]);
    CAST(10).func = (void *)func_8010E170_mstory3;
}

extern Vec D_801157DC_mstory3;
extern Vec D_801157E8_mstory3;
extern Vec D_801157F4_mstory3;
extern s16 D_80115D9C_mstory3;
extern s16 D_80115DA2_mstory3;
extern s16 D_80115DA4_mstory3[];
extern s16 D_80115DAE_mstory3;
void func_80106CF0_mstory3();
void func_80106284_mstory3(void);
void func_80107A18_mstory3(omObjData *, Vec *, s32, s32);
void func_80107244_mstory3(s16 model);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32 mesNo);
void func_801125F8_mstory3();
void func_80114260_mstory3();
void func_80112DA0_mstory3();
void func_80114474_mstory3();
void func_8011204C_mstory3();
void func_80112944_mstory3();
void func_8011475C_mstory3();
void func_80111B34_mstory3();
void func_80111064_mstory3();
void func_80112FD0_mstory3();
void func_8011289C_mstory3();
void func_80111FA4_mstory3();
void func_8011067C_mstory3();
void func_80111500_mstory3();
void func_8010EBE4_mstory3();
void func_801103E8_mstory3(omObjData *obj);
void func_80111C50_mstory3(omObjData *obj);
void func_80110628_mstory3(omObjData *arg0);
void func_80111DF8_mstory3(omObjData *arg0);
void func_801126D8_mstory3(omObjData *arg0);
void func_80112F7C_mstory3(omObjData *arg0);

#define CAST(i) D_80115CB0_mstory3[i]
#define MOT(i, m, t, l) func_8001C624_main(CAST(i).obj->model[1], HmfModelData[CAST(i).obj->motion[m]].unk02, 0, t, l)

void func_8010E170_mstory3(void) {
    CAST(0).func = (void *)func_801103E8_mstory3;
    CAST(3).func = (void *)func_80111C50_mstory3;
    CAST(4).func = (void *)func_801125F8_mstory3;
    HuAudFXPlay(0x29C);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5E);
    func_8010606C_mstory3();
    CAST(8).func = (void *)func_80114260_mstory3;
    CAST(5).func = (void *)func_80112DA0_mstory3;
    while (TRUE) {
        if (CAST(5).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(5).flags = 0;
    MOT(4, 3, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5F);
    func_8010606C_mstory3();
    MOT(4, 0, 10, 2);
    HuAudFXPlay(0x29D);
    MOT(5, 2, 10, 2);
    HuPrcSleep(5);
    CAST(8).func = (void *)func_80114474_mstory3;
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A60);
    func_8010606C_mstory3();
    MOT(0, 9, 10, 2);
    MOT(5, 3, 10, 2);
    HuPrcSleep(30);
    CAST(3).flags = 0;
    CAST(3).func = (void *)func_8011204C_mstory3;
    while (TRUE) {
        if (CAST(3).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(3).flags = 0;
    HuAudFXPlay(0x2AA);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A61);
    func_8010606C_mstory3();
    MOT(4, 3, 10, 2);
    func_8010603C_mstory3();
    HuAudSeqFadeOut(30);
    func_80106090_mstory3(0x5A62);
    func_8010606C_mstory3();
    MOT(4, 0, 10, 2);
    CAST(3).flags = 1;
    CAST(3).func = (void *)func_8011204C_mstory3;
    CAST(4).func = (void *)func_80112944_mstory3;
    MOT(0, 10, 10, 0);
    func_80107070_mstory3(CAST(5).obj, &D_801157F4_mstory3, 10);
    MOT(5, 6, 10, 0);
    func_80107244_mstory3(CAST(5).obj->model[1]);
    func_8004AAD0_main(CharFXPlay(0x2BD, 6), 0x50);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A63);
    HuAudSeqPlay(0x28);
    func_8010606C_mstory3();
    HuPrcSleep(10);
    MOT(0, 0, 10, 2);
    MOT(5, 0, 10, 2);
    func_8001C258_main(CAST(2).obj->model[1], 4, 0);
    func_8001C258_main(CAST(2).obj->model[2], 4, 0);
    MOT(2, 3, 10, 0);
    HuPrcSleep(5);
    HuAudFXPlay(0x228);
    func_80106284_mstory3();
    CAST(0).func = (void *)func_80110628_mstory3;
    CAST(3).func = (void *)func_80111DF8_mstory3;
    CAST(4).func = (void *)func_801126D8_mstory3;
    CAST(5).func = (void *)func_80112F7C_mstory3;
    MOT(2, 0, 10, 2);
    HuPrcSleep(10);
    CAST(8).func = (void *)func_8011475C_mstory3;
    HuPrcSleep(50);
    CAST(3).func = (void *)func_80111B34_mstory3;
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A64);
    func_8010606C_mstory3();
    HuPrcSleep(10);
    MOT(4, 1, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A65);
    func_8010606C_mstory3();
    MOT(4, 0, 10, 2);
    CAST(3).func = (void *)func_80111E2C_mstory3;
    MOT(2, 2, 10, 2);
    CAST(1).func = (void *)func_80111064_mstory3;
    func_8001C92C_main(CAST(0).obj->model[1], 0.25f);
    MOT(0, 13, 10, 2);
    CAST(2).unk0C = 1;
    CAST(2).unk10 = 40;
    func_80107A18_mstory3(CAST(2).obj, &D_801157DC_mstory3, 180, 1);
    CAST(2).unk0C = 0;
    func_8001C92C_main(CAST(0).obj->model[1], 1.0f);
    MOT(0, 0, 10, 2);
    func_80106CF0_mstory3(CAST(2).obj->model[1], D_80115DAE_mstory3, D_80115DA4_mstory3[3]);
    MOT(2, 4, 10, 0);
    func_80107244_mstory3(CAST(2).obj->model[1]);
    func_80106CF0_mstory3(CAST(2).obj->model[1], D_80115DAE_mstory3, D_80115DA4_mstory3[0]);
    HuPrcSleep(30);
    MOT(2, 1, 10, 2);
    func_80107070_mstory3(CAST(2).obj, &D_801157E8_mstory3, 10);
    CAST(2).unk0C = 1;
    CAST(2).unk10 = 31;
    func_8010733C_mstory3(CAST(2).obj, 17.0f, 10);
    CAST(2).unk0C = 0;
    MOT(2, 7, 10, 0);
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D9C_mstory3);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A66);
    func_8010606C_mstory3();
    CAST(0).func = (void *)func_8010D774_mstory3;
    CAST(3).func = (void *)func_8010D774_mstory3;
    CAST(4).func = (void *)func_8010D774_mstory3;
    CAST(5).func = (void *)func_80112FD0_mstory3;
    CAST(4).func = (void *)func_8011289C_mstory3;
    CAST(3).flags = 0;
    CAST(3).func = (void *)func_80111FA4_mstory3;
    CAST(0).func = (void *)func_8011067C_mstory3;
    CAST(2).func = (void *)func_80111500_mstory3;
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A67);
    func_8010606C_mstory3();
    while (TRUE) {
        if (CAST(5).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(5).flags = 0;
    CAST(10).func = (void *)func_8010EBE4_mstory3;
}

extern Vec D_801153B0_mstory3;
extern f32 D_801153B4_mstory3[];
extern Vec D_801153BC_mstory3;
extern f32 D_801153CC_mstory3[];
extern Vec D_801153D4_mstory3;
extern s16 D_80115D98_mstory3[];
extern s16 D_80115DAA_mstory3;
void func_801060E4_mstory3(s32 mesNo);
void func_80105E8C_mstory3(void);
void func_80110A84_mstory3();
void func_8011315C_mstory3();
void func_80114CD8_mstory3();
void func_8011517C_mstory3();
void func_80110774_mstory3();
void func_8011272C_mstory3();
void func_80111E4C_mstory3();
void func_801130A4_mstory3();
void func_801115D8_mstory3();
void func_80110998_mstory3();
void func_80111F5C_mstory3();
void func_80112854_mstory3();
void func_80113668_mstory3();
void func_80113AA8_mstory3();
void func_801136E8_mstory3();
void func_80113B3C_mstory3();
void func_80113800_mstory3();

void func_8010EBE4_mstory3(void) {
    CAST(4).func = (void *)func_8011289C_mstory3;
    CAST(3).func = (void *)func_80111FA4_mstory3;
    CAST(0).func = (void *)func_80110A84_mstory3;
    MOT(2, 7, 10, 0);
    func_80106CF0_mstory3(CAST(2).obj->model[1], D_80115DAE_mstory3, D_80115DAA_mstory3);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A69);
    func_8010606C_mstory3();
    MOT(2, 0, 10, 2);
    CAST(4).func = (void *)func_8011289C_mstory3;
    CAST(3).func = (void *)func_80111FA4_mstory3;
    CAST(0).func = (void *)func_80110A84_mstory3;
    MOT(5, 7, 10, 0);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A6A);
    func_8010606C_mstory3();
    MOT(5, 7, 10, 0);
    MOT(2, 7, 10, 0);
    HuPrcSleep(10);
    CAST(5).func = (void *)func_8011315C_mstory3;
    CAST(9).func = (void *)func_80114CD8_mstory3;
    CAST(2).func = (void *)func_8011517C_mstory3;
    HuPrcSleep(120);
    CAST(2).flags = 1;
    HuPrcSleep(10);
    while (TRUE) {
        if (CAST(9).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(9).flags = 0;
    HuPrcSleep(20);
    CAST(2).func = (void *)func_8010D774_mstory3;
    MOT(2, 1, 10, 2);
    func_80107070_mstory3(CAST(2).obj, &D_801153BC_mstory3, 5);
    MOT(2, 0, 10, 2);
    HmfModelData[CAST(2).obj->model[1]].rot.y = 0.0f;
    MOT(2, 6, 10, 2);
    CAST(0).flags = 1;
    CAST(4).flags = 1;
    CAST(3).flags = 1;
    HuAudFXPlay(0x2C4);
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A6C);
    func_8010606C_mstory3();
    HuPrcSleep(5);
    CAST(0).func = (void *)func_80110774_mstory3;
    CAST(4).func = (void *)func_8011272C_mstory3;
    CAST(3).func = (void *)func_80111E4C_mstory3;
    HuAudFXPlay(0x29E);
    CAST(5).func = (void *)func_801130A4_mstory3;
    func_8010603C_mstory3();
    func_801060E4_mstory3(0x5A6D);
    func_8010606C_mstory3();
    HuPrcSleep(5);
    CAST(0).func = (void *)func_80110774_mstory3;
    CAST(4).func = (void *)func_8011272C_mstory3;
    CAST(3).func = (void *)func_80111E4C_mstory3;
    MOT(2, 1, 10, 2);
    func_80107070_mstory3(CAST(2).obj, &D_801153D4_mstory3, 10);
    MOT(2, 0, 10, 2);
    func_8010603C_mstory3();
    func_801060E4_mstory3(0x5A6F);
    func_8010606C_mstory3();
    MOT(2, 1, 10, 2);
    func_80107070_mstory3(CAST(2).obj, &D_801153BC_mstory3, 10);
    MOT(2, 0, 10, 2);
    MOT(2, 7, 10, 0);
    func_80107244_mstory3(CAST(2).obj->model[1]);
    MOT(2, 1, 10, 2);
    func_80107070_mstory3(CAST(2).obj, &D_801153B0_mstory3, 10);
    MOT(2, 0, 10, 2);
    CAST(2).func = (void *)func_801115D8_mstory3;
    while (TRUE) {
        if (CAST(2).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(2).flags = 0;
    CAST(0).func = (void *)func_80110998_mstory3;
    CAST(4).func = (void *)func_80111F5C_mstory3;
    CAST(3).func = (void *)func_80112854_mstory3;
    HuPrcSleep(30);
    D_801153B4_mstory3[0] = HmfModelData[CAST(0).obj->model[1]].rot.y;
    D_801153CC_mstory3[0] = -62.78f;
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[0]);
    MOT(0, 1, 10, 2);
    func_80107070_mstory3(CAST(0).obj, (Vec *)&D_801153CC_mstory3[-1], 10);
    MOT(0, 0, 10, 2);
    HuPrcSleep(40);
    MOT(0, 1, 10, 2);
    func_80107070_mstory3(CAST(0).obj, &D_801153BC_mstory3, 10);
    MOT(0, 0, 10, 2);
    HuPrcSleep(15);
    func_80106CF0_mstory3(CAST(0).obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[2]);
    MOT(0, 11, 10, 0);
    func_80107244_mstory3(CAST(0).obj->model[1]);
    MOT(0, 2, 10, 2);
    func_80107070_mstory3(CAST(0).obj, (Vec *)&D_801153B4_mstory3[-1], 3);
    CAST(0).func = (void *)func_80110998_mstory3;
    HuPrcSleep(60);
    CAST(6).func = (void *)func_80113668_mstory3;
    CAST(7).func = (void *)func_80113AA8_mstory3;
    HuPrcSleep(15);
    HuAudFXPlay(0x2A0);
    func_8010603C_mstory3();
    func_801060E4_mstory3(0x5A6E);
    func_8010606C_mstory3();
    while (TRUE) {
        if (CAST(7).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(7).flags = 0;
    CAST(6).func = (void *)func_801136E8_mstory3;
    CAST(7).func = (void *)func_80113B3C_mstory3;
    while (TRUE) {
        if (CAST(6).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(6).flags = 0;
    CAST(6).func = (void *)func_80113800_mstory3;
    HuPrcSleep(60);
    func_80105E8C_mstory3();
    CAST(10).func = (void *)func_8010D774_mstory3;
}

void func_8010F658_mstory3(void) {
}

void func_8010F660_mstory3(void) {
    MsMotTbl4 tbl = D_80115800_mstory3;
    omObjData *obj;
    void *data;
    s32 chr;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(0).obj = obj;
    CAST(0).flags = 0;
    CAST(0).func = (void *)func_8010D774_mstory3;
    CAST(0).unk0C = 0;
    CAST(0).unk10 = 0x1F;
    chr = D_80115DB0_mstory3;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 3, tbl.v[chr][1] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[chr][0] | 0x1D0000);
    func_8000B460_main(obj, 5, tbl.v[chr][2] | 0x1D0000);
    func_8000B460_main(obj, 6, tbl.v[chr][3] | 0x1D0000);
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x6C));
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x9B));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    if (D_80115DB0_mstory3 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelPosSet(obj->model[4], -120.0f, 0.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    data = DataRead(func_80017BB8_main(chr, 0xA4));
    D_80115D98_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_801153E0_mstory3[chr]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115D98_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115D98_mstory3[0], 0);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA9));
    D_80115D98_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xAA));
    D_80115D98_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA5));
    D_80115D98_mstory3[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA6));
    D_80115D98_mstory3[4] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[0]);
    omPrcSetDestructor(0, func_8010F658_mstory3);
    while (TRUE) {
        D_80115CB4_mstory3((s32)obj);
        HuPrcVSleep();
    }
}

void func_8010FCA4_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    HuPrcSleep(80);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115CB4_mstory3 = (void *)func_8010D774_mstory3;
}

void func_8010FD64_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &D_801158E0_mstory3, 10);
    D_80115CB4_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115880_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011588C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115898_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158A4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158B0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158BC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158C8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158E0_mstory3);

typedef struct MStory3Motion {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec scale;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec scale2;
} MStory3Motion;

MStory3Motion *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_8002FDCC_main(s16, s32, char *, s32, s32);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32 mesNo);
void func_80106400_mstory3(s32 arg0);
s32 func_80106CDC_mstory3(void);
void func_80107218_mstory3(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4);
void func_80107244_mstory3(s16 model);
extern omObjData *D_80115D50_mstory3;
extern s32 D_80115D58_mstory3;

void func_8010FDB0_mstory3(omObjData *obj) {
    MStory3Motion *motion;
    s32 i;
    f32 scale;
    f32 frame;
    s32 *flags;

    HuPrcSleep(70);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[13]].unk02, 0, 10, 2);
    func_80107218_mstory3(obj, 0.0f, 110.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_80107244_mstory3(obj->model[1]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    while (TRUE) {
        if (D_80115D58_mstory3 == 2) {
            break;
        }
        HuPrcVSleep();
    }
    D_80115D58_mstory3 = 0;
    func_8001C258_main(D_80115D50_mstory3->model[1], 4, 4);
    func_8001C258_main(D_80115D50_mstory3->model[3], 4, 4);
    func_8002FD8C_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x45);
    func_8002FD8C_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x46);
    func_8002FD8C_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x47);
    motion = func_8001D33C_main(obj->model[1], "item_hook");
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
    func_8002FDCC_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x47);
    func_8002FDCC_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x46);
    func_8002FDCC_main(obj->model[1], HmfModelData[obj->model[1]].unk02, "item_hook", 0x1B, 0x45);
    func_80106400_mstory3(5);
    while (func_80106CDC_mstory3() != 1) {
        HuPrcVSleep();
    }
    func_8010603C_mstory3();
    func_80106090_mstory3(0x5A5C);
    func_8010606C_mstory3();
    func_8001C5B4_main(obj->model[1], obj->motion[4]);
    func_8001C814_main(obj->model[1], 4, 4);
    func_8001C92C_main(obj->model[1], 2.0f);
    func_8001C6A8_main(obj->model[1], D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02);
    do {
        frame = HmfModelData[obj->model[1]].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(obj->model[1], obj->motion[3]);
    func_8001C814_main(obj->model[1], 4, 4);
    func_8001C6A8_main(obj->model[1], D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02);
    do {
        frame = HmfModelData[obj->model[1]].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C92C_main(obj->model[1], 1.0f);
    func_8001C258_main(obj->model[3], 0x4000, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    HuAudSeqFadeOut(20);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_80115CB0_mstory3[0].flags = 1;
    D_80115CB0_mstory3[0].func = func_8010D774_mstory3;
}

void func_801103E8_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115908_mstory3, 5);
    D_80115CB4_mstory3 = (void *)func_8010D774_mstory3;
}

void func_801074D8_mstory3(omObjData *, f32, s32);

void func_80110474_mstory3(omObjData *obj) {
    CAST(0).unk0C = 1;
    CAST(0).unk10 = 31;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801074D8_mstory3(obj, 1.5f, 60);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    CAST(0).unk0C = 0;
    CAST(0).func = func_8010D774_mstory3;
}

extern Vec D_80115914_mstory3;

void func_80110558_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115914_mstory3, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    CAST(0).func = func_8010D774_mstory3;
}

void func_80110628_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115920_mstory3, 5);
    D_80115CB4_mstory3 = func_8011065C_mstory3;
}

void func_8011065C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

extern Vec D_8011592C_mstory3;
void func_801074D8_mstory3(omObjData *, f32, s32);

void func_8011067C_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_8011592C_mstory3, 10);
    CAST(0).unk0C = 1;
    CAST(0).unk10 = 31;
    func_801074D8_mstory3(obj, 6.0f, 30);
    CAST(0).unk0C = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    CAST(0).func = (void *)func_80110A84_mstory3;
}

void func_80110774_mstory3(omObjData *obj) {
    if (CAST(0).flags == 1) {
        func_80106CF0_mstory3(obj->model[1], D_80115DA2_mstory3, D_80115DA0_mstory3);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115944_mstory3, 10);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        CAST(0).flags = 2;
        CAST(0).func = (void *)func_8010D774_mstory3;
    } else if (CAST(0).flags == 2) {
        func_80106CF0_mstory3(obj->model[1], D_80115DA2_mstory3, D_80115D9C_mstory3);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115938_mstory3, 10);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        CAST(0).flags = 3;
        CAST(0).func = (void *)func_80110978_mstory3;
    } else if (CAST(0).flags == 3) {
        func_80107070_mstory3(obj, &D_80115944_mstory3, 10);
        CAST(0).func = (void *)func_80110978_mstory3;
    }
}

void func_80110978_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

void func_80110998_mstory3(omObjData *obj) {
    HuPrcSleep(5);
    CAST(0).unk0C = 1;
    CAST(0).unk10 = 40;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_8010733C_mstory3(obj, 20.0f, 15);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    CAST(0).unk0C = 0;
    CAST(0).func = func_8010D774_mstory3;
}

void func_80110A84_mstory3(omObjData *obj) {
    if (CAST(0).flags == 0) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115950_mstory3, 10);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        CAST(0).flags = 1;
        CAST(0).func = (void *)func_8010D774_mstory3;
    } else if (CAST(0).flags == 1) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_8011595C_mstory3, 10);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        CAST(0).flags = 2;
        CAST(0).func = (void *)func_8010D774_mstory3;
    } else if (CAST(0).flags == 2) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115950_mstory3, 10);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        CAST(0).flags = 0;
        CAST(0).func = (void *)func_8010D774_mstory3;
    }
}

void func_80110CAC_mstory3(void) {
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
    s32 unk10;
} D_80115CC4_mstory3;
extern s16 D_80115D8C_mstory3;

void func_80110CB4_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 0x14, 0x14, -1, NULL);
    D_80115CC4_mstory3.obj = obj;
    D_80115CC4_mstory3.unk8 = 0;
    D_80115CC4_mstory3.func = func_8010D774_mstory3;
    D_80115CC4_mstory3.unkC = 0;
    D_80115CC4_mstory3.unk10 = 0x1F;
    obj->model[1] = func_8000B108_main(0x90000, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0x90004);
    func_8000B460_main(obj, 1, 0x1D007A);
    func_8000B460_main(obj, 2, 0x1D0051);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 0x1E, 2);
    Hu3DModelPosSet(obj->model[1], 150.0f, 0.0f, 384.0f);
    Hu3DModelPosSet(obj->model[2], 150.0f, -5.0f, 384.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    omPrcSetDestructor(0, func_80110CAC_mstory3);
    while (1) {
        D_80115CC4_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115908_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115914_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115920_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011592C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115938_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115944_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115950_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011595C_mstory3);

const Vec D_80115974_mstory3 = { 200.0f, 0.0f, 1200.0f };

void func_80110E30_mstory3(omObjData *obj) {
    HuAudFXPlay(0x28E);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    CAST(1).unk0C = 1;
    CAST(1).unk10 = 40;
    func_80106DC4_mstory3(obj, (Vec *)&D_80115974_mstory3, 40);
    CAST(1).unk0C = 0;
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    CAST(1).func = func_8010D774_mstory3;
}

void func_80110F04_mstory3(void) {
    Vec pos;

    pos.x = HmfModelData[CAST(8).obj->model[2]].pos.x;
    pos.y = HmfModelData[CAST(8).obj->model[2]].pos.y;
    pos.z = HmfModelData[CAST(8).obj->model[2]].pos.z;
    pos.x += 0.5f;
    Hu3DModelPosSet(CAST(8).obj->model[2], pos.x, pos.y, pos.z);
    func_8000CFA4_main(CAST(8).obj->model[5], pos.x, pos.y - 40.0f, pos.z);
}

void func_801061C4_mstory3(void);
void func_80106220_mstory3(void);

void func_80110FE8_mstory3(void) {
    omObjData *obj = CAST(2).obj;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_801061C4_mstory3();
    HuPrcSleep(3);
    func_80106220_mstory3();
    CAST(1).func = func_8010D774_mstory3;
}

const Vec D_80115980_mstory3 = { 138.0f, 100.0f, 214.0f };
void func_80106DE0_mstory3(omObjData *, Vec *, s32, s32);

void func_80111064_mstory3(void) {
    func_80106DE0_mstory3(CAST(3).obj, (Vec *)&D_80115980_mstory3, 180, 0);
    CAST(1).func = func_8010D774_mstory3;
}

void func_801110AC_mstory3(void) {
}

void func_801110B4_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(2).obj = obj;
    CAST(2).flags = 0;
    CAST(2).func = (void *)func_8010D774_mstory3;
    CAST(2).unk0C = 0;
    CAST(2).unk10 = 0x1F;
    obj->model[1] = func_8000B108_main(0x800A0, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8000B460_main(obj, 0, 0x80000);
    func_8000B460_main(obj, 1, 0x80001);
    func_8000B460_main(obj, 2, 0x80002);
    func_8000B460_main(obj, 3, 0x80005);
    func_8000B460_main(obj, 4, 0x8002F);
    func_8000B460_main(obj, 5, 0x80072);
    func_8000B460_main(obj, 6, 0x1D0075);
    func_8000B460_main(obj, 7, 0x80033);
    func_8000B460_main(obj, 8, 0x80003);
    func_8000B460_main(obj, 9, 0x80005);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 608.1f, -85.8f, -1390.3f);
    Hu3DModelPosSet(obj->model[2], 608.1f, -85.8f, -1390.3f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    data = DataRead(func_80017BB8_main(6, 0xA4));
    D_80115DA4_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011588C_mstory3);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115DA4_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115DA4_mstory3[0], 0);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xA9));
    D_80115DA4_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xAA));
    D_80115DA4_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xA5));
    D_80115DA4_mstory3[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115DAE_mstory3, D_80115DA4_mstory3[0]);
    omPrcSetDestructor(0, func_801110AC_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))CAST(2).func)(obj);
        HuPrcVSleep();
    }
}

extern Vec D_8011598C_mstory3;

void func_80111500_mstory3(omObjData *obj) {
    func_8001C624_main(CAST(2).obj->model[1], HmfModelData[CAST(2).obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_8011598C_mstory3, 10);
    func_8001C624_main(CAST(2).obj->model[1], HmfModelData[CAST(2).obj->motion[0]].unk02, 0, 10, 2);
    CAST(2).func = func_8010D774_mstory3;
}

extern Vec D_80115998_mstory3;
void func_80114920_mstory3(omObjData *obj);

void func_801115D8_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    CAST(8).func = func_80114920_mstory3;
    func_8001C624_main(CAST(0).obj->model[1], HmfModelData[CAST(0).obj->motion[13]].unk02, 0, 10, 2);
    func_8001C92C_main(CAST(0).obj->model[1], 0.5f);
    CAST(2).unk0C = 1;
    CAST(2).unk10 = 40;
    func_80106DC4_mstory3(obj, &D_80115998_mstory3, 60);
    CAST(2).unk0C = 0;
    func_8001C92C_main(CAST(0).obj->model[1], 1.0f);
    func_8001C624_main(CAST(0).obj->model[1], HmfModelData[CAST(0).obj->motion[0]].unk02, 0, 10, 2);
    CAST(2).flags = 1;
    CAST(2).func = func_8010D774_mstory3;
}

void func_8011175C_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011598C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115998_mstory3);

void func_80111764_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(3).obj = obj;
    CAST(3).flags = 0;
    CAST(3).func = (void *)func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 38.0f, 100.0f, 214.0f);
    Hu3DModelPosSet(obj->model[2], 38.0f, -5.0f, 214.0f);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    data = DataRead(0xA007E);
    D_80115D90_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    D_80115D8E_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D90_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0080);
    D_80115D90_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115D8E_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D90_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0083);
    D_80115D90_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115D90_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115D90_mstory3[0], 0);
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
    omPrcSetDestructor(0, func_8011175C_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))CAST(3).func)(obj);
        HuPrcVSleep();
    }
}

const Vec D_801159B0_mstory3 = { 10.0f, 378.9f, 0.0f };

void func_80111A58_mstory3(omObjData *obj) {
    HuPrcSleep(60);
    CAST(0).func = (void *)func_8010FCA4_mstory3;
    CAST(4).func = (void *)func_801125C4_mstory3;
    func_80107070_mstory3(obj, &D_801159B0_mstory3, 30);
    func_80106DC4_mstory3(obj, &D_801159D4_mstory3, 20);
    HuPrcSleep(30);
    func_80107070_mstory3(obj, &D_801159BC_mstory3, 10);
    func_80106DC4_mstory3(obj, &D_801159E0_mstory3, 15);
    CAST(0).func = (void *)func_8010FD64_mstory3;
    func_80107070_mstory3(obj, &D_801159C8_mstory3, 10);
    CAST(3).flags = 1;
    CAST(3).func = (void *)func_8010D774_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159BC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159C8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159E0_mstory3);

extern s16 D_80115D94_mstory3;

void func_80111B34_mstory3(omObjData *obj) {
    f32 y;
    f32 s;
    s16 i;

    y = HmfModelData[obj->model[1]].pos.y;
    for (i = 0; i < 12; i++) {
        s = sindf(i * 15.0) * 80.0f;
        HmfModelData[obj->model[1]].pos.y = y + s;
        HuPrcVSleep();
    }
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D94_mstory3);
    CAST(3).flags = 1;
    CAST(3).func = func_8010D774_mstory3;
}

void func_80111C50_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
    func_80107070_mstory3(obj, D_801159F8_mstory3, 5);
    D_80115CF0_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159F8_mstory3);

void func_8011268C_mstory3(omObjData *obj);
void func_80112EF0_mstory3(omObjData *obj);
extern s16 D_80115D94_mstory3;

void func_80111CB8_mstory3(omObjData *obj) {
    f32 y;
    f32 s;
    s16 i;

    y = HmfModelData[obj->model[1]].pos.y;
    for (i = 0; i < 10; i++) {
        s = sindf(i * 15.0) * 100.0f;
        HmfModelData[obj->model[1]].pos.y = y + s;
        HuPrcVSleep();
    }
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D94_mstory3);
    CAST(0).func = func_80110558_mstory3;
    CAST(4).func = func_8011268C_mstory3;
    CAST(5).func = func_80112EF0_mstory3;
    CAST(3).flags = 1;
    CAST(3).func = func_8010D774_mstory3;
}

void func_80111DF8_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A10_mstory3, 5);
    D_80115CF0_mstory3 = func_80111E2C_mstory3;
}

void func_80111E2C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

extern Vec D_80115A1C_mstory3;
extern Vec D_80115A28_mstory3;
extern s16 D_80115D92_mstory3;
void func_80111F3C_mstory3(s32);
void func_80111E4C_mstory3(omObjData *obj) {
    if (CAST(3).flags == 1) {
        func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
        func_80107070_mstory3(obj, &D_80115A1C_mstory3, 10);
        CAST(3).flags = 2;
        CAST(3).func = func_8010D774_mstory3;
    } else if (CAST(3).flags == 2) {
        func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D92_mstory3);
        func_80107070_mstory3(obj, &D_80115A28_mstory3, 10);
        CAST(3).flags = 3;
        CAST(3).func = (void *)func_80111F3C_mstory3;
    } else if (CAST(3).flags == 3) {
        func_80107070_mstory3(obj, &D_80115A1C_mstory3, 10);
        CAST(3).func = (void *)func_80111F3C_mstory3;
    }
}

void func_80111F3C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

void func_80111F5C_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8010733C_mstory3(obj, 20.0f, 60);
    D_80115CF0_mstory3 = (void *)func_8010D774_mstory3;
}

extern Vec D_80115A34_mstory3;
extern Vec D_80115A40_mstory3;
void func_80111FA4_mstory3(omObjData *obj) {
    if (D_80115CB0_mstory3[3].flags == 0) {
        func_80107070_mstory3(obj, &D_80115A34_mstory3, 10);
        D_80115CB0_mstory3[3].flags = 1;
        D_80115CB0_mstory3[3].func = func_8010D774_mstory3;
    } else if (D_80115CB0_mstory3[3].flags == 1) {
        func_80107070_mstory3(obj, &D_80115A40_mstory3, 10);
        D_80115CB0_mstory3[3].flags = 2;
        D_80115CB0_mstory3[3].func = func_8010D774_mstory3;
    } else if (D_80115CB0_mstory3[3].flags == 2) {
        func_80107070_mstory3(obj, &D_80115A34_mstory3, 10);
        D_80115CB0_mstory3[3].flags = 0;
        D_80115CB0_mstory3[3].func = func_8010D774_mstory3;
    }
}

void func_80111CB8_mstory3();
void func_8011204C_mstory3(omObjData *obj) {
    f32 y;
    f32 s;
    s16 i;

    if (CAST(3).flags == 0) {
        HuPrcSleep(30);
    }
    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 10; i++) {
        s = sindf(i * 9.0f) * 120.0f;
        HmfModelData[obj->model[1]].rot.y = y + s;
        HuPrcVSleep();
    }
    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 15; i++) {
        s = sindf(i * 4.5f) * 240.0f;
        HmfModelData[obj->model[1]].rot.y = y - s;
        HuPrcVSleep();
    }
    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 10; i++) {
        s = sindf(i * 9.0f) * 120.0f;
        HmfModelData[obj->model[1]].rot.y = y + s;
        HuPrcVSleep();
    }
    if (CAST(3).flags == 0) {
        CAST(3).flags = 0;
        CAST(3).func = func_80111CB8_mstory3;
    } else {
        CAST(3).flags = 0;
        CAST(3).func = func_8010D774_mstory3;
    }
}

void func_801122BC_mstory3(void) {
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115D00_mstory3;
extern s16 D_80115D8C_mstory3;

void func_801122C4_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 0x14, 0x14, -1, NULL);
    D_80115D00_mstory3.obj = obj;
    D_80115D00_mstory3.unk8 = 0;
    D_80115D00_mstory3.func = func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    func_8000B460_main(obj, 3, 0xA0129);
    func_8000B460_main(obj, 4, 0xA012A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 0xA, 2);
    Hu3DModelPosSet(obj->model[1], 0.0f, 200.0f, 150.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, -5.0f, 150.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    omPrcSetDestructor(0, func_801122BC_mstory3);
    while (1) {
        D_80115D00_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8011249C_mstory3(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_80115CB0_mstory3[4].obj;
    Vec pos;
    f32 y;

    pos.y = HmfModelData[obj->model[1]].pos.y;
    while (TRUE) {
        pos.x = HmfModelData[obj->model[1]].pos.x;
        pos.z = HmfModelData[obj->model[1]].pos.z;
        y = sindf(angle) * 25.0f + 25.0f;
        angle += 2.0f;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
}

void func_801125C4_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A4C_mstory3, 20);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

extern Vec D_80115A58_mstory3;

void func_801125F8_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &D_80115A58_mstory3, 5);
    CAST(8).flags = 2;
    CAST(4).func = (void *)func_8010D774_mstory3;
}

void func_80112650_mstory3(omObjData *obj) {
    func_801074D8_mstory3(obj, 2.0f, 60);
    CAST(4).flags = 1;
    CAST(4).func = (void *)func_8010D774_mstory3;
}

void func_8011268C_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &D_80115A64_mstory3, 10);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

void func_801126D8_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A70_mstory3, 5);
    D_80115D04_mstory3 = func_8011270C_mstory3;
}

void func_8011270C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

void func_8011272C_mstory3(omObjData *obj) {
    s32 *state = &CAST(4).flags;

    if (*state == 1) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115A7C_mstory3, 10);
        *state = 2;
        CAST(4).func = func_8010D774_mstory3;
    } else if (CAST(4).flags == 2) {
        func_80107070_mstory3(obj, &D_80115A88_mstory3, 10);
        CAST(4).flags = 3;
        CAST(4).func = (void (*)(void))func_80112834_mstory3;
    } else if (CAST(4).flags == 3) {
        func_80107070_mstory3(obj, &D_80115A7C_mstory3, 10);
        CAST(4).func = (void (*)(void))func_80112834_mstory3;
    }
}

void func_80112834_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

void func_80112854_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8010733C_mstory3(obj, 20.0f, 60);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

extern Vec D_80115A94_mstory3;
extern Vec D_80115AA0_mstory3;
void func_8011289C_mstory3(omObjData *obj) {
    if (D_80115CB0_mstory3[4].flags == 0) {
        func_80107070_mstory3(obj, &D_80115A94_mstory3, 10);
        D_80115CB0_mstory3[4].flags = 1;
        D_80115CB0_mstory3[4].func = func_8010D774_mstory3;
    } else if (D_80115CB0_mstory3[4].flags == 1) {
        func_80107070_mstory3(obj, &D_80115AA0_mstory3, 10);
        D_80115CB0_mstory3[4].flags = 2;
        D_80115CB0_mstory3[4].func = func_8010D774_mstory3;
    } else if (D_80115CB0_mstory3[4].flags == 2) {
        func_80107070_mstory3(obj, &D_80115A94_mstory3, 10);
        D_80115CB0_mstory3[4].flags = 0;
        D_80115CB0_mstory3[4].func = func_8010D774_mstory3;
    }
}

void func_80112944_mstory3(omObjData *obj) {
    f32 y;
    f32 s;
    s16 i;

    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 15; i++) {
        s = sindf(i * 6.0f) * 30.0f;
        HmfModelData[obj->model[1]].rot.y = y + s;
        HuPrcVSleep();
    }
    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 30; i++) {
        s = sindf(i * 3.0f) * 60.0f;
        HmfModelData[obj->model[1]].rot.y = y - s;
        HuPrcVSleep();
    }
    y = HmfModelData[obj->model[1]].rot.y;
    for (i = 0; i < 15; i++) {
        s = sindf(i * 6.0f) * 30.0f;
        HmfModelData[obj->model[1]].rot.y = y + s;
        HuPrcVSleep();
    }
    CAST(4).func = func_8010D774_mstory3;
}

void func_80112B80_mstory3(void) {
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115D14_mstory3;
extern s16 D_80115D8C_mstory3;

void func_80112B88_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 0x14, 0x14, -1, NULL);
    D_80115D14_mstory3.obj = obj;
    D_80115D14_mstory3.unk8 = 0;
    D_80115D14_mstory3.func = func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0032);
    func_8000B460_main(obj, 4, 0x1D0034);
    func_8000B460_main(obj, 5, 0x1D0033);
    func_8000B460_main(obj, 6, 0x1D0035);
    func_8000B460_main(obj, 7, 0xA0038);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 0xA, 2);
    Hu3DModelPosSet(obj->model[1], -700.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -700.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    omPrcSetDestructor(0, func_80112B80_mstory3);
    while (1) {
        D_80115D18_mstory3((s32)obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A10_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A1C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A28_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A34_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A40_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A4C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A58_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A64_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A70_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A7C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A88_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A94_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115AA0_mstory3);

const Vec D_80115AAC_mstory3[10] = { { -350.0f, 0.0f, 480.0f } };

void func_80112DA0_mstory3(omObjData *obj) {
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    CAST(0).func = (void *)func_80110474_mstory3;
    CAST(4).func = (void *)func_80112650_mstory3;
    CAST(1).func = (void *)func_80110F04_mstory3;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106DC4_mstory3(obj, D_80115AAC_mstory3, 60);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    while (TRUE) {
        if (CAST(4).flags == 1) {
            break;
        }
        HuPrcVSleep();
    }
    CAST(4).flags = 0;
    CAST(1).func = (void *)func_8010D774_mstory3;
    CAST(5).flags = 1;
    CAST(5).func = (void *)func_8010D774_mstory3;
}

void func_80112EF0_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115B24_mstory3, 10);
    D_80115D18_mstory3 = (void *)func_8010D774_mstory3;
}

void func_80112F7C_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115B30_mstory3, 5);
    D_80115D18_mstory3 = func_80112FB0_mstory3;
}

void func_80112FB0_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3);
}

extern Vec D_80115B3C_mstory3;

void func_80112FD0_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106DC4_mstory3(obj, &D_80115B3C_mstory3, 60);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115CB0_mstory3[5].flags = 1;
    D_80115CB0_mstory3[5].func = func_8010D774_mstory3;
}

void func_801130A4_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    D_80115D18_mstory3 = (void *)func_8010D774_mstory3;
}

extern Vec D_80115B48_mstory3;

void func_8011315C_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80106DC4_mstory3(obj, &D_80115B48_mstory3, 30);
    func_8001C624_main(D_80115CB0_mstory3[5].obj->model[1], HmfModelData[D_80115CB0_mstory3[5].obj->motion[2]].unk02, 0, 10, 2);
    D_80115D18_mstory3 = (void *)func_8010D774_mstory3;
}

void func_8011322C_mstory3(s32 arg0) {
    s16 i;
    f32 t;
    HmfModel *m;

    CAST(9).func = (void *)func_8010D774_mstory3;
    HmfModelData[CAST(5).obj->model[2]].pos.x = HmfModelData[CAST(5).obj->model[1]].pos.x = -380.0f;
    func_8001C624_main(CAST(5).obj->model[1], HmfModelData[CAST(5).obj->motion[5]].unk02, 0, 10, 2);
    HmfModelData[CAST(2).obj->model[1]].pos.x = HmfModelData[CAST(2).obj->model[2]].pos.x = 100.0f;
    func_8001C5B4_main(CAST(2).obj->model[1], CAST(2).obj->motion[3]);
    func_8001C92C_main(CAST(2).obj->model[1], 0.0f);
    func_8001C6A8_main(CAST(2).obj->model[1], 19.0f);
    HuAudFXPlay(0x29D);
    for (i = 0; i < 30; i++) {
        t = i * 3.0f;
        HmfModelData[CAST(5).obj->model[1]].pos.x = sindf(t) * -300.0f + -80.0f;
        HmfModelData[CAST(5).obj->model[2]].pos.x = sindf(t) * -175.0f + -80.0f;
        m = &HmfModelData[CAST(5).obj->model[2]];
        m->scale.x = m->scale.z = 5.0f;
        HuPrcVSleep();
    }
    CAST(9).func = (void *)func_80114EF8_mstory3;
    CAST(5).func = (void *)func_8010D774_mstory3;
}

void func_801134D8_mstory3(void) {
}

extern s16 D_80115D8C_mstory3;

void func_801134E0_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 0x14, 0x14, -1, NULL);
    D_80115D28_mstory3.obj = obj;
    D_80115D28_mstory3.unk8 = 0;
    D_80115D28_mstory3.func = func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0x1D0039);
    func_8000B460_main(obj, 3, 0x1D003A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 0xA, 2);
    Hu3DModelPosSet(obj->model[1], 500.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], 500.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    omPrcSetDestructor(0, func_801134D8_mstory3);
    while (1) {
        D_80115D28_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_80113668_mstory3(omObjData *obj) {
    func_80106DC4_mstory3(obj, &D_80115B54_mstory3, 60);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115D2C_mstory3 = func_8010D774_mstory3;
}

void func_801136E8_mstory3(omObjData *obj) {
    s16 i;
    f32 y;

    func_8001C624_main(obj->model[1], HmfModelData[CAST(6).obj->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    for (i = 0; i < 10; i++) {
        y = sindf(i * 9.0f) * 100.0f;
        HmfModelData[CAST(5).obj->model[1]].pos.y = y;
        HuPrcVSleep();
    }
    CAST(6).flags = 1;
    CAST(6).func = (void *)func_8010D774_mstory3;
}

void func_80113874_mstory3(void);

void func_80113800_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[D_80115D28_mstory3.obj->motion[3]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    D_80115D2C_mstory3 = func_80113874_mstory3;
}

void func_80113874_mstory3(void) {
    omObjData *a = CAST(6).obj;
    omObjData *b = CAST(7).obj;
    omObjData *d = CAST(5).obj;

    HmfModelData[a->model[2]].pos.x = HmfModelData[a->model[1]].pos.x += 10.0f;
    HmfModelData[b->model[2]].pos.x = HmfModelData[b->model[1]].pos.x += 10.0f;
    HmfModelData[d->model[1]].pos.x += 10.0f;
    HmfModelData[d->model[2]].pos.x += 10.0f;
}

void func_80113960_mstory3(void) {
}

void func_80113968_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(7).obj = obj;
    CAST(7).flags = 0;
    CAST(7).func = (void *)func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    Hu3DModelPosSet(obj->model[1], 500.0f, 0.0f, 700.0f);
    Hu3DModelPosSet(obj->model[2], 500.0f, -5.0f, 700.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    func_8001C624_main(obj->model[1], HmfModelData[CAST(6).obj->motion[1]].unk02, 0, 10, 2);
    omPrcSetDestructor(0, func_80113960_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))CAST(7).func)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B24_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B30_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B3C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B48_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B54_mstory3);

const Vec D_80115B60_mstory3 = { -400.0f, 0.0f, 700.0f };

void func_80113AA8_mstory3(omObjData *obj) {
    func_80106DC4_mstory3(obj, &D_80115B60_mstory3, 60);
    Hu3DModelPosSet(obj->model[1], -500.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -500.0f, 0.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    CAST(7).flags = 1;
    CAST(7).func = (void *)func_8010D774_mstory3;
}

void func_80113B3C_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[D_80115D28_mstory3.obj->motion[3]].unk02, 0, 10, 2);
    D_80115D40_mstory3 = func_8010D774_mstory3;
}

void func_80113BA8_mstory3(void) {
}

void func_80113BB0_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(8).obj = obj;
    CAST(8).flags = 0;
    CAST(8).func = (void *)func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0008, 0x20299);
    obj->model[2] = func_8000B108_main(0x1D0009, 0x20299);
    obj->model[4] = func_8000B108_main(0x1D0013, 0x2B9);
    obj->model[6] = func_8000B108_main(0x83, 0x2B9);
    obj->model[7] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[2], 2, 2);
    Hu3DModelPosSet(obj->model[1], 0.0f, 200.0f, 100.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 200.0f, 100.0f);
    Hu3DModelPosSet(obj->model[4], 750.0f, 100.0f, -1500.3f);
    Hu3DModelPosSet(obj->model[6], -150.0f, 270.0f, 300.0f);
    Hu3DModelPosSet(obj->model[7], 750.0f, 0.0f, -1500.3f);
    obj->model[3] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(obj->model[3], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[3], 60.0f);
    func_800138EC_main(obj->model[3], 1, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[5] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(obj->model[5], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[5], 60.0f);
    func_800138EC_main(obj->model[5], 1, 0);
    func_8001C258_main(obj->model[5], 4, 4);
    omPrcSetDestructor(0, func_80113BA8_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))CAST(8).func)(obj);
        HuPrcVSleep();
    }
}

void func_80113E68_mstory3(omObjData *obj) {
    Vec pos;
    PathInfo *path[2];
    s16 i;
    f32 t;
    HmfModel *m;

    path[0] = func_8010C9F0_mstory3(D_80115400_mstory3, 0);
    path[1] = func_8010C9F0_mstory3(D_80115430_mstory3, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[3], 4, 0);
    func_800138EC_main(obj->model[3], 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 50; i++) {
        if (i == 20) {
            func_8001C624_main(CAST(0).obj->model[1], HmfModelData[CAST(0).obj->motion[12]].unk02, 0, 10, 2);
        }
        t = i * 0.02f;
        func_8010CCF4_mstory3((SplinePath *)path[0], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(CAST(8).obj->model[3], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    HuPrcSleep(40);
    func_8001C624_main(CAST(4).obj->model[1], HmfModelData[CAST(4).obj->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    CAST(8).flags = 1;
    func_8001C624_main(CAST(4).obj->model[1], HmfModelData[CAST(4).obj->motion[0]].unk02, 0, 10, 0);
    HuAudFXPlay(0x218);
    for (i = 0; i < 120; i++) {
        t = i * (1.0f / 120.0f);
        func_8010CCF4_mstory3((SplinePath *)path[1], t * t, &pos);
        Hu3DModelPosSet(obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(CAST(8).obj->model[3], pos.x, pos.y - 40.0f, pos.z);
        HmfModelData[obj->model[1]].rot.y += 24.0f;
        m = &HmfModelData[obj->model[1]];
        if (m->rot.y >= 360.0f) {
            m->rot.y -= 360.0f;
        }
        HuPrcVSleep();
    }
    HuAudFXPlay(0x21A);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_800138EC_main(obj->model[3], 1, 0);
    func_8010D59C_mstory3((UnkBufferHeader *)path[0]);
    func_8010D59C_mstory3((UnkBufferHeader *)path[1]);
    CAST(8).flags = 2;
    CAST(8).func = (void *)func_8010D774_mstory3;
}

void func_80114260_mstory3(void) {
    func_80107674_mstory3((s32)CAST(5).obj, (s32)CAST(0).obj);
    func_80107674_mstory3((s32)CAST(0).obj, (s32)CAST(5).obj);
    func_80107674_mstory3((s32)CAST(4).obj, (s32)CAST(5).obj);
    func_80107674_mstory3((s32)CAST(3).obj, (s32)CAST(5).obj);
}

void func_801142C0_mstory3(omObjData *obj) {
    Vec pos;
    PathInfo *path;
    s16 i;
    f32 t;

    path = func_8010C9F0_mstory3(D_80115478_mstory3, 0);
    Hu3DModelPosSet(obj->model[2], -100.0f, 200.0f, 100.0f);
    func_8000CFA4_main(obj->model[5], -100.0f, 200.0f, 100.0f);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C258_main(obj->model[5], 4, 0);
    func_800138EC_main(obj->model[5], 1, 1);
    HuAudFXPlay(0x215);
    for (i = 0; i < 30; i++) {
        t = i * (1.0f / 30.0f);
        func_8010CCF4_mstory3((SplinePath *)path, t * t, &pos);
        pos.x -= 100.0f;
        Hu3DModelPosSet(obj->model[2], pos.x, pos.y, pos.z);
        func_8000CFA4_main(CAST(8).obj->model[5], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8010D59C_mstory3((UnkBufferHeader *)path);
    CAST(8).flags = 1;
    CAST(8).func = (void *)func_8010D774_mstory3;
}

void func_80114474_mstory3(omObjData *obj) {
    Vec pos;
    PathInfo *path;
    omObjData *obj2;
    s16 i;

    obj2 = CAST(2).obj;
    path = func_8010C9F0_mstory3(D_801154A8_mstory3, 0);
    func_8001C258_main(obj->model[6], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C258_main(obj->model[5], 4, 0);
    func_800138EC_main(obj->model[5], 1, 1);
    HuAudFXPlay(0x21F);
    for (i = 0; i < 30; i++) {
        func_8010CCF4_mstory3((SplinePath *)path, i * (1.0f / 30.0f), &pos);
        pos.x -= 100.0f;
        Hu3DModelPosSet(obj->model[2], pos.x, pos.y, pos.z);
        func_8000CFA4_main(CAST(8).obj->model[5], pos.x, pos.y - 40.0f, pos.z);
        if (i == 25) {
            CAST(1).func = (void *)func_80110FE8_mstory3;
        }
        HuPrcVSleep();
    }
    func_8010D59C_mstory3((UnkBufferHeader *)path);
    func_8001C258_main(obj->model[5], 4, 4);
    func_800138EC_main(obj->model[3], 1, 0);
    HmfModelData[obj->model[2]].pos.x = HmfModelData[obj->model[4]].pos.x;
    HmfModelData[obj->model[2]].pos.y = HmfModelData[obj->model[4]].pos.y;
    HmfModelData[obj->model[2]].pos.z = HmfModelData[obj->model[4]].pos.z;
    HmfModelData[obj->model[2]].rot.y = 0.0f;
    D_80115D96_mstory3 = 1;
    func_8001C258_main(obj2->model[1], 4, 4);
    func_8001C258_main(obj2->model[2], 4, 4);
    CAST(8).func = (void *)func_8010D774_mstory3;
}

void func_8011475C_mstory3(omObjData *obj) {
    Vec pos;
    s16 i;

    pos.x = HmfModelData[obj->model[4]].pos.x;
    pos.y = HmfModelData[obj->model[4]].pos.y;
    pos.z = HmfModelData[obj->model[4]].pos.z;
    for (i = 0; i < 50; i++) {
        pos.x -= 3.5;
        pos.y += 1.75;
        pos.z += 19.25;
        HmfModelData[obj->model[2]].pos.z = HmfModelData[obj->model[4]].pos.z = pos.z;
        HmfModelData[obj->model[2]].pos.y = HmfModelData[obj->model[4]].pos.y = pos.y;
        HmfModelData[obj->model[2]].pos.x = HmfModelData[obj->model[4]].pos.x = pos.x;
        HuPrcVSleep();
    }
    CAST(8).func = (void *)func_8010D774_mstory3;
}

void func_80114920_mstory3(omObjData *obj) {
    s16 i;

    for (i = 0; i < 60; i++) {
        HmfModelData[obj->model[2]].pos.x = HmfModelData[obj->model[4]].pos.x += 15.0f;
        HuPrcVSleep();
    }
    CAST(8).func = (void *)func_8010D774_mstory3;
}

void func_801149D0_mstory3(void) {
    while (TRUE) {
        if (D_80115D96_mstory3 == 1) {
            HmfModelData[CAST(8).obj->model[2]].rot.y += 12.0f;
            HmfModelData[CAST(8).obj->model[7]].pos.x = HmfModelData[CAST(8).obj->model[4]].pos.x;
            HmfModelData[CAST(8).obj->model[7]].pos.y = -85.8f;
            HmfModelData[CAST(8).obj->model[7]].pos.z = HmfModelData[CAST(8).obj->model[4]].pos.z;
        }
        HuPrcVSleep();
    }
}

void func_80114AF8_mstory3(void) {
}

void func_80114B00_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(20, 20, 20, -1, NULL);
    CAST(9).obj = obj;
    CAST(9).flags = 0;
    CAST(9).func = (void *)func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0030, 0x2A8);
    obj->model[2] = func_8000B108_main(0x83, 0x2B9);
    obj->model[3] = func_8000B108_main(0x83, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8001FA68_main(obj->model[1]);
    func_8001F9E4_main(obj->model[1], 0xFF);
    Hu3DModelPosSet(obj->model[1], 0.0f, -25.0f, 800.0f);
    Hu3DModelScaleSet(obj->model[1], 0.0f, 0.0f, 1.0f);
    func_8000B460_main(obj, 0, 0x1D0030);
    func_8000B460_main(obj, 1, 0x83);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    omPrcSetDestructor(0, func_80114AF8_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))CAST(9).func)(obj);
        HuPrcVSleep();
    }
}

void func_80114CD8_mstory3(omObjData *obj) {
    s16 i;
    f32 s;

    HuPrcSleep(10);
    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C258_main(obj->model[4], 4, 0);
    HuAudFXPlay(0x220);
    for (i = 0; i < 10; i++) {
        s = 2.0f * sindf(i * 9.0f);
        Hu3DModelScaleSet(obj->model[1], s, s, 1.0f);
        HuPrcVSleep();
    }
    HmfModelData[CAST(2).obj->model[1]].pos.x = HmfModelData[CAST(2).obj->model[2]].pos.x = 100.0f;
    HmfModelData[CAST(3).obj->model[1]].rot.y = 0.0f;
    HmfModelData[CAST(4).obj->model[1]].rot.y = 0.0f;
    HmfModelData[CAST(0).obj->model[1]].rot.y = 0.0f;
    func_8001C624_main(CAST(4).obj->model[1], HmfModelData[CAST(4).obj->motion[4]].unk02, 0, 10, 2);
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D94_mstory3);
    CAST(9).func = (void *)func_80114FA4_mstory3;
}

void func_80114EF8_mstory3(omObjData *obj) {
    func_8001C258_main(obj->model[1], 4, 4);
    HuPrcSleep(30);
    func_8001C92C_main(CAST(2).obj->model[1], 1.0f);
    func_8001C624_main(CAST(2).obj->model[1], HmfModelData[CAST(2).obj->motion[0]].unk02, 0, 10, 2);
    CAST(9).flags = 1;
    CAST(9).func = (void *)func_8010D774_mstory3;
}

void func_80114FA4_mstory3(omObjData *obj) {
    s16 i;
    f32 a;

    for (i = 2; i < 5; i++) {
        if (D_80115C9C_mstory3[i] == 0) {
            if ((u8)(rand8() % 7) == 0) {
                a = (u8)(rand8() % 200) - 10.0f;
                Hu3DModelPosSet(obj->model[i], cosdf(a) * 175.0f, sindf(a) * 175.0f, 500.0f);
                func_8001C5B4_main(obj->model[i], obj->motion[1]);
                D_80115C9C_mstory3[i] = 1;
                D_80115CA2_mstory3[i] = 10;
            }
        } else {
            if (--D_80115CA2_mstory3[i] <= 0) {
                D_80115C9C_mstory3[i] = 0;
            }
        }
    }
}

void func_8011517C_mstory3(omObjData *obj) {
    do {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[(rand8() & 1) + 8]].unk02, 0, 10, 0);
        func_80107244_mstory3(obj->model[1]);
        HuPrcVSleep();
    } while (CAST(2).flags != 1);
    CAST(2).func = (void *)func_8011522C_mstory3;
}

void func_8011522C_mstory3(void) {
    D_80115CB0_mstory3[5].func = (void (*)(void))func_8011322C_mstory3;
    D_80115CB0_mstory3[2].func = func_8010D774_mstory3;
    D_80115CB0_mstory3[2].flags = 0;
}
