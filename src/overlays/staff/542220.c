#include "common.h"
#include "../ovl_81_name/ovl_81.h"

void func_8005BF70_main(s16, s32);

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010F04C_staff(s16, u32);
void func_8010F3E4_staff(s16, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void func_8010F4C4_staff(s16);
void func_8010F9D4_staff(s16);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkStaff {
    char unk_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
} UnkStaff;

typedef struct UnkStaff_1 {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
} UnkStaff_1; // sizeof 0x2C

typedef struct UnkStaff_2 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
} UnkStaff_2;

void func_80105E6C_staff(void *, s16 *, s32);
void func_8010C680_staff(s16 *, s32 *, f32 *, void *);
void func_8010C8F4_staff(UnkStaff_1 *);
void func_8010CD74_staff(UnkStaff_1 *);
void func_8010CFD4_staff(UnkStaff *);
extern f32 D_80110534_staff;
extern s8 D_80110538_staff;
extern char D_80110FF4_staff[]; // unk type
extern Vec D_80111534_staff;
extern Vec D_80111540_staff;
extern f32 D_80111560_staff;
extern f32 D_80111564_staff;
extern s32 D_8011053C_staff;

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

static void func_8010615C_staff(void);

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0x28];
} ResultFadeWork;
void func_8010FB88_staff(void);

typedef struct StaffSprEntry {
    /* 0x00 */ void *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s16 group;
    /* 0x0E */ s16 sprite;
    /* 0x10 */ char unk10[4];
} StaffSprEntry; // sizeof 0x14

typedef struct StaffResultWork {
    /* 0x00 */ u32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ Vec unk_24;
    /* 0x30 */ Vec unk_30;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
} StaffResultWork; // sizeof 0x4C
void func_8010DF34_staff(void);

extern Vec D_80110FA0_staff[];

extern s16 D_80111512_staff;
extern u16 D_80111514_staff;
extern s16 D_80111530_staff;
extern s16 D_8011154C_staff;
extern s16 D_8011155C_staff;
extern Vec D_80111550_staff;
void func_80105BD4_staff(omObjData *);
void func_80106720_staff(void);
void func_80106C50_staff(void);
void func_80106E20_staff(void);

void func_801059A0_staff(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(25);
    omInitObjMan(51, 25);
    func_8005A6B0_main();
    func_8004A208_main();
    D_800CD280_main = 0;
    D_80111564_staff = 80.0f;
    D_80111560_staff = 6000.0f;
    D_80110534_staff = 58.0f;
    Hu3DCamSetPerspective(0, 58.0f, 80.0f, 6000.0f);
    D_80111550_staff.x = 0.0f;
    D_80111550_staff.y = 0.0f;
    D_80111550_staff.z = 0.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    func_8010615C_staff();
    omAddObj(10000, 0, 0, -1, func_80105BD4_staff);
    HmfLightMaxSet(3);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(3, 0xF0, 0xF0, 0xF0);
    HmfLightDirSet(3, 0.0f, 100.0f, 0.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_8001F38C_main(0, 0, 0);
    omPrcSetStatBit(omAddPrcObj(func_80106720_staff, 0x1100, 0x400, 0), 0xA0);
    D_8011155C_staff = 0;
    func_80106C50_staff();
    D_80111514_staff = 0;
    D_80111512_staff = 0;
    if (omovlevtno >= 0 && omovlevtno < 6) {
        D_80111514_staff = omovlevtno;
    } else if (omovlevtno >= 6) {
        D_80111514_staff = GwStory.unk1;
        D_80111512_staff = 1;
    }
    omAddPrcObj(func_80106E20_staff, 0x3F00, 0x1000, 0);
    WipeColorSet(0, 0, 0);
    D_80111530_staff = 11;
    D_8011154C_staff = 20;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80105BD4_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80105CB4_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80105DB8_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80105E6C_staff);

s32 func_80105F48_staff(u32 seed) {
    u32 hi;
    u32 lo;

    if (seed == 0) {
        seed = rand8();
        seed ^= osGetCount();
        seed ^= 0xD826BC89;
    }
    hi = seed / 127773;
    lo = seed % 127773;
    seed = hi * 2836;
    return seed - lo * 16807;
}

void func_8010601C_staff(void) {
    D_8011053C_staff = func_80105F48_staff(D_8011053C_staff);
}

u32 func_80106044_staff(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80105F48_staff(D_8011053C_staff);
    D_8011053C_staff = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010609C_staff);

extern s8 D_80110538_staff;
extern Vec D_80111534_staff;
extern Vec D_80111540_staff;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
#define ST2_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define ST2_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define ST2_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_8010615C_staff(void) {
    Vec pos;
    Vec at;
    Vec up;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 ux;
    f32 uy;
    f32 uz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    if (D_80110538_staff == 0) {
        rx = CRot.x;
        ry = CRot.y;
        rz = CRot.z;
        pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
        pos.y = -sindf(rx) * CZoom + Center.y;
        pos.z = cosdf(ry) * cosdf(rx) * CZoom + Center.z;
        at.x = Center.x;
        at.y = Center.y;
        at.z = Center.z;
        ux = sindf(ry) * sindf(rx);
        uy = cosdf(rx);
        uz = cosdf(ry) * sindf(rx);
        dx = at.x - pos.x;
        dy = at.y - pos.y;
        dz = at.z - pos.z;
        len = dx * dx + dy * dy;
        len = HuSqrtf(len + dz * dz);
        dx /= len;
        dy /= len;
        dz /= len;
        up.x = ST2_ROT_X(dx, dy, dz, rz, ux, uy, uz);
        up.y = ST2_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
        up.z = ST2_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
    } else {
        pos = D_80111540_staff;
        at = D_80111534_staff;
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
    }
    D_800CE17C_main[0] = pos.x;
    D_800CE17C_main[1] = pos.z;
    D_800CE17C_main[-1] = CRot.y;
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
    Hu3DCamUpdateMtx(0);
}

void func_80106720_staff(void) {
    while (1) {
        func_8010615C_staff();
        HuPrcVSleep();
    }
}

typedef struct StaffCamKey {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
    /* 0x20 */ f32 t;
} StaffCamKey; // sizeof 0x24
f32 func_80018ACC_main(f32 *, f32 *, f32);
extern Vec D_80111550_staff;
extern f32 D_80110534_staff;

void func_8010674C_staff(StaffCamKey *keys, f32 speed, void (*cb)(s16, s16, s16)) {
    f32 out[10];
    f32 p[4];
    f32 k[4];
    f32 *a;
    f32 *b;
    f32 *c;
    f32 *d;
    f32 *o;
    StaffCamKey *key;
    f32 total;
    f32 px;
    f32 py;
    f32 pz;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    s16 i;
    s16 seg;
    s16 j;
    void (*f)(s16, s16, s16);

    f = cb;
    total = px = py = pz = 0.0f;
    for (i = 0, key = keys; key->zoom != 0.0f; i++, key = &keys[i]) {
        if (speed != 0.0f) {
            x = sindf(key->rot.y) * cosdf(key->rot.x) * key->zoom + key->center.x;
            y = -sindf(key->rot.x) * key->zoom + key->center.y;
            z = cosdf(key->rot.y) * cosdf(key->rot.x) * key->zoom + key->center.z;
            if (i > 0) {
                dx = px - x;
                dy = py - y;
                dz = pz - z;
                dx = dx * dx + dy * dy;
                len = HuSqrtf(dx + dz * dz);
                if (len == 0.0f) {
                    len = speed * 10.0f;
                }
                total += len / speed;
                key->t = total;
            }
            px = x;
            py = y;
            pz = z;
        } else {
            total = key->t;
        }
    }
    total -= 10.0f;
    for (i = 10, seg = 1; i < total; i++) {
        if (i > keys[seg + 1].t) {
            seg++;
        }
        k[0] = keys[seg - 1].t;
        k[1] = keys[seg].t;
        k[2] = keys[seg + 1].t;
        k[3] = keys[seg + 2].t;
        a = (f32 *)&keys[seg - 1];
        b = (f32 *)&keys[seg];
        c = (f32 *)&keys[seg + 1];
        d = (f32 *)&keys[seg + 2];
        o = out;
        for (j = 0; j < 8; j++) {
            p[0] = *a++;
            p[1] = *b++;
            p[2] = *c++;
            p[3] = *d++;
            *o++ = func_80018ACC_main(p, k, i);
        }
        Center.x = out[3];
        Center.y = out[4];
        Center.z = out[5];
        D_80111550_staff.x = CRot.x = out[0];
        D_80111550_staff.y = CRot.y = out[1];
        D_80111550_staff.z = CRot.z = out[2];
        CZoom = out[6];
        gCameraList->fov[0] = D_80110534_staff = out[7];
        if (cb != NULL) {
            f((s32)total, seg, i);
        }
        HuPrcVSleep();
    }
    seg++;
    D_80111550_staff.x = CRot.x = keys[seg].rot.x;
    D_80111550_staff.y = CRot.y = keys[seg].rot.y;
    D_80111550_staff.z = CRot.z = keys[seg].rot.z;
    CZoom = keys[seg].zoom;
    Center.x = keys[seg].center.x;
    Center.y = keys[seg].center.y;
    Center.z = keys[seg].center.z;
    gCameraList->fov[0] = D_80110534_staff = keys[seg].fov;
    D_800CB99C_main = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80106C50_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80106E20_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_801073EC_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107508_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107740_staff);

void func_80107A9C_staff(StaffSprEntry *entries) {
    StaffSprEntry *entry;
    s32 i;

    for (i = 0, entry = entries; i < 4; i++, entry++) {
        HuSprGrpKill(entry->group);
        HuSprKill(entry->sprite);
        HuMemFree(entry->unk00);
        HuMemFree(entry->unk04);
        HuMemFree(entry->unk08);
    }
    HuMemFree(entries);
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107B1C_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107BA0_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107DBC_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80107EB8_staff);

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
PathInfo *func_801085F0_staff(Vec *pts, s16 flags) {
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

void func_801088F4_staff(SplinePath *sp, f32 t, Vec *out) {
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

void func_8010919C_staff(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_801091CC_staff(Vec *out, Vec *center, f32 angle) {
    f32 x = cosdf(angle) * 1235.0f;
    f32 y = sindf(angle) * 880.0f;

    x += center->x;
    y += center->y;
    out->x = x;
    out->y = y;
    out->z = center->z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80109264_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_801095E4_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010992C_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010998C_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80109D08_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80109D74_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80109F34_staff);

typedef struct StaffActor {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s16 model;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 offX;
    /* 0x24 */ s16 offY;
    /* 0x26 */ s16 offZ;
    /* 0x28 */ s16 models[4];
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 type;
    /* 0x36 */ s16 state;
    /* 0x38 */ s16 timer;
    /* 0x3A */ s16 active;
} StaffActor; // size 0x3C

extern s16 D_8011066C_staff[];

void func_8010A848_staff(void) {
    StaffActor *base;
    StaffActor *a;
    s32 i;
    s32 j;
    f32 x;
    f32 y;
    f32 z;
    f32 ang;
    f32 rot;
    f32 dx;
    f32 f;
    u16 model;

    base = HuPrcCurrentGet()->user_data;
    while (TRUE) {
        for (a = base, i = 0; i < 3; i++, a++) {
            if (a->active != 3) {
                continue;
            }
            x = a->offX + a->x;
            y = a->offY + a->y;
            z = a->offZ + a->z;
            model = a->model;
            switch (a->type) {
                case 1:
                    ang = a->unk10;
                    ang += 2.0f;
                    if (ang >= 360.0f) {
                        ang -= 360.0f;
                        a->state = 0;
                    }
                    a->unk10 = ang;
                    dx = sindf(ang) * 120.0f;
                    rot = a->unk18;
                    switch (a->state) {
                        case 0:
                            if (ang > 60.0f) {
                                a->state++;
                            }
                            break;
                        case 1:
                            rot -= 6.0f;
                            if (rot <= -90.0f) {
                                rot = -90.0f;
                                a->state++;
                            }
                            break;
                        case 2:
                            if (ang > 240.0f) {
                                a->state++;
                            }
                            break;
                        case 3:
                            rot += 6.0f;
                            if (rot >= 90.0f) {
                                rot = 90.0f;
                                a->state++;
                            }
                            break;
                        case 4:
                            break;
                    }
                    a->unk18 = rot;
                    if (rot >= 360.0f) {
                        rot -= 360.0f;
                    } else if (rot < 0.0f) {
                        rot += 360.0f;
                    }
                    Hu3DModelPosSet(model, dx + x, y, z);
                    Hu3DModelRotSet(model, 0.0f, rot, 0.0f);
                    break;
                case 2:
                    switch (a->state) {
                        case 0:
                            ang = a->timer / 15.0f;
                            a->unk10 += ang;
                            if (a->timer <= a->unk10) {
                                a->unk18 = 8.0f;
                                a->state++;
                            }
                            break;
                        case 1:
                            a->unk18 += 8.0f;
                            a->unk10 -= a->unk18;
                            if (a->unk10 <= 0.0f) {
                                a->unk10 = 0.0f;
                                a->unk18 = 0.0f;
                                a->state++;
                            }
                            break;
                        case 2:
                            a->unk18 += 60.0f;
                            if (a->unk18 >= 180.0f) {
                                a->unk18 = 0.0f;
                                a->state++;
                            }
                            ang = sindf(a->unk18) * 10.0f;
                            a->unk10 = ang;
                            break;
                        case 3:
                            a->unk18 += 1.0f;
                            if (a->unk18 > 15.0f) {
                                a->unk18 = 0.0f;
                                a->state = 0;
                            }
                            break;
                    }
                    Hu3DModelPosSet(model, x, y + a->unk10, z);
                    break;
                case 4:
                    Hu3DModelPosSet(model, x - a->state, y, z);
                    Hu3DModelPosSet(a->models[0], x + a->state, y, z);
                    break;
                case 11:
                    dx = a->unk18;
                    dx += 4.0f;
                    if (dx >= 360.0f) {
                        dx -= 360.0f;
                    }
                    a->unk18 = dx;
                    ang = sindf(dx) * 15.0f;
                    Hu3DModelPosSet(model, x, ang + y, z);
                    break;
                case 5:
                    ang = a->unk18;
                    ang += 2.4f;
                    if (ang >= 360.0f) {
                        ang -= 360.0f;
                    }
                    a->unk18 = ang;
                    dx = sindf(ang) * 50.0f;
                    Hu3DModelPosSet(model, dx + x, y, z);
                    break;
                case 6:
                    switch (a->state) {
                        case 0:
                            if (a->timer == 0) {
                                j = func_80106044_staff(380) - 190;
                                a->unkC = j;
                                Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
                                f = 6.0f;
                                a->state++;
                            } else {
                                a->timer--;
                            }
                            break;
                        case 1:
                            a->unk10 += f;
                            f -= 0.2f;
                            if (a->unk10 <= 0.0f) {
                                a->unk10 = 0.0f;
                                Hu3DModelScaleSet(model, 1.0f, 0.75f, 1.0f);
                                a->state++;
                            }
                            break;
                        case 2:
                            a->timer = (u8)(rand8() & 0xF) + 15;
                            a->state = 0;
                            Hu3DModelScaleSet(model, 1.0f, 0.5f, 1.0f);
                            break;
                    }
                    Hu3DModelPosSet(model, x + a->unkC, y + a->unk10, z);
                    break;
                case 7:
                    Hu3DModelPosSet(model, x, y, z);
                    for (j = 0; j < 4; j++) {
                        Hu3DModelPosSet(a->models[j], x + D_8011066C_staff[j], y, z);
                    }
                    break;
                case 8:
                    Hu3DModelPosSet(model, x - a->state, y, z);
                    Hu3DModelPosSet(a->models[0], x + a->state, y, z);
                    break;
                case 10:
                    Hu3DModelPosSet(model, x - a->state, y, z);
                    Hu3DModelPosSet(a->models[0], x + a->state, y, z);
                    break;
                case 3:
                    if (a->state == 0) {
                        a->unkC += 12.0f;
                        if (a->unkC >= 360.0f) {
                            a->unkC = 0.0f;
                            a->state = 30;
                        }
                        f = (cosdf(a->unkC) + 1.0f) * 127.0f;
                        func_8001F9E4_main(model, f);
                    } else {
                        func_8001F9E4_main(model, 0xFF);
                        a->state--;
                    }
                    a->unk18 += 3.0f;
                    if (a->unk18 > 360.0f) {
                        a->unk18 -= 360.0f;
                    }
                    f = cosdf(a->unk18) * 60.0f;
                    Hu3DModelRotSet(model, 0.0f, f, 0.0f);
                case 0:
                default:
                    Hu3DModelPosSet(model, x, y, z);
                    break;
            }
        }
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010B1E0_staff);

void func_8010B430_staff(s16 group, s16 member, s16 dx, s16 dy) {
    HuSprGrp *grp = HuSprGrpData[group];
    HuSprite *sprite = grp->members[member];

    if (dx != 0 || dy != 0) {
        grp->unk_0C = 1;
        sprite->unk_48 += dx;
        sprite->unk_4C += dy;
    }
}

void func_8010B4B4_staff(s16 group, s16 member, s16 value) {
    f32 fvalue = value;
    HuSprGrp *grp = HuSprGrpData[group];
    HuSprite *sprite = grp->members[member];

    if (sprite->unk_4C != fvalue) {
        grp->unk_0C = 1;
        sprite->unk_4C = fvalue;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010B514_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010B794_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010B8C0_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010B9BC_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010BA30_staff);

void func_8010BE20_staff(s16 *windows, s16 count) {
    s16 *win = windows;
    s32 i;
    s16 id;
    s16 n;

    n = count;
    for (i = 0; i < n; i++) {
        id = func_8005A968_main(-120, -50, 240, 20, 0, 12);
        *win = id;
        func_8005BCA4_main(id, 120, 10);
        func_8005BDFC_main(id, 0);
        func_8005BEE0_main(id, 0);
        func_8005C060_main(id, 2, 0xFF, 0, 0);
        func_8005C060_main(id, 4, 0, 0x90, 0);
        func_8005C060_main(id, 5, 0, 0xB0, 0xC0);
        func_8005C060_main(id, 6, 0xFF, 0xAD, 0);
        func_8005C154_main(id, 0x40, 0x40, 0x40);
        func_8005FBF8_main(id, 0, 0, 0);
        func_8005C02C_main(id, 7);
        func_8005BF70_main(id, 0x100);
        func_8005FE90_main(id);
        win++;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_8011133C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111348_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111354_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111360_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_8011136C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111378_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111384_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111390_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_8011139C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113A8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113B4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113C0_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113CC_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113D8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113E4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_801113F0_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010BF84_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010C680_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010C8F4_staff);

void func_8010CD74_staff(UnkStaff_1 *actors) {
    s16 base = -1;
    UnkStaff_1 *actor;
    s32 i;
    s16 model;

    for (actor = actors, i = 0; i < 3; i++, actor++) {
        if (base < 0) {
            model = Hu3DModelCreate(DataReadTemp(0xA015E), 0x2B9);
            base = model;
        } else {
            model = Hu3DModelLink(base);
        }
        actor->unk_28 = model;
        func_8001C814_main(model, -1, 2);
        actor->pos = D_80110FA0_staff[i];
        Hu3DModelPosSet(model, actor->pos.x, actor->pos.y, actor->pos.z);
        actor->rot.x = actor->rot.y = actor->rot.z = 0.0f;
        actor->unk_24 = 30.0f;
        switch (i) {
            case 0:
                Hu3DModelScaleSet(model, 0.8f, 0.8f, 0.8f);
                actor->rot.y = -90.0f;
                Hu3DModelRotSet(model, 0.0f, -90.0f, 0.0f);
                actor->unk_18.z = 0.0f;
                actor->unk_18.x = 0.0f;
                actor->unk_18.y = 0.0f;
                break;
            case 1:
                Hu3DModelScaleSet(model, 0.4f, 0.4f, 0.4f);
                actor->unk_18.z = 60.0f;
                actor->unk_18.x = 0.0f;
                actor->unk_18.y = 50.0f;
                break;
            case 2:
                Hu3DModelScaleSet(model, 0.4f, 0.4f, 0.4f);
                actor->unk_18.z = 120.0f;
                actor->unk_18.x = 180.0f;
                actor->unk_18.y = 80.0f;
                break;
        }
        actor->unk_2A = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010CFD4_staff);

void func_8010D1E8_staff(void) {
    s16 sp10[3][2];
    UnkStaff sp20[8];
    UnkStaff_1 sp120[3];
    s16 sp1A8;
    s32 sp1AC;
    f32 sp1B0;
    s16 var_v0;
    s16 *temp_s2;
    s16 var_s0;
    s32 i;
    UnkStaff_1 *temp;
    UnkStaff *temp2;
    s16 *temp3;

    temp_s2 = HuPrcCurrentGet()->user_data;
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0x20);
    func_800E8180_name_81(1000.0f, 10000.0f);
    func_800E8110_name_81();
    D_80110538_staff = 1;
    D_80111540_staff.x = 350.0f;
    D_80111540_staff.y = 190.0f;
    D_80111540_staff.z = 3770.0f;
    D_80111534_staff.x = -1000.0f;
    D_80111534_staff.y = 130.0f;
    D_80111534_staff.z = 450.0f;
    D_80110534_staff = 40.0f;
    Hu3DCamSetPerspective(0, 40.0f, D_80111564_staff, D_80111560_staff);
    func_80105E6C_staff(D_80110FF4_staff, &sp10[0][0], 3);
    func_8010CFD4_staff(sp20);
    func_8010CD74_staff(sp120);
    *temp_s2 = 0;
    sp1A8 = 0;
    sp1B0 = 90.0f;
    sp1AC = 0;
    for (var_s0 = 0; var_s0 >= 0;) {
        if (var_s0 != *temp_s2) {
            if (*temp_s2 == -1) {
                var_s0 = -1;
            } else {
                var_s0 = *temp_s2;
                func_8010C8F4_staff(sp120);
                func_8010C680_staff(&sp1A8, &sp1AC, &sp1B0, &sp20[3]);
                HuPrcVSleep();
            }
        } else {
            func_8010C8F4_staff(sp120);
            func_8010C680_staff(&sp1A8, &sp1AC, &sp1B0, &sp20[3]);
            HuPrcVSleep();
        }
    }

    // TODO: fix typing of temp3 or sp10
    for (temp3 = sp10[0], i = 0; i < 3; i++, temp3 += 2) {
        func_8001ACDC_main(*temp3); //?
    }
    for (temp2 = sp20, i = 0; i < 8; i++, temp2++) {
        func_8001ACDC_main(temp2->unk_18);
        func_8001ACDC_main(temp2->unk_1A);
        func_80033354_main(temp2->unk_1C);
        if (temp2->unk_1E >= 0) {
            func_8001ACDC_main(temp2->unk_1E);
        }
    }

    for (temp = sp120, i = 0; i < 3; i++, temp++) {
        func_8001ACDC_main(temp->unk_28);
    }

    MBDBackKill();
    MBDBackClose();
    *temp_s2 = 0;
    while (1) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010D450_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010D580_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010D998_staff);

void func_8010DE50_staff(s32 arg0) {
    Process *process = omAddPrcObj(func_8010DF34_staff, 0x3F00, 0x2000, 0);
    StaffResultWork *work = HuMemAllocTag(sizeof(StaffResultWork), 0x7918);

    process->user_data = work;
    work->unk_06 = 60;
    work->unk_0A = 60;
    work->unk_0C.x = 0.0f;
    work->unk_0C.y = 500.0f;
    work->unk_0C.z = 0.0f;
    work->unk_18.x = 0.0f;
    work->unk_18.y = 0.0f;
    work->unk_18.z = 0.0f;
    work->unk_00 = arg0;
    work->unk_04 = 0;
}

void func_8010DEDC_staff(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_8010DEE4_staff(UnkStaff_2 *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_0C.x = x;
    arg0->unk_0C.y = y;
    arg0->unk_0C.z = z;
}

void func_8010DEF4_staff(UnkStaff_2 *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_18.x = x;
    arg0->unk_18.y = y;
    arg0->unk_18.z = z;
}

void func_8010DF04_staff(UnkStaff_2 *arg0, s16 arg1) {
    arg0->unk_0A = arg1;
}

void func_8010DF0C_staff(UnkStaff_2 *arg0, s32 mask, s32 value) {
    arg0->unk_04 = value | (arg0->unk_04 & ~mask);
}

s16 func_8010DF24_staff(UnkStaff_2 *arg0) {
    return arg0->unk_04;
}

void func_8010DF2C_staff(UnkStaff_2 *arg0, s16 arg1) {
    arg0->unk_06 = arg1;
}

typedef struct StaffResultParticle {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 a;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} StaffResultParticle; // sizeof 0x30
typedef struct StaffResultBC {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ void (*unk18)(s16);
    /* 0x1C */ char unk1C[0x3C];
    /* 0x58 */ StaffResultParticle *unk58;
} StaffResultBC;
#define ST_ROT_X(x, y, z, a, vx, vy, vz) \
    (((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) * (vx) + ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) * (vy) + ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)) * (vz))
#define ST_ROT_Y(x, y, z, a, vx, vy, vz) \
    (((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) * (vx) + ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) * (vy) + ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)) * (vz))
#define ST_ROT_Z(x, y, z, a, vx, vy, vz) \
    (((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) * (vx) + ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) * (vy) + ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)) * (vz))

void func_8010DF34_staff(void) {
    Vec pos;
    Vec prev;
    s16 model;
    s16 model2;
    s16 frame;
    s16 rot;
    StaffResultBC *bc;
    StaffResultWork *work;
    HmfData *hmf;
    HmfModelData_Unk64_Unk60_Unk54_Struct *p;
    s16 i;
    s16 j;
    s16 n;
    f32 angle;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 m;
    f32 s;
    f32 t;
    s32 ri;
    f32 ox;
    f32 oy;
    f32 oz;

    angle = 0.0f;
    work = HuPrcCurrentGet()->user_data;
    rot = 0;
    model = func_8000B108_main(0xB0034, 0x2A8);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    hmf = HmfModelData[model].hmf;
    for (i = 0; i < hmf->unk10; i++) {
        n = hmf->unk60[i].unk22;
        p = hmf->unk60[i].unk54;
        for (j = 0; j < n; j++, p++) {
            p->unk00 |= 0x80;
        }
    }
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_8010F4C4_staff);
    func_800138EC_main(model, 8, 8);
    bc = (StaffResultBC *)HmfModelData[model].unkBC;
    func_8001C258_main(model, 4, 4);
    model2 = func_8000B108_main(0xB0035, 0x2B9);
    func_8001C258_main(model2, 4, 4);
    Hu3DModelScaleSet(model2, 2.0f, 2.0f, 2.0f);
    func_8001C92C_main(model2, 2.0f);
    while (TRUE) {
        if (work->unk_04 & 4) {
            break;
        }
        if (work->unk_04 & 1) {
            HuPrcVSleep();
            continue;
        }
        work->unk_04 &= ~1;
        work->unk_30 = work->unk_18;
        work->unk_24 = work->unk_0C;
        work->unk_08 = work->unk_0A;
        ri = (rand8() * 2) + 400;
        work->unk_3C = ri - ri / 2.0f;
        ri = (rand8() * 2) + 200;
        work->unk_40 = ri - ri / 2.0f;
        ri = (rand8() * 2) + 200;
        work->unk_44 = ri - ri / 2.0f;
        work->unk_48 = (rand8() & 1) ? 180.0f : 0.0f;
        bc->unk8 = work->unk_06;
        pos = work->unk_30;
        prev = pos;
        HuAudFXPlay(0x16F);
        func_8001C258_main(model, 4, 0);
        func_80013954_main(model, 0);
        bc->unk18 = func_8010F9D4_staff;
        func_800138EC_main(model, 2, 0);
        for (frame = 0; frame <= work->unk_08; frame++) {
            HuPrcVSleep();
            prev = pos;
            dx = work->unk_24.x - work->unk_30.x;
            dy = work->unk_24.y - work->unk_30.y;
            dz = work->unk_24.z - work->unk_30.z;
            s = sindf(90.0f / work->unk_08 * frame);
            t = sindf(180.0f / work->unk_08 * frame + work->unk_48);
            pos.x = s * dx + work->unk_30.x + t * work->unk_3C;
            pos.y = s * dy + work->unk_30.y + t * work->unk_40;
            pos.z = s * dz + work->unk_30.z + t * work->unk_44;
            rot += 5;
            if (rot > 360) {
                rot -= 360;
            }
            angle += 20.0f;
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            dx = prev.x - pos.x;
            dy = prev.y - pos.y;
            dz = prev.z - pos.z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len != 0.0f) {
                dx /= len;
                dy /= len;
                dz /= len;
                for (j = 0; j < 2; j++) {
                    ox = dx * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    oy = dy * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    oz = dz * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    m = len * ((s32)((u32)(rand8() * 25) >> 7) * 0.01f);
                    ox *= m;
                    oy *= m;
                    oz *= m;
                    func_8010F3E4_staff(model, ox + pos.x, oy + pos.y, oz + pos.z, ox, oy, oz, 0xFF, 0xFF, 0xC0);
                }
                ox = ST_ROT_X(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                oy = ST_ROT_Y(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                oz = ST_ROT_Z(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                ox = (dx * 0.5f + ox * 0.5f) * len / 2.0f;
                oy = (dy * 0.5f + oy * 0.5f) * len / 2.0f;
                oz = (dz * 0.5f + oz * 0.5f) * len / 2.0f;
                func_8010F3E4_staff(model, pos.x, pos.y, pos.z, ox, oy, oz, 0xFF, 0x20, 0x20);
                ox = ST_ROT_X(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                oy = ST_ROT_Y(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                oz = ST_ROT_Z(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                ox = (dx * 0.5f + ox * 0.5f) * len / 2.0f;
                oy = (dy * 0.5f + oy * 0.5f) * len / 2.0f;
                oz = (dz * 0.5f + oz * 0.5f) * len / 2.0f;
                func_8010F3E4_staff(model, pos.x, pos.y, pos.z, ox, oy, oz, 0xFF, 0x40, 0);
            }
        }
        HuPrcSleep(15);
        func_8001C258_main(model, 4, 4);
        func_8001C6A8_main(model2, 0.0f);
        func_8001C258_main(model2, 4, 0);
        Hu3DModelPosSet(model2, pos.x, pos.y, pos.z);
        HuPrcVSleep();
        HuAudFXPlay(0x170);
        func_8010F04C_staff(model, work->unk_00);
        bc->unk18 = func_8010F4C4_staff;
        func_80013954_main(model, 0);
        func_8001C258_main(model, 4, 0);
        Hu3DModelPosSet(model, pos.x, pos.y, pos.z);
        func_800138EC_main(model, 2, 0);
        while (!(func_80013928_main(model) & 2)) {
            HuPrcVSleep();
        }
        func_8001C258_main(model2, 4, 4);
        func_8001C258_main(model, 4, 4);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        if (!(work->unk_04 & 2)) {
            work->unk_04 |= 1;
        }
        HuPrcVSleep();
    }
    func_8001ACDC_main(model);
    func_8001ACDC_main(model2);
    HuMemFree(work);
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010F04C_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010F3E4_staff);

void func_8010F4C4_staff(s16 model) {
    HmfData *h;
    StaffResultBC *bc;
    StaffResultParticle *p;
    StaffResultParticle *src;
    StaffResultParticle *dst;
    f32 a;
    s16 cnt;
    s16 i;
    s16 k;
    s16 n;
    u8 r;
    u8 g;
    u8 b;

    h = HmfModelData[model].hmf;
    bc = (StaffResultBC *)HmfModelData[model].unkBC;
    cnt = h->unk1A;
    if (bc->unk02 == 0) {
        bc->unk04 &= ~4;
        p = bc->unk58;
        for (i = 0; i < cnt; i++, p++) {
            if (p->unk2C > 0.0f) {
                p->unk08 = 1.0f;
            }
        }
    }
    p = bc->unk58;
    r = rand8() | 0x80;
    g = rand8() | 0x80;
    b = rand8() | 0x80;
    if (bc->unk02 <= bc->unk8) {
        if (bc->unk02 > 20) {
            for (k = 0; k < 2; k++) {
                src = &bc->unk58[(rand8() * cnt) >> 8];
                if (src->unk2C > 0.0f) {
                    dst = &bc->unk58[(rand8() * cnt) >> 8];
                    if (dst->unk2C <= 0.0f) {
                        dst->unk0C = src->unk0C;
                        dst->unk10 = src->unk10;
                        dst->unk14 = src->unk14;
                        dst->unk08 = 1.0f;
                    }
                }
            }
        }
        for (i = 0; i < cnt; i++, p++) {
            if (p->unk08 > 0.0f) {
                p->r = r;
                p->g = g;
                p->b = b;
                if (p->unk2C > 0.0f) {
                    a = bc->unk02 * p->unk04;
                    if (a > 90.0f) {
                        a = 90.0f;
                    }
                    p->unk0C = sindf(a) * p->unk24;
                    p->unk10 = sindf(a) * p->unk28;
                    p->unk14 = 0.0f;
                    p->unk08 = ((bc->unk02 + i) & 1) * 0.5f + 1.0f;
                } else {
                    p->unk10 -= 10.0f;
                    p->unk08 -= 0.04f;
                }
            } else {
                p->unk08 = 0.0f;
            }
        }
    } else {
        i = 0;
        n = 0;
        for (; i < cnt; i++, p++) {
            if (p->unk08 > 0.0f) {
                p->r = r;
                p->g = g;
                p->b = b;
                if (p->unk2C > 0.0f) {
                    if (p->unk18 <= 0.0f) {
                        p->unk10 -= p->unk04 * 5.0f;
                        p->unk08 -= 0.02f;
                        if (p->unk08 < 0.0f) {
                            p->unk08 = 0.0f;
                        }
                    } else {
                        p->unk18 -= 1.0f;
                        p->unk08 = ((bc->unk02 + i) & 1) * 0.5f + 1.0f;
                    }
                } else {
                    p->unk10 -= 10.0f;
                    p->unk08 -= 0.04f;
                }
            } else {
                p->unk08 = 0.0f;
                n++;
            }
        }
        if (n >= i) {
            bc->unk04 |= 2;
            return;
        }
    }
    bc->unk02++;
}

typedef struct ResultSparkstaff {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} ResultSparkstaff; // sizeof 0x30

typedef struct ResultSparkstaffState {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 time;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ ResultSparkstaff *sparks;
} ResultSparkstaffState;

void func_8010F9D4_staff(s16 modelId) {
    ResultSparkstaffState *st;
    u16 n;
    HmfData *hmf;
    ResultSparkstaff *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = (ResultSparkstaffState *)HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->time == 0) {
        st->flags &= ~4;
        p = st->sparks;
        for (i = 0; i < (s16)n; i++, p++) {
            p->life = p->pos.x = p->pos.y = p->pos.z = 0.0f;
        }
        st->time++;
    }
    p = st->sparks;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->life > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y;
            p->pos.z += p->vel.z;
            p->pos.y -= 5.0f;
            p->life -= 0.05f;
        } else {
            p->life = 0.0f;
        }
    }
}

void func_8010FB28_staff(void) {
    Process *process = omAddPrcObj(func_8010FB88_staff, 0x3F00, 0x2000, 0);
    ResultFadeWork *work = HuMemAllocTag(sizeof(ResultFadeWork), 0x7918);

    process->user_data = work;
    work->unk_18 = 0;
    work->unk_1C = 100.0f;
    work->unk_20 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010FB88_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111430_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_8011143C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111448_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111454_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111460_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_8011146C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111478_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/542220", D_80111484_staff);
