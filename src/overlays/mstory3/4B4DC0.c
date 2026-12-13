#include "common.h"

extern u8 D_80115C9D_mstory3;

extern s16 D_80115C9A_mstory3;
extern s16 D_80115C9C_mstory3;
extern u16 D_80115C9E_mstory3;
void func_80108A9C_mstory3(void);
void func_80108C34_mstory3(void);
void func_8010A23C_mstory3(void);
void func_8010B154_mstory3(void);
void func_8010BC34_mstory3(void);
void func_8010C4B0_mstory3(void);
void func_8010C65C_mstory3(void);
void func_8010C870_mstory3(void);
void func_80105F54_mstory3(void);

typedef struct MStoryVec4 {
    Vec v[4];
} MStoryVec4;
extern MStoryVec4 D_80115590_mstory3;
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80108E28_mstory3(void);

void func_80108A94_mstory3();

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);
struct UnkBufferHeader;
void func_800138EC_main(s16, s32, s32);
void func_80107A18_mstory3(omObjData *, Vec *, s32, s32);
void func_80106CF0_mstory3(s16, s16, s16);
void func_80106DC4_mstory3(omObjData *, Vec *, s32);
void func_80107244_mstory3(s16);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32);
void func_801061C4_mstory3(void);
void func_80105E8C_mstory3(void);
struct UnkBufferHeader;
typedef struct MStory2Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)();
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} MStory2Cast; // sizeof 0x14
extern Vec D_80115290_mstory3[];
extern Vec D_801152C0_mstory3[];
extern Vec D_80115308_mstory3;
extern Vec D_80115314_mstory3;
extern Vec D_80115320_mstory3;
extern Vec D_8011532C_mstory3;
extern Vec D_8011535C_mstory3;
extern Vec D_80115368_mstory3;
extern Vec D_80115374_mstory3;
extern s16 D_80115C80_mstory3[];
extern s16 D_80115C84_mstory3;
extern s16 D_80115C86_mstory3;
extern s16 D_80115C9C_mstory3;
extern u16 D_80115C9E_mstory3;
extern u8 D_80115C9F_mstory3;
void func_800138EC_main(s16, s32, s32);
void func_80107A18_mstory3(omObjData *, Vec *, s32, s32);
struct UnkBufferHeader *func_80107D80_mstory3(Vec *, s16);
void func_80108084_mstory3(struct UnkBufferHeader *, f32, Vec *);
void func_8010892C_mstory3(struct UnkBufferHeader *);
void func_80106CF0_mstory3(s16, s16, s16);
void func_80106DC4_mstory3(omObjData *, Vec *, s32);
void func_80107244_mstory3(s16);
void func_8010603C_mstory3(void);
void func_8010606C_mstory3(void);
void func_80106090_mstory3(s32);
void func_801061C4_mstory3(void);
void func_80105E8C_mstory3(void);
void func_8010A7D0_mstory3();
void func_8010A8EC_mstory3();
void func_8010BF48_mstory3();
void func_8010C7A0_mstory3();
void func_8010B63C_mstory3();
void func_8010C17C_mstory3();
void func_8010C7C0_mstory3();
void func_8010C490_mstory3();
void func_8010C23C_mstory3();
void func_8010C810_mstory3();
void func_8010ACBC_mstory3();
void func_8010B72C_mstory3();
void func_8010AF28_mstory3();
void func_8010B998_mstory3();
void func_8010BBB4_mstory3();
extern s32 D_80115288_mstory3;
extern s16 D_80115286_mstory3;
extern u16 D_80115B94_mstory3;
extern s16 D_80115B92_mstory3;
extern s16 D_80115B96_mstory3;
void func_80105C1C_mstory3(void);
void func_80106DE0_mstory3(omObjData *, Vec *, s32, s32);
extern MStory2Cast D_80115BC0_mstory3[];
extern omObjData *D_80115BD4_mstory3;
void func_80107674_mstory3(omObjData *arg0, omObjData *arg1);
void func_80050064_main(s32);
extern u16 D_800D530C_main;
void func_80105EE4_mstory3(omObjData *);
void func_80107070_mstory3(omObjData *, Vec *, s32);
extern s32 D_80115BBC_mstory3;
void func_8010643C_mstory3(void);
typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;
extern Vec D_801156E0_mstory3;
extern void (*D_80115C00_mstory3)(void);
void func_80108A94_mstory3(void);
extern void (*D_80115BEC_mstory3)(void);
void func_80105E9C_mstory3();
s32 func_80107290_mstory3(s16 model);
typedef struct StoryObjState {
    omObjData *obj;
    void (*func)(omObjData *);
    s32 unk_08;
} StoryObjState;
extern StoryObjState D_80115C24_mstory3;
void func_80108CA8_mstory3(omObjData *);
void func_8000BC48_main(u16, u16);
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115BFC_mstory3;
extern s16 D_80115C88_mstory3;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80115260_mstory3;
extern Vec D_8011526C_mstory3;
extern Vec D_80115278_mstory3;
extern HmfModel *HmfModelData;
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
typedef struct MStory3Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ void (*func)(void);
} MStory3Actor;
extern Vec D_80115728_mstory3;
extern MStory3Actor D_80115BE8_mstory3;
extern void (*D_80115BD8_mstory3)(void);
extern s32 D_80115BBC_mstory3;
extern s32 D_80115288_mstory3;
void func_801061A4_mstory3(void);
void func_80106184_mstory3(void);
extern s32 D_80115510_mstory3[];
extern s16 D_8011552C_mstory3[][2];
extern s16 D_80115B98_mstory3[];
extern s16 D_80115BA8_mstory3[];
extern s16 D_80115BB8_mstory3;
void func_80106CE8_mstory3(void);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);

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
struct UnkBufferHeader *func_80107D80_mstory3(Vec *pts, s16 flags) {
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
    return (struct UnkBufferHeader *)info;
}

void func_80108084_mstory3(struct UnkBufferHeader *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].x;
        out->y = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].y;
        out->z = ((SplinePath *)sp)->pos[((SplinePath *)sp)->n - 1].z;
        return;
    }
    tm = ((SplinePath *)sp)->time;
    for (i = 0; i < ((SplinePath *)sp)->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= ((SplinePath *)sp)->n - 1) {
        i--;
    }
    tm = ((SplinePath *)sp)->time;
    if (((SplinePath *)sp)->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[((SplinePath *)sp)->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= ((SplinePath *)sp)->n - 1) {
            k[2] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            k[3] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = ((SplinePath *)sp)->pos;
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            k[2] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            k[3] = tm[((SplinePath *)sp)->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = ((SplinePath *)sp)->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].x;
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].y;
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
        if (i >= ((SplinePath *)sp)->n - 1) {
            p[2] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= ((SplinePath *)sp)->n - 1) {
            p[3] = pos[((SplinePath *)sp)->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_8010892C_mstory3(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010895C_mstory3(void) {

    D_80115C9C_mstory3 = GwStory.unk1;
    if (D_80115C9C_mstory3 == 0) {
        D_80115C9E_mstory3 = 1;
    } else {
        D_80115C9E_mstory3 = 0;
    }
    func_80105F54_mstory3();
    D_80115C9A_mstory3 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010A23C_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010B154_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010BC34_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C4B0_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C870_mstory3, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_80108C34_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C65C_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80108A9C_mstory3, 0x1001, 0x1000, 0);
    func_8001C258_main(D_80115C9A_mstory3, 4, 4);
}

void func_80108A94_mstory3(void) {
}

void func_80108A9C_mstory3(void) {
    s16 se;
    f32 z;
    s32 vol;

    while (TRUE) {
        if (D_80115BC0_mstory3[0].unkC == 1 && HmfModelData[D_80115BC0_mstory3[0].obj->model[1]].unk40 == 0.0f) {
            CharFXPlay(D_80115BC0_mstory3[0].unk10, D_80115C9D_mstory3);
        }
        if (D_80115BC0_mstory3[1].unkC == 1 && HmfModelData[D_80115BC0_mstory3[1].obj->model[1]].unk40 == 0.0f) {
            se = CharFXPlay(D_80115BC0_mstory3[1].unk10, D_80115C9F_mstory3);
            z = HmfModelData[D_80115BC0_mstory3[1].obj->model[1]].pos.z;
            if (z <= 0.0f) {
                vol = z / 15.0f + 127.0f;
            } else {
                vol = 127;
            }
            func_8004AAD0_main(se, vol);
        }
        HuPrcVSleep();
    }
}

void func_80108C34_mstory3(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_80115C24_mstory3.obj = obj;
    D_80115C24_mstory3.unk_08 = 0;
    D_80115C24_mstory3.func = func_80108CA8_mstory3;
    while (TRUE) {
        D_80115C24_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801154F0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801154F8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115500_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115508_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115510_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011552C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115554_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115560_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011556C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115578_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115590_mstory3);

void func_80108CA8_mstory3(omObjData *obj) {
    MStoryVec4 pos = D_80115590_mstory3;
    s32 mess;

    HuPrcSleep(40);
    func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &pos.v[0], 10);
    func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &pos.v[1], 10);
    HuAudFXPlay(0x159);
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[1]].unk02, 0, 10, 2);
    func_8010603C_mstory3();
    mess = 0x5B38;
    if (D_80115C9C_mstory3 != 0) {
        mess = 0x5A45;
    }
    func_80106090_mstory3(mess);
    func_8010606C_mstory3();
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &pos.v[2], 10);
    func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &pos.v[3], 10);
    D_80115BC0_mstory3[5].func = func_80108E28_mstory3;
}

void func_80108E28_mstory3(void) {
    s16 j = 0;
    Vec pos;
    struct UnkBufferHeader *path[2];
    Vec v[6] = {
        { 150.0f, 0.0f, 384.0f },
        { 0.0f, 200.0f, 300.0f },
        { 0.0f, 200.0f, 150.0f },
        { 300.0f, 25.0f, 400.0f },
        { 300.0f, 125.0f, 400.0f },
        { 238.0f, 100.0f, 214.0f },
    };
    f32 t;
    s16 i;

    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[1], 4, 0);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[2], 4, 0);
    func_800138EC_main(D_80115BC0_mstory3[4].obj->model[2], 1, 1);
    HuAudFXPlay(0x215);
    path[0] = func_80107D80_mstory3(D_80115290_mstory3, 0);
    for (i = 0; i < 40.0f; i++) {
        if (i == 30) {
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[9]].unk02, 0, 10, 2);
        }
        t = i * 0.025f;
        func_80108084_mstory3(path[0], t * t, &pos);
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8010892C_mstory3(path[0]);
    D_80115BC0_mstory3[0].func = func_8010A7D0_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[0].state == 1) {
            pos.x -= 0.19999999f;
            pos.y -= 2.0f;
            pos.z += 1.0f;
            Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
            func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
            if (j++ == 30.0f) {
                j = 0;
                break;
            }
        }
        HuPrcVSleep();
    }
    func_8004AAD0_main(CharFXPlay(0x2BD, D_80115C9F_mstory3), 0x50);
    HuPrcSleep(30);
    func_8001C258_main(D_80115BC0_mstory3[1].obj->model[1], 4, 0);
    func_8001C258_main(D_80115BC0_mstory3[1].obj->model[2], 4, 0);
    func_801061C4_mstory3();
    HuPrcSleep(10);
    D_80115BC0_mstory3[0].func = func_8010A8EC_mstory3;
    D_80115BC0_mstory3[2].func = func_8010BF48_mstory3;
    while (TRUE) {
        pos.x += 1.0f;
        pos.y += 10.0f;
        pos.z -= 5.0f;
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        if (j++ == 6.0f) {
            break;
        }
        HuPrcVSleep();
    }
    D_801152C0_mstory3[0].x = pos.x;
    D_801152C0_mstory3[0].y = pos.y;
    D_801152C0_mstory3[0].z = pos.z;
    func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115308_mstory3, 5);
    D_80115BC0_mstory3[3].func = func_8010C7A0_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[2].state == 5) {
            break;
        }
        HuPrcVSleep();
    }
    func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
    HuPrcSleep(30);
    D_80115BC0_mstory3[1].unkC = 1;
    D_80115BC0_mstory3[1].unk10 = 40;
    func_8001C92C_main(D_80115BC0_mstory3[0].obj->model[1], 0.25f);
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[10]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[2]].unk02, 0, 10, 2);
    func_80107A18_mstory3(D_80115BC0_mstory3[1].obj, v, 180, 1);
    D_80115BC0_mstory3[1].unkC = 0;
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C92C_main(D_80115BC0_mstory3[0].obj->model[1], 1.0f);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[3]].unk02, 0, 10, 2);
    HuPrcSleep(60);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 10);
    if (D_80115C9C_mstory3 != 0) {
        func_80106DE0_mstory3(D_80115BC0_mstory3[2].obj, &v[3], 15, 0);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_8011535C_mstory3, 10);
        func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
        HuPrcSleep(10);
        func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[2]].unk02, 0, 10, 2);
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
        func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[0]].unk02, 0, 10, 2);
        D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
        func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[4], 8);
        func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_80115320_mstory3, 10);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
        func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 5);
        func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
        D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
        D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
        func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115368_mstory3, 5);
        func_80107070_mstory3(D_80115BC0_mstory3[0].obj, &D_80115374_mstory3, 5);
        func_8010603C_mstory3();
        func_80106090_mstory3(0x5A46);
        func_8010606C_mstory3();
    } else {
        for (i = 0; i < 2; i++) {
            func_80106DE0_mstory3(D_80115BC0_mstory3[2].obj, &v[3], 15, 0);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
            func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_8011535C_mstory3, 10);
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
            HuPrcSleep(10);
            func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[2]].unk02, 0, 10, 2);
            func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
            if (i == 0) {
                func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[5]].unk02, 0, 10, 0);
                func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
            }
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
            func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[0]].unk02, 0, 10, 2);
            D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
            func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[4], 8);
            func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_80115320_mstory3, 10);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
            func_80107070_mstory3(D_80115BC0_mstory3[1].obj, &D_80115314_mstory3, 5);
            func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[0]].unk02, 0, 10, 2);
            D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
            D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
            func_80107070_mstory3(D_80115BC0_mstory3[3].obj, &D_80115368_mstory3, 5);
            func_80107070_mstory3(D_80115BC0_mstory3[0].obj, &D_80115374_mstory3, 5);
            func_8010603C_mstory3();
            D_80115BC0_mstory3[1].func = func_8010BBB4_mstory3;
            func_80106090_mstory3(i + 0x5B39);
            func_8010606C_mstory3();
            func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[8]].unk02, 0, 10, 0);
            func_80107244_mstory3(D_80115BC0_mstory3[0].obj->model[1]);
        }
        func_80107244_mstory3(D_80115BC0_mstory3[1].obj->model[1]);
    }
    func_8001C624_main(D_80115BC0_mstory3[0].obj->model[1], HmfModelData[D_80115BC0_mstory3[0].obj->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[1].func = func_8010B63C_mstory3;
    D_80115BC0_mstory3[2].func = func_8010C17C_mstory3;
    D_80115BC0_mstory3[3].func = func_8010C7C0_mstory3;
    path[1] = func_80107D80_mstory3(D_801152C0_mstory3, 0);
    for (i = 0; i < 50.0f; i++) {
        t = i * 0.02f;
        func_80108084_mstory3(path[1], t * t, &pos);
        Hu3DModelPosSet(D_80115BC0_mstory3[4].obj->model[1], pos.x, pos.y, pos.z);
        func_8000CFA4_main(D_80115BC0_mstory3[4].obj->model[2], pos.x, pos.y - 40.0f, pos.z);
        HuPrcVSleep();
    }
    func_8010892C_mstory3(path[1]);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[1], 4, 4);
    func_8001C258_main(D_80115BC0_mstory3[4].obj->model[2], 4, 4);
    func_800138EC_main(D_80115BC0_mstory3[4].obj->model[2], 1, 0);
    HuPrcSleep(5);
    func_80106CF0_mstory3(D_80115BC0_mstory3[2].obj->model[1], D_80115C86_mstory3, D_80115C84_mstory3);
    func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[2].func = func_8010C490_mstory3;
    HuPrcSleep(10);
    func_80106DC4_mstory3(D_80115BC0_mstory3[2].obj, &v[5], 60);
    HuPrcSleep(30);
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    func_80107070_mstory3(D_80115BC0_mstory3[2].obj, &D_8011532C_mstory3, 10);
    func_8010603C_mstory3();
    func_80106090_mstory3(D_80115C9C_mstory3 == 0 ? 0x5A47 : 0x5B3B);
    func_8010606C_mstory3();
    HuPrcSleep(30);
    D_80115C88_mstory3 = 1;
    v[2].y = v[1].y = HmfModelData[D_80115BC0_mstory3[3].obj->model[1]].pos.y;
    func_80106DC4_mstory3(D_80115BC0_mstory3[3].obj, &v[1], 3);
    HuAudFXPlay(0x217);
    D_80115BC0_mstory3[2].func = func_8010C23C_mstory3;
    D_80115BC0_mstory3[3].func = func_8010C810_mstory3;
    D_80115BC0_mstory3[0].func = func_8010ACBC_mstory3;
    D_80115BC0_mstory3[1].func = func_8010B72C_mstory3;
    func_8004AC98_main(D_80115C9C_mstory3 + 0x2AC, 0);
    func_8004AC98_main(D_80115C9E_mstory3 + 0x2AC, 1);
    D_80115C88_mstory3 = 0;
    func_80106DE0_mstory3(D_80115BC0_mstory3[3].obj, &v[2], 5, 0);
    while (TRUE) {
        if (D_80115BC0_mstory3[2].state == 1) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[1]].unk02, 0, 10, 2);
    func_8010603C_mstory3();
    func_80106090_mstory3(D_80115C9C_mstory3 != 0 ? 0x5A48 : 0x5B3C);
    func_8010606C_mstory3();
    func_8001C624_main(D_80115BC0_mstory3[3].obj->model[1], HmfModelData[D_80115BC0_mstory3[3].obj->motion[0]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].func = func_8010AF28_mstory3;
    D_80115BC0_mstory3[1].func = func_8010B998_mstory3;
    while (TRUE) {
        if (D_80115BC0_mstory3[0].state == 10 && D_80115BC0_mstory3[1].state == 10) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(30);
    func_80105E8C_mstory3();
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[3].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[4].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[5].func = func_80108A94_mstory3;
}

typedef struct MsMotTbl {
    s32 v[8][3];
} MsMotTbl;
extern s32 D_800A178C_main[][6];
extern char *D_80115380_mstory3[];
extern s16 D_80115C8A_mstory3[3];
extern void (*D_80115BC4_mstory3)(omObjData *);
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
extern s16 D_80115C90_mstory3;
void func_8010A7C8_mstory3(void);
void func_8010A23C_mstory3(void) {
    MsMotTbl tbl = { {
        { 0x40, 0x3E, 0x42 },
        { 0x4B, 0x48, 0x4D },
        { 0x54, 0x52, 0x56 },
        { 0x5D, 0x5B, 0x5F },
        { 0x67, 0x65, 0x69 },
        { 0x70, 0x6E, 0x72 },
        { 0x4B, 0x48, 0x4D },
        { 0x54, 0x52, 0x56 },
    } };
    omObjData *obj;
    void *data;

    obj = omAddObj(10, 20, 20, -1, NULL);
    D_80115BC0_mstory3[0].obj = obj;
    D_80115BC0_mstory3[0].state = 0;
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[0].unkC = 0;
    D_80115BC0_mstory3[0].unk10 = 0x1F;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_80115C9C_mstory3][0] | D_800A178C_main[D_80115C9C_mstory3][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_80115C9C_mstory3, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_80115C9C_mstory3, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_80115C9C_mstory3, 2));
    func_8000B460_main(obj, 3, tbl.v[D_80115C9C_mstory3][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_80115C9C_mstory3][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_80115C9C_mstory3, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_80115C9C_mstory3, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_80115C9C_mstory3, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_80115C9C_mstory3][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_80115C9C_mstory3, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_80115C9C_mstory3, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_80115C9C_mstory3 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xA4));
    D_80115C8A_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C8A_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C8A_mstory3[0], 0);
    D_80115C90_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C8A_mstory3[0], 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xA9));
    D_80115C8A_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C90_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C8A_mstory3[0], 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xAA));
    D_80115C8A_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8A_mstory3[0]);
    omPrcSetDestructor(0, func_8010A7C8_mstory3);
    while (TRUE) {
        D_80115BC0_mstory3[0].func(obj);
        HuPrcVSleep();
    }
}

void func_8010A7C8_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115668_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115674_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115680_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011568C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115698_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156A4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156B0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156BC_mstory3);

void func_8010A7D0_mstory3(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107244_mstory3(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80107244_mstory3(model);
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[0].state = 1;
}

void func_8010AB34_mstory3(s32);
void func_8010A8EC_mstory3(omObjData *obj) {
    s16 model = obj->model[1];
    f32 frame;

    func_8001C5B4_main(model, obj->motion[4]);
    func_8001C814_main(model, 4, 4);
    func_8001C92C_main(model, 2.0f);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C5B4_main(model, obj->motion[3]);
    func_8001C814_main(model, 4, 4);
    func_8001C6A8_main(model, D_800CCF58_main[HmfModelData[model].unk02].unk02);
    do {
        frame = HmfModelData[model].unk40;
        HuPrcVSleep();
    } while (frame > 0.0f);
    func_8001C92C_main(model, 1.0f);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_8001C258_main(obj->model[3], 0x4000, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    D_80115BC0_mstory3[0].func = func_8010AB34_mstory3;
}

void func_8010AB34_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

extern s16 D_80115C8E_mstory3;
extern s16 D_80115C90_mstory3;
extern s16 D_80115C96_mstory3;
extern s16 D_80115C98_mstory3;
void func_8010733C_mstory3(omObjData *obj, f32 height, s32 time);
void func_80108A94_mstory3(void);

void func_8010AB54_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].unkC = 1;
    D_80115BC0_mstory3[0].unk10 = 31;
    func_8010733C_mstory3(obj, 3.5f, 15);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8E_mstory3);
    func_80106CF0_mstory3(D_80115BC0_mstory3[1].obj->model[1], D_80115C98_mstory3, D_80115C96_mstory3);
    D_80115BC0_mstory3[0].unkC = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[4]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
}

extern Vec D_801156D4_mstory3;
void func_8010ACBC_mstory3(omObjData *obj) {
    Vec end = D_801156D4_mstory3;
    Vec start = { HmfModelData[obj->model[1]].pos.x - 5.0f, HmfModelData[obj->model[1]].pos.y, 500.0f };

    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8A_mstory3[1]);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[4], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
    func_8001C258_main(obj->model[4], 4, 0);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    func_80106DC4_mstory3(obj, &start, 10);
    func_80107244_mstory3(obj->model[1]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &end, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8A_mstory3[0]);
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
}

extern s32 D_80115BDC_mstory3;
void func_8010C3F4_mstory3();
void func_8010AF28_mstory3(omObjData *obj) {
    Vec end = D_801156E0_mstory3;
    Vec start = { HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, 1200.0f };

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &end, 10);
    D_80115BC0_mstory3[2].func = func_8010C3F4_mstory3;
    func_8004AC98_main(D_80115C9C_mstory3 + 0x275, 0);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[7]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    D_80115BC0_mstory3[0].state = 10;
    while (TRUE) {
        if (D_80115BDC_mstory3 == 10) {
            break;
        }
        HuPrcVSleep();
    }
    D_80115BC0_mstory3[0].unkC = 1;
    D_80115BC0_mstory3[0].unk10 = 0x28;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_80106DC4_mstory3(obj, &start, 60);
    D_80115BC0_mstory3[0].unkC = 0;
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
}

extern char *D_801153A0_mstory3[];
extern Vec D_80115554_mstory3;
extern Vec D_80115C44_mstory3;
extern s16 D_80115C92_mstory3[];
extern s16 D_80115C98_mstory3;
void func_8010B634_mstory3(void);

void func_8010B154_mstory3(void) {
    s16 chr[2];
    s32 mot[2];
    s32 two;
    s8 alt;
    omObjData *obj;
    void *data;

    chr[0] = 0;
    chr[1] = 1;
    mot[0] = 0x3B;
    mot[1] = 0x44;
    two = D_80115C9C_mstory3 == 0;
    alt = two;
    obj = omAddObj(10, 20, 20, -1, NULL);
    D_80115BC0_mstory3[1].obj = obj;
    D_80115BC0_mstory3[1].state = 0;
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[1].unkC = 0;
    D_80115BC0_mstory3[1].unk10 = 0x1F;
    if (!two) {
        obj->model[1] = func_8000B108_main(0x200A0, 0x2A9);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2A9);
    }
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    obj->model[3] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr[alt], 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr[alt], 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr[alt], 2));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr[alt], 0x13));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr[alt], 0x72));
    func_8000B460_main(obj, 5, mot[alt] | 0x1D0000);
    func_8000B460_main(obj, 6, func_80017BB8_main(chr[alt], 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr[alt], 0x33));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr[alt], 0x2F));
    if (D_80115C9C_mstory3 == 0) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C44_mstory3 = D_80115554_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C44_mstory3.x, D_80115C44_mstory3.y, D_80115C44_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C44_mstory3.x, D_80115C44_mstory3.y - -5.0f, D_80115C44_mstory3.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    data = DataRead(func_80017BB8_main(chr[alt], 0xA4));
    D_80115C92_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_801153A0_mstory3[alt]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C92_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C92_mstory3[0], 0);
    D_80115C98_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C92_mstory3[0], 0, D_801153A0_mstory3[alt]);
    data = DataRead(func_80017BB8_main(chr[alt], 0xA9));
    D_80115C92_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C98_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C92_mstory3[0], 0, D_801153A0_mstory3[alt]);
    data = DataRead(func_80017BB8_main(chr[alt], 0xAA));
    D_80115C92_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C98_mstory3, D_80115C92_mstory3[0]);
    omPrcSetDestructor(0, func_8010B634_mstory3);
    while (TRUE) {
        D_80115BC0_mstory3[1].func(obj);
        HuPrcVSleep();
    }
}

void func_8010B634_mstory3(void) {
}

void func_8010733C_mstory3(omObjData *obj, f32 height, s32 time);
void func_8010AB54_mstory3(omObjData *obj);

void func_8010B63C_mstory3(omObjData *obj) {
    D_80115BC0_mstory3[1].unkC = 1;
    D_80115BC0_mstory3[1].unk10 = 31;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010733C_mstory3(obj, 4.5f, 15);
    D_80115BC0_mstory3[1].unkC = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[0].func = func_8010AB54_mstory3;
}

extern s16 D_80115C92_mstory3[];
extern Vec D_801156EC_mstory3;
void func_8010B72C_mstory3(omObjData *obj) {
    Vec end = D_801156EC_mstory3;
    Vec start = { HmfModelData[obj->model[1]].pos.x + 5.0f, HmfModelData[obj->model[1]].pos.y, 500.0f };

    func_80106CF0_mstory3(obj->model[1], D_80115C98_mstory3, D_80115C92_mstory3[1]);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[3], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    func_80106DC4_mstory3(obj, &start, 10);
    func_80107244_mstory3(obj->model[1]);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &end, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80106CF0_mstory3(obj->model[1], D_80115C98_mstory3, D_80115C92_mstory3[0]);
    D_80115BC0_mstory3[1].func = func_80108A94_mstory3;
}

extern s32 D_80115BC8_mstory3;
void func_8010B998_mstory3(omObjData *obj) {
    Vec end = D_801156E0_mstory3;
    Vec start = { HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, 1200.0f };

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &end, 10);
    func_8004AC98_main(D_80115C9E_mstory3 + 0x275, 1);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[7]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    D_80115BC0_mstory3[1].state = 10;
    while (TRUE) {
        if (D_80115BC8_mstory3 == 10) {
            break;
        }
        HuPrcVSleep();
    }
    D_80115BC0_mstory3[1].unkC = 1;
    D_80115BC0_mstory3[1].unk10 = 0x28;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_80106DC4_mstory3(obj, &start, 60);
    D_80115BC0_mstory3[1].unkC = 0;
    D_80115BC0_mstory3[0].func = func_80108A94_mstory3;
}

void func_8010BBB4_mstory3(omObjData *obj) {
    omObjData *other = D_80115BD4_mstory3;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    D_80115BD8_mstory3 = func_80108A94_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156E0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801156EC_mstory3);

extern Vec D_80115C50_mstory3;
extern Vec D_80115560_mstory3;
void func_8010BF40_mstory3(void);
void func_8010BC34_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(10, 20, 20, -1, NULL);
    D_80115BC0_mstory3[2].obj = obj;
    D_80115BC0_mstory3[2].state = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C50_mstory3 = D_80115560_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C50_mstory3.x, D_80115C50_mstory3.y, D_80115C50_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C50_mstory3.x, -5.0f, D_80115C50_mstory3.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_80115C80_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C80_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C80_mstory3[0], 0);
    D_80115C86_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C80_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0083);
    D_80115C80_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C86_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C80_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0080);
    D_80115C80_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    omPrcSetDestructor(0, func_8010BF40_mstory3);
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    while (TRUE) {
        D_80115BC0_mstory3[2].func(obj);
        HuPrcVSleep();
    }
}

void func_8010BF40_mstory3(void) {
}

extern Vec D_80115704_mstory3;
void func_8010C15C_mstory3();
void func_8010BF48_mstory3(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec end = D_80115704_mstory3;
    s16 i;
    f32 y;
    s32 wait;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_80106CF0_mstory3(model, D_80115C86_mstory3, D_80115C80_mstory3[1]);
    for (i = 0; i < 13; i++) {
        y = sindf(i * 12.000001f) * 80.0f;
        HmfModelData[model].pos.y = y + pos.y;
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &end, 5);
    func_80106CF0_mstory3(model, D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_8001C624_main(D_80115BC0_mstory3[1].obj->model[1], HmfModelData[D_80115BC0_mstory3[1].obj->motion[8]].unk02, 0, 10, 0);
    wait = 35;
    if (D_80115C9C_mstory3 != 0) {
        wait = 30;
    }
    HuPrcSleep(wait);
    func_8004AAD0_main(CharFXPlay(0x28F, D_80115C9F_mstory3), 0x60);
    D_80115BC0_mstory3[2].func = func_8010C15C_mstory3;
    D_80115BC0_mstory3[2].state = 5;
}

void func_8010C15C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

void func_8010C17C_mstory3(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_80115BEC_mstory3 = func_80108A94_mstory3;
}

extern Vec D_80115710_mstory3;
void func_8010C23C_mstory3(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec end = D_80115710_mstory3;
    s16 i;
    f32 y;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_80106CF0_mstory3(model, D_80115C86_mstory3, D_80115C80_mstory3[1]);
    func_8001C624_main(D_80115BC0_mstory3[2].obj->model[1], HmfModelData[D_80115BC0_mstory3[2].obj->motion[0]].unk02, 0, 10, 2);
    for (i = 0; i < 15; i++) {
        y = sindf(i * 12.000001f) * 80.0f;
        HmfModelData[model].pos.y = y + pos.y;
        HuPrcVSleep();
    }
    HuPrcSleep(15);
    func_80107070_mstory3(obj, &end, 10);
    D_80115BC0_mstory3[2].func = func_80108A94_mstory3;
    D_80115BC0_mstory3[2].state = 1;
}

extern Vec D_8011571C_mstory3;
extern s16 D_80115C80_mstory3[];
extern s16 D_80115C86_mstory3;
extern MStory2Cast D_80115BC0_mstory3[];
void func_8010C3F4_mstory3(omObjData *obj) {
    Vec pos = D_8011571C_mstory3;

    func_80106CF0_mstory3(obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_80107070_mstory3(obj, &pos, 10);
    while (TRUE) {
        func_80107674_mstory3(D_80115BC0_mstory3[2].obj, D_80115BC0_mstory3[0].obj);
        HuPrcVSleep();
    }
}

void func_8010C490_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BC0_mstory3[0].obj);
}

extern Vec D_80115C5C_mstory3;
extern Vec D_8011556C_mstory3;
extern s16 D_80115C9A_mstory3;
void func_8010C654_mstory3();

void func_8010C4B0_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0xA, 0x14, 0x14, -1, NULL);
    D_80115BFC_mstory3.obj = obj;
    D_80115BFC_mstory3.unk8 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C5C_mstory3 = D_8011556C_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C5C_mstory3.x, D_80115C5C_mstory3.y, D_80115C5C_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C5C_mstory3.x, -5.0f, D_80115C5C_mstory3.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(0, func_8010C654_mstory3);
    D_80115BFC_mstory3.func = func_80108A94_mstory3;
    while (1) {
        D_80115BFC_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C654_mstory3(void) {
}

void func_8010C65C_mstory3(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_80115BFC_mstory3.obj;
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
        if (D_80115C88_mstory3 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_8010C7A0_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3);
}

void func_8010C7C0_mstory3(omObjData *arg0) {
    Vec pos = D_801156E0_mstory3;

    func_80107070_mstory3(arg0, &pos, 10);
    D_80115C00_mstory3 = func_80108A94_mstory3;
}

void func_8010C810_mstory3(void) {
    Vec pos = D_80115728_mstory3;

    func_80107070_mstory3(D_80115BE8_mstory3.obj, &pos, 10);
    D_80115BE8_mstory3.func = func_80108A94_mstory3;
}

extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_80115C10_mstory3;
extern Vec D_80115C68_mstory3;
extern Vec D_80115578_mstory3;
void func_8010C9E0_mstory3();

void func_8010C870_mstory3(void) {
    omObjData *obj;

    obj = omAddObj(0xA, 0x14, 0x14, -1, NULL);
    D_80115C10_mstory3.obj = obj;
    D_80115C10_mstory3.unk8 = 0;
    D_80115C10_mstory3.func = func_80108A94_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0007, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C68_mstory3 = D_80115578_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C68_mstory3.x, D_80115C68_mstory3.y, D_80115C68_mstory3.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(0, func_8010C9E0_mstory3);
    while (1) {
        D_80115C10_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C9E0_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115704_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115710_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011571C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115728_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115740_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011574C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115758_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115764_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115770_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_8011577C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115788_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115794_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157A0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157AC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157B8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157C4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157D0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157DC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157E8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_801157F4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B4DC0", D_80115800_mstory3);
