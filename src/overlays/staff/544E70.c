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
void *HuMemAllocTag(s32, s16);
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

void func_8010BA30_staff(s16 type, s16 index, s32 id, s16 x, s16 y) {
    s16 pos[24];
    StaffSprSlot *entry;
    s16 *sprites;
    u8 *text;
    s16 max;
    u8 *str;
    u8 *mess;
    s16 group;
    s16 adjust;
    s16 width;
    s16 member;
    s32 i;
    u8 c;
    s16 space;
    s16 dx;
    s16 dy;
    s16 px;

    switch (type) {
        case 0:
        default:
            entry = &D_801114C8_staff[index];
            sprites = D_80111490_staff;
            max = 24;
            adjust = -2;
            space = 10;
            break;
        case 1:
            entry = &D_80111508_staff[index];
            sprites = D_801114D0_staff;
            max = 28;
            adjust = 0;
            space = 10;
            break;
    }
    group = entry->group;
    member = entry->count;
    if (member != 0) {
        for (i = 0; i < member; i++) {
            HuSprAttrSet(group, i, 0x8000);
        }
    }
    entry->x = x;
    entry->y = y;
    mess = NULL;
    if ((u32)id > 0x80000000) {
        text = (u8 *)id;
    } else {
        mess = text = func_800364DC_main(id);
    }
    str = text;
    width = 0;
    member = 1;
    while (member < max) {
        c = *str;
        if (c == 0) {
            break;
        }
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        if (c == 0x10 || c == 0x20 || c == 0x1A) {
            width += space;
        } else if ((u8)(c - 'A') < 26) {
            c -= 'A';
            func_80055024_main(group, member, sprites[c], 0);
            if (member != 0) {
                func_800554C4_main(group, member, 0);
            }
            pos[member] = width;
            width += space;
            if (c == 8) {
                width += adjust;
            }
            member++;
        } else if (c == 0x33) {
            func_80055024_main(group, member, sprites[26], 0);
            if (member != 0) {
                func_800554C4_main(group, member, 0);
            }
            pos[member] = width;
            width += space;
            member++;
        } else if ((u8)(c - 0x5B) < 2) {
            c -= 'A';
            func_80055024_main(group, member, sprites[c], 0);
            if (member != 0) {
                func_800554C4_main(group, member, 0);
            }
            pos[member] = width;
            width += space;
            member++;
        }
        str++;
    }
    if (width > space) {
        width -= space;
    }
    dx = -(width >> 1);
    dy = 0;
    func_80054904_main(group, 0, entry->x, entry->y);
    for (i = 1; i < member; i++) {
        px = dx + pos[i];
        func_80054904_main(group, i, px, dy);
        HuSprAttrReset(group, i, 0x8000);
    }
    entry->count = member;
    if (mess != NULL) {
        func_800365E8_main(mess);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_8011133C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111348_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111354_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111360_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_8011136C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111378_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111384_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_80111390_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_8011139C_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113A8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113B4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113C0_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113CC_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113D8_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113E4_staff);

INCLUDE_RODATA("asm/nonmatchings/overlays/staff/544E70", D_801113F0_staff);
