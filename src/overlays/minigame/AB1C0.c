#include "common.h"
typedef struct MinigameE04C8Work {
    /* 0x00 */ char pad00[0x23];
    /* 0x23 */ u8 unk23;
    /* 0x24 */ char pad24[0x18];
    /* 0x3C */ f32 rot;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char pad44[4];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char pad4C[0x14];
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ char pad68[0x34];
    /* 0x9C */ f32 tiltX;
    /* 0xA0 */ char padA0[4];
    /* 0xA4 */ f32 tiltZ;
} MinigameE04C8Work;

extern u8 D_800EB73B_minigame;
extern f32 D_800EB73C_minigame;
extern f32 D_800EB740_minigame;
extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB74C_minigame;
extern f32 D_800EB750_minigame;
extern f32 D_800EB754_minigame;
extern f32 D_800EB758_minigame;
extern f32 D_800EB75C_minigame;
extern f32 D_800EB760_minigame;
extern f32 D_800EB764_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB76C_minigame;
extern s8 D_800EB780_minigame;
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s32 fontcolor;

extern Vec D_800EBDD0_minigame;

extern s16 D_800EB736_minigame;
extern Vec D_800EC298_minigame[];
void func_800202FC_main(Vec *);

typedef struct MinigameD9F10Work {
    /* 0x00 */ u8 flags[0x53];
    /* 0x53 */ u8 index;
} MinigameD9F10Work;

typedef struct MinigameE048CEntry {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} MinigameE048CEntry;
extern MinigameE048CEntry D_800EBEB8_minigame[];

extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;

typedef struct MinigameVtx16 {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
} MinigameVtx16; // sizeof 0x6
f32 func_800DA204_minigame(f32, f32, f32, MinigameVtx16 *, MinigameVtx16 *, Vec *);

extern f32 D_800EB76C_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB764_minigame;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D8640_minigame);

typedef struct MinigameD8778Obj {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 unk04;
} MinigameD8778Obj;

typedef struct MinigameD8778Work {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ char unk38[0x1E];
    /* 0x56 */ u8 unk56;
    /* 0x57 */ char unk57[0x35];
    /* 0x8C */ f32 floorY;
} MinigameD8778Work;

f32 func_800D8778_minigame(omObjData *obj, MinigameD8778Work *work, f32 y, f32 floor, Vec *vel) {
    MinigameD8778Obj *data = obj->data;
    Vec pos; // set but never read; needed to match

    if ((y < floor + work->height) & (floor < y)) {
        if (vel->y < 0.0f) {
            pos.x = 0.0f;
            pos.y = y;
            pos.z = 0.0f;
            work->floorY = y;
            work->unk56 = data->unk04;
            return -65536.0f;
        }
    }
    return y;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D8818_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D89CC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D9028_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D972C_minigame);

f32 func_800D9F10_minigame(omObjData *obj, f32 value) {
    MinigameD9F10Work *work = obj->data;
    f32 result = obj->trans.y;

    if (work->flags[work->index] & 2) {
        result = value;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D9F3C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DA054_minigame);

f32 func_800DA204_minigame(f32 x, f32 y, f32 z, MinigameVtx16 *a, MinigameVtx16 *b, Vec *normal) {
    f32 ax = a->x - x;
    f32 ay = a->y - y;
    f32 az = a->z - z;
    f32 bx = b->x - x;
    f32 by = b->y - y;
    f32 bz = b->z - z;

    return (ay * bz - az * by) * normal->x + (az * bx - ax * bz) * normal->y + (ax * by - ay * bx) * normal->z;
}

s32 func_800DA2E0_minigame(Vec *pos, s16 *indices, MinigameVtx16 *verts, Vec *normal) {
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;
    s32 count = ((u16)*indices >> 14) + 2;
    MinigameVtx16 *a;
    MinigameVtx16 *b;
    s32 next;
    s32 i;

    indices++;

    if (func_800DA204_minigame(x, y, z, &verts[indices[0]], &verts[indices[1]], normal) > 0.0f) {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_800DA204_minigame(x, y, z, a, b, normal) < 0.0f) {
                return 0;
            }
        }
    } else {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_800DA204_minigame(x, y, z, a, b, normal) > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}

f32 func_8002048C_main(f32, f32, MinigameVtx16 *, MinigameVtx16 *);

s32 func_800DA540_minigame(Vec *pos, s16 *indices, MinigameVtx16 *verts) {
    f32 x;
    f32 z;
    s32 count;
    MinigameVtx16 *a;
    MinigameVtx16 *b;
    s32 next;
    s32 i;

    if (((u16)*indices & 0x3F00) > 0x200) {
        return 0;
    }
    x = pos->x;
    z = pos->z;
    count = ((u16)*indices >> 14) + 2;
    indices++;

    if (func_8002048C_main(x, z, &verts[indices[0]], &verts[indices[1]]) > 0.0f) {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_8002048C_main(x, z, a, b) < 0.0f) {
                return 0;
            }
        }
    } else {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_8002048C_main(x, z, a, b) > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DA768_minigame);

double fabs(double);

void func_800DB628_minigame(omObjData *obj) {
    MinigameE04C8Work *work = obj->data;
    f32 max = work->unk48;
    f32 rot;

    if (HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame) > max || fabs(D_800EBE2C_minigame) > max || fabs(D_800EC5D8_minigame) > max) {
        rot = work->rot;
        D_800EBE2C_minigame = -sindf(rot) * work->unk40;
        D_800EC5D8_minigame = -cosdf(rot) * work->unk40;
    }
}

void func_800DB704_minigame(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800DA540_minigame((Vec *)arg3, (s16 *)(arg1 - 2), (MinigameVtx16 *)arg2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DB724_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DBCF4_minigame);

typedef struct MinigameBoxWork {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 top;
    /* 0x18 */ char unk18[0x80];
    /* 0x98 */ f32 height;
    /* 0x9C */ char unk9C[4];
    /* 0xA0 */ f32 x0;
    /* 0xA4 */ f32 z0;
    /* 0xA8 */ f32 x1;
    /* 0xAC */ f32 z1;
} MinigameBoxWork;

extern f32 D_800EC240_minigame[];
void func_800E048C_minigame(f32 x, f32 y, f32 z);
void func_800E0430_minigame(f32 x, f32 y, f32 z);
void func_800DFCDC_minigame(f32 x, f32 z, f32 speed);
void func_800E2BD4_minigame(f32 *, MinigameE048CEntry *);

void func_800DC354_minigame(omObjData *obj, f32 *pos, f32 *world) {
    s32 i = D_800EB736_minigame;
    MinigameBoxWork *work = obj->data;
    f32 x = work->x0 + pos[3];
    f32 z = work->z0 + pos[3];
    f32 minX = work->x1 - pos[3];
    f32 minZ = work->z1 - pos[3];
    f32 half;

    if (pos[0] <= x) {
        func_800E048C_minigame(work->x0, pos[1], pos[2]);
        func_800E0430_minigame(1.0f, 0.0f, 0.0f);
        D_800EB736_minigame++;
    }
    if (pos[0] >= minX) {
        func_800E048C_minigame(work->x1, pos[1], pos[2]);
        func_800E0430_minigame(-1.0f, 0.0f, 0.0f);
        D_800EB736_minigame++;
    }
    if (pos[2] <= z) {
        func_800E048C_minigame(pos[0], pos[1], work->z0);
        func_800E0430_minigame(0.0f, 0.0f, 1.0f);
        D_800EB736_minigame++;
    }
    if (pos[2] >= minZ) {
        func_800E048C_minigame(pos[0], pos[1], work->z1);
        func_800E0430_minigame(0.0f, 0.0f, -1.0f);
        D_800EB736_minigame++;
    }
    if (i == D_800EB736_minigame) {
        half = pos[3] * 0.5f;
        if (pos[0] <= x - half) {
            func_800E048C_minigame(work->x0, pos[1], pos[2]);
            func_800E0430_minigame(1.0f, 0.0f, 0.0f);
            D_800EB736_minigame++;
        }
        if (pos[0] >= minX + half) {
            func_800E048C_minigame(work->x1, pos[1], pos[2]);
            func_800E0430_minigame(-1.0f, 0.0f, 0.0f);
            D_800EB736_minigame++;
        }
        if (pos[2] <= z - half) {
            func_800E048C_minigame(pos[0], pos[1], work->z0);
            func_800E0430_minigame(0.0f, 0.0f, 1.0f);
            D_800EB736_minigame++;
        }
        if (pos[2] >= minZ + half) {
            func_800E048C_minigame(pos[0], pos[1], work->z1);
            func_800E0430_minigame(0.0f, 0.0f, -1.0f);
            D_800EB736_minigame++;
        }
    }
    for (; i < D_800EB736_minigame; i++) {
        x = D_800EBEB8_minigame[i].x - pos[0];
        z = D_800EBEB8_minigame[i].z - pos[2];
        func_800DFCDC_minigame(-x, -z, pos[3] - HuSqrtf(x * x + z * z));
        if (obj->trans.x != 0.0f || obj->trans.y != 0.0f || obj->trans.z != 0.0f || obj->rot.x != 0.0f || obj->rot.y != 0.0f || obj->rot.z != 0.0f) {
            func_800E2BD4_minigame(D_800EC240_minigame, &D_800EBEB8_minigame[i]);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DC7D8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DC8E4_minigame);

s32 func_800DCA34_minigame(f32 *pos, MinigameBoxWork *work) {
    f32 x = pos[0];
    f32 y = pos[1];
    f32 z = pos[2];
    f32 dx;
    f32 dz;

    if (x <= work->x0) {
        dx = work->x0 - x;
        if (z <= work->z0) {
            dz = work->z0 - z;
            if (HuSqrtf(dx * dx + dz * dz) - pos[3] < 0.0f) {
                func_800E048C_minigame(work->x0, y, work->z0);
                func_800E0430_minigame(x - work->x0, 0.0f, z - work->z0);
                D_800EB736_minigame++;
                return 0;
            }
        } else if (z >= work->z1) {
            dz = work->z1 - z;
            if (HuSqrtf(dx * dx + dz * dz) - pos[3] < 0.0f) {
                func_800E048C_minigame(work->x0, y, work->z1);
                func_800E0430_minigame(x - work->x0, 0.0f, z - work->z1);
                D_800EB736_minigame++;
                return 0;
            }
        }
    } else if (pos[0] >= work->x1) {
        dx = work->x1 - x;
        if (z <= work->z0) {
            dz = work->z0 - z;
            if (HuSqrtf(dx * dx + dz * dz) - pos[3] < 0.0f) {
                func_800E048C_minigame(work->x1, y, work->z0);
                func_800E0430_minigame(x - work->x1, 0.0f, z - work->z0);
                D_800EB736_minigame++;
                return 0;
            }
        } else if (z >= work->z1) {
            dz = work->z1 - z;
            if (HuSqrtf(dx * dx + dz * dz) - pos[3] < 0.0f) {
                func_800E048C_minigame(work->x1, y, work->z1);
                func_800E0430_minigame(x - work->x1, 0.0f, z - work->z1);
                D_800EB736_minigame++;
                return 0;
            }
        }
    }
    return 1;
}

extern f32 D_800EC240_minigame[];
void func_800E048C_minigame(f32 x, f32 y, f32 z);
void func_800E0430_minigame(f32 x, f32 y, f32 z);
void func_800DFCDC_minigame(f32 x, f32 z, f32 speed);
void func_800E2BD4_minigame(f32 *, MinigameE048CEntry *);
s32 func_800DCA34_minigame(f32 *, MinigameBoxWork *);

void func_800DCCB0_minigame(omObjData *obj, f32 *pos, f32 *world, f32 height) {
    s32 i = D_800EB736_minigame;
    MinigameBoxWork *work = obj->data;
    f32 x = pos[0];
    f32 z = pos[2];
    f32 minX;
    f32 minZ;
    f32 maxX;
    f32 maxZ;
    f32 edgeX;
    f32 edgeZ;

    if (pos[1] < height + work->top && work->top - work->height - height < pos[1]) {
        minX = work->x0 - pos[3];
        minZ = work->z0 - pos[3];
        maxX = work->x1 + pos[3];
        maxZ = work->z1 + pos[3];
        if ((minX <= x && x < maxX) && (minZ < z && z < maxZ)) {
            if (func_800DCA34_minigame(pos, work) == 1) {
                if (minX <= x && x <= work->x0) {
                    if (work->z0 <= pos[2] && pos[2] <= work->z1) {
                        edgeX = work->x0;
                        if (edgeX == pos[0]) {
                            edgeX += 1.0f;
                        }
                        func_800E048C_minigame(edgeX, pos[1], pos[2]);
                        func_800E0430_minigame(-1.0f, 0.0f, 0.0f);
                        D_800EB736_minigame++;
                    }
                } else if (x <= maxX && x >= work->x1) {
                    if (work->z0 <= pos[2] && pos[2] <= work->z1) {
                        edgeX = work->x1;
                        if (edgeX == pos[0]) {
                            edgeX -= 1.0f;
                        }
                        func_800E048C_minigame(edgeX, pos[1], pos[2]);
                        func_800E0430_minigame(1.0f, 0.0f, 0.0f);
                        D_800EB736_minigame++;
                    }
                } else if (minZ <= z && z <= work->z0) {
                    if (work->x0 <= pos[0] && pos[0] <= work->x1) {
                        edgeZ = work->z0;
                        if (edgeZ == pos[2]) {
                            edgeZ += 1.0f;
                        }
                        func_800E048C_minigame(pos[0], pos[1], edgeZ);
                        func_800E0430_minigame(0.0f, 0.0f, -1.0f);
                        D_800EB736_minigame++;
                    }
                } else if (z <= maxZ && z >= work->z1) {
                    if (work->x0 <= pos[0] && pos[0] <= work->x1) {
                        edgeZ = work->z1;
                        if (edgeZ == pos[2]) {
                            edgeZ -= 1.0f;
                        }
                        func_800E048C_minigame(pos[0], pos[1], edgeZ);
                        func_800E0430_minigame(0.0f, 0.0f, 1.0f);
                        D_800EB736_minigame++;
                    }
                }
            }
            for (; i < D_800EB736_minigame; i++) {
                if (obj->trans.x != 0.0f || obj->trans.y != 0.0f || obj->trans.z != 0.0f || obj->rot.x != 0.0f || obj->rot.y != 0.0f || obj->rot.z != 0.0f) {
                    func_800E2BD4_minigame(D_800EC240_minigame, &D_800EBEB8_minigame[i]);
                }
                minX = D_800EBEB8_minigame[i].x - world[0];
                minZ = D_800EBEB8_minigame[i].z - world[2];
                func_800DFCDC_minigame(minX, minZ, HuSqrtf(minX * minX + minZ * minZ) - pos[3]);
            }
        }
    }
}

typedef struct MinigamePushWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[8];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53[6];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x5A];
    /* 0xB4 */ f32 unkB4;
} MinigamePushWork;

void func_800E19FC_minigame(MinigamePushWork *, s32);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);
s32 func_800E5690_minigame(omObjData *, u16);

void func_800DD1F4_minigame(omObjData *obj, Vec *pos, f32 speed) {
    MinigamePushWork *work;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 vx;
    f32 vz;
    f32 power;
    f32 cur;
    f32 limit;
    f32 rate;
    s32 i;

    if (D_800EB736_minigame != 0) {
        work = obj->data;
        if (work->unk52 == 0) {
            cur = work->speed;
            rate = work->unkB4;
            if (work->flags & 6) {
                power = cur * 0.6f * rate;
            } else {
                power = cur * rate;
            }
        } else {
            power = work->speed;
        }
        if (work->unk38 != 1000.0f) {
            power *= work->unk4C;
        }
        for (i = 0; i < D_800EB736_minigame; i++) {
            dx = D_800EBEB8_minigame[i].x - pos->x;
            dy = D_800EBEB8_minigame[i].y - pos->y;
            dz = D_800EBEB8_minigame[i].z - pos->z;
            HuSqrtf(dx * dx + dy * dy + dz * dz);
            vx = sindf(work->angle) * power + D_800EBE2C_minigame;
            vz = cosdf(work->angle) * power + D_800EC5D8_minigame;
            if (func_800E2ED4_minigame(vx, vz, dx, dz) > 0.9f && work->unk38 != 1000.0f && work->speed > D_800EB764_minigame) {
                limit = work->speed;
                if (work->flags & 6) {
                    limit *= 0.6f;
                }
                limit *= work->unk4C * work->unkB4 * 0.98f;
                if (HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame) < limit) {
                    if (work->flags & 8) {
                        work->speed = -D_800EB760_minigame;
                    } else {
                        work->speed = -D_800EB76C_minigame;
                    }
                    func_800E5690_minigame(obj, 0x1E);
                    func_800E19FC_minigame(work, 7);
                    omVibrate(work->player, 5, 0, 5);
                    return;
                }
            }
            if (speed != 0.0f) {
                work->speed = speed;
                func_800E19FC_minigame(work, 7);
                omVibrate(work->player, 2, 3, 10);
                return;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DD530_minigame);

void func_800DDB60_minigame(omObjData *obj, Vec *normal) {
    MinigameE04C8Work *work = obj->data;
    f32 angleX;
    f32 angleZ;
    f32 tiltX;
    f32 tiltZ;

    if (work->unk40 > D_800EB764_minigame) {
        angleX = -(atan2df(normal->y, normal->z) - 90.0f);
        angleZ = atan2df(normal->y, normal->x) - 90.0f;
        tiltX = work->tiltX;
        tiltZ = work->tiltZ;
        if (tiltX < angleX) {
            work->tiltX += 4.0f;
            if (work->tiltX > angleX) {
                work->tiltX = angleX;
            }
        } else if (tiltX > angleX) {
            work->tiltX -= 4.0f;
            if (work->tiltX < angleX) {
                work->tiltX = angleX;
            }
        }
        if (tiltZ < angleZ) {
            work->tiltZ += 4.0f;
            if (work->tiltZ > angleZ) {
                work->tiltZ = angleZ;
            }
        } else if (tiltZ > angleZ) {
            work->tiltZ -= 4.0f;
            if (work->tiltZ < angleZ) {
                work->tiltZ = angleZ;
            }
        }
    } else {
        if (fabs(work->tiltX) > 2.0) {
            obj->rot.x = work->tiltX = work->tiltX * 0.3;
        }
        if (fabs(work->tiltZ) > 2.0) {
            obj->rot.z = work->tiltZ = work->tiltZ * 0.3;
        }
    }
    obj->rot.x = work->tiltX;
    obj->rot.z = work->tiltZ;
}

void func_800DDD70_minigame(omObjData *arg0) {
    D_800EBDD0_minigame.x = arg0->trans.x;
    D_800EBDD0_minigame.y = arg0->trans.y;
    D_800EBDD0_minigame.z = arg0->trans.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DDD94_minigame);

void func_800DFCDC_minigame(f32 x, f32 z, f32 speed) {
    Vec dir;

    dir.x = x;
    dir.y = 0.0f;
    dir.z = z;
    func_800202FC_main(&dir);
    D_800EBE2C_minigame += speed * dir.x;
    D_800EC5D8_minigame += speed * dir.z;
}

f32 func_800DFD48_minigame(f32 arg0) {
    if (arg0 < D_800EB76C_minigame) {
        return D_800EB76C_minigame;
    }
    if (arg0 < D_800EB768_minigame) {
        return D_800EB768_minigame;
    }
    if (arg0 < D_800EB764_minigame) {
        return D_800EB764_minigame;
    }
    return arg0;
}

extern f32 D_800EB770_minigame;
s32 func_800E5690_minigame(omObjData *, u16);
void func_80014850_main(s16);
void func_800146DC_main(s16, s32, s32);
void func_800E1810_minigame(void);

void func_800DFD9C_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameE04C8Work *work = obj->data;
    u8 spr;

    func_800E5690_minigame(obj, 0x10);
    spr = work->unk23;
    func_80014850_main(spr);
    func_800146DC_main(spr, 4, 4);
    Hu3DModelPosSet(obj->model[2], x, y, z);
    work->unk40 = D_800EB770_minigame;
    func_800E1810_minigame();
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DFE44_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DFF3C_minigame);

void func_800E0430_minigame(f32 x, f32 y, f32 z) {
    D_800EC298_minigame[D_800EB736_minigame].x = x;
    D_800EC298_minigame[D_800EB736_minigame].y = y;
    D_800EC298_minigame[D_800EB736_minigame].z = z;
    func_800202FC_main(&D_800EC298_minigame[D_800EB736_minigame]);
}

void func_800E048C_minigame(f32 x, f32 y, f32 z) {
    D_800EBEB8_minigame[D_800EB736_minigame].x = x;
    D_800EBEB8_minigame[D_800EB736_minigame].y = y;
    D_800EBEB8_minigame[D_800EB736_minigame].z = z;
}

void func_800E04C8_minigame(omObjData *obj, s32 player) {
    MinigameE04C8Work *work;
    s32 i;
    f32 y;

    if (player != 0) {
        return;
    }
    if (D_800CDA7C_main[player] & 0x10) {
        CZoom -= 20.0f;
    }
    if (D_800CDA7C_main[player] & 0x20) {
        CZoom += 20.0f;
    }
    if (D_800CDA7C_main[player] & 8) {
        CRot.x += 0.3f;
    }
    if (D_800CDA7C_main[player] & 4) {
        CRot.x -= 0.3f;
    }
    if (D_800CDA7C_main[player] & 1) {
        CRot.y += 1.0f;
    }
    if (D_800CDA7C_main[player] & 2) {
        CRot.y -= 1.0f;
    }
    if (D_800D5558_main[player] & 0x800) {
        D_800EB780_minigame--;
    } else if (D_800D5558_main[player] & 0x400) {
        D_800EB780_minigame++;
    }
    if (D_800EB780_minigame < 0) {
        D_800EB780_minigame = 0;
    }
    if (D_800EB780_minigame > 0) {
        D_800EB780_minigame = 0;
    }
    switch (D_800EB780_minigame) {
        case 0:
            if (D_800D5558_main[player] & 0x300) {
                if (D_800EB73B_minigame != 0) {
                    D_800EB73B_minigame = 0;
                } else {
                    D_800EB73B_minigame = 1;
                }
            }
            break;
        case 2:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB73C_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB73C_minigame -= 0.1f;
            }
            if (D_800EB73C_minigame > 50.0f) {
                D_800EB73C_minigame = 50.0f;
            }
            if (D_800EB73C_minigame < 1.0f) {
                D_800EB73C_minigame = 1.0f;
            }
            break;
        case 3:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB740_minigame += 0.001f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB740_minigame -= 0.001f;
            }
            if (D_800EB740_minigame > 0.999f) {
                D_800EB740_minigame = 0.999f;
            }
            if (D_800EB740_minigame < 0.001f) {
                D_800EB740_minigame = 0.001f;
            }
            break;
        case 4:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB744_minigame += 0.01f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB744_minigame -= 0.01f;
            }
            if (D_800EB744_minigame > 2.0f) {
                D_800EB744_minigame = 2.0f;
            }
            if (D_800EB744_minigame < 0.7f) {
                D_800EB744_minigame = 0.7f;
            }
            break;
        case 5:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB748_minigame += 0.001f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB748_minigame -= 0.001f;
            }
            if (D_800EB748_minigame > 0.2f) {
                D_800EB748_minigame = 0.2f;
            }
            if (D_800EB748_minigame < 0.01f) {
                D_800EB748_minigame = 0.01f;
            }
            break;
        case 6:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB74C_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB74C_minigame -= 0.1f;
            }
            if (D_800EB74C_minigame > 30.0f) {
                D_800EB74C_minigame = 30.0f;
            }
            if (D_800EB74C_minigame < 0.0f) {
                D_800EB74C_minigame = 0.0f;
            }
            break;
        case 7:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB750_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB750_minigame -= 0.1f;
            }
            if (D_800EB750_minigame > 100.0f) {
                D_800EB750_minigame = 100.0f;
            }
            if (D_800EB750_minigame < 20.0f) {
                D_800EB750_minigame = 20.0f;
            }
            break;
        case 8:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB760_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB760_minigame -= 0.1f;
            }
            if (D_800EB760_minigame > 30.0f) {
                D_800EB760_minigame = 30.0f;
            }
            if (D_800EB760_minigame < 10.0f) {
                D_800EB760_minigame = 10.0f;
            }
            D_800EB76C_minigame = D_800EB760_minigame / 4.0f;
            D_800EB768_minigame = D_800EB760_minigame / 2.0f;
            D_800EB764_minigame = D_800EB76C_minigame * 3.0f;
            D_800EB75C_minigame = 60.0f / D_800EB760_minigame;
            break;
        case 9:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB754_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB754_minigame -= 0.1f;
            }
            if (D_800EB754_minigame > 100.0f) {
                D_800EB754_minigame = 100.0f;
            }
            if (D_800EB754_minigame < 40.0f) {
                D_800EB754_minigame = 40.0f;
            }
            for (i = 0; i < D_800EC280_minigame; i++) {
                work = D_800EC598_minigame[i]->data;
                work->unk48 = D_800EB754_minigame;
            }
            break;
        case 10:
            if (D_800CDA7C_main[player] & 0x100) {
                D_800EB758_minigame += 0.1f;
            }
            if (D_800CDA7C_main[player] & 0x200) {
                D_800EB758_minigame -= 0.1f;
            }
            if (D_800EB758_minigame > 100.0f) {
                D_800EB758_minigame = 100.0f;
            }
            if (D_800EB758_minigame < 10.0f) {
                D_800EB758_minigame = 40.0f;
            }
            for (i = 0; i < D_800EC280_minigame; i++) {
                work = D_800EC598_minigame[i]->data;
                work->unk64 = D_800EB758_minigame;
            }
            break;
    }
    fontcolor = 15;
    sprintf(D_800D5218_main, "*");
    print8(16, (D_800EB780_minigame + 2) * 8, D_800D5218_main);
    sprintf(D_800D5218_main, "CAMERA :[%s]", D_800EB73B_minigame ? "HOMING" : "LOCK");
    print8(24, 16, D_800D5218_main);
    if (D_800EB73B_minigame) {
        y = HmfModelData[obj->model[1]].pos.y;
        if (y != Center.y) {
            y = Center.y + (y - Center.y) / 20.0f;
        }
        Center.x = HmfModelData[obj->model[1]].pos.x;
        Center.y = y;
        Center.z = HmfModelData[obj->model[1]].pos.z;
        work->unk60 = CRot.y;
    }
}
