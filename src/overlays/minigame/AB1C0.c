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
    /* 0xA8 */ char padA8[0x24];
    /* 0xCC */ f32 unkCC;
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

typedef Vec MinigameE048CEntry;
extern MinigameE048CEntry D_800EBEB8_minigame[];

extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;

typedef struct MinigameVtx16 {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
} MinigameVtx16; // sizeof 0x6

typedef struct MinigameSphere {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 radius;
} MinigameSphere;

f32 func_800DA204_minigame(f32, f32, f32, MinigameVtx16 *, MinigameVtx16 *, Vec *);

extern f32 D_800EB76C_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB764_minigame;

typedef struct MinigamePushWork {
    /* 0x00 */ u8 hitFlags[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ s8 target;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ s8 unk55;
    /* 0x56 */ u8 unk56;
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 reach;
    /* 0x68 */ char unk68[0x24];
    /* 0x8C */ f32 floorY;
    /* 0x90 */ Vec push;
    /* 0x9C */ f32 unk9C;
    /* 0xA0 */ char unkA0[4];
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ char unkA8[0xC];
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ char unkB8[4];
    /* 0xBC */ u16 unkBC;
    /* 0xBE */ u16 unkBE;
    /* 0xC0 */ u16 unkC0;
    /* 0xC2 */ char unkC2[2];
    /* 0xC4 */ s8 unkC4;
    /* 0xC5 */ s8 unkC5;
    /* 0xC6 */ s16 unkC6;
    /* 0xC8 */ char unkC8[0x24];
    /* 0xEC */ s32 (*hitFunc)(omObjData *, omObjData *);
    /* 0xF0 */ u16 unkF0;
    /* 0xF2 */ char unkF2[0x12];
    /* 0x104 */ void (*startFunc)(omObjData *);
    /* 0x108 */ void (*endFunc)(omObjData *);
    /* 0x10C */ char unk10C[0x48];
    /* 0x154 */ void (*moveFunc)(omObjData *, f32 *, f32 *, f32 *);
} MinigamePushWork;

typedef struct MinigameTopWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 unk04;
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ f32 top;
    /* 0x18 */ char unk18[0x80];
    /* 0x98 */ f32 height;
} MinigameTopWork;

extern f32 D_800EC240_minigame[];
void func_800E2C68_minigame(f32 *, Vec *);

extern omObjData *D_800EBE70_minigame[];
extern u16 D_800EC1B8_minigame;
extern u16 D_800EC288_minigame;
f32 func_8001C7D0_main(s16);
void func_800E2DA4_minigame(omObjData *, omObjData *);
s32 func_800E4510_minigame(omObjData *, omObjData *);
void func_800E454C_minigame(omObjData *, omObjData *, f32, f32, u16);

f32 func_800D8640_minigame(omObjData *obj, MinigamePushWork *work, f32 y) {
    MinigameTopWork *data = obj->data;
    Vec v;
    f32 bottom;

    if (data->flags & 0x50) {
        bottom = data->top - data->height;
        if (bottom < y + work->height && y < bottom) {
            v.x = 0.0f;
            v.y = bottom;
            v.z = 0.0f;
            if (obj->trans.x != 0.0f || obj->trans.y != 0.0f || obj->trans.z != 0.0f || obj->rot.x != 0.0f || obj->rot.y != 0.0f || obj->rot.z != 0.0f) {
                func_800E2C68_minigame(D_800EC240_minigame, &v);
            }
            work->floorY = v.y;
            work->unk56 = data->unk04;
        }
    }
    return data->top;
}

typedef struct MinigameD8778Obj {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 unk04;
} MinigameD8778Obj;

typedef struct MinigameFloorWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05;
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ f32 scale;
    /* 0x14 */ f32 floorY;
} MinigameFloorWork;

typedef struct MinigameSurfaceWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 type;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 slowdown;
    /* 0x0C */ f32 grip;
} MinigameSurfaceWork;

extern u8 D_800EB734_minigame;
extern s8 D_800EB738_minigame;
extern u16 D_800EBE28_minigame;
extern f32 D_800EBE30_minigame[];
extern s32 D_800EBEB0_minigame[];
extern omObjData *D_800EC1C0_minigame[];
extern f32 D_800EC240_minigame[];
void func_8002038C_main(MinigameVtx16 *, MinigameVtx16 *, MinigameVtx16 *, Vec *);
f32 func_800204F4_main(f32, f32, f32, MinigameVtx16 *, s16 *);
void func_80021C14_main(s16, void *, void *, f32 *);
s16 *func_80022198_main(s32 *);
s32 func_800DA768_minigame(omObjData *, f32, f32, f32);
void func_800DB628_minigame(omObjData *);
void func_800DB704_minigame(s32, s32, s32, s32);
s8 func_800DD530_minigame(omObjData *, f32 *, f32);
void func_800E1810_minigame(void);
void func_800E28BC_minigame(f32 *, f32 *, f32 *, omObjData *);
void func_800E2B58_minigame(f32 *, Vec *);
void func_800E2BD4_minigame(f32 *, Vec *);
void func_800E2C68_minigame(f32 *, Vec *);
s32 func_800E2F40_minigame(HmfModelData_Unk64_Unk60_Struct *, f32 *);
s32 func_800E30B8_minigame(f32 *, MinigameFloorWork *);
void func_800E47D8_minigame(omObjData *, f32);
void func_800E4890_minigame(omObjData *, f32, f32, f32, f32, Vec *);

f32 func_800D8778_minigame(omObjData *obj, MinigamePushWork *work, f32 y, f32 floor, Vec *vel) {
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

f32 func_800D8818_minigame(f32 x, f32 y, f32 z, MinigameVtx16 *verts, s16 *indices, Vec *dir, f32 *out) {
    Vec normal;
    MinigameVtx16 *vtx = &verts[indices[1]];
    f32 px = vtx->x;
    f32 py = vtx->y;
    f32 pz = vtx->z;
    f32 dx = dir->x;
    f32 dy = dir->y;
    f32 dz = dir->z;
    f32 t;
    f32 denom;
    f32 nx;
    f32 ny;
    f32 nz;

    func_8002038C_main(vtx, &verts[indices[2]], &verts[indices[3]], &normal);
    nx = normal.x;
    ny = normal.y;
    nz = normal.z;
    denom = nx * dx + ny * dy + nz * dz;
    t = (nx * (px - x) + ny * (py - y) + nz * (pz - z)) / denom;
    x += dx * t;
    out[0] = x;
    y += dy * t;
    out[1] = y;
    z += dz * t;
    out[2] = z;
    return y;
}

f32 func_800D8640_minigame(omObjData *, MinigamePushWork *, f32);
f32 func_800D8818_minigame(f32, f32, f32, MinigameVtx16 *, s16 *, Vec *, f32 *);

f32 func_800D89CC_minigame(omObjData *obj, f32 x, f32 y, f32 z, Vec *normal) {
    f32 local[4];
    Vec v;
    Vec dir;
    MinigamePushWork *work = obj->data;
    MinigameFloorWork *floor;
    omObjData *target;
    MinigameVtx16 *verts;
    s16 *face;
    f32 top = -65536.0f;
    f32 height;
    s16 i;
    u8 rotated;

    local[3] = 10.0f;
    work->target = -1;
    for (i = 0; i < D_800EBE28_minigame; i++) {
        target = D_800EC1C0_minigame[i];
        floor = target->data;
        if (i == D_800EB734_minigame) {
            continue;
        }
        if (work->hitFlags[i] & 1) {
            continue;
        }
        local[0] = x;
        local[1] = y;
        local[2] = z;
        func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, local, target);
        if ((floor->flags & 4) && !func_800E2F40_minigame(HmfModelData[target->model[0]].hmf->unk60, local)) {
            continue;
        }
        if (floor->flags & 0x7A) {
            if ((floor->flags & 0x50) && !func_800E30B8_minigame(local, floor)) {
                continue;
            }
            height = func_800D8640_minigame(target, work, local[1]);
            if (target->trans.x != 0.0f || target->trans.y != 0.0f || target->trans.z != 0.0f || target->rot.x != 0.0f || target->rot.y != 0.0f || target->rot.z != 0.0f) {
                local[1] = height;
                func_800E2C68_minigame(D_800EC240_minigame, (Vec *)local);
                height = local[1];
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    work->target = D_800EB738_minigame = i;
                    if (normal != NULL) {
                        normal->z = normal->x = 0.0f;
                        normal->y = 1.0f;
                        func_800E2B58_minigame(D_800EC240_minigame, normal);
                        func_800202FC_main(normal);
                    }
                }
            } else {
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    D_800EB738_minigame = i;
                    work->target = i;
                    if (normal != NULL) {
                        normal->x = 0.0f;
                        normal->y = 1.0f;
                        normal->z = 0.0f;
                    }
                }
            }
        } else {
            verts = HmfModelData[target->model[0]].hmf->unk50;
            func_80021C14_main(target->model[0], D_800EBEB0_minigame, func_800DB704_minigame, local);
            for (face = func_80022198_main(D_800EBEB0_minigame); face != NULL; face = func_80022198_main(D_800EBEB0_minigame)) {
                rotated = 0;
                if (target->trans.x != 0.0f || target->trans.y != 0.0f || target->trans.z != 0.0f || target->rot.x != 0.0f || target->rot.y != 0.0f || target->rot.z != 0.0f) {
                    v.x = x;
                    v.y = y + 101.23f;
                    v.z = z;
                    func_800E2BD4_minigame(D_800EBE30_minigame, &v);
                    dir.x = v.x - local[0];
                    dir.y = v.y - local[1];
                    dir.z = v.z - local[2];
                    func_800202FC_main(&dir);
                    func_800D8818_minigame(local[0], local[1], local[2], verts, face, &dir, local);
                    func_800E2C68_minigame(D_800EC240_minigame, (Vec *)local);
                    func_8002038C_main(&verts[face[1]], &verts[face[2]], &verts[face[3]], &dir);
                    func_800E2B58_minigame(D_800EC240_minigame, &dir);
                    height = func_800D8778_minigame(target, work, local[1], y, &dir);
                    rotated = 1;
                } else {
                    height = func_800204F4_main(local[0], local[1], local[2], verts, face);
                }
                if (height >= top && height < y + 150.0f) {
                    top = height;
                    D_800EB738_minigame = i;
                    work->target = i;
                    if (normal != NULL) {
                        func_8002038C_main(&verts[face[1]], &verts[face[2]], &verts[face[3]], normal);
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
            }
        }
    }
    return top;
}

extern f32 D_800EB778_minigame;
f32 func_800D89CC_minigame(omObjData *, f32, f32, f32, Vec *);
f32 func_800D9F10_minigame(omObjData *, f32);

f32 func_800D9028_minigame(omObjData *obj, f32 x, f32 y, f32 z, f32 oldY) {
    f32 pos[4];
    Vec faceNormal;
    Vec wallNormal;
    MinigamePushWork *work = obj->data;
    MinigameFloorWork *floor;
    MinigameVtx16 *verts;
    s16 *face;
    Vec *normal;
    f32 nx;
    f32 nz;
    f32 ceiling;
    f32 top;
    f32 height;
    f32 speed;
    f32 rate;
    f32 power;
    s16 model;
    f32 scale;
    s8 index = -1;

    work->target = work->unk54 = index;
    work->floorY = 65536.0f;
    speed = work->speed;
    scale = work->unk4C;
    rate = work->unkB4;
    if (work->flags & 6) {
        power = speed * 0.6f * scale;
    } else {
        power = speed * scale;
    }
    power *= rate;
    nx = x + sindf(work->angle) * power + D_800EBE2C_minigame;
    nz = z + cosdf(work->angle) * power + D_800EC5D8_minigame;
    ceiling = -65536.0f;
    top = -65536.0f;
    if (func_800DA768_minigame(obj, nx, y, nz) != 2) {
        func_800DB628_minigame(obj);
        speed = work->speed;
        scale = work->unk4C;
        rate = work->unkB4;
        if (work->flags & 6) {
            power = speed * 0.6f * scale;
        } else {
            power = speed * scale;
        }
        power *= rate;
        nx = x + sindf(work->angle) * power;
        nz = z + cosdf(work->angle) * power;
        pos[0] = nx;
        pos[1] = y;
        pos[2] = nz;
        pos[3] = work->radius;
        func_800DD530_minigame(obj, pos, 0.0f);
        func_800DB628_minigame(obj);
        pos[0] = nx + D_800EBE2C_minigame;
        pos[1] = y;
        pos[2] = nz + D_800EC5D8_minigame;
        if (!(work->hitFlags[D_800EB734_minigame] & 1)) {
            floor = D_800EC1C0_minigame[D_800EB734_minigame]->data;
            if (floor->flags & 0x7A) {
                if (func_800E30B8_minigame(pos, floor) == 1) {
                    height = floor->floorY;
                    if (height > top && height < y + 150.0f) {
                        top = height;
                        D_800EB738_minigame = D_800EB734_minigame;
                        if (top > ceiling && ceiling < y + 35.0f) {
                            ceiling = top;
                            faceNormal.x = 0.0f;
                            faceNormal.y = 1.0f;
                            faceNormal.z = 0.0f;
                            normal = &faceNormal;
                        }
                    }
                }
            } else {
                model = D_800EC1C0_minigame[D_800EB734_minigame]->model[0];
                verts = HmfModelData[model].hmf->unk50;
                func_80021C14_main(model, D_800EBEB0_minigame, func_800DB704_minigame, pos);
                face = func_80022198_main(D_800EBEB0_minigame);
                while (face != NULL) {
                    height = func_800204F4_main(nx + D_800EBE2C_minigame, y, nz + D_800EC5D8_minigame, verts, face);
                    if (height > top && height < y + 150.0f) {
                        top = height;
                        D_800EB738_minigame = D_800EB734_minigame;
                    }
                    if (height > ceiling && ceiling < y + 35.0f) {
                        ceiling = height;
                        func_8002038C_main(&verts[face[1]], &verts[face[2]], &verts[face[3]], &faceNormal);
                        normal = &faceNormal;
                    }
                    face = func_80022198_main(D_800EBEB0_minigame);
                }
                if (top == -65536.0f) {
                    top = -65536.0f;
                }
            }
        }
        height = func_800D89CC_minigame(obj, nx + D_800EBE2C_minigame, y, nz + D_800EC5D8_minigame, &wallNormal);
        if (height > top && height < y + 150.0f) {
            top = height;
        } else {
            work->target = -1;
        }
        if (height > ceiling && height < y + 150.0f) {
            ceiling = height;
            normal = &wallNormal;
        }
        if (top == -65536.0f) {
            ceiling = -65536.0f;
            work->unk4C = D_800EB778_minigame;
            if (work->unk38 < 0.0f) {
                work->unk38 = 0.0f;
            }
            work->target = -1;
            if (work->floorY != 65536.0f) {
                y = work->floorY - work->height;
                func_800E47D8_minigame(obj, y);
            }
        } else if (top > y) {
            work->target = D_800EB738_minigame;
            y = func_800D9F10_minigame(obj, top);
            work->unk38 = 1000.0f;
            work->flags &= ~8;
            if (work->hitFlags[D_800EB738_minigame] & 8) {
                func_800E1810_minigame();
            }
        } else {
            work->target = -1;
            if (work->floorY != 65536.0f) {
                y = work->floorY - work->height;
                func_800E47D8_minigame(obj, y);
            }
        }
    } else {
        pos[0] = nx + D_800EBE2C_minigame;
        pos[1] = y;
        pos[2] = nz + D_800EC5D8_minigame;
        pos[3] = work->radius;
        func_800DD530_minigame(obj, pos, 0.0f);
    }
    if (obj->model[1] != 0) {
        func_800E4890_minigame(obj, nx, y, nz, ceiling, normal);
    }
    work->push.x = work->push.y = work->push.z = 0.0f;
    work->unk9C = work->unkA4 = 0.0f;
    obj->rot.x = obj->rot.z = 0.0f;
    return y;
}

extern f32 D_800EB77C_minigame;
double fabs(double);
f32 func_800D89CC_minigame(omObjData *, f32, f32, f32, Vec *);
f32 func_800D9F10_minigame(omObjData *, f32);
void func_800DDB60_minigame(omObjData *, Vec *);
void func_800E19FC_minigame(MinigamePushWork *, s32);
s32 func_800E5690_minigame(omObjData *, u16);

f32 func_800D972C_minigame(omObjData *obj, f32 angle, f32 x, f32 y, f32 z) {
    s8 index = -1;
    f32 pos[4];
    Vec faceNormal;
    Vec wallNormal;
    MinigamePushWork *work = obj->data;
    MinigameFloorWork *floor;
    MinigameVtx16 *verts;
    s16 *face;
    MinigameFloorWork *standing;
    Vec *normal = NULL;
    f32 nx;
    f32 nz;
    f32 ceiling;
    f32 top;
    f32 height;
    f32 speed;
    f32 rate;
    f32 power;
    s16 model;

    work->target = work->unk54 = index;
    work->floorY = 65536.0f;
    speed = work->speed;
    rate = work->unkB4;
    if (work->flags & 6) {
        power = speed * 0.6f * rate;
    } else {
        power = speed * rate;
    }
    if (fabs(work->push.x) > 1.0) {
        D_800EBE2C_minigame += work->push.x;
    }
    if (fabs(work->push.z) > 1.0) {
        D_800EC5D8_minigame += work->push.z;
    }
    nx = x + sindf(angle) * power + D_800EBE2C_minigame;
    nz = z + cosdf(angle) * power + D_800EC5D8_minigame;
    ceiling = -65536.0f;
    top = -65536.0f;
    if (func_800DA768_minigame(obj, nx, y, nz) != 2) {
        func_800DB628_minigame(obj);
        speed = work->speed;
        rate = work->unkB4;
        if (work->flags & 6) {
            power = speed * 0.6f * rate;
        } else {
            power = speed * rate;
        }
        nx = x + sindf(angle) * power;
        nz = z + cosdf(angle) * power;
        pos[0] = nx + D_800EBE2C_minigame;
        pos[1] = y;
        pos[2] = nz + D_800EC5D8_minigame;
        pos[3] = work->radius;
        func_800DD530_minigame(obj, pos, 0.0f);
        func_800DB628_minigame(obj);
        pos[0] = nx + D_800EBE2C_minigame;
        pos[1] = y;
        pos[2] = nz + D_800EC5D8_minigame;
        if (!(work->hitFlags[D_800EB734_minigame] & 1)) {
            floor = D_800EC1C0_minigame[D_800EB734_minigame]->data;
            if (floor->flags & 0x7A) {
                if (func_800E30B8_minigame(pos, floor) == 1) {
                    height = floor->floorY;
                    if (height > top && height < y + 150.0f) {
                        top = height;
                        index = D_800EB734_minigame;
                        if (top > ceiling && ceiling < y + 35.0f) {
                            ceiling = top;
                            faceNormal.x = 0.0f;
                            faceNormal.y = 1.0f;
                            faceNormal.z = 0.0f;
                            normal = &faceNormal;
                        }
                    }
                }
            } else {
                model = D_800EC1C0_minigame[D_800EB734_minigame]->model[0];
                verts = HmfModelData[model].hmf->unk50;
                func_80021C14_main(model, D_800EBEB0_minigame, func_800DB704_minigame, pos);
                face = func_80022198_main(D_800EBEB0_minigame);
                while (face != NULL) {
                    height = func_800204F4_main(nx, y, nz, verts, face);
                    if (height > top) {
                        top = height;
                        index = D_800EB734_minigame;
                    }
                    if (height > ceiling && ceiling < y + 35.0f) {
                        ceiling = height;
                        func_8002038C_main(&verts[face[1]], &verts[face[2]], &verts[face[3]], &faceNormal);
                        normal = &faceNormal;
                    }
                    face = func_80022198_main(D_800EBEB0_minigame);
                }
                if (top == -65536.0f) {
                    top = -65536.0f;
                }
            }
        }
        height = func_800D89CC_minigame(obj, nx + D_800EBE2C_minigame, y, nz + D_800EC5D8_minigame, &wallNormal);
        if (height > top && height < y + 35.0f) {
            index = D_800EB738_minigame;
            top = height;
        } else {
            if (height < y + 150.0f && height > y + 35.0f) {
                top = 65536.0f;
            }
            work->target = -1;
        }
        if (height > ceiling && height < y + 35.0f) {
            ceiling = height;
            normal = &wallNormal;
        }
        if (top > y - 35.0f && top < y + 35.0f) {
            if (index != -1) {
                work->target = index;
            }
            y = func_800D9F10_minigame(obj, top);
            if (work->hitFlags[index] & 8) {
                func_800E1810_minigame();
            }
            work->unk38 = 1000.0f;
            if (work->floorY != 65536.0f) {
                func_800E47D8_minigame(obj, y);
            }
        } else {
            func_800E5690_minigame(obj, 6);
            work->unk38 = D_800EB77C_minigame;
            work->target = -1;
            func_800E19FC_minigame(work, 13);
            return 65536.0f;
        }
    } else {
        pos[0] = nx + D_800EBE2C_minigame;
        pos[1] = y;
        pos[2] = nz + D_800EC5D8_minigame;
        pos[3] = work->radius;
        func_800DD530_minigame(obj, pos, 0.0f);
    }
    if (obj->model[1] != 0) {
        func_800E4890_minigame(obj, nx, y, nz, ceiling, normal);
    }
    if (work->target >= 0) {
        standing = D_800EC1C0_minigame[work->target]->data;
        work->push.x = normal->x * standing->scale;
        work->push.y = normal->y;
        work->push.z = normal->z * standing->scale;
        if (standing->flags & 0x400) {
            func_800DDB60_minigame(obj, normal);
        }
    } else {
        work->push.x = work->push.y = work->push.z = 0.0f;
        work->unk9C = work->unkA4 = 0.0f;
        obj->rot.x = obj->rot.z = 0.0f;
    }
    return y;
}

f32 func_800D9F10_minigame(omObjData *obj, f32 value) {
    MinigameD9F10Work *work = obj->data;
    f32 result = obj->trans.y;

    if (work->flags[work->index] & 2) {
        result = value;
    }
    return result;
}

s32 func_800D9F3C_minigame(Vec *pos, s16 *indices, MinigameVtx16 *verts) {
    Vec normal;
    f32 x, y, z;
    MinigameVtx16 *v;

    func_8002038C_main(&verts[indices[1]], &verts[indices[2]], &verts[indices[3]], &normal);
    v = &verts[indices[1]];
    x = v->x;
    y = v->y;
    z = v->z;
    x -= pos->x;
    y -= pos->y;
    z -= pos->z;
    return (x * normal.x + y * normal.y + z * normal.z < 0.0f) ? -1 : 1;
}

s32 func_800DA054_minigame(ball, indices, verts)
MinigameSphere *ball;
s16 *indices;
MinigameVtx16 *verts;
{
    Vec normal;
    MinigameVtx16 *vtx;
    s32 side = -1;
    f32 px;
    f32 py;
    f32 pz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 push;
    s32 type;

    type = (u16)indices[0] & 0x3F00;
    if (type > 0x200) {
        func_8002038C_main(&verts[indices[1]], &verts[indices[2]], &verts[indices[3]], &normal);
        vtx = &verts[indices[1]];
        px = vtx->x;
        py = vtx->y;
        pz = vtx->z;
        dx = px - ball->pos.x;
        dy = py - ball->pos.y;
        dz = pz - ball->pos.z;
        dist = dx * normal.x + dy * normal.y + dz * normal.z;
        if (dist >= 0.0f) {
            side = 1;
        }
        dist = fabsf(dist);
        if (ball->radius < dist) {
            return 0;
        }
        push = dx * normal.x + dy * normal.y + dz * normal.z;
        ball->pos.x += push * normal.x;
        ball->pos.y += push * normal.y;
        ball->pos.z += push * normal.z;
        return side;
    }
    return 0;
}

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

void func_800E19FC_minigame(MinigamePushWork *, s32);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);
s32 func_800E5690_minigame(omObjData *, u16);
extern f32 D_800EB770_minigame;
extern u8 D_800EB735_minigame;
extern u16 D_800EC1B8_minigame;
extern u16 D_800EC288_minigame;
extern omObjData *D_800EBE70_minigame[];
void func_800D81C8_minigame(omObjData *, omObjData *);
void func_800DFCDC_minigame(f32 x, f32 z, f32 speed);
void func_800E1A9C_minigame(MinigamePushWork *, s32);
void func_800E2CA4_minigame(omObjData *, f32);
void func_800E317C_minigame(omObjData *, f32, f32);
void func_800E34D8_minigame(omObjData *, omObjData *);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, f32, f32);
void func_800E561C_minigame(omObjData *, u8);

s32 func_800DA768_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigamePushWork *work = obj->data;
    f32 radius = work->radius;
    f32 power = work->speed;
    omObjData *other;
    MinigamePushWork *w;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 flat;
    u16 i;

    if (work->flags & 6) {
        power *= 0.6f;
    }
    if (work->unk38 != 1000.0f) {
        power *= work->unk4C * work->unkB4;
    } else {
        power *= work->unkB4;
    }
    x += sindf(work->angle) * power;
    z += cosdf(work->angle) * power;
    work->unkF0 = 0;
    for (i = 0; i < D_800EC1B8_minigame; i++) {
        other = D_800EBE70_minigame[i];
        w = other->data;
        if (w->unk54 == 0) {
            continue;
        }
        dx = other->trans.x - (x + D_800EBE2C_minigame);
        dy = other->trans.y - y;
        dz = other->trans.z - (z + D_800EC5D8_minigame);
        flat = 100.0f;
        if (w->height != 0.0f && other->trans.y <= y && y <= other->trans.y + w->height) {
            flat = HuSqrtf(dx * dx + dz * dz) - (radius + w->radius);
        }
        dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - (radius + w->radius);
        if ((dist < 0.0f) | (flat < 0.0f)) {
            if (work->hitFunc != NULL && work->hitFunc(obj, other) == 1) {
                continue;
            }
            if (w->unk52 == 7) {
                if (work->unkBE == 0) {
                    if (!(work->flags & 0x200)) {
                        flat = func_800E2ED4_minigame(sindf(work->angle), cosdf(work->angle), dx, dz);
                        if (work->flags & 0x10) {
                            func_800E2CA4_minigame(obj, D_800EB768_minigame);
                        }
                        if (flat > 0.0f) {
                            func_800E5690_minigame(obj, 9);
                            work->speed = -D_800EB760_minigame;
                        } else {
                            func_800E5690_minigame(obj, 0xA);
                            work->speed = D_800EB760_minigame;
                        }
                        work->unk38 = -D_800EB744_minigame * 0.7f;
                        work->unkBE = 0x69;
                        func_800E4C88_minigame(obj, 5, other->trans.x, y, other->trans.z, 0.0f, atan2df(dx, dz) + 180.0f);
                        func_800E19FC_minigame(work, 8);
                        omVibrate(work->player, 0x14, 0, 0x14);
                    }
                } else {
                    D_800EC288_minigame++;
                }
            } else if (w->flags & 0x20) {
                if (!(w->flags & 0x10)) {
                    dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - (w->radius + work->radius);
                    if (dist < 0.0f) {
                        if (w->unk38 < 1000.0f) {
                            w->unk38 = -D_800EB744_minigame * 0.6f;
                            if (func_800E2ED4_minigame(sindf(w->angle), cosdf(w->angle), dx, dz) < 0.0f) {
                                w->speed = -D_800EB76C_minigame;
                            } else {
                                w->speed = D_800EB76C_minigame;
                            }
                        } else if (w->speed == D_800EB770_minigame) {
                            if (work->unk38 != 1000.0f) {
                                func_800E317C_minigame(obj, dx, dz);
                                func_800E1A9C_minigame(work, 9);
                            } else {
                                if ((dx == 0.0f) & (dz == 0.0f)) {
                                    dx = sindf(work->angle);
                                    dz = cosdf(work->angle);
                                }
                                func_800DFCDC_minigame(dx, dz, dist);
                            }
                        } else {
                            w->speed = -w->speed;
                        }
                    }
                }
            } else if (work->unkBE != 0) {
                D_800EC288_minigame++;
            } else {
                func_800D81C8_minigame(obj, other);
            }
        }
    }
    y += work->radius;
    if (work->flags & 0x400) {
        return 0;
    }
    for (i = 0; i < D_800EC280_minigame; i++) {
        other = D_800EC598_minigame[i];
        w = other->data;
        if (work == w) {
            continue;
        }
        dx = other->trans.x - (x + D_800EBE2C_minigame);
        dy = other->trans.y + w->radius - y;
        dz = other->trans.z - (z + D_800EC5D8_minigame);
        if (w->flags & 0x400) {
            continue;
        }
        dist = HuSqrtf(dx * dx + dz * dz) - (work->radius + w->radius) * 0.6f;
        flat = HuSqrtf(dx * dx + dy * dy + dz * dz) - (w->radius + work->radius);
        if (((dist < 0.0f) | (flat < 0.0f)) && work->unk38 != 1000.0f && !(work->flags & 0x8000)) {
            if (y - (w->height + w->radius) <= other->trans.y && other->trans.y <= y - work->radius + work->height) {
                if (!(w->flags & 7) && work->unkBE == 0 && w->unkBE == 0) {
                    if (w->unk38 != 1000.0f) {
                        if (work->unk5C & 0x200) {
                            if (dist < 0.0f && dy < -work->height * 0.5f) {
                                func_800E4C88_minigame(obj, 7, x, y, z, 0.0f, 0.0f);
                                if (!(w->flags & 0x200)) {
                                    func_800E561C_minigame(other, 1);
                                    func_800E5690_minigame(other, 0x1E);
                                    if (w->flags & 0x10) {
                                        func_800E2CA4_minigame(other, D_800EB76C_minigame);
                                    }
                                }
                                w->unk38 = work->unk38;
                                w->speed = D_800EB770_minigame;
                                func_800E317C_minigame(obj, dx, dz);
                                func_800E1A9C_minigame(work, 9);
                            } else {
                                if (D_800EB735_minigame == 1) {
                                    func_800E34D8_minigame(obj, other);
                                } else {
                                    func_800DFCDC_minigame(dx, dz, HuSqrtf(dx * dx + dz * dz) - (w->radius + work->radius));
                                }
                                return 0;
                            }
                        } else {
                            if (dist < 0.0f && dy < -work->height * 0.2) {
                                if (!(w->flags & 0x200)) {
                                    func_800E4C88_minigame(obj, 6, x, y, z, -90.0f, 0.0f);
                                    if (w->flags & 0x10) {
                                        func_800E2CA4_minigame(other, D_800EB76C_minigame);
                                    }
                                }
                                if (w->unk38 < 0.0f) {
                                    w->unk38 = 0.0f;
                                }
                                w->speed = D_800EB770_minigame;
                                func_800E317C_minigame(obj, dx, dz);
                                func_800E1A9C_minigame(work, 9);
                            } else {
                                if (D_800EB735_minigame == 1) {
                                    func_800E34D8_minigame(obj, other);
                                } else {
                                    func_800DFCDC_minigame(dx, dz, HuSqrtf(dx * dx + dz * dz) - (w->radius + work->radius));
                                }
                                return 0;
                            }
                        }
                        omVibrate(work->player, 2, 3, 10);
                        omVibrate(w->player, 2, 3, 10);
                        return 2;
                    } else {
                        if ((dist < 0.0f) & (dy < 0.0f)) {
                            if (!(w->flags & 0x200)) {
                                if (work->unk5C & 0x200) {
                                    func_800E561C_minigame(other, 1);
                                    func_800E5690_minigame(other, 0);
                                    func_800E4C88_minigame(obj, 7, x, y, z, 0.0f, 0.0f);
                                } else {
                                    func_800E4C88_minigame(obj, 6, x, y, z, -90.0f, 0.0f);
                                    func_800E561C_minigame(other, 2);
                                }
                                if (w->flags & 0x10) {
                                    func_800E2CA4_minigame(other, D_800EB76C_minigame);
                                }
                            }
                            func_800E317C_minigame(obj, dx, dz);
                            func_800E1A9C_minigame(work, 9);
                            omVibrate(work->player, 2, 3, 10);
                            omVibrate(w->player, 0x14, 0, 0x14);
                            return 2;
                        }
                        func_800E317C_minigame(obj, dx, dz);
                        work->unk38 = -D_800EB744_minigame * 0.6f;
                        work->speed = work->speed * 0.5;
                        func_800E1A9C_minigame(work, 9);
                        omVibrate(work->player, 2, 3, 10);
                        omVibrate(w->player, 0x14, 0, 0x14);
                    }
                } else if (work->unk38 != 1000.0f && w->unk38 != 1000.0f) {
                    if (work->unkBE != 0 || w->unkBE != 0) {
                        if (D_800EB735_minigame == 1) {
                            func_800E34D8_minigame(obj, other);
                            omVibrate(work->player, 2, 3, 10);
                            return 0;
                        }
                        func_800DFCDC_minigame(dx, dz, flat);
                        return 0;
                    }
                } else {
                    if (work->unk5C & 0x200) {
                        func_800E4C88_minigame(obj, 7, x, y, z, 0.0f, 0.0f);
                    } else {
                        func_800E4C88_minigame(obj, 6, x, y, z, -90.0f, 0.0f);
                    }
                    omVibrate(work->player, 2, 3, 10);
                    func_800E317C_minigame(obj, dx, dz);
                    func_800E1A9C_minigame(work, 9);
                }
            } else if (flat < 0.0f) {
                if (D_800EB735_minigame == 1) {
                    func_800E34D8_minigame(obj, other);
                } else {
                    func_800DFCDC_minigame(dx, dz, flat);
                }
            }
        } else {
            dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - (w->radius + work->radius);
            if (dist < 0.0f) {
                if (w->unk38 != 1000.0f) {
                    if (work->unk38 == 1000.0f) {
                        continue;
                    }
                    func_800DFCDC_minigame(dx, dz, dist);
                    work->unk54 = i;
                } else {
                    func_800DFCDC_minigame(dx, dz, dist);
                    work->unk54 = i;
                }
            }
        }
    }
    return 0;
}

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

s32 func_8000DC24_main(Vec *, Vec *, f32, Vec *);
s32 func_8000E19C_main(Vec *, Vec *, f32, Vec *);
void func_8002038C_main(MinigameVtx16 *, MinigameVtx16 *, MinigameVtx16 *, Vec *);
s32 func_800D9F3C_minigame(Vec *, s16 *, MinigameVtx16 *);
void func_800DFCDC_minigame(f32 x, f32 z, f32 speed);
void func_800E048C_minigame(f32 x, f32 y, f32 z);

s32 func_800DB724_minigame(omObjData *obj, s16 *indices, MinigameVtx16 *verts, MinigameSphere *ball) {
    MinigameSphere start;
    MinigameSphere center;
    Vec hit;
    Vec quad[4];
    Vec tri[3];
    Vec dir;
    s16 *face;
    f32 dx;
    f32 dz;
    f32 speed;
    s32 side;
    s32 result;

    center.pos.x = start.pos.x = ball->pos.x + D_800EBE2C_minigame;
    center.pos.y = start.pos.y = ball->pos.y;
    center.pos.z = start.pos.z = ball->pos.z + D_800EC5D8_minigame;
    start.radius = ball->radius;
    face = indices - 1;
    side = func_800DA054_minigame(&start, face);
    if (side == 0) {
        return 0;
    }
    if (((u16)*face >> 14) + 2 == 4) {
        quad[0].x = verts[indices[0]].x;
        quad[0].y = verts[indices[0]].y;
        quad[0].z = verts[indices[0]].z;
        quad[1].x = verts[indices[1]].x;
        quad[1].y = verts[indices[1]].y;
        quad[1].z = verts[indices[1]].z;
        quad[2].x = verts[indices[2]].x;
        quad[2].y = verts[indices[2]].y;
        quad[2].z = verts[indices[2]].z;
        quad[3].x = verts[indices[3]].x;
        quad[3].y = verts[indices[3]].y;
        quad[3].z = verts[indices[3]].z;
        result = func_8000E19C_main(quad, &center.pos, start.radius, &hit);
    } else {
        tri[0].x = verts[indices[0]].x;
        tri[0].y = verts[indices[0]].y;
        tri[0].z = verts[indices[0]].z;
        tri[1].x = verts[indices[1]].x;
        tri[1].y = verts[indices[1]].y;
        tri[1].z = verts[indices[1]].z;
        tri[2].x = verts[indices[2]].x;
        tri[2].y = verts[indices[2]].y;
        tri[2].z = verts[indices[2]].z;
        result = func_8000DC24_main(tri, &center.pos, start.radius, &hit);
    }
    if (result == 1) {
        func_800E048C_minigame(hit.x, hit.y, hit.z);
        func_8002038C_main(&verts[indices[0]], &verts[indices[1]], &verts[indices[2]], &D_800EC298_minigame[D_800EB736_minigame]);
        D_800EB736_minigame++;
        dx = hit.x - center.pos.x;
        dz = hit.z - center.pos.z;
        speed = start.radius - HuSqrtf(dx * dx + dz * dz);
        if (side > 0) {
            if (func_800D9F3C_minigame(&D_800EBDD0_minigame, indices - 1, verts) < 0) {
                dir.x = D_800EBDD0_minigame.x - center.pos.x;
                dir.y = D_800EBDD0_minigame.y - center.pos.y;
                dir.z = D_800EBDD0_minigame.z - center.pos.z;
                func_800202FC_main(&dir);
                if (func_800DA2E0_minigame(&center.pos, indices - 1, verts, &dir) == result) {
                    speed = HuSqrtf(dx * dx + dz * dz) + start.radius;
                }
            } else {
                speed = 0.0f;
            }
        }
        func_800DFCDC_minigame(-dx, -dz, speed);
    }
    return result;
}

s32 func_8000DC24_main(Vec *, Vec *, f32, Vec *);
s32 func_8000E19C_main(Vec *, Vec *, f32, Vec *);
void func_8002038C_main(MinigameVtx16 *, MinigameVtx16 *, MinigameVtx16 *, Vec *);
s32 func_800D9F3C_minigame(Vec *, s16 *, MinigameVtx16 *);
void func_800DFCDC_minigame(f32 x, f32 z, f32 speed);
void func_800E048C_minigame(f32 x, f32 y, f32 z);

extern f32 D_800EC240_minigame[];
extern f32 D_800EBE30_minigame[];
void func_800E2BD4_minigame(f32 *, MinigameE048CEntry *);

s32 func_800DBCF4_minigame(omObjData *obj, s16 *indices, MinigameVtx16 *verts, MinigameSphere *path) {
    MinigameSphere start;
    MinigameSphere center;
    Vec hit;
    Vec quad[4];
    Vec tri[3];
    Vec dir;
    s16 *face;
    f32 dx;
    f32 dz;
    f32 speed;
    s32 side;
    s32 result;

    center.pos.x = start.pos.x = path->pos.x + D_800EBE2C_minigame;
    center.pos.y = start.pos.y = path->pos.y;
    center.pos.z = start.pos.z = path->pos.z + D_800EC5D8_minigame;
    start.radius = center.radius = path->radius;
    face = indices - 1;
    side = func_800DA054_minigame(&start, face);
    if (side == 0) {
        return 0;
    }
    if (((u16)*face >> 14) + 2 == 4) {
        quad[0].x = verts[indices[0]].x;
        quad[0].y = verts[indices[0]].y;
        quad[0].z = verts[indices[0]].z;
        quad[1].x = verts[indices[1]].x;
        quad[1].y = verts[indices[1]].y;
        quad[1].z = verts[indices[1]].z;
        quad[2].x = verts[indices[2]].x;
        quad[2].y = verts[indices[2]].y;
        quad[2].z = verts[indices[2]].z;
        quad[3].x = verts[indices[3]].x;
        quad[3].y = verts[indices[3]].y;
        quad[3].z = verts[indices[3]].z;
        result = func_8000E19C_main(quad, &center.pos, start.radius, &hit);
    } else {
        tri[0].x = verts[indices[0]].x;
        tri[0].y = verts[indices[0]].y;
        tri[0].z = verts[indices[0]].z;
        tri[1].x = verts[indices[1]].x;
        tri[1].y = verts[indices[1]].y;
        tri[1].z = verts[indices[1]].z;
        tri[2].x = verts[indices[2]].x;
        tri[2].y = verts[indices[2]].y;
        tri[2].z = verts[indices[2]].z;
        result = func_8000DC24_main(tri, &center.pos, start.radius, &hit);
    }
    if (result == 1) {
        center.pos.x = path[1].pos.x + D_800EBE2C_minigame;
        center.pos.y = path[1].pos.y;
        center.pos.z = path[1].pos.z + D_800EC5D8_minigame;
        func_800E2BD4_minigame(D_800EC240_minigame, &hit);
        func_800E048C_minigame(hit.x, hit.y, hit.z);
        func_8002038C_main(&verts[indices[0]], &verts[indices[1]], &verts[indices[2]], &D_800EC298_minigame[D_800EB736_minigame]);
        D_800EB736_minigame++;
        dx = hit.x - center.pos.x;
        dz = hit.z - center.pos.z;
        speed = start.radius - HuSqrtf(dx * dx + dz * dz);
        if (side > 0) {
            start.pos.x = D_800EBDD0_minigame.x;
            start.pos.y = D_800EBDD0_minigame.y;
            start.pos.z = D_800EBDD0_minigame.z;
            func_800E2BD4_minigame(D_800EBE30_minigame, &start.pos);
            if (func_800D9F3C_minigame(&start.pos, indices - 1, verts) < 0) {
                dir.x = start.pos.x - center.pos.x;
                dir.y = start.pos.y - center.pos.y;
                dir.z = start.pos.z - center.pos.z;
                func_800202FC_main(&dir);
                if (func_800DA2E0_minigame(&center.pos, indices - 1, verts, &dir) == result) {
                    speed = HuSqrtf(dx * dx + dz * dz) + start.radius;
                }
            } else {
                speed = 0.0f;
            }
        }
        if (speed >= 0.0f) {
            func_800DFCDC_minigame(-dx, -dz, speed);
        }
    }
    return result;
}

typedef struct MinigameBoxWork {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 top;
    /* 0x18 */ char unk18[0x80];
    /* 0x98 */ f32 height;
    /* 0x9C */ f32 radius;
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

void func_800DC7D8_minigame(omObjData *obj, f32 *pos) {
    MinigameBoxWork *work = obj->data;
    f32 x = pos[0];
    f32 z = pos[2];
    f32 depth = work->radius - (HuSqrtf(x * x + z * z) + pos[3]);
    Vec dir;

    if (depth <= 0.0f) {
        func_800DFCDC_minigame(x, z, depth);
        dir.x = x;
        dir.y = 0.0f;
        dir.z = z;
        func_800202FC_main(&dir);
        func_800E048C_minigame(pos[0] * dir.x, pos[1], pos[2] * dir.z);
        func_800E0430_minigame(-pos[0], 0.0f, -pos[2]);
        D_800EB736_minigame++;
    }
}

void func_800DC8E4_minigame(omObjData *obj, f32 *pos, f32 half) {
    MinigameBoxWork *work = obj->data;
    f32 x = pos[0];
    f32 z = pos[2];
    f32 depth;
    Vec dir;

    if (pos[1] < half + work->top && work->top - work->height - half < pos[1]) {
        depth = HuSqrtf(x * x + z * z) - work->radius;
        if (depth >= 0.0f && depth <= pos[3]) {
            func_800DFCDC_minigame(x, z, pos[3] - depth);
            dir.x = x;
            dir.y = 0.0f;
            dir.z = z;
            func_800202FC_main(&dir);
            func_800E048C_minigame(-pos[0] * dir.x, pos[1], -pos[2] * dir.z);
            func_800E0430_minigame(pos[0], 0.0f, pos[2]);
            D_800EB736_minigame++;
        }
    }
}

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

extern s8 D_800EC286_minigame;
void func_800DC7D8_minigame(omObjData *, f32 *);
void func_800DC8E4_minigame(omObjData *, f32 *, f32);
s32 func_800DB724_minigame(omObjData *, s16 *, MinigameVtx16 *, MinigameSphere *);
s32 func_800DBCF4_minigame(omObjData *, s16 *, MinigameVtx16 *, MinigameSphere *);
s32 func_800E1510_minigame(s32);
s32 func_800E2FD8_minigame(HmfModelData_Unk64_Unk60_Struct *, f32 *, f32);

s8 func_800DD530_minigame(omObjData *obj, f32 *pos, f32 speed) {
    f32 center[4];
    f32 local[4];
    f32 world[3];
    MinigamePushWork *work = obj->data;
    MinigameFloorWork *wall;
    omObjData *target;
    s16 count;
    s16 i;

    center[0] = pos[0];
    center[1] = work->height / 2.0f + pos[1];
    center[2] = pos[2];
    center[3] = pos[3];
    D_800EC286_minigame = -1;
    D_800EB736_minigame = 0;
    count = 0;
    if (!(work->hitFlags[D_800EB734_minigame] & 1)) {
        target = D_800EC1C0_minigame[D_800EB734_minigame];
        wall = target->data;
        if (wall->flags & 8) {
            center[0] += D_800EBE2C_minigame;
            center[1] += D_800EC5D8_minigame;
            func_800DC354_minigame(target, center, center);
        } else if (wall->flags & 0x10) {
            center[0] += D_800EBE2C_minigame;
            center[1] += D_800EC5D8_minigame;
            func_800DCCB0_minigame(target, center, center, work->height / 2.0f);
        } else if (wall->flags & 0x20) {
            center[0] += D_800EBE2C_minigame;
            center[1] += D_800EC5D8_minigame;
            func_800DC7D8_minigame(target, center);
        } else if (wall->flags & 0x40) {
            center[0] += D_800EBE2C_minigame;
            center[1] += D_800EC5D8_minigame;
            func_800DC8E4_minigame(target, center, work->height / 2.0f);
        } else if (!(wall->flags & 2)) {
            func_80021C14_main(D_800EC1C0_minigame[D_800EB734_minigame]->model[0], D_800EBEB0_minigame, func_800DB724_minigame, center);
        }
        if (count != D_800EB736_minigame) {
            D_800EC286_minigame = wall->unk04;
        }
    }
    for (i = 0; i < D_800EBE28_minigame; i++) {
        target = D_800EC1C0_minigame[i];
        wall = target->data;
        if (i == D_800EB734_minigame || (wall->flags & 2) || (work->hitFlags[i] & 1)) {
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
            D_800EC286_minigame = wall->unk04;
            func_800E2B58_minigame(D_800EC240_minigame, &D_800EC298_minigame[D_800EB736_minigame - 1]);
        }
    }
    center[0] = pos[0] + D_800EBE2C_minigame;
    center[1] = work->height / 2.0f + pos[1];
    center[2] = pos[2] + D_800EC5D8_minigame;
    center[3] = pos[3];
    if (func_800E1510_minigame(D_800EC286_minigame) == 1) {
        func_800DD1F4_minigame(obj, (Vec *)center, speed);
    }
    return D_800EC286_minigame;
}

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

extern u16 D_800EC288_minigame;
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern f32 D_800EB770_minigame;
extern f32 D_800EB774_minigame;
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
f32 func_800DFD48_minigame(f32);
void func_800DFD9C_minigame(omObjData *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E1A9C_minigame(MinigamePushWork *, s32);
s32 func_800E2250_minigame(omObjData *, s16, s16);
void func_800E2308_minigame(s16 *, s16 *);
void func_800E23E0_minigame(omObjData *);
s16 func_800E240C_minigame(s16, s16, s8, s8);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);
void func_800E3820_minigame(omObjData *, MinigamePushWork *);
void func_800E38A4_minigame(omObjData *, MinigamePushWork *);
void func_800E39CC_minigame(omObjData *, MinigamePushWork *, MinigameSurfaceWork *, s16, s16);
void func_800E3AB8_minigame(omObjData *, MinigamePushWork *);
void func_800E3B98_minigame(omObjData *, MinigamePushWork *, MinigameSurfaceWork *, f32, f32, f32);
void func_800E3CA0_minigame(omObjData *, MinigamePushWork *, MinigameSurfaceWork *, f32, f32, f32);
void func_800E3D3C_minigame(omObjData *, MinigamePushWork *);
void func_800E3E24_minigame(omObjData *, f32, f32, f32);
void func_800E3F44_minigame(omObjData *, s32, f32, f32, f32);
void func_800E3FD8_minigame(omObjData *, f32, f32, f32);
void func_800E4248_minigame(omObjData *, f32, f32, f32);
s32 func_800E4A90_minigame(omObjData *);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, f32, f32);
void func_800E4E30_minigame(omObjData *);
void func_800E5138_minigame(omObjData *);
u8 func_800E6E8C_minigame(void);

// Distance fallen this frame, for a fall time clamped to D_800EB774
#define FALL_STEP(t) ((t) * (t) * (work->unk38 >= 0.0f ? -35.0f : 35.0f))
#define STICK_MOVED (abs(stickX) >= 9 || abs(stickY) >= 9)

// Player update: reads the pad, moves the player for the current state and applies the result
void func_800DDD94_minigame(omObjData *obj) {
    s16 stickX;
    s16 stickY;
    f32 x;
    f32 y;
    f32 z;
    MinigamePushWork *work = obj->data;
    s8 pad = work->unk57;
    f32 speed = 0.0f;
    f32 startFall;
    f32 newY;
    f32 fxX;
    f32 fxZ;
    f32 angle;
    s16 model;
    u16 buttons;
    u16 held;
    s32 flags;
    s32 state;
    omObjData *other;
    MinigameSurfaceWork *floor;

    x = obj->trans.x;
    y = obj->trans.y;
    z = obj->trans.z;
    func_800DDD70_minigame(obj);
    model = obj->model[0];
    startFall = work->unk38;
    D_800EC5D8_minigame = 0.0f;
    D_800EBE2C_minigame = 0.0f;
    D_800EC288_minigame = 0;
    D_800EC286_minigame = work->unk55 = -1;
    if (work->startFunc != NULL) {
        work->startFunc(obj);
    }
    if (func_800E6E8C_minigame() == 2 && pad >= 0 && !(work->flags & 1)) {
        stickX = D_800CBB6E_main[pad];
        stickY = D_800D20A1_main[pad];
        if (stickX > 60) {
            stickX = 60;
        }
        if (stickY > 60) {
            stickY = 60;
        }
        if (stickX < -60) {
            stickX = -60;
        }
        if (stickY < -60) {
            stickY = -60;
        }
        func_800E2308_minigame(&stickX, &stickY);
        if (!(work->flags & 6)) {
            buttons = D_800D5558_main[pad];
            held = D_800CDA7C_main[pad];
        } else {
            held = 0;
            buttons = 0;
        }
    } else {
        stickX = stickY = 0;
        held = 0;
        buttons = 0;
    }

    flags = func_800E4A90_minigame(obj);
    if (flags & 1) {
        state = 1;
        if (work->unk38 == 1000.0f) {
            if (func_800D972C_minigame(obj, work->angle, x, y, z) != 65536.0f && (buttons & 0x8000)) {
                func_800E3820_minigame(obj, work);
                state = 0;
            }
        } else {
            f32 fall = work->unk38;

            if (fall > D_800EB774_minigame) {
                fall = D_800EB774_minigame;
            }
            newY = y + FALL_STEP(fall);
            work->unk38 += D_800EB748_minigame;
            if (func_800E5690_minigame(obj, 6) == 1) {
                func_800E19FC_minigame(work, 3);
                state = 0;
            }
            y = func_800D9028_minigame(obj, x, newY, z, y);
            if (work->unk38 == 1000.0f) {
                other = D_800EC1C0_minigame[work->target];
                if (((MinigameSurfaceWork *)other->data)->type == 2) {
                    func_800DFD9C_minigame(obj, x, other->trans.y, z);
                }
            }
        }
        if (state == 1) {
            func_800E5690_minigame(obj, 0);
        }
        work->unkC6 = 0;
    } else if (flags & 0x100000) {
        s32 left;

        work->unkC0--;
        if (work->unkC0 == 0) {
            func_800E5690_minigame(obj, 0x13);
        }
        left = work->unkC0 - 0x34;
        if (left < 0) {
            work->speed = D_800EB770_minigame;
            obj->rot.y = 0.0f;
        } else {
            obj->rot.y = func_800202A8_main(work->unkC0 * 45.0f);
            if (work->speed < D_800EB770_minigame) {
                work->speed += D_800EB740_minigame * 0.2f;
                if (work->speed >= D_800EB770_minigame) {
                    work->speed = D_800EB770_minigame;
                }
            } else if (work->speed >= D_800EB770_minigame) {
                work->speed += -D_800EB740_minigame * 0.2f;
                if (work->speed <= D_800EB770_minigame) {
                    work->speed = D_800EB770_minigame;
                }
            }
        }
        newY = func_800D972C_minigame(obj, work->angle, x, y, z);
        if (newY != 65536.0f) {
            y = newY;
        }
    } else if (flags & 0x18C18) {
        f32 fall;

        if (flags & 0x10000) {
            if (buttons & 0x8000) {
                func_800E3820_minigame(obj, work);
            }
        } else if (work->speed == D_800EB770_minigame) {
            if (flags & 0x400) {
                func_800E5690_minigame(obj, 0x21);
            } else if (flags & 0x10) {
                func_800E5690_minigame(obj, 0x12);
            } else if (flags & 0x800) {
                func_800E5690_minigame(obj, 0x22);
            } else if (flags & 8) {
                func_800E5690_minigame(obj, 0x13);
            } else {
                func_800E5690_minigame(obj, 0);
            }
        } else if (work->speed < D_800EB770_minigame) {
            work->speed += D_800EB740_minigame * 2.0f;
            if (work->speed >= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        } else if (work->speed >= D_800EB770_minigame) {
            work->speed += -D_800EB740_minigame * 2.0f;
            if (work->speed <= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        }
        fall = work->unk38;
        if (fall == 1000.0f) {
            if (flags & 0x10) {
                if (work->speed > D_800EB760_minigame) {
                    work->angle += -(f32)stickX / D_800EB750_minigame;
                } else {
                    f32 step = work->speed <= D_800EB76C_minigame ? D_800EB76C_minigame : work->speed;

                    work->angle += -(stickX / D_800EB750_minigame) * (step / D_800EB760_minigame);
                }
            }
            newY = func_800D972C_minigame(obj, work->angle, x, y, z);
            if (newY != 65536.0f) {
                y = newY;
            }
        } else {
            if (fall > D_800EB774_minigame) {
                fall = D_800EB774_minigame;
            }
            newY = y + FALL_STEP(fall);
            work->unk38 += D_800EB748_minigame;
            y = func_800D9028_minigame(obj, x, newY, z, y);
            if (work->unk38 == 1000.0f) {
                other = D_800EC1C0_minigame[work->target];
                if (((MinigameSurfaceWork *)other->data)->type == 2) {
                    func_800DFD9C_minigame(obj, x, other->trans.y, z);
                } else if (flags & 0x10) {
                    func_800E5690_minigame(obj, 0x12);
                } else if (flags & 8) {
                    func_800E5690_minigame(obj, 0x13);
                } else if (!(flags & 0xC00)) {
                    func_800E5690_minigame(obj, 0);
                }
            }
        }
        work->unkC6 = 0;
    } else if (flags & 0x6000) {
        f32 frame;
        f32 step;

        func_800E2250_minigame(obj, stickX, stickY);
        frame = func_8001C7D0_main(model);
        if (frame == -1.0f) {
            frame = HmfModelData[model].unk40;
        }
        if (flags & 0x4000) {
            work->angle += 25.0f;
            if (frame >= 14.0f) {
                func_800E5690_minigame(obj, 1);
                work->speed = D_800EB76C_minigame;
                func_800E19FC_minigame(work, 1);
            }
        } else if (frame >= 10.0f) {
            if (STICK_MOVED && work->speed < D_800EB76C_minigame) {
                if (func_800E2ED4_minigame(stickX, -stickY, sindf(work->angle), cosdf(work->angle)) < 0.0f) {
                    func_800E5690_minigame(obj, 0x20);
                }
            }
            if (frame >= 15.0f && work->speed < D_800EB76C_minigame) {
                if (STICK_MOVED) {
                    if (work->speed < D_800EB76C_minigame) {
                        if (func_800E2ED4_minigame(stickX, -stickY, sindf(work->angle), cosdf(work->angle)) < 0.0f) {
                            func_800E5690_minigame(obj, 0x20);
                        } else {
                            func_800E5690_minigame(obj, 2);
                            work->speed = D_800EB764_minigame;
                            func_800E19FC_minigame(work, 1);
                        }
                    }
                } else {
                    func_800E5690_minigame(obj, 0);
                }
            }
        }
        if (work->target >= 0) {
            step = ((MinigameSurfaceWork *)D_800EC1C0_minigame[work->target]->data)->slowdown;
        } else {
            step = D_800EB740_minigame;
        }
        step *= 2.0f;
        if (work->speed < D_800EB770_minigame) {
            work->speed += step;
            if (work->speed >= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        } else if (work->speed >= D_800EB770_minigame) {
            work->speed -= step;
            if (work->speed <= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        }
        newY = func_800D972C_minigame(obj, work->angle, x, y, z);
        if (newY != 65536.0f) {
            y = newY;
            if (buttons & 0x8000) {
                func_800E3820_minigame(obj, work);
            } else if (buttons & 0x4000) {
                func_800E38A4_minigame(obj, work);
                func_800E23E0_minigame(obj);
            }
        }
        work->unkC6 = 0;
    } else if (flags & 0x320) {
        f32 frame;
        f32 fall;

        frame = func_8001C7D0_main(model);
        if (frame == -1.0f) {
            frame = HmfModelData[model].unk40;
        }
        fall = work->unk38;
        if (!(flags & 0x300)) {
            if (((frame > 5.0f) & (frame < 7.0f)) && !(held & 0x8000) && (!(work->flags & 8) & (fall < 0.0f))) {
                work->unk38 = -D_800EB744_minigame * 0.2f;
            }
            if (STICK_MOVED) {
                f32 len;

                D_800EBE2C_minigame = stickX / D_800EB74C_minigame * work->unkB4;
                D_800EC5D8_minigame = -(f32)stickY / D_800EB74C_minigame * work->unkB4;
                len = HuSqrtf(D_800EBE2C_minigame * D_800EBE2C_minigame + D_800EC5D8_minigame * D_800EC5D8_minigame);
                angle = atan2df(D_800EBE2C_minigame, D_800EC5D8_minigame) + work->unk60;
                D_800EBE2C_minigame = sindf(angle) * len;
                D_800EC5D8_minigame = cosdf(angle) * len;
                if (work->flags & 8) {
                    D_800EBE2C_minigame *= 0.2f;
                    D_800EC5D8_minigame *= 0.2f;
                }
            }
            if (buttons & 0x4000) {
                func_800E3D3C_minigame(obj, work);
            }
            if ((buttons & 0x2000) && !(work->flags & 8)) {
                func_800E3AB8_minigame(obj, work);
            }
            if (fall > D_800EB774_minigame) {
                fall = D_800EB774_minigame;
            }
            newY = y + FALL_STEP(fall);
            work->unk38 += D_800EB748_minigame;
        } else {
            if (fall > D_800EB774_minigame) {
                fall = D_800EB774_minigame;
            }
            if (frame > 26.0f) {
                newY = y + FALL_STEP(fall);
                work->unk38 += D_800EB748_minigame * 2.0f;
            } else if (flags & 0x100) {
                newY = y + FALL_STEP(fall);
                work->unk38 += D_800EB748_minigame / 2.0f;
            } else {
                newY = y;
            }
            if (flags & 0x100) {
                func_800E3E24_minigame(obj, x, newY, z);
            }
        }
        y = func_800D9028_minigame(obj, x, newY, z, y);
        if (work->unk38 == 1000.0f) {
            other = D_800EC1C0_minigame[work->target];
            floor = other->data;
            if (floor->type == 2) {
                func_800DFD9C_minigame(obj, x, other->trans.y, z);
            } else if (flags & 0x200) {
                if (!(work->flags & 0x80) && work->unkBE == 0) {
                    func_800E3B98_minigame(obj, work, floor, x, y, z);
                } else {
                    func_800E3CA0_minigame(obj, work, floor, x, y, z);
                }
            } else {
                func_800E39CC_minigame(obj, work, floor, stickX, stickY);
            }
        }
        work->unkC6 = 0;
    } else if (flags & 0xC0) {
        func_800E3F44_minigame(obj, flags, x, y, z);
        if (work->unk38 == 1000.0f) {
            if (work->speed < D_800EB770_minigame) {
                work->speed += D_800EB740_minigame * 2.0f;
                if (work->speed > D_800EB770_minigame) {
                    work->speed = D_800EB770_minigame;
                }
            } else if (work->speed > D_800EB770_minigame) {
                work->speed += -D_800EB740_minigame * 2.0f;
                if (work->speed < D_800EB770_minigame) {
                    work->speed = D_800EB770_minigame;
                }
            }
            newY = func_800D972C_minigame(obj, work->angle, x, y, z);
            if (newY != 65536.0f) {
                y = newY;
            }
        } else {
            f32 frame;
            f32 fall = work->unk38;

            if (fall > D_800EB774_minigame) {
                fall = D_800EB774_minigame;
            }
            frame = func_8001C7D0_main(model);
            if (frame == -1.0f) {
                frame = HmfModelData[model].unk40;
            }
            newY = y + FALL_STEP(fall);
            if (frame > 30.0f) {
                work->unk38 += D_800EB748_minigame * 2.0f;
            } else {
                work->unk38 += D_800EB748_minigame / 2.0f;
            }
            y = func_800D9028_minigame(obj, x, newY, z, y);
            if (work->unk38 == 1000.0f) {
                other = D_800EC1C0_minigame[work->target];
                if (((MinigameSurfaceWork *)other->data)->type == 2) {
                    func_800DFD9C_minigame(obj, x, other->trans.y, z);
                } else if (abs(stickX) < 8 && abs(stickY) < 8) {
                    work->speed = D_800EB770_minigame;
                    func_800E5690_minigame(obj, 0x15);
                    func_800E19FC_minigame(work, 4);
                } else {
                    func_800E5690_minigame(obj, 1);
                    work->speed = D_800EB768_minigame;
                    func_800E19FC_minigame(work, 1);
                }
            }
        }
        work->unkC6 = 0;
    } else if (flags & 6) {
        s32 packed = func_800E2250_minigame(obj, stickX, stickY);
        s16 dirX = packed >> 16;
        s16 dirY = packed;

        speed = HuSqrtf(dirX * dirX + dirY * dirY) / D_800EB75C_minigame;
        if (work->target >= 0) {
            MinigameSurfaceWork *surface = D_800EC1C0_minigame[work->target]->data;

            if (surface->grip != 0.0f) {
                work->speed += speed / surface->grip;
            } else {
                work->speed += speed / D_800EB73C_minigame;
            }
            if (stickX | stickY) {
                work->speed -= surface->slowdown;
            } else {
                work->speed += -surface->slowdown * 3.0f;
            }
        } else {
            work->speed += speed / D_800EB73C_minigame;
            if (stickX | stickY) {
                work->speed -= D_800EB740_minigame;
            } else {
                work->speed += -D_800EB740_minigame * 3.0f;
            }
        }
        speed = func_800DFD48_minigame(speed);
        if (work->speed > speed) {
            work->speed = speed;
        }
        if (work->speed < D_800EB770_minigame) {
            work->speed = D_800EB770_minigame;
        }
        if (abs(dirX) >= 9 || abs(dirY) >= 9) {
            work->angle = atan2df(dirX, -dirY) + work->unk60;
        }
        newY = func_800D972C_minigame(obj, work->angle, x, y, z);
        if (newY != 65536.0f) {
            y = newY;
            if (!(func_800E4A90_minigame(obj) & 0xC00)) {
                if (buttons & 0x8000) {
                    func_800E3820_minigame(obj, work);
                } else if (buttons & 0x4000) {
                    func_800E38A4_minigame(obj, work);
                } else {
                    f32 dx = stickX - dirX;
                    f32 dy = stickY - dirY;

                    if (HuSqrtf(dx * dx + dy * dy) > 65.0f) {
                        if (fabs(work->speed) >= D_800EB764_minigame) {
                            func_800E5690_minigame(obj, 0x11);
                            work->speed = D_800EB768_minigame;
                            func_800E19FC_minigame(work, 2);
                            fxX = x + sindf(work->angle) * 70.0f;
                            fxZ = z + cosdf(work->angle) * 70.0f;
                            func_800E4C88_minigame(obj, 4, fxX, y, fxZ, 0.0f,
                                                   work->angle + 180.0f);
                        }
                    } else if (HuSqrtf(dirX * dirX + dirY * dirY) > 43.0f && abs(stickX) < 8 && abs(stickY) < 8) {
                        if (fabs(work->speed) >= D_800EB764_minigame) {
                            func_800E5690_minigame(obj, 0x11);
                            work->speed = D_800EB768_minigame;
                            func_800E19FC_minigame(work, 2);
                            fxX = x + sindf(work->angle) * 70.0f;
                            fxZ = z + cosdf(work->angle) * 70.0f;
                            func_800E4C88_minigame(obj, 4, fxX, y, fxZ, 0.0f,
                                                   work->angle + 180.0f);
                        }
                    } else if (work->speed == D_800EB770_minigame) {
                        work->unkC6 = 0;
                        func_800E5690_minigame(obj, 0);
                        if (work->unkC4 > 0) {
                            if (work->unkC5 > 0) {
                                HuAudFXStop(work->unkC5);
                            }
                            work->unkC4 = -1;
                        }
                    } else if (speed > D_800EB764_minigame) {
                        s16 turn;

                        state = 2;
                        turn = func_800E240C_minigame(work->player, 12, stickX, stickY);
                        if (turn > 0) {
                            work->unkC6++;
                            if (work->unkC6 >= 0) {
                                if (work->unkC6 > 12) {
                                    work->unkC6 = 12;
                                    state = 4;
                                }
                            }
                        } else if (turn < 0) {
                            work->unkC6--;
                            if (work->unkC6 < 0) {
                                if (work->unkC6 < -12) {
                                    work->unkC6 = -12;
                                    state = 3;
                                }
                            }
                        } else {
                            work->unkC6 = 0;
                        }
                        if (func_800E5690_minigame(obj, state) == 1) {
                            func_800E1A9C_minigame(work, 1);
                        } else {
                            f32 frame = func_8001C7D0_main(model);
                            if (frame == -1.0f) {
                                frame = HmfModelData[model].unk40;
                            }
                            if (frame == 0.0f) {
                                func_800E1A9C_minigame(work, 1);
                            }
                        }
                        if (work->unkBC < 60) {
                            fxX = x - sindf(work->angle) * 20.0f;
                            fxZ = z - cosdf(work->angle) * 20.0f;
                            func_800E4C88_minigame(obj, 3, fxX, y, fxZ, 0.0f, work->angle);
                        }
                        work->unkBC++;
                        if (work->unkBC > 200) {
                            work->unkBC = 200;
                        }
                        if (work->push.x > D_800EB768_minigame || work->push.z > D_800EB768_minigame) {
                            fxX = x - sindf(work->angle) * 20.0f;
                            fxZ = z - cosdf(work->angle) * 20.0f;
                            func_800E4C88_minigame(obj, 3, fxX, y, fxZ, 0.0f, work->angle);
                        }
                    } else {
                        work->unkC6 = 0;
                        if (func_800E5690_minigame(obj, 1) == 1) {
                            func_800E1A9C_minigame(work, 0);
                        } else {
                            f32 frame = func_8001C7D0_main(model);
                            if (frame == -1.0f) {
                                frame = HmfModelData[model].unk40;
                            }
                            if (frame == 0.0f) {
                                func_800E1A9C_minigame(work, 0);
                            }
                        }
                        work->unkBC = 0;
                    }
                }
            }
        }
    } else if (flags & 0x20000) {
        omObjData *ground = D_800EC1C0_minigame[work->target];

        y -= 20.0f;
        if (y < ground->trans.y - 75.0f) {
            y = ground->trans.y - 75.0f;
        }
        if (work->speed > D_800EB770_minigame) {
            work->speed -= D_800EB740_minigame;
            if (work->speed <= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        } else if (work->speed < D_800EB770_minigame) {
            work->speed += D_800EB740_minigame;
            if (work->speed >= D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        }
        if (obj->model[2] != 0) {
            Hu3DModelPosSet(obj->model[2], x, ground->trans.y - 64.0f, z);
            Hu3DModelScaleSet(obj->model[2], 6.0f, 6.0f, 6.0f);
        }
    } else if (flags & 0xC0000) {
        if (flags & 0x40000) {
            func_800E3FD8_minigame(obj, x, y, z);
        } else {
            func_800E4248_minigame(obj, x, y, z);
        }
        if (work->speed < D_800EB770_minigame) {
            work->speed += D_800EB740_minigame * 2.0f;
            if (work->speed > D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        } else if (work->speed > D_800EB770_minigame) {
            work->speed += -D_800EB740_minigame * 2.0f;
            if (work->speed < D_800EB770_minigame) {
                work->speed = D_800EB770_minigame;
            }
        }
        newY = func_800D972C_minigame(obj, work->angle, x, y, z);
        if (newY != 65536.0f) {
            y = newY;
        }
    } else if (flags & 0x1000) {
        work->speed = D_800EB770_minigame;
    } else if (flags & 0x200000) {
        if (work->moveFunc != NULL) {
            work->moveFunc(obj, &x, &y, &z);
        }
    }

    speed = work->speed;
    if (work->flags & 6) {
        speed *= 0.6f;
    }
    if (startFall != 1000.0f) {
        speed *= work->unk4C * work->unkB4;
    } else {
        speed *= work->unkB4;
    }
    x += sindf(work->angle) * speed + D_800EBE2C_minigame;
    z += cosdf(work->angle) * speed + D_800EC5D8_minigame;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->angle, 0.0f);
    func_800E17D4_minigame(obj, x, y, z);
    if (work->endFunc != NULL) {
        work->endFunc(obj);
    }
    func_800E4E30_minigame(obj);
    func_800E5138_minigame(obj);
}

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

void func_800E2CA4_minigame(omObjData *, f32);

void func_800DFE44_minigame(omObjData *obj) {
    MinigameE04C8Work *work = obj->data;
    f32 frame = func_8001C7D0_main(obj->model[0]);

    if (frame == -1.0f) {
        frame = HmfModelData[obj->model[0]].unk40;
    }
    if ((frame >= 28.0f) & (frame <= 29.0f)) {
        func_800E2CA4_minigame(obj, (work->unk40 + D_800EB768_minigame) * work->unkCC);
    }
}

void func_800DFF3C_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    f32 pos[4];
    MinigamePushWork *work = obj->data;
    MinigamePushWork *otherWork;
    omObjData *other;
    f32 frame;
    f32 angle;
    f32 dist;
    f32 px;
    f32 pz;
    f32 dx;
    f32 dy;
    f32 py;
    f32 dz;
    u16 i;

    frame = func_8001C7D0_main(obj->model[0]);
    if (frame == -1.0f) {
        frame = HmfModelData[obj->model[0]].unk40;
    }
    if ((frame < 16.0f) | (frame > 20.0f)) {
        return;
    }
    if (work->unkBE != 0) {
        D_800EC288_minigame++;
        return;
    }
    if (work->flags & 0x400) {
        return;
    }
    dist = work->reach + work->radius;
    angle = work->angle;
    px = x + sindf(angle) * dist;
    py = y;
    pz = z + cosdf(angle) * dist;
    work->unkF0 = 1;
    for (i = 0; i < D_800EC280_minigame; i++) {
        other = D_800EC598_minigame[i];
        otherWork = other->data;
        if (otherWork->unk5C & 0x8C00) {
            continue;
        }
        if (otherWork->flags & 7) {
            continue;
        }
        if (otherWork->unkBE != 0) {
            continue;
        }
        if (otherWork->flags & 0x400) {
            continue;
        }
        if (work == otherWork) {
            continue;
        }
        if (func_800E4510_minigame(obj, other) != 1) {
            continue;
        }
        dx = other->trans.x - px;
        dy = other->trans.y - py;
        dz = other->trans.z - pz;
        if (HuSqrtf(dx * dx + dy * dy + dz * dz) < otherWork->radius + 30.0f) {
            func_800E454C_minigame(obj, other, dx, dz, i);
        }
    }
    if (!(work->flags & 0x17)) {
        for (i = 0; i < D_800EC1B8_minigame; i++) {
            other = D_800EBE70_minigame[i];
            otherWork = other->data;
            if (!(otherWork->flags & 0x20)) {
                continue;
            }
            if (otherWork->flags & 0x10) {
                continue;
            }
            if (work->unkBE != 0) {
                D_800EC288_minigame++;
                continue;
            }
            dx = other->trans.x - px;
            dy = other->trans.y - py;
            dz = other->trans.z - pz;
            dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - (otherWork->radius + work->radius);
            if (dist < 0.0f) {
                if (work->hitFunc != NULL && work->hitFunc(obj, other) == 1) {
                    continue;
                }
                func_800E2DA4_minigame(obj, other);
            }
        }
    }
    pos[0] = sindf(angle) * work->radius + obj->trans.x;
    pos[1] = py;
    pos[2] = cosdf(angle) * work->radius + obj->trans.z;
    pos[3] = work->reach;
    work->unk55 = func_800DD530_minigame(obj, pos, -D_800EB760_minigame);
    if (D_800EB736_minigame != 0 && func_800E1510_minigame(D_800EC286_minigame) == 1) {
        frame = atan2df(D_800EBEB8_minigame[0].x - obj->trans.x, D_800EBEB8_minigame[0].z - obj->trans.z);
        func_800E4C88_minigame(obj, 6, px, py, pz, 0.0f, frame + 180.0f);
    }
    D_800EB736_minigame = 0;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
}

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
