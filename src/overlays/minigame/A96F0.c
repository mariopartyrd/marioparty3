#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x84];
    /* 0x84 */ s32 unk84[9];
} func_800D861C_minigame_Struct;

typedef struct MinigameScrollWork {
    /* 0x00 */ u8 hitFlags[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ s8 target;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ char unk55[3];
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ char unk68[0x10];
    /* 0x78 */ s32 timer;
    /* 0x7C */ s32 limit;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 (*updateFunc)(omObjData *);
    /* 0x88 */ void (*endFunc)(omObjData *);
    /* 0x8C */ s32 (*speedFunc)(omObjData *);
    /* 0x90 */ s32 (*angleFunc)(omObjData *);
    /* 0x94 */ s32 (*landFunc)(omObjData *);
    /* 0x98 */ s32 (*hitFunc)(omObjData *);
    /* 0x9C */ s32 (*followFunc)(omObjData *);
    /* 0xA0 */ s32 (*timerFunc)(omObjData *);
} MinigameScrollWork;

typedef struct MinigameTargetWork {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
    /* 0x08 */ f32 speed;
    /* 0x0C */ char unk0C[4];
    /* 0x10 */ f32 scale;
    /* 0x14 */ f32 floorY;
} MinigameTargetWork;

extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern omObjData *D_800EC1C0_minigame[];
typedef struct MinigameItemWork {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ u8 sprite;
    /* 0x25 */ char unk25[0x2D];
    /* 0x52 */ u8 kind;
    /* 0x53 */ char unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[0x23];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ char unk7C[0x28];
    /* 0xA4 */ s32 (*getFunc)(omObjData *, omObjData *);
} MinigameItemWork;

typedef struct MinigamePlayerWork {
    /* 0x00 */ char unk00[0x59];
    /* 0x59 */ s8 player;
} MinigamePlayerWork;

extern f32 D_800EB720_minigame;
extern f32 D_800EB724_minigame;
extern f32 D_800EB72C_minigame;
extern Vec D_800EBDC0_minigame;
void func_800146DC_main(s16, s32, s32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800D7084_minigame(MinigameScrollWork *);
void func_800D710C_minigame(omObjData *);
void func_800D71F0_minigame(omObjData *);
void func_800D80DC_minigame(omObjData *);
f32 func_800D6E14_minigame(omObjData *, f32, f32, f32);
extern f32 D_800EB740_minigame;
extern f32 D_800EB744_minigame;
extern f32 D_800EB760_minigame;
extern f32 D_800EB770_minigame;
void func_800202FC_main(Vec *);
double fabs(double);

extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_800DFCDC_minigame(f32, f32, f32);

void func_800D6B70_minigame(omObjData *obj) {
    MinigameScrollWork *work = obj->data;
    s32 result = 0;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    f32 floorY;

    if (work->flags & 0x20) {
        if (work->flags & 0x10) {
            return;
        }
    }
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    D_800EBDC0_minigame.x = x = obj->trans.x;
    D_800EBDC0_minigame.y = y = obj->trans.y;
    D_800EBDC0_minigame.z = z = obj->trans.z;
    angle = work->angle;
    if (work->updateFunc == NULL || work->updateFunc(obj) != 1) {
        x += sindf(angle) * work->speed;
        z += cosdf(angle) * work->speed;
        func_800D7084_minigame(work);
        if (work->unk38 != 1000.0f) {
            y += work->unk38 * work->unk38 * (work->unk38 >= 0.0f ? -35.0f : 35.0f);
            work->unk38 += D_800EB72C_minigame;
            if (work->unk38 > D_800EB720_minigame) {
                work->unk38 = D_800EB720_minigame;
            }
            floorY = func_800D6E14_minigame(obj, x, y, z);
            if (y < floorY) {
                if (work->landFunc != NULL) {
                    result = work->landFunc(obj);
                }
                y = floorY;
                if (result != 1) {
                    work->unk38 = -work->unk38 * 0.7f;
                    if (work->unk38 >= -0.4f) {
                        work->unk38 = 1000.0f;
                    }
                    func_800D710C_minigame(obj);
                }
            }
        } else {
            y = func_800D6E14_minigame(obj, x, y, z);
            func_800D710C_minigame(obj);
            func_800D71F0_minigame(obj);
        }
        func_800E17D4_minigame(obj, x + D_800EBE2C_minigame, y, z + D_800EC5D8_minigame);
        func_800D80DC_minigame(obj);
        if (work->endFunc != NULL) {
            work->endFunc(obj);
        }
    }
}

f32 func_800D72B0_minigame(omObjData *, Vec *);
void func_800D7AA8_minigame(omObjData *, f32, f32, f32);
void func_800D7C14_minigame(omObjData *, f32 *);

f32 func_800D6E14_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameScrollWork *work = obj->data;
    f32 v[4];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = work->radius;
    func_800D7AA8_minigame(obj, x, y, z);
    func_800D7C14_minigame(obj, v);
    return func_800D72B0_minigame(obj, (Vec *)v);
}

void func_800D6F20_minigame(omObjData *obj, Vec *vel);

void func_800D6E74_minigame(omObjData *obj, Vec *vel) {
    MinigameScrollWork *work = obj->data;
    MinigameTargetWork *target;

    if (work->target >= 0 && work->unk38 == 1000.0f) {
        target = D_800EC1C0_minigame[work->target]->data;
        work->unk5C = vel->x * target->scale;
        work->unk60 = vel->y;
        work->unk64 = vel->z * target->scale;
        if (target->flags & 0x400) {
            func_800D6F20_minigame(obj, vel);
        }
    } else {
        work->unk5C = 0.0f;
        work->unk60 = 0.0f;
        work->unk64 = 0.0f;
    }
}

typedef struct MinigameTiltWork {
    /* 0x00 */ char unk00[0x68];
    /* 0x68 */ Vec tilt;
} MinigameTiltWork;
extern f32 D_800EB728_minigame;
f32 atan2df(f32, f32);

void func_800D6F20_minigame(omObjData *obj, Vec *vel) {
    MinigameTiltWork *work = obj->data;
    f32 rotX = -(atan2df(vel->y, vel->z) - 90.0f);
    f32 rotZ = atan2df(vel->y, vel->x) - 90.0f;
    f32 curX = work->tilt.x;
    f32 curZ = work->tilt.z;

    if (curX < rotX) {
        work->tilt.x += D_800EB728_minigame;
        if (work->tilt.x > rotX) {
            work->tilt.x = rotX;
        }
    } else if (curX > rotX) {
        work->tilt.x -= D_800EB728_minigame;
        if (work->tilt.x < rotX) {
            work->tilt.x = rotX;
        }
    }
    if (curZ < rotZ) {
        work->tilt.z += D_800EB728_minigame;
        if (work->tilt.z > rotZ) {
            work->tilt.z = rotZ;
        }
    } else if (curZ > rotZ) {
        work->tilt.z -= D_800EB728_minigame;
        if (work->tilt.z < rotZ) {
            work->tilt.z = rotZ;
        }
    }
    obj->rot.x = work->tilt.x;
    obj->rot.z = work->tilt.z;
}

void func_800D7084_minigame(MinigameScrollWork *work) {
    if (fabs(work->unk5C) > 1.0) {
        D_800EBE2C_minigame += work->unk5C * work->unk58;
    }
    if (fabs(work->unk64) > 1.0) {
        D_800EC5D8_minigame += work->unk64 * work->unk58;
    }
}

void func_800D710C_minigame(omObjData *obj) {
    MinigameScrollWork *work = obj->data;
    MinigameTargetWork *target;

    if (work->target == -1) {
        return;
    }
    if (work->speedFunc != NULL && work->speedFunc(obj) == 1) {
        return;
    }
    target = D_800EC1C0_minigame[work->target]->data;
    if (target->speed != 0.0f) {
        work->speed = work->speed - target->speed;
    } else {
        work->speed = work->speed - D_800EB740_minigame;
    }
    if (work->speed < D_800EB770_minigame) {
        work->speed = D_800EB770_minigame;
    }
    if (work->speed > D_800EB724_minigame) {
        work->speed = D_800EB724_minigame;
    }
}

void func_800D71F0_minigame(omObjData *obj) {
    MinigameScrollWork *work = obj->data;
    Vec dir;

    if (work->angleFunc != NULL && work->angleFunc(obj) == 1) {
        return;
    }
    dir.x = -D_800EBE2C_minigame;
    dir.y = 0.0f;
    dir.z = -D_800EC5D8_minigame;
    func_800202FC_main(&dir);
    dir.x = sindf(work->angle) - dir.x / 20.0f;
    dir.z = cosdf(work->angle) - dir.z / 20.0f;
    work->angle = atan2df(dir.x, dir.z);
}

f32 func_800D74AC_minigame(omObjData *obj, Vec *pos, Vec *normal);
void func_800D7388_minigame(omObjData *obj, f32 x, f32 y, f32 z, f32 floorY, Vec *normal);

f32 func_800D72B0_minigame(omObjData *obj, Vec *pos) {
    MinigameScrollWork *work = obj->data;
    f32 y = pos->y;
    Vec normal;
    f32 floorY = func_800D74AC_minigame(obj, pos, &normal);
    f32 result = floorY;

    if (result < y - work->height || y + work->height <= result) {
        if (work->unk38 == 1000.0f) {
            work->unk38 = 0.0f;
        }
        result = y;
    }
    func_800D7388_minigame(obj, pos->x, result, pos->z, floorY, &normal);
    return result;
}

void func_800E3628_minigame(s16, Vec *);

void func_800D7388_minigame(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, Vec *normal) {
    MinigameScrollWork *work = obj->data;
    f32 scale = 1.0f;
    f32 dy;

    if (obj->model[1] != 0) {
        dy = y - ground;
        if (dy != 0.0f) {
            if (dy > 400.0f) {
                scale = 0.6f;
            } else {
                scale = 1.0 - fabs(dy) / 1000.0;
            }
            work->target = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, ground + 5.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
        func_800E3628_minigame(obj->model[1], normal);
    }
}

extern u16 D_800EBE28_minigame;
extern f32 D_800EC240_minigame[];
extern f32 D_800EBE30_minigame[];
extern s32 D_800EBEB0_minigame[];
void func_8002038C_main(s16 *, s16 *, s16 *, Vec *);
f32 func_800204F4_main(f32, f32, f32, s16 (*)[3], s16 *);
void func_80021C14_main(s16, void *, void *, f32 *);
s16 *func_80022198_main(s32 *);
void func_800D8818_minigame(f32, f32, f32, s16 (*)[3], s16 *, Vec *, Vec *);
void func_800DB704_minigame(void);
void func_800E28BC_minigame(f32 *, f32 *, f32 *, omObjData *);
void func_800E2B58_minigame(f32 *, Vec *);
void func_800E2BD4_minigame(f32 *, Vec *);
void func_800E2C68_minigame(f32 *, Vec *);
s32 func_800E2F40_minigame(HmfModelData_Unk64_Unk60_Struct *, Vec *);
s32 func_800E30B8_minigame(Vec *, MinigameTargetWork *);

f32 func_800D74AC_minigame(omObjData *obj, Vec *pos, Vec *normal) {
    Vec local;
    f32 unused[8];
    Vec v;
    Vec dir;
    MinigameScrollWork *work;
    MinigameTargetWork *floor;
    omObjData *target;
    s16(*verts)[3];
    s16 *face;
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    f32 top;
    f32 height;
    s16 model;
    s16 i;
    u8 rotated;

    work = obj->data;
    top = -65536.0f;
    work->target = -1;
    for (i = 0; i < D_800EBE28_minigame; i++) {
        target = D_800EC1C0_minigame[i];
        floor = target->data;
        if (work->hitFlags[i] & 1) {
            continue;
        }
        local.x = x;
        local.y = y;
        local.z = z;
        func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, &local.x, target);
        if ((floor->flags & 4) && !func_800E2F40_minigame(HmfModelData[target->model[0]].hmf->unk60, &local)) {
            continue;
        }
        if (floor->flags & 0x7A) {
            if ((floor->flags & 0x50) && !func_800E30B8_minigame(&local, floor)) {
                continue;
            }
            height = floor->floorY;
            if (target->trans.x != 0.0f || target->trans.y != 0.0f || target->trans.z != 0.0f || target->rot.x != 0.0f || target->rot.y != 0.0f || target->rot.z != 0.0f) {
                local.y = height;
                func_800E2C68_minigame(D_800EC240_minigame, &local);
                height = local.y;
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    work->target = i;
                    if (normal != NULL) {
                        v.x = 0.0f;
                        v.y = 1.0f;
                        v.z = 0.0f;
                        func_800E2B58_minigame(D_800EC240_minigame, &v);
                        normal->x = v.x;
                        normal->y = v.y;
                        normal->z = v.z;
                        func_800202FC_main(normal);
                    }
                }
            } else {
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    work->target = i;
                    if (normal != NULL) {
                        normal->x = 0.0f;
                        normal->y = 1.0f;
                        normal->z = 0.0f;
                    }
                }
            }
        } else {
            model = target->model[0];
            verts = (s16(*)[3])HmfModelData[model].hmf->unk50;
            func_80021C14_main(model, D_800EBEB0_minigame, func_800DB704_minigame, &local.x);
            face = func_80022198_main(D_800EBEB0_minigame);
            while (face != NULL) {
                rotated = 0;
                if (HmfModelData[model].pos.x != 0.0f || HmfModelData[model].pos.y != 0.0f || HmfModelData[model].pos.z != 0.0f || HmfModelData[model].rot.x != 0.0f || HmfModelData[model].rot.y != 0.0f || HmfModelData[model].rot.z != 0.0f) {
                    v.x = x;
                    v.y = y + 10.0f;
                    v.z = z;
                    func_800E2BD4_minigame(D_800EBE30_minigame, &v);
                    dir.x = v.x - local.x;
                    dir.y = v.y - local.y;
                    dir.z = v.z - local.z;
                    func_800202FC_main(&dir);
                    func_800D8818_minigame(local.x, local.y, local.z, verts, face, &dir, &local);
                    func_800E2C68_minigame(D_800EC240_minigame, &local);
                    height = local.y;
                    rotated = 1;
                } else {
                    height = func_800204F4_main(local.x, local.y, local.z, verts, face);
                }
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    work->target = i;
                    if (normal != NULL) {
                        func_8002038C_main(verts[face[1]], verts[face[2]], verts[face[3]], normal);
                        if (rotated == 1) {
                            v.x = normal->x;
                            v.y = normal->y;
                            v.z = normal->z;
                            func_800E2B58_minigame(D_800EC240_minigame, &v);
                            normal->x = v.x;
                            normal->y = v.y;
                            normal->z = v.z;
                            func_800202FC_main(normal);
                        }
                    }
                }
                face = func_80022198_main(D_800EBEB0_minigame);
            }
        }
    }
    func_800D6E74_minigame(obj, normal);
    return top;
}

void func_800D7AA8_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameScrollWork *work = obj->data;
    MinigameScrollWork *other;
    omObjData *target;
    f32 dx;
    f32 dz;
    f32 dist;
    s32 i;

    if ((work->unk52 & 7) == 0) {
        for (i = 0; i < D_800EC280_minigame; i++) {
            target = D_800EC598_minigame[i];
            other = target->data;
            dx = target->trans.x - (x + D_800EBE2C_minigame);
            dz = target->trans.z - (z + D_800EC5D8_minigame);
            dist = HuSqrtf(dx * dx + dz * dz) - (work->radius + other->radius);
            /* This single-pass loop has no effect of its own; it is needed to match. */
            do {
                if (dist < 0.0f && work->unk38 == 1000.0f && other->unk38 == 1000.0f) {
                    func_800DFCDC_minigame(dx, dz, dist);
                }
            } while (0);
        }
    }
}

typedef struct MinigameHitWork {
    /* 0x00 */ u8 flags[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ char unk38[0x10];
    /* 0x48 */ f32 radius;
} MinigameHitWork;

typedef struct MinigameWallWork {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
} MinigameWallWork;

extern s16 D_800EB736_minigame;
extern u16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern Vec D_800EC298_minigame[];
extern f32 D_800EC240_minigame[];
extern f32 D_800EBE30_minigame[];
extern s32 D_800EBEB0_minigame[];
void func_80021C14_main(s16, void *, void *, f32 *);
void func_800DBCF4_minigame(void);
void func_800DC354_minigame(omObjData *, f32 *, f32 *);
void func_800DC7D8_minigame(omObjData *, f32 *);
void func_800DC8E4_minigame(omObjData *, f32 *, f32);
void func_800DCCB0_minigame(omObjData *, f32 *, f32 *, f32);
void func_800E28BC_minigame(f32 *, f32 *, f32 *, omObjData *);
void func_800E2B58_minigame(f32 *, Vec *);
s32 func_800E2FD8_minigame(HmfModelData_Unk64_Unk60_Struct *, f32 *, f32);
void func_800D7FA8_minigame(omObjData *);

void func_800D7C14_minigame(omObjData *obj, f32 *pos) {
    f32 center[4];
    f32 local[4];
    f32 world[3];
    MinigameHitWork *work = obj->data;
    MinigameWallWork *wall;
    omObjData *target;
    s16 count;
    s16 i;

    center[0] = pos[0];
    center[1] = work->height / 2.0f + pos[1];
    center[2] = pos[2];
    center[3] = pos[3];
    D_800EB736_minigame = 0;
    for (i = 0; i < D_800EBE28_minigame; i++) {
        target = D_800EC1C0_minigame[i];
        wall = target->data;
        if ((wall->flags & 2) || (work->flags[i] & 1)) {
            continue;
        }
        count = D_800EB736_minigame;
        local[0] = world[0] = pos[0];
        local[1] = world[1] = work->height / 2.0f + pos[1];
        local[2] = world[2] = pos[2];
        local[3] = center[3] = pos[3];
        func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, local, target);
        if ((wall->flags & 4) && !func_800E2FD8_minigame(HmfModelData[target->model[0]].hmf->unk60, local, work->radius)) {
            continue;
        }
        if (wall->flags & 8) {
            local[0] += D_800EBE2C_minigame;
            local[1] += D_800EC5D8_minigame;
            func_800DC354_minigame(target, local, world);
        } else if (wall->flags & 0x10) {
            local[0] += D_800EBE2C_minigame;
            local[1] += D_800EC5D8_minigame;
            func_800DCCB0_minigame(target, local, world, work->height / 2.0f);
        } else if (wall->flags & 0x20) {
            local[0] += D_800EBE2C_minigame;
            local[1] += D_800EC5D8_minigame;
            func_800DC7D8_minigame(target, local);
        } else if (wall->flags & 0x40) {
            local[0] += D_800EBE2C_minigame;
            local[1] += D_800EC5D8_minigame;
            func_800DC8E4_minigame(target, local, work->height / 2.0f);
        } else {
            func_80021C14_main(D_800EC1C0_minigame[i]->model[0], D_800EBEB0_minigame, func_800DBCF4_minigame, local);
        }
        if (count != D_800EB736_minigame) {
            func_800E2B58_minigame(D_800EC240_minigame, &D_800EC298_minigame[count]);
        }
    }
    func_800D7FA8_minigame(obj);
}

extern s16 D_800EB736_minigame;
extern Vec D_800EC298_minigame[];
f32 HuVecDot3F(Vec *, Vec *);

void func_800D7FA8_minigame(omObjData *obj) {
    MinigameScrollWork *work;
    Vec normal;
    Vec dir;
    Vec out;
    f32 dot;

    if (D_800EB736_minigame != 0) {
        work = obj->data;
        if (work->hitFunc != NULL && work->hitFunc(obj) == 1) {
            return;
        }
        normal.x = D_800EC298_minigame[0].x;
        normal.y = dir.y = 0.0f;
        normal.z = D_800EC298_minigame[0].z;
        dir.x = sindf(work->angle + 180.0f);
        dir.z = cosdf(work->angle + 180.0f);
        dot = HuVecDot3F(&normal, &dir);
        normal.x = dot * normal.x;
        normal.z = dot * normal.z;
        HuVecSubtract(&out, &normal, &dir);
        HuVecAdd(&out, &normal, &out);
        work->angle = atan2df(out.x, out.z);
        work->speed *= 0.8f;
    }
}

void func_800D80DC_minigame(omObjData *obj) {
    MinigameScrollWork *work = obj->data;
    s32 left;

    work->timer++;
    if (work->timerFunc != NULL && work->timerFunc(obj) == 1) {
        return;
    }
    if (work->limit > 0) {
        left = work->limit - work->timer;
        if (left < 45) {
            switch (left & 2) {
                case 0:
                    func_8001C258_main(obj->model[0], 4, 4);
                    break;
                case 2:
                    func_8001C258_main(obj->model[0], 4, 0);
                    break;
            }
            if (work->limit <= work->timer) {
                work->unk54 = 0;
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
            }
        }
    }
}

void func_800D81C8_minigame(omObjData *playerObj, omObjData *obj) {
    MinigameItemWork *work = obj->data;
    MinigamePlayerWork *player = playerObj->data;
    u8 sprite;
    u8 model;
    s16 spriteNo;

    if (work->getFunc == NULL || work->getFunc(playerObj, obj) != 1) {
        sprite = work->sprite;
        model = obj->model[3];
        func_8001C258_main(model, 4, 0);
        spriteNo = sprite;
        func_80014714_main(spriteNo, 0);
        func_800146DC_main(spriteNo, 4, 4);
        Hu3DModelPosSet(model, obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelScaleSet(model, 5.0f, 5.0f, 5.0f);
        switch (work->kind) {
            case 3:
                GwPlayer[player->player].gameCoin += 1;
                HuAudFXPlay(0);
                break;
            case 4:
                GwPlayer[player->player].gameCoin += 3;
                HuAudFXPlay(0);
                break;
            case 5:
                GwPlayer[player->player].gameCoin += 2;
                HuAudFXPlay(0);
                break;
            case 6:
                GwPlayer[player->player].gameCoin += 5;
                HuAudFXPlay(0);
                omVibrate(player->player, 2, 3, 10);
                break;
        }
        work->unk54 = 0;
        work->unk78 = 0;
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
}

typedef struct MinigameItemInitWork {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char unk25[0xF];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ char unk38[4];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ s8 kind;
    /* 0x53 */ char unk53[0x25];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[9];
    /* 0xA8 */ void *unkA8;
} MinigameItemInitWork; // sizeof 0xAC
extern u8 D_800EB739_minigame;
s16 func_8000B0D4_main(s32, s32);

void func_800E1594_minigame(omObjData *, s32, s32, s32);
void func_800E1718_minigame(omObjData *, s32, s32, s32, s32);
void func_800E17F4_minigame(omObjData *, f32, f32, f32);
#define ALLOC_WORK(dst, size)             \
    do {                                  \
        dst = HuMemAllocTag(size, 31000); \
        memset(dst, 0, size);             \
    } while (0)

void func_800D83D8_minigame(omObjData *obj, s32 kind) {
    MinigameItemInitWork *work;
    s32 i;
    s32 anim = 0x299;

    ALLOC_WORK(obj->data, sizeof(MinigameItemInitWork));
    work = obj->data;
    work->unkA8 = HuMemAllocTag(4, 31000);
    if (kind == 3) {
        func_800E1594_minigame(obj, 10, 0x689, 8);
        func_800E1718_minigame(obj, 3, 12, anim | 0x400, 8);
        func_80014794_main(work->unk24, 240);
        func_800147FC_main(work->unk24, 255, 255, 134);
    }
    if (D_800EB739_minigame == 0) {
        obj->model[1] = func_8000B0D4_main(0, anim);
    } else {
        obj->model[1] = func_8000B0D4_main(9, anim);
    }
    work->unk44 = 0;
    work->unk48 = 20.0f;
    work->unk34 = 50.0f;
    work->unk3C = 0;
    work->unk78 = 0;
    work->kind = kind;
    work->unk7C = 300;
    work->unk50 = 0;
    work->unk40 = 0;
    func_800E17F4_minigame(obj, 2.0f, 2.0f, 2.0f);
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
}

void func_800D853C_minigame(omObjData *src, omObjData *dst) {
    MinigameScrollWork *dstWork = dst->data;
    MinigameScrollWork *srcWork = src->data;

    if (dstWork->followFunc != NULL && dstWork->followFunc(src) == 1) {
        return;
    }
    dstWork->unk38 = -D_800EB744_minigame * 0.6f;
    dstWork->angle = srcWork->angle;
    dstWork->speed = srcWork->speed;
    if (dstWork->speed < D_800EB760_minigame) {
        dstWork->speed = D_800EB760_minigame;
    }
    dstWork->unk80 = 0;
    dst->trans.x = src->trans.x;
    dst->trans.y = srcWork->height + dstWork->radius + src->trans.y;
    dst->trans.z = src->trans.z;
}

void func_800D861C_minigame(func_800D861C_minigame_Struct *arg0, s32 arg1, s32 arg2) {
    if (arg1 < ARRAY_COUNT(arg0->unk84)) {
        arg0->unk84[arg1] = arg2;
    }
}
