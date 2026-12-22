#include "common.h"
#include "../ovl_81_name/ovl_81.h"
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010F04C_staff(s16, u32);
typedef struct Particle30 {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ char unk03[5];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} Particle30; // sizeof 0x30
Particle30 *func_8010F3E4_staff(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b);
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
void func_8010F4C4_staff(s16 model);
void func_8010F9D4_staff(s16 modelId);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkStaff {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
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

typedef struct StaffModelDef {
    /* 0x00 */ s32 dir;
    /* 0x04 */ s32 file;
    /* 0x08 */ char unk08[2];
    /* 0x0A */ s16 motion;
    /* 0x0C */ char unk0C[0x1C];
} StaffModelDef; // sizeof 0x28

void func_80105E6C_staff(StaffModelDef *, s16 *, s32);
void func_8010C680_staff(s16 *state, f32 *angle, f32 *rotY, UnkStaff *statue);
void func_8010C8F4_staff(UnkStaff_1 *arg0);
void func_8010CD74_staff(UnkStaff_1 *actors);
void func_8010CFD4_staff(UnkStaff *arg0);
extern f32 D_80110534_staff;
extern s8 D_80110538_staff;
extern StaffModelDef D_80110FF4_staff[];
extern Vec D_80111534_staff;
extern Vec D_80111540_staff;
extern f32 D_80111560_staff;
extern f32 D_80111564_staff;
extern s32 D_8011053C_staff;

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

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
    /* 0x10 */ s16 count;
    /* 0x12 */ char unk12[2];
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

s32 func_8010601C_staff(void);
u32 func_80106044_staff(u32 arg0);

typedef struct StaffSparkPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} StaffSparkPos;
void *HuMemAllocTag(s32, s16);
extern s32 D_8011058C_staff[];
extern u8 D_8011059C_staff[];
extern u16 D_801105A0_staff[];
extern f32 D_801105A8_staff[];

StaffSprEntry *func_80107740_staff(void) {
    StaffSprEntry *entries;
    StaffSprEntry *entry;
    StaffSparkPos *pos;
    f32 *speed;
    f32 *baseSpeed;
    f32 fall;
    f32 step;
    s16 i;
    s16 group;
    s16 sprite;
    u16 prio;
    s16 count;
    s16 j;
    s32 x;
    s32 y;
    u8 r;
    u8 g;
    u8 b;
    u32 rand;

    entries = HuMemAllocTag(sizeof(StaffSprEntry) * 4, 0x7918);
    memset(entries, 0, sizeof(StaffSprEntry) * 4);
    for (i = 0, entry = entries; i < 4; i++, entry++) {
        count = D_8011059C_staff[i];
        pos = HuMemAllocTag(count * sizeof(StaffSparkPos), 0x7918);
        speed = HuMemAllocTag(count * sizeof(f32), 0x7918);
        baseSpeed = HuMemAllocTag(count * sizeof(f32), 0x7918);
        group = HuSprGrpCreate(count, 0);
        sprite = func_8000B838_main(D_8011058C_staff[i]);
        prio = D_801105A0_staff[i];
        entry->unk00 = pos;
        entry->group = group;
        entry->sprite = sprite;
        entry->unk04 = speed;
        entry->unk08 = baseSpeed;
        entry->count = count;
        fall = D_801105A8_staff[i];
        for (j = 0; j < count; j++, pos++, speed++, baseSpeed++) {
            func_80055458_main(group, j, 0x100);
            HuSprAttrReset(group, j, 0xFFFF);
            HuSprAttrSet(group, j, 0x5000);
            HuSprScaleSet(group, j, 1.0f, 1.0f);
            func_800550F4_main(group, j, 0);
            func_80055024_main(group, j, sprite, 0);
            HuSprPriSet(group, j, prio);
            rand = func_8010601C_staff();
            r = rand | 0xC0;
            rand >>= 7;
            g = rand | 0xC0;
            rand >>= 7;
            b = rand | 0xC0;
            func_80055420_main(group, j, r, g, b);
            rand = func_8010601C_staff() & 0x7FFFFFFF;
            x = rand % 320;
            rand >>= 6;
            y = rand % 304 - 64;
            pos->x = x;
            pos->y = y;
            func_80054904_main(group, j, x, y);
            *speed = 0.0f;
            step = fall / 16.0f;
            rand >>= 6;
            x = (rand & 3) - 1;
            *baseSpeed = fall + step * x;
        }
    }
    return entries;
}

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

typedef struct StaffScale14 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 *dst;
    /* 0x08 */ f32 *src;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ u16 count;
} StaffScale14;

void func_80107B1C_staff(StaffScale14 *entry, f32 scale) {
    s16 i;
    s16 j;
    u16 count;
    f32 *dst;
    f32 *src;

    for (i = 0; i < 4; i++, entry++) {
        dst = entry->dst;
        src = entry->src;
        count = entry->count;
        for (j = 0; j < (s16)count; j++, dst++, src++) {
            *dst = scale * *src;
        }
    }
}

typedef struct StaffSprRow {
    /* 0x00 */ StaffSparkPos *pos;
    /* 0x04 */ f32 *speed;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ s16 group;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ s16 count;
    /* 0x12 */ char unk12[2];
} StaffSprRow; // sizeof 0x14

void func_80107BA0_staff(StaffSprRow *rows) {
    StaffSprRow *row;
    s16 i;
    s16 j;
    StaffSparkPos *pos;
    f32 *speed;
    s16 group;
    s16 count;
    s16 x;
    u32 rand;

    for (i = 0, row = rows; i < 4; i++, row++) {
        speed = row->speed;
        group = row->group;
        pos = row->pos;
        for (j = 0, count = row->count; j < count; j++, pos++, speed++) {
            pos->y += *speed;
            if (pos->y >= 240.0f) {
                rand = func_8010601C_staff() & 0x7FFFFFFF;
                if (i == 0) {
                    x = rand % 160;
                    rand >>= 5;
                    x += rand % 160;
                    pos->x = x;
                } else {
                    pos->x = rand % 320;
                }
                rand >>= 6;
                pos->y = -(s32)(rand & 0x1F);
            }
            func_80054904_main(group, j, pos->x, pos->y);
        }
    }
}

const s32 pad_80111228_staff[2] = { 0, 0 };

void func_80107DBC_staff(StaffSprRow *rows) {
    StaffSprRow *row;
    u32 bits = 0;
    s16 left = 0;
    s16 i;
    s16 j;
    u16 attr;
    u32 nibble;
    s16 group;
    s16 count;

    for (i = 0, row = rows; i < 4; i++, row++) {
        group = row->group;
        count = row->count;
        for (j = 0; j < count; j++) {
            if ((left -= 4) < 0) {
                left = 31;
                bits = func_8010601C_staff();
            }
            nibble = bits & 0xF;
            bits >>= 4;
            attr = 0x100;
            if (nibble == 0) {
                attr = 0xB4;
            }
            func_80055458_main(group, j, attr);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/543FC0", func_80107EB8_staff);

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

extern s32 D_801105F0_staff[2];
extern Vec D_801105F8_staff[2];
extern f32 D_80110610_staff[2];

void func_80109264_staff(void) {
    f32 rot = 0.0f;
    s16 *state = HuPrcCurrentGet()->user_data;
    f32 angle[2];
    f32 speed[2];
    Vec pos;
    s16 model[2];
    s16 m;
    s16 cur;
    s32 i;

    for (i = 0; i < 2; i++) {
        m = func_8000B108_main(D_801105F0_staff[i], 0x2A9);
        model[i] = m;
        func_8001C814_main(m, -1, 2);
        angle[i] = 270.0f;
        func_801091CC_staff(&pos, &D_801105F8_staff[i], angle[i]);
        Hu3DModelPosSet(m, pos.x, pos.y, pos.z);
    }
    func_800461B4_main(m);
    cur = 0;
    speed[0] = speed[1] = 0.0f;
    while (cur >= 0) {
        if (cur != *state) {
            switch (*state) {
                case 0:
                    break;
                case 1:
                    speed[1] = -3.0f;
                    break;
                case 2:
                    speed[0] = 3.0f;
                    break;
                case 3:
                    cur = -1;
                    continue;
            }
            cur = *state;
        }
        for (i = 0; i < 2; i++) {
            if (speed[i] == 0.0f) {
                continue;
            }
            angle[i] += speed[i];
            m = 0;
            if (speed[i] < 0.0f) {
                if (angle[i] <= D_80110610_staff[i]) {
                    m = 1;
                }
            } else if (angle[i] >= D_80110610_staff[i]) {
                m++;
            }
            if (m) {
                angle[i] = D_80110610_staff[i];
                speed[i] = 0.0f;
                (*state)++;
            }
            func_801091CC_staff(&pos, &D_801105F8_staff[i], angle[i]);
            Hu3DModelPosSet(model[i], pos.x, pos.y, pos.z);
            switch (i) {
                case 0:
                    rot = angle[i];
                    break;
                case 1:
                    rot = angle[i] - 180.0f;
                    break;
            }
            Hu3DModelRotSet(model[i], 0.0f, 0.0f, rot);
        }
        HuPrcVSleep();
    }
    func_80046558_main(model[1]);
    func_8001ACDC_main(model[0]);
    func_8001ACDC_main(model[1]);
    HuPrcVSleep();
    *state = -1;
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

extern s32 D_80110618_staff[];
extern s32 D_80110648_staff[];
PathInfo *func_801085F0_staff(Vec *pts, s16 flags);

void func_801095E4_staff(void) {
    f32 t;
    s16 *state = HuPrcCurrentGet()->user_data;
    s16 cur;
    s16 model;
    SplinePath *path;
    SplinePath *path2;
    Vec pos;
    f32 angle;
    f32 speed;
    f32 target;
    f32 rotSpeed;
    f32 rot;
    s32 done;

    model = func_8000B108_main(0xA015F, 0x2A9);
    func_8001C814_main(model, -1, 2);
    path = func_801085F0_staff(D_80110618_staff, 0);
    path2 = func_801085F0_staff(D_80110648_staff, 0);
    func_801088F4_staff(path, 0.0f, &pos);
    Hu3DModelPosSet(model, pos.x, pos.y, pos.z);
    cur = 0;
    angle = 0.0f;
    speed = angle;
    target = angle;
    rotSpeed = target;
    rot = target;
    while (cur >= 0) {
        if (cur != *state) {
            switch (*state) {
                case 0:
                    break;
                case -1:
                    cur = -1;
                    continue;
                case 1:
                    if (path != NULL) {
                        angle = 180.0f;
                        speed = 0.75f;
                        target = 8.0f;
                        rot = 0.0f;
                        rotSpeed = 0.033333335f;
                    }
                    break;
                case 2:
                    if (path == NULL && path2 != NULL) {
                        path = path2;
                        angle = 180.0f;
                        speed = 2.0f;
                        target = 0.0f;
                        rot = 8.0f;
                        rotSpeed = -0.08888889f;
                        path2 = NULL;
                    }
                    break;
            }
            cur = *state;
        }
        if (speed != 0.0f) {
            angle += speed;
            done = 0;
            if (angle >= 360.0f) {
                angle = 0.0f;
                speed = angle;
                done = 1;
            }
            t = cosdf(angle);
            t += 1.0f;
            func_801088F4_staff(path, t * 0.5f, &pos);
            Hu3DModelPosSet(model, pos.x, pos.y, pos.z);
            if (done) {
                func_8010919C_staff((UnkBufferHeader *)path);
                path = NULL;
                *state = 0;
            }
        }
        if (rotSpeed != 0.0f) {
            rot += rotSpeed;
            done = 0;
            if (rotSpeed < 0.0f) {
                if (rot <= target) {
                    done = 1;
                }
            } else if (rot >= target) {
                done++;
            }
            if (done) {
                rotSpeed = 0.0f;
                rot = target;
            }
            Hu3DModelRotSet(model, 0.0f, rot, 0.0f);
        }
        HuPrcVSleep();
    }
    func_8001ACDC_main(model);
    *state = 0;
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

typedef struct StaffEntry3C {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ char unk1E[0x1C];
    /* 0x3A */ s16 unk3A;
} StaffEntry3C; // sizeof 0x3C

void func_8010992C_staff(void *arg0, s16 id) {
    StaffEntry3C *entry = **(StaffEntry3C ***)((u8 *)arg0 + 0x8C);
    s32 i;

    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk3A == 3 && entry->unk1C == id) {
            break;
        }
    }
    if (i < 3) {
        entry->unk3A |= 4;
    }
}

typedef struct StaffVec16 {
    s16 x;
    s16 y;
    s16 z;
} StaffVec16;
typedef struct StaffActorDef {
    /* 0x00 */ f32 scale;
    /* 0x04 */ s32 file;
    /* 0x08 */ s32 motFile;
    /* 0x0C */ StaffVec16 pos;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 anim;
} StaffActorDef; // sizeof 0x18
typedef struct StaffActor {
    /* 0x00 */ Vec unk00;
    /* 0x0c */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1c */ s16 model;
    /* 0x1e */ s16 mot;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ StaffVec16 pos;
    /* 0x28 */ s16 unk28[4];
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 anim;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 timer;
    /* 0x3a */ s16 unk3A;
} StaffActor; // sizeof 0x3C
typedef struct StaffActorWork {
    /* 0x00 */ StaffActor *actors;
    /* 0x04 */ s16 state;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s16 next;
    /* 0x0A */ char unk0A[2];
} StaffActorWork; // sizeof 0xC
extern s16 D_8011066C_staff[];

s16 func_8010998C_staff(Process *proc, s16 *model, s16 *mot, Vec *pos) {
    StaffActorWork *work = proc->user_data;
    s16 index = work->next;
    StaffActor *actor = &work->actors[index];
    f32 x;
    f32 y;
    f32 z;
    s16 part;
    s32 i;

    if (actor->unk3A == 0) {
        *model = -1;
        *mot = -1;
        return -1;
    }
    actor->unk3A |= 2;
    *model = actor->model;
    *mot = actor->mot;
    actor->unk00 = *pos;
    x = pos->x + actor->pos.x;
    y = pos->y + actor->pos.y;
    z = pos->z + actor->pos.z;
    switch ((s16)actor->unk34) {
        case 4:
            Hu3DModelPosSet(actor->model, x - actor->unk36, y, z);
            func_8001C258_main(actor->model, 4, 0);
            Hu3DModelPosSet(actor->unk28[0], x + actor->unk36, y, z);
            func_8001C258_main(actor->unk28[0], 4, 0);
            break;
        case 7:
            Hu3DModelPosSet(actor->model, x, y, z);
            func_8001C258_main(actor->model, 4, 0);
            for (i = 0; i < 4; i++) {
                part = actor->unk28[i];
                Hu3DModelPosSet(part, x + D_8011066C_staff[i], y, z);
                func_8001C258_main(part, 4, 0);
            }
            break;
        case 8:
            Hu3DModelPosSet(actor->model, x - actor->unk36, y, z);
            func_8001C258_main(actor->model, 4, 0);
            Hu3DModelPosSet(actor->unk28[0], x + actor->unk36, y, z);
            func_8001C258_main(actor->unk28[0], 4, 0);
            break;
        case 10:
            Hu3DModelPosSet(actor->model, x - actor->unk36, y, z);
            func_8001C258_main(actor->model, 4, 0);
            Hu3DModelPosSet(actor->unk28[0], x + actor->unk36, y, z);
            func_8001C258_main(actor->unk28[0], 4, 0);
            break;
        case 0:
        default:
            Hu3DModelPosSet(actor->model, x, y, z);
            func_8001C258_main(actor->model, 4, 0);
            break;
    }
    if (++work->next >= 3) {
        work->next = 0;
    }
    return index;
}

void func_80109D08_staff(void *arg0, s16 id, Vec *pos) {
    StaffEntry3C *entry = **(StaffEntry3C ***)((u8 *)arg0 + 0x8C);
    s32 i;

    for (i = 0; i < 3; i++, entry++) {
        if (entry->unk3A == 3 && entry->unk1C == id) {
            break;
        }
    }
    if (i < 3) {
        *(Vec *)entry = *pos;
    }
}

typedef struct StaffAnimDef {
    /* 0x00 */ s32 file;
    /* 0x04 */ char *name;
} StaffAnimDef;
extern StaffAnimDef D_80110674_staff[];
u16 func_8000B13C_main(s32 file);

StaffActorDef *func_80109D74_staff(StaffActor *actor, StaffActorDef *def) {
    void *data;
    s16 model;
    s16 mot;
    s16 hasAnim;
    s32 i;

    for (i = 0; i < 3; i++, actor++, def++) {
        hasAnim = FALSE;
        actor->unk3A = 1;
        actor->unk34 = def->unk12;
        actor->pos = def->pos;
        model = func_8000B108_main(def->file, 0x2AD);
        func_8001C814_main(model, -1, 2);
        Hu3DModelScaleSet(model, def->scale, def->scale, def->scale);
        actor->anim = -1;
        if (def->anim != 0) {
            i = def->anim - 1;
            hasAnim = TRUE;
            data = DataRead(D_80110674_staff[i].file);
            actor->anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, D_80110674_staff[i].name);
            HuMemMemoryFreePerm(data);
        }
        if (def->motFile != 0) {
            mot = func_8000B13C_main(def->motFile);
            func_8001C5B4_main(model, mot);
            func_8001C814_main(model, -1, 2);
        } else {
            mot = -1;
        }
        actor->model = model;
        actor->mot = mot;
        if (hasAnim) {
            func_8001C448_main(model);
        }
        func_8001C514_main(model);
    }
    return def;
}

StaffActorDef *func_80109F34_staff(StaffActor *actor, StaffActorDef *def);
StaffActorDef *func_80109F34_staff(StaffActor *actor, StaffActorDef *def) {
    void *data;
    s16 model;
    s16 mot;
    s32 id;
    s32 child;
    s16 part;
    s16 link;
    s16 hasAnim;
    s32 i;

    actor->unk3A = 0;
    switch ((s16)actor->unk34) {
        case 7:
            for (i = 0; i < 4; i++) {
                func_8001ACDC_main(actor->unk28[i]);
            }
            func_80033354_main(actor->unk20);
            func_80033354_main(actor->unk30);
            break;
        case 4:
        case 8:
        case 10:
            func_8001ACDC_main(actor->unk28[0]);
            break;
        case 12:
            func_80046558_main(actor->model);
            break;
    }
    if (actor->anim >= 0) {
        func_80033354_main(actor->anim);
    }
    if (actor->model >= 0) {
        func_8001ACDC_main(actor->model);
    }
    if (actor->mot >= 0) {
        func_8001ACDC_main(actor->mot);
    }
    actor->mot = actor->model = -1;
    HuPrcVSleep();
    if (def->scale == 0.0f) {
        return def;
    }
    actor->unk34 = def->unk12;
    hasAnim = FALSE;
    data = DataRead(def->file);
    HuPrcVSleep();
    HuPrcVSleep();
    model = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0x2AD);
    actor->model = model;
    func_8001C814_main(model, -1, 2);
    Hu3DModelScaleSet(model, def->scale, def->scale, def->scale);
    actor->pos = def->pos;
    HuPrcVSleep();
    HuPrcVSleep();
    actor->anim = -1;
    if (def->anim != 0) {
        i = def->anim - 1;
        hasAnim = TRUE;
        data = DataRead(D_80110674_staff[i].file);
        HuPrcVSleep();
        HuPrcVSleep();
        actor->anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, D_80110674_staff[i].name);
        HuMemMemoryFreePerm(data);
        HuPrcVSleep();
    }
    if (def->motFile != 0) {
        data = DataRead(def->motFile);
        HuPrcVSleep();
        HuPrcVSleep();
        id = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0x1D);
        mot = id;
        HuPrcVSleep();
        func_8001C5B4_main(model, id);
        func_8001C814_main(model, -1, 2);
        actor->mot = mot;
    }
    switch ((s16)actor->unk34) {
        case 1:
            actor->unk36 = 0;
            actor->unkC = actor->unk10 = actor->unk14 = 0.0f;
            actor->unk18 = 90.0f;
            Hu3DModelRotSet(model, 0.0f, 90.0f, 0.0f);
            break;
        case 2:
            actor->unk36 = 0;
            actor->timer = def->unk14;
            actor->unk18 = 0.0f;
            actor->unkC = actor->unk10 = actor->unk14 = actor->unk18;
            break;
        case 3:
            actor->unk18 = 0.0f;
            actor->unk36 = 30;
            actor->unkC = 0.0f;
            func_8001FA68_main(model);
            func_8001F9E4_main(model, 255);
            break;
        case 4:
            actor->unk36 = def->unk14;
            data = DataRead(0xA00C3);
            HuPrcVSleep();
            HuPrcVSleep();
            part = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0x2AD);
            actor->unk28[0] = part;
            Hu3DModelScaleSet(part, def->scale, def->scale, def->scale);
            func_8001C5B4_main(part, mot);
            func_8001C814_main(part, -1, 2);
            HuPrcVSleep();
            func_8001C514_main(part);
            HuPrcVSleep();
            break;
        case 5:
        case 11:
            actor->unk18 = 0.0f;
            break;
        case 6:
            actor->unk18 = actor->unkC = actor->unk10 = actor->unk14 = 0.0f;
            actor->timer = 0;
            actor->unk36 = 0;
            break;
        case 7:
            data = DataRead(0xA008C);
            HuPrcVSleep();
            HuPrcVSleep();
            hasAnim = TRUE;
            actor->unk20 = HmfAnimCreate(HmfModelData[model].hmf, data, 0, "c201n_00_DEF");
            func_80034048_main(actor->unk20, 5);
            HuMemMemoryFreePerm(data);
            HuPrcVSleep();
            for (i = 0; i < 4; i++) {
                switch (i) {
                    case 0:
                        data = DataRead(def->file);
                        HuPrcVSleep();
                        HuPrcVSleep();
                        link = child = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0x2AD);
                        HuPrcVSleep();
                        data = DataRead(0xA008D);
                        HuPrcVSleep();
                        HuPrcVSleep();
                        actor->unk30 = HmfAnimCreate(HmfModelData[(s16)child].hmf, data, 0, "c201n_00_DEF");
                        HuMemMemoryFreePerm(data);
                        HuPrcVSleep();
                        func_80034048_main(actor->unk30, 8);
                        func_8001C448_main(child);
                        func_8001C514_main(child);
                        break;
                    case 1:
                        data = DataRead(def->file);
                        HuPrcVSleep();
                        HuPrcVSleep();
                        link = child = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0x2AD);
                        HuPrcVSleep();
                        data = DataRead(0xA008D);
                        HuPrcVSleep();
                        HuPrcVSleep();
                        actor->anim = HmfAnimCreate(HmfModelData[(s16)child].hmf, data, 0, "c201n_00_DEF");
                        HuMemMemoryFreePerm(data);
                        HuPrcVSleep();
                        func_8001C448_main(child);
                        func_8001C514_main(child);
                        break;
                    case 2:
                        link = actor->unk28[1];
                        link = Hu3DModelLink(link);
                        break;
                    case 3:
                        link = actor->unk28[0];
                        link = Hu3DModelLink(link);
                        break;
                }
                actor->unk28[i] = link;
                func_8001C814_main(link, -1, 2);
                Hu3DModelScaleSet(link, def->scale, def->scale, def->scale);
                HuPrcVSleep();
            }
            HuPrcVSleep();
            HuPrcVSleep();
            break;
        case 8:
            part = Hu3DModelLink(model);
            actor->unk28[0] = part;
            actor->unk36 = def->unk14;
            func_8001C814_main(part, -1, 2);
            func_8001C6A8_main(part, D_800CCF58_main[HmfModelData[part].unk02].unk02 * 0.5f);
            Hu3DModelScaleSet(part, def->scale, def->scale, def->scale);
            Hu3DModelRotSet(model, -15.0f, 80.0f, 0.0f);
            Hu3DModelRotSet(part, -15.0f, -80.0f, 0.0f);
            break;
        case 10:
            part = Hu3DModelLink(model);
            actor->unk28[0] = part;
            actor->unk36 = def->unk14;
            func_8001C814_main(part, -1, 2);
            func_8001C6A8_main(part, D_800CCF58_main[HmfModelData[part].unk02].unk02 * 0.5f);
            Hu3DModelScaleSet(part, def->scale, def->scale, def->scale);
            Hu3DModelRotSet(model, 0.0f, -30.0f, 0.0f);
            Hu3DModelRotSet(part, 0.0f, 30.0f, 0.0f);
            break;
        case 12:
            func_800461B4_main(model);
            break;
        case 9:
            Hu3DModelRotSet(model, -30.0f, def->unk14, 0.0f);
            break;
        case 0:
        default:
            if (def->unk14 != 0) {
                Hu3DModelRotSet(model, 0.0f, def->unk14, 0.0f);
            }
            break;
    }
    if (hasAnim) {
        func_8001C448_main(model);
    }
    func_8001C514_main(model);
    actor->unk3A = 1;
    def++;
    HuPrcVSleep();
    return def;
}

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
            if (a->unk3A != 3) {
                continue;
            }
            x = a->pos.x + a->unk00.x;
            y = a->pos.y + a->unk00.y;
            z = a->pos.z + a->unk00.z;
            model = a->model;
            switch ((s16)a->unk34) {
                case 1:
                    ang = a->unk10;
                    ang += 2.0f;
                    if (ang >= 360.0f) {
                        ang -= 360.0f;
                        a->unk36 = 0;
                    }
                    a->unk10 = ang;
                    dx = sindf(ang) * 120.0f;
                    rot = a->unk18;
                    switch (a->unk36) {
                        case 0:
                            if (ang > 60.0f) {
                                a->unk36++;
                            }
                            break;
                        case 1:
                            rot -= 6.0f;
                            if (rot <= -90.0f) {
                                rot = -90.0f;
                                a->unk36++;
                            }
                            break;
                        case 2:
                            if (ang > 240.0f) {
                                a->unk36++;
                            }
                            break;
                        case 3:
                            rot += 6.0f;
                            if (rot >= 90.0f) {
                                rot = 90.0f;
                                a->unk36++;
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
                    switch (a->unk36) {
                        case 0:
                            ang = a->timer / 15.0f;
                            a->unk10 += ang;
                            if (a->timer <= a->unk10) {
                                a->unk18 = 8.0f;
                                a->unk36++;
                            }
                            break;
                        case 1:
                            a->unk18 += 8.0f;
                            a->unk10 -= a->unk18;
                            if (a->unk10 <= 0.0f) {
                                a->unk10 = 0.0f;
                                a->unk18 = 0.0f;
                                a->unk36++;
                            }
                            break;
                        case 2:
                            a->unk18 += 60.0f;
                            if (a->unk18 >= 180.0f) {
                                a->unk18 = 0.0f;
                                a->unk36++;
                            }
                            ang = sindf(a->unk18) * 10.0f;
                            a->unk10 = ang;
                            break;
                        case 3:
                            a->unk18 += 1.0f;
                            if (a->unk18 > 15.0f) {
                                a->unk18 = 0.0f;
                                a->unk36 = 0;
                            }
                            break;
                    }
                    Hu3DModelPosSet(model, x, y + a->unk10, z);
                    break;
                case 4:
                    Hu3DModelPosSet(model, x - a->unk36, y, z);
                    Hu3DModelPosSet(a->unk28[0], x + a->unk36, y, z);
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
                    switch (a->unk36) {
                        case 0:
                            if (a->timer == 0) {
                                j = func_80106044_staff(380) - 190;
                                a->unkC = j;
                                Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
                                f = 6.0f;
                                a->unk36++;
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
                                a->unk36++;
                            }
                            break;
                        case 2:
                            a->timer = (u8)(rand8() & 0xF) + 15;
                            a->unk36 = 0;
                            Hu3DModelScaleSet(model, 1.0f, 0.5f, 1.0f);
                            break;
                    }
                    Hu3DModelPosSet(model, x + a->unkC, y + a->unk10, z);
                    break;
                case 7:
                    Hu3DModelPosSet(model, x, y, z);
                    for (j = 0; j < 4; j++) {
                        Hu3DModelPosSet(a->unk28[j], x + D_8011066C_staff[j], y, z);
                    }
                    break;
                case 8:
                    Hu3DModelPosSet(model, x - a->unk36, y, z);
                    Hu3DModelPosSet(a->unk28[0], x + a->unk36, y, z);
                    break;
                case 10:
                    Hu3DModelPosSet(model, x - a->unk36, y, z);
                    Hu3DModelPosSet(a->unk28[0], x + a->unk36, y, z);
                    break;
                case 3:
                    if (a->unk36 == 0) {
                        a->unkC += 12.0f;
                        if (a->unkC >= 360.0f) {
                            a->unkC = 0.0f;
                            a->unk36 = 30;
                        }
                        f = (cosdf(a->unkC) + 1.0f) * 127.0f;
                        func_8001F9E4_main(model, f);
                    } else {
                        func_8001F9E4_main(model, 0xFF);
                        a->unk36--;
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

void func_8010A848_staff(void);
extern StaffActorDef D_80110704_staff[];

void func_8010B1E0_staff(void) {
    StaffActor actors[3];
    StaffActorWork *work;
    Process *proc;
    StaffActorDef *def;
    StaffActor *actor;
    s16 state;
    s32 i;

    work = HuMemAllocTag(sizeof(StaffActorWork), 0x7918);
    memset(work, 0, sizeof(StaffActorWork));
    state = 0;
    HuPrcCurrentGet()->user_data = work;
    proc = omAddPrcObj(func_8010A848_staff, 0x4000, 0x800, 0);
    proc->user_data = actors;
    work->actors = actors;
    def = func_80109D74_staff(actors, D_80110704_staff);
    while (state >= 0) {
        if (state != work->state) {
            switch (work->state) {
                case 0:
                    state = work->state;
                    break;
                case 1:
                    state = -1;
                    continue;
                default:
                    state = work->state;
                    break;
            }
        }
        for (actor = actors, i = 0; i < 3; i++, actor++) {
            if (actor->unk3A != 0 && (actor->unk3A & 4)) {
                def = func_80109F34_staff(actor, def);
            }
        }
        HuPrcVSleep();
    }
    omDelPrcObj(proc);
    for (actor = actors, i = 0; i < 3; i++, actor++) {
        if (actor->unk3A == 0) {
            continue;
        }
        actor->unk3A = 0;
        switch ((s16)actor->unk34) {
            case 7:
                for (i = 0; i < 4; i++) {
                    func_8001ACDC_main(actor->unk28[i]);
                }
                func_80033354_main(actor->unk20);
                func_80033354_main(actor->unk30);
                break;
            case 4:
            case 8:
            case 10:
                func_8001ACDC_main(actor->unk28[0]);
                break;
            case 12:
                func_80046558_main(actor->model);
                break;
        }
        if (actor->anim >= 0) {
            func_80033354_main(actor->anim);
        }
        if (actor->model >= 0) {
            func_8001ACDC_main(actor->model);
        }
        if (actor->mot >= 0) {
            func_8001ACDC_main(actor->mot);
        }
        actor->model = -1;
        actor->mot = -1;
    }
    HuMemFree(work);
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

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

typedef struct StaffSprSlot {
    /* 0x00 */ s16 group;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 count;
} StaffSprSlot;
extern StaffSprSlot *D_801114C8_staff;
extern StaffSprSlot *D_80111508_staff;

extern s16 D_80111490_staff[27];
extern s16 D_801114D0_staff[28];
extern u16 D_8011150C_staff;
extern u16 D_8011150E_staff;
extern s32 D_80110AA0_staff[];
extern s32 D_80110B0C_staff[];

void func_8010B514_staff(s16 type, s16 count) {
    StaffSprSlot *slots;
    StaffSprSlot *slot;
    s16 members;
    s16 *sprites;
    s32 *files;
    s16 *p;
    s16 grp;
    s16 num;
    s32 i;
    s32 j;

    switch (type) {
        case 0:
        default:
            sprites = D_80111490_staff;
            members = 24;
            files = D_80110AA0_staff;
            num = 27;
            break;
        case 1:
            sprites = D_801114D0_staff;
            members = 28;
            files = D_80110B0C_staff;
            num = 28;
            break;
    }
    p = sprites;
    for (i = 0; i < num; i++) {
        *p++ = func_8000B838_main(*files++);
    }
    slots = HuMemAllocTag(count * sizeof(StaffSprSlot), 0x7918);
    for (i = 0, slot = slots; i < count; i++, slot++) {
        slot->x = 160;
        slot->y = 120;
        slot->count = 0;
        slot->group = grp = HuSprGrpCreate(members, 2);
        for (j = 0; j < members; j++) {
            func_80055458_main(grp, j, 0x100);
            HuSprAttrReset(grp, j, 0xFFFF);
            HuSprAttrSet(grp, j, 0x9000);
            HuSprScaleSet(grp, j, 1.0f, 1.0f);
            func_800550F4_main(grp, j, 0);
            HuSprPriSet(grp, j, 400);
            func_80055420_main(grp, j, 0xFF, 0xFF, 0xFF);
            if (j != 0) {
                func_800554C4_main(grp, j, 0);
            } else {
                func_800554C4_main(grp, 0, -1);
            }
        }
    }
    switch (type) {
        case 0:
        default:
            D_801114C8_staff = slots;
            D_8011150C_staff = count;
            break;
        case 1:
            D_80111508_staff = slots;
            D_8011150E_staff = count;
            break;
    }
}

void func_8010B794_staff(s16 type) {
    StaffSprSlot *slots;
    StaffSprSlot *slot;
    s16 *sprites;
    s16 count;
    s16 num;
    s32 i;

    switch (type) {
        case 0:
        default:
            slots = D_801114C8_staff;
            sprites = D_80111490_staff;
            count = D_8011150C_staff;
            num = 27;
            break;
        case 1:
            slots = D_80111508_staff;
            sprites = D_801114D0_staff;
            count = D_8011150E_staff;
            num = 28;
            break;
    }
    if (slots == NULL) {
        return;
    }
    for (i = 0, slot = slots; i < count; i++, slot++) {
        HuSprGrpKill(slot->group);
    }
    HuMemFree(slots);
    for (i = 0; i < num; i++, sprites++) {
        HuSprKill(*sprites);
    }
    switch (type) {
        case 0:
        default:
            D_801114C8_staff = NULL;
            break;
        case 1:
            D_80111508_staff = NULL;
            break;
    }
}

void func_8010B8C0_staff(s16 type, s16 index, s16 show) {
    StaffSprSlot *entry;
    s16 group;
    s16 count;
    s32 i;

    switch (type) {
        case 0:
        default:
            entry = &D_801114C8_staff[index];
            break;
        case 1:
            entry = &D_80111508_staff[index];
            break;
    }
    count = entry->count;
    if (count != 0) {
        group = entry->group;
        if (show) {
            for (i = 0; i < count; i++) {
                HuSprAttrReset(group, i, 0x8000);
            }
        } else {
            for (i = 0; i < count; i++) {
                HuSprAttrSet(group, i, 0x8000);
            }
        }
    }
}

void func_8010B9BC_staff(s16 type, s16 index, s16 x, s16 y) {
    StaffSprSlot *entry;

    switch (type) {
        case 0:
        default:
            entry = &D_801114C8_staff[index];
            break;
        case 1:
            entry = &D_80111508_staff[index];
            break;
    }
    if (entry->count != 0) {
        func_80054904_main(entry->group, 0, x, y);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/543FC0", func_8010BA30_staff);

void func_8005BF70_main(s16, s32);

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

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_8011133C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111348_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111354_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111360_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_8011136C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111378_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111384_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111390_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_8011139C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113A8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113B4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113C0_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113CC_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113D8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113E4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_801113F0_staff);

typedef struct StaffCredit {
    /* 0x00 */ s8 type;
    /* 0x01 */ s8 delay;
    /* 0x02 */ u16 id;
} StaffCredit;

typedef struct StaffScroll {
    /* 0x00 */ Vec pos;
    /* 0x0C */ s16 x;
    /* 0x0E */ s16 y;
    /* 0x10 */ s16 name;
    /* 0x12 */ s16 title;
    /* 0x14 */ s16 espr;
    /* 0x16 */ s16 model;
    /* 0x18 */ s16 mot;
    /* 0x1A */ s16 link;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 type;
} StaffScroll; // sizeof 0x20

extern StaffCredit *D_80110F04_staff[];
extern s32 D_80110B80_staff[];
void func_8010BA30_staff(s16 type, s16 index, s32 id, s16 x, s16 y);
void func_8010992C_staff(void *arg0, s16 id);
void func_80109D08_staff(void *arg0, s16 id, Vec *pos);

void func_8010BF84_staff(void) {
    StaffScroll work[12];
    s16 links[16];
    s16 sprs[1];
    s16 esprs[1];
    StaffScroll *w;
    StaffCredit *entry;
    Process *proc;
    s16 *procData;
    s16 *state;
    s16 cur;
    s16 wait;
    s16 group;
    s16 count;
    s16 linkIdx;
    s16 nameIdx;
    s16 titleIdx;
    s16 m;
    s16 mdl;
    s16 done;
    s32 i;

    state = HuPrcCurrentGet()->user_data;
    proc = omAddPrcObj(func_8010B1E0_staff, 0x4000, 0x1000, 0);
    HuPrcVSleep();
    procData = proc->user_data;
    for (w = work, i = 0; i < 12; i++, w++) {
        w->type = 0;
        w->model = -1;
        w->mot = -1;
        w->name = -1;
        w->title = -1;
        w->espr = -1;
        w->link = -1;
        w->unk1C = -1;
    }
    m = -1;
    for (i = 0; i < 3; i++) {
        if (m < 0) {
            mdl = func_8000B108_main(0x160025, 0x2B9);
            m = mdl;
        } else {
            mdl = Hu3DModelLink(m);
        }
        links[i] = mdl;
        func_8001C258_main(mdl, 4, 4);
    }
    for (i = 0; i < 1; i++) {
        sprs[i] = func_8000B838_main(D_80110B80_staff[i]);
        esprs[i] = InitEspriteSlot(sprs[i], 0, 0);
        func_8000BB94_main(esprs[i]);
    }
    linkIdx = 0;
    nameIdx = 0;
    titleIdx = 0;
    cur = 0;
    do {
        if (cur != *state) {
            switch (*state) {
                case 0:
                    break;
                case 1:
                    wait = 1;
                    entry = D_80110F04_staff[0];
                    group = 1;
                    break;
            }
            cur = *state;
        }
        if (cur == 1) {
            if (group >= 0) {
                if (--wait == 0) {
                    if (entry->type == -1) {
                        entry = D_80110F04_staff[group];
                        group++;
                        if (entry == NULL) {
                            group = -1;
                        }
                        wait += 127;
                    } else {
                        for (i = 0, w = work; i < 12; i++, w++) {
                            if (w->type == 0) {
                                break;
                            }
                        }
                        if (i < 12) {
                            w->x = 160;
                            w->y = 320;
                            w->pos.x = 0.0f;
                            w->pos.y = -480.0f;
                            w->pos.z = 380.0f;
                            w->type = entry->type;
                            switch (w->type) {
                                case 1:
                                    func_8010BA30_staff(1, titleIdx, entry->id, w->x, w->y);
                                    w->title = titleIdx;
                                    titleIdx++;
                                    if (titleIdx >= 12) {
                                        titleIdx = 0;
                                    }
                                    break;
                                case 4:
                                    w->link = links[linkIdx];
                                    func_8001C258_main(w->link, 4, 0);
                                    Hu3DModelPosSet(w->link, w->pos.x, w->pos.y, w->pos.z);
                                    func_8010998C_staff(proc, &w->model, &w->mot, &w->pos);
                                    linkIdx++;
                                    if (linkIdx >= 3) {
                                        linkIdx = 0;
                                    }
                                case 3:
                                    func_8010BA30_staff(0, nameIdx, entry->id, w->x, w->y);
                                    w->name = nameIdx;
                                    nameIdx++;
                                    if (nameIdx >= 6) {
                                        nameIdx = 0;
                                    }
                                    wait += 22;
                                    break;
                                case 2:
                                    w->espr = esprs[entry->id];
                                    func_8000BB54_main(w->espr);
                                    break;
                            }
                            wait += entry->delay;
                            entry++;
                            if (w->type == 1 && entry->type >= 3) {
                                wait += 22;
                            }
                            wait += 30;
                        } else {
                            wait = 1;
                        }
                    }
                }
            }
            for (w = work, i = 0, count = 0; i < 12; i++, w++) {
                if (w->type == 0) {
                    continue;
                }
                count++;
                done = 0;
                w->y--;
                if (w->type == 4) {
                    done = w->y < -63;
                } else if (w->y < -15) {
                    done++;
                }
                if (done) {
                    w->type = 0;
                    if (w->model >= 0) {
                        func_8001C258_main(w->model, 4, 4);
                        func_8010992C_staff(proc, w->model);
                    }
                    w->model = -1;
                    w->mot = -1;
                    if (w->title >= 0) {
                        func_8010B8C0_staff(1, w->title, 0);
                        w->title = -1;
                    }
                    if (w->espr >= 0) {
                        func_8000BB94_main(w->espr);
                        w->espr = -1;
                    }
                    if (w->name >= 0) {
                        func_8010B8C0_staff(0, w->name, 0);
                        w->name = -1;
                    }
                    if (w->link >= 0) {
                        func_8001C258_main(w->link, 4, 4);
                        w->link = -1;
                    }
                } else {
                    switch (w->type) {
                        case 1:
                            if (w->title >= 0) {
                                func_8010B9BC_staff(1, w->title, w->x, w->y);
                            }
                            break;
                        case 4:
                            w->pos.y = 288.0 - w->y * 2.4;
                            Hu3DModelPosSet(w->link, w->pos.x, w->pos.y, w->pos.z);
                            if (w->model >= 0) {
                                func_80109D08_staff(proc, w->model, &w->pos);
                            }
                        case 3:
                            func_8010B9BC_staff(0, w->name, w->x, w->y);
                            break;
                        case 2:
                            func_8000BBD4_main(w->espr, w->x, w->y);
                            break;
                    }
                }
            }
            if (count == 0 && group < 0) {
                *state = -1;
            }
        }
        HuPrcVSleep();
    } while (cur >= 0);
    procData[2] = 1;
    for (i = 0; i < 3; i++) {
        func_8001ACDC_main(links[i]);
    }
    for (i = 0; i < 1; i++) {
        func_8000C184_main(esprs[i]);
        HuSprKill(sprs[i]);
    }
    HuPrcVSleep();
    *state = 0;
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

void func_8010C680_staff(s16 *state, f32 *angle, f32 *rotY, UnkStaff *statue) {
    Vec buf;
    Vec *pos = &buf;
    f32 c;
    f32 rot;

    *pos = statue->pos;

    switch (*state) {
        case 0:
            pos->x += 6.2666669f;
            if (pos->x >= 260.0f) {
                (*state)++;
                *angle = 0.0f;
            }
            break;
        case 1:
            *angle += 12.0f;
            if (*angle >= 180.0f) {
                *angle = 180.0f;
                (*state)++;
            }
            c = cosdf(*angle) * 6.2666669f;
            pos->x += c;
            rot = 90.0f - *angle;
            *rotY = rot;
            break;
        case 2:
            pos->x -= 6.2666669f;
            if (pos->x <= -680.0f) {
                (*state)++;
                *angle = 0.0f;
            }
            break;
        case 3:
            *angle += 12.0f;
            if (*angle >= 180.0f) {
                *angle = 180.0f;
                *state = 0;
            }
            c = cosdf(*angle) * -6.2666669f;
            pos->x += c;
            rot = *angle + -90.0f;
            *rotY = rot;
            break;
    }
    statue->pos.x = pos->x;
    Hu3DModelPosSet(statue->unk_18, pos->x, pos->y, pos->z);
    Hu3DModelPosSet(statue->unk_1E, pos->x, 0.0f, pos->z);
    Hu3DModelRotSet(statue->unk_18, statue->rot.x, *rotY - 8.0f, statue->rot.z);
}

void func_8010C8F4_staff(UnkStaff_1 *arg0) {
    Vec pos[3];
    UnkStaff_1 *p;
    Vec *v;
    s32 i;
    f32 ang;
    f32 rot;
    f32 s;
    f32 c;

    for (p = arg0, v = pos, i = 0; i < 3; i++, p++, v++) {
        *v = p->pos;
        p->unk_18.z += 25.714285f;
        if (p->unk_18.z >= 180.0f) {
            p->unk_18.z -= 180.0f;
            ang = (func_8010601C_staff() & 0x1FU) - 15.0f;
            ang += 20.0f;
            p->unk_24 = ang;
        }
        ang = sindf(p->unk_18.z) * p->unk_24;
        v->y = ang + v->y;
    }
    p = arg0;
    v = pos;
    switch (p->unk_2A) {
        case 0:
            v->x += 6.2666669f;
            if (v->x >= 260.0f) {
                p->unk_2A++;
                p->unk_18.x = 0.0f;
            }
            break;
        case 1:
            p->unk_18.x += 12.0f;
            if (p->unk_18.x >= 180.0f) {
                p->unk_18.x = 180.0f;
                p->unk_2A++;
            }
            s = cosdf(p->unk_18.x) * 6.2666669f;
            v->x = s + v->x;
            rot = p->unk_18.x + -90.0f;
            p->rot.y = rot;
            break;
        case 2:
            v->x -= 6.2666669f;
            if (v->x <= -680.0f) {
                p->unk_2A++;
                p->unk_18.x = 0.0f;
            }
            break;
        case 3:
            p->unk_18.x += 12.0f;
            if (p->unk_18.x >= 180.0f) {
                p->unk_18.x = 180.0f;
                p->unk_2A = 0;
            }
            s = cosdf(p->unk_18.x) * -6.2666669f;
            v->x = s + v->x;
            rot = 90.0f - p->unk_18.x;
            p->rot.y = rot;
            break;
    }
    p->pos.x = v->x;
    for (p = arg0 + 1, v = &pos[1], i = 1; i < 3; i++, p++, v++) {
        ang = p->unk_18.x;
        switch (i) {
            case 1:
                ang += 6.0f;
                rot = -90.0f;
                break;
            case 2:
                ang -= 5.0f;
                rot = 90.0f;
                break;
        }
        if (ang < 0.0f) {
            ang += 360.0f;
        } else if (ang >= 360.0f) {
            ang -= 360.0f;
        }
        p->unk_18.x = ang;
        s = sindf(ang) * p->unk_18.y;
        c = cosdf(ang) * p->unk_18.y;
        v->x = s + v->x;
        v->z = c + v->z;
        rot += ang;
        if (rot < 0.0f) {
            rot += 360.0f;
        } else if (rot >= 360.0f) {
            rot -= 360.0f;
        }
        p->rot.y = rot;
    }
    for (p = arg0, v = pos, i = 0; i < 3; i++, p++, v++) {
        Hu3DModelPosSet(p->unk_28, v->x, v->y, v->z);
        Hu3DModelRotSet(p->unk_28, p->rot.x, p->rot.y, p->rot.z);
    }
}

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

typedef struct StaffStatueDef {
    /* 0x00 */ s32 file;
    /* 0x04 */ s32 motFile;
    /* 0x08 */ s32 animFile;
    /* 0x0C */ char *animName;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} StaffStatueDef;
extern StaffStatueDef D_80111094_staff[];

void func_8010CFD4_staff(UnkStaff *arg0) {
    StaffStatueDef *def = D_80111094_staff;
    UnkStaff *work = arg0;
    void *data;
    s16 shadow = -1;
    s16 model;
    s16 temp;
    s32 i;

    for (i = 0; i < 8; i++, work++, def++) {
        work->unk_18 = model = Hu3DModelCreate(DataReadTemp(def->file), 0x2A9);
        data = DataReadTemp(def->animFile);
        work->unk_1C = HmfAnimCreate(HmfModelData[model].hmf, data, 0, def->animName);
        HuMemMemoryFreePerm(data);
        func_8001C448_main(model);
        func_8001C514_main(model);
        work->unk_1A = Hu3DModelCreate(DataReadTemp(def->motFile), 0x1D);
        func_8001C5B4_main(model, work->unk_1A);
        func_8001C814_main(model, -1, 2);
        Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
        work->pos = def->pos;
        Hu3DModelPosSet(model, work->pos.x, work->pos.y, work->pos.z);
        work->rot = def->rot;
        Hu3DModelRotSet(model, def->rot.x, def->rot.y, def->rot.z);
        work->unk_1E = -1;
        if (i != 0) {
            if (shadow < 0) {
                shadow = Hu3DModelCreate(DataReadTemp(9), 0x299);
                temp = shadow;
            } else {
                temp = Hu3DModelLink(shadow);
            }
            work->unk_1E = temp;
            Hu3DModelPosSet(temp, work->pos.x, 0.0f, work->pos.z);
            Hu3DModelScaleSet(temp, 1.2f, 1.2f, 1.2f);
        }
    }
}

void func_8010D1E8_staff(void) {
    s16 sp10[3][2];
    UnkStaff sp20[8];
    UnkStaff_1 sp120[3];
    s16 sp1A8;
    f32 sp1AC;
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
    sp1AC = 0.0f;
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

void func_8010D450_staff(s16 model, Vec *pos) {
    f32 y = pos->y;
    f32 scale;
    f32 dx;
    f32 dz;

    scale = 400.0f - y;
    if (scale < 0.0f) {
        scale = 0.0f;
    }
    scale *= 0.0015f;
    Hu3DModelScaleSet(model, scale, scale, scale);
    dx = y * 0.20000000298023224;
    dz = y * 0.3464000051617622;
    dx += pos->x;
    dz += pos->z;
    Hu3DModelPosSet(model, dx, 0.0f, dz);
    if (y >= 80.0f) {
        func_8001C258_main(model, 4, 4);
    } else {
        func_8001C258_main(model, 4, 0);
    }
}

extern s16 D_80111510_staff;

void func_8010D580_staff(s16 model, s16 shadow, Vec *posIn) {
    Vec pos;
    f32 rx;
    f32 ry;
    f32 *rp;
    f32 rz;
    f32 angle;
    f32 vel;
    f32 rem;
    s32 r;
    s32 i;

    rz = 0.0f;
    ry = 0.0f;
    rx = 0.0f;
    r = func_8010601C_staff();
    i = r & 0xF;
    if (i >= 10) {
        rz = -90.0f;
        rp = &ry;
    } else {
        rp = &rx;
    }
    r >>= 4;
    i = (r & 3) * 90;
    angle = i;
    vel = 0.0f;
    i = 0;
    pos = *posIn;
    do {
        angle -= 10.0f;
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        vel += 2.0f;
        pos.y -= vel;
        if (pos.y <= 0.0f) {
            pos.y = 0.0f;
            vel *= -0.5;
            RepeatVibrator(D_80111510_staff, 5, 0, 5);
            i++;
        }
        pos.z -= 8.0f;
        Hu3DModelPosSet(model, pos.x, pos.y + 22.0f, pos.z);
        *rp = angle;
        Hu3DModelRotSet(model, rx, ry, rz);
        func_8010D450_staff(shadow, &pos);
        HuPrcVSleep();
    } while (i < 2);
    i = angle;
    rem = i % 90;
    if (rem >= 10.0f) {
        r = i = (s32)rem / 10;
        vel = pos.y / r;
        for (; r != 0; r--) {
            angle -= 10.0f;
            pos.y -= vel;
            pos.z -= 8.0f;
            Hu3DModelPosSet(model, pos.x, pos.y + 22.0f, pos.z);
            *rp = angle;
            Hu3DModelRotSet(model, rx, ry, rz);
            func_8010D450_staff(shadow, &pos);
            HuPrcVSleep();
        }
    }
    pos.y = 0.0f;
    Hu3DModelPosSet(model, pos.x, 22.0f, pos.z);
    *rp -= 8.0f;
    Hu3DModelRotSet(model, rx, ry, rz);
    HuPrcVSleep();
    *rp += 12.0f;
    Hu3DModelRotSet(model, rx, ry, rz);
    HuPrcVSleep();
    *rp -= 4.0f;
    Hu3DModelRotSet(model, rx, ry, rz);
    HuPrcVSleep();
}

void func_8000BC48_main(u16, s32);
void func_8010D450_staff(s16 model, Vec *pos);
void func_8010D580_staff(s16 model, s16 shadow, Vec *posIn);
extern Vec D_80110FDC_staff;
extern s32 D_80110FE8_staff[3];

void func_8010D998_staff(void) {
    Vec pos;
    Vec pos2;
    s16 sprs[3];
    s16 *state;
    u16 spr;
    u16 mot;
    s16 model;
    s16 shadow;
    s16 grp;
    s16 cur;
    s16 alpha;
    s32 step;
    s32 x;
    s32 i;

    state = HuPrcCurrentGet()->user_data;
    HmfLightDirSet(1, -21.0f, 235.0f, 181.0f);
    spr = InitEspriteSlot(func_8000B838_main(0x160024), 0, 0);
    func_8000BC48_main(spr, 0x4000);
    func_8000BBD4_main(spr, 160, 120);
    func_8000BCC8_main(spr, 0xFFF0);
    D_80110538_staff = 1;
    D_80111540_staff.x = -300.578f;
    D_80111540_staff.y = 542.5f;
    D_80111540_staff.z = 595.0f;
    D_80111534_staff.x = 10.3905f;
    D_80111534_staff.y = 0.0f;
    D_80111534_staff.z = 48.0235f;
    D_80110534_staff = 32.0f;
    Hu3DCamSetPerspective(0, D_80110534_staff, D_80111564_staff, D_80111560_staff);
    mot = func_8000B13C_main(0xA007D);
    model = func_8000B108_main(0xA0075, 0x2A9);
    func_8001C514_main(model);
    Hu3DModelScaleSet(model, 0.6f, 0.6f, 0.6f);
    HuPrcVSleep();
    func_8001C5B4_main(model, mot);
    func_8001C814_main(model, 2, 2);
    shadow = func_8000B108_main(9, 0x299);
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(shadow, 4, 0);
    pos = D_80110FDC_staff;
    Hu3DModelPosSet(model, pos.x, pos.y + 22.0f, pos.z);
    func_8010D450_staff(shadow, &pos);
    for (i = 0; i < 3; i++) {
        sprs[i] = func_8000B838_main(D_80110FE8_staff[i]);
    }
    grp = HuSprGrpCreate(3, 0);
    for (x = 268, i = 0; i < 3; i++, x += 12) {
        func_80055458_main(grp, i, 0);
        HuSprAttrReset(grp, i, 0xFFFF);
        HuSprAttrSet(grp, i, 0x9000);
        HuSprScaleSet(grp, i, 1.0f, 1.0f);
        func_80055024_main(grp, i, sprs[i], 0);
        func_800550F4_main(grp, i, 0);
        HuSprPriSet(grp, i, 400);
        func_80054904_main(grp, i, x, 214);
    }
    *state = 0;
    cur = 0;
    while (TRUE) {
        if (cur != *state) {
            if (*state == 1) {
                func_8001C258_main(model, 4, 0);
                func_8001C258_main(shadow, 4, 0);
            }
            cur = *state;
        }
        if (cur == 1) {
            func_8010D580_staff(model, shadow, &pos);
            for (i = 0; i < 3; i++) {
                HuSprAttrReset(grp, i, 0x8000);
                func_80055458_main(grp, i, 0);
            }
            alpha = 0;
            step = 2;
            do {
                alpha += step;
                if (alpha >= 0x100) {
                    alpha = 0x100;
                    step = 0;
                }
                for (i = 0; i < 3; i++) {
                    func_80055458_main(grp, i, alpha);
                }
                HuPrcVSleep();
            } while (step != 0);
            *state = 0;
        }
        HuPrcVSleep();
    }
}

UnkStaff_2 *func_8010DE50_staff(s32 arg0) {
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
    return (UnkStaff_2 *)work;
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

typedef struct BoardResultParticle {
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
} BoardResultParticle; // sizeof 0x30
typedef struct BoardResultBC {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ void (*unk18)(s16);
    /* 0x1C */ char unk1C[0x3C];
    /* 0x58 */ BoardResultParticle *unk58;
} BoardResultBC;
typedef struct BoardResultTex {
    /* 0x00 */ u16 *data;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} BoardResultTex;

void func_8010F04C_staff(s16 model, u32 file) {
    HuSprite *sp;
    u16 *pix;
    BoardResultParticle *p;
    s16 spr;
    s16 grp;
    s16 w;
    s16 h;
    s16 i;
    s16 x;
    s16 y;
    s16 n;
    s16 cnt;
    f32 spd;
    BoardResultBC *bc;

    spr = func_8000B838_main(file);
    grp = HuSprGrpCreate(1, 0);
    func_80055024_main(grp, 0, spr, 0);
    sp = HuSprGet(grp, 0);
    pix = ((BoardResultTex *)sp->unk_84->unk00)->data;
    w = ((BoardResultTex *)sp->unk_84->unk00)->w;
    h = ((BoardResultTex *)sp->unk_84->unk00)->h;
    for (i = 0, n = 0; i < w * h; i++) {
        if (*pix++ == 0xFFFF) {
            n++;
        }
    }
    pix = ((BoardResultTex *)sp->unk_84->unk00)->data;
    bc = (BoardResultBC *)HmfModelData[model].unkBC;
    cnt = HmfModelData[model].hmf->unk1A;
    p = bc->unk58;
    for (y = 0, n = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            if (*pix++ == 0xFFFF && n < cnt) {
                p = &bc->unk58[n];
                p->unk18 = rand8() & 0xF;
                p->unk24 = (x - w / 2) * 12;
                p->unk28 = (h / 2 - y) * 12;
                spd = 3.0f;
                p->unk2C = 1.0f;
                p->unk08 = spd;
                p->unk04 = (s32)((u32)(rand8() * 5) >> 7) * 0.1f + spd;
                n++;
                p++;
            }
        }
    }
    for (i = 0; i < cnt - n; i++) {
        p->unk08 = p->unk2C = p->unk0C = p->unk10 = p->unk14 = 0.0f;
        p++;
    }
    HuSprGrpKill(grp);
    HuSprKill(spr);
}

typedef struct ParticleOwner {
    /* 0x00 */ char unk00[0x58];
    /* 0x58 */ Particle30 *list;
} ParticleOwner;

Particle30 *func_8010F3E4_staff(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b) {
    HmfData *hmf = HmfModelData[model].hmf;
    Particle30 *p = ((ParticleOwner *)HmfModelData[model].unkBC)->list;
    s16 new_var;
    s16 i;
    new_var = hmf->unk1A;
    for (i = 0; i < new_var; i++, p++) {
        if (p->life <= 0.0f) {
            p->pos.x = x;
            p->pos.y = y;
            p->pos.z = z;
            p->vel.x = vx;
            p->vel.y = vy;
            p->vel.z = vz;
            p->r = r;
            p->g = g;
            p->b = b;
            p->life = 2.0f;
            break;
        }
    }

    return p;
}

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

typedef struct StaffColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} StaffColor;
extern StaffColor D_801111E0_staff[];

void func_8010FB88_staff(void) {
    s16 rot[2];
    Vec pos[2];
    Vec prev[2];
    f32 angle[2];
    f32 tilt[2];
    StaffResultWork *work;
    StaffResultBC *bc;
    HmfData *hmf;
    HmfModelData_Unk64_Unk60_Unk54_Struct *p;
    Particle30 *part;
    s16 model;
    s16 i;
    s16 j;
    s16 n;
    s16 c;
    f32 s;
    f32 t;
    f32 a;
    f32 tc;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 ox;
    f32 oy;
    f32 oz;

    work = HuPrcCurrentGet()->user_data;
    model = func_8000B108_main(0xB0034, 0x6A8);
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
    func_8001C258_main(model, 4, 0);
    func_80013954_main(model, 0);
    bc->unk18 = func_8010F9D4_staff;
    func_800138EC_main(model, 2, 0);
    work->unk_30 = work->unk_18;
    pos[0].x = sindf(0.0f) * 150.0f + work->unk_30.x;
    pos[0].y = work->unk_30.y;
    pos[0].z = cosdf(0.0f) * 150.0f + work->unk_30.z;
    prev[0] = pos[0];
    tilt[0] = angle[0] = 0.0f;
    rot[0] = 0;
    pos[1].x = sindf(180.0f) * 150.0f + work->unk_30.x;
    pos[1].y = work->unk_30.y;
    pos[1].z = cosdf(180.0f) * 150.0f + work->unk_30.z;
    prev[1] = pos[1];
    tilt[1] = angle[1] = 180.0f;
    rot[1] = 180;
    while (TRUE) {
        HuPrcVSleep();
        for (j = 0; j < 2; j++) {
            prev[j] = pos[j];
            dx = sindf(rot[j]) * 150.0f;
            dz = cosdf(rot[j]) * 150.0f;
            t = sindf(tilt[j]) * 10.0f;
            pos[j].x = dx * cosdf(t) + work->unk_30.x;
            pos[j].y = dx * -sindf(t) + work->unk_30.y;
            pos[j].z = dz + work->unk_30.z;
            rot[j] += 5;
            if (rot[j] > 360) {
                rot[j] -= 360;
            }
            angle[j] += 20.0f;
            if (angle[j] > 360.0f) {
                angle[j] -= 360.0f;
            }
            tilt[j] += 1.0f;
            if (tilt[j] > 360.0f) {
                tilt[j] -= 360.0f;
            }
            dx = prev[j].x - pos[j].x;
            dy = prev[j].y - pos[j].y;
            dz = prev[j].z - pos[j].z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len == 0.0f) {
                continue;
            }
            dx /= len;
            dy /= len;
            dz /= len;
            t = angle[j];
            ox = dx * dy * (1.0f - cosdf(t)) - dz * sindf(t);
            oy = dy * dy + (1.0f - dy * dy) * cosdf(t);
            oz = dy * dz * (1.0f - cosdf(t)) + dx * sindf(t);
            ox = (dx * 0.7f + ox * 0.3f) * len * 0.7f;
            oy = (dy * 0.7f + oy * 0.3f) * len * 0.7f;
            oz = (dz * 0.7f + oz * 0.3f) * len * 0.7f;
            c = rand8() & 3;
            part = func_8010F3E4_staff(model, pos[j].x, pos[j].y, pos[j].z, ox, oy, oz, D_801111E0_staff[c].r, D_801111E0_staff[c].g, D_801111E0_staff[c].b);
            part->life = 1.0f;
            ox = -(dx * dy * (1.0f - cosdf(t)) - dz * sindf(t));
            oy = -(dy * dy + (1.0f - dy * dy) * cosdf(t));
            oz = -(dy * dz * (1.0f - cosdf(t)) + dx * sindf(t));
            ox = (dx * 0.7f + ox * 0.3f) * len * 0.7f;
            oy = (dy * 0.7f + oy * 0.3f) * len * 0.7f;
            oz = (dz * 0.7f + oz * 0.3f) * len * 0.7f;
            c = rand8() & 3;
            part = func_8010F3E4_staff(model, pos[j].x, pos[j].y, pos[j].z, ox, oy, oz, D_801111E0_staff[c].r, D_801111E0_staff[c].g, D_801111E0_staff[c].b);
            part->life = 1.0f;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111430_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_8011143C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111448_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111454_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111460_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_8011146C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111478_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/543FC0", D_80111484_staff);
