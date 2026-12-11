#include "common.h"

void func_800DA540_minigame(s32, s32, s32);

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
    /* 0x08 */ s32 value;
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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800D8778_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DA204_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DA540_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DA768_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DB628_minigame);

void func_800DB704_minigame(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_800DA540_minigame(arg3, arg1 - 2, arg2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DB724_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DBCF4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DC354_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DC7D8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DC8E4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DCA34_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DCCB0_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DD1F4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DD530_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DDB60_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DFD9C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DFE44_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800DFF3C_minigame);

void func_800E0430_minigame(f32 x, f32 y, f32 z) {
    D_800EC298_minigame[D_800EB736_minigame].x = x;
    D_800EC298_minigame[D_800EB736_minigame].y = y;
    D_800EC298_minigame[D_800EB736_minigame].z = z;
    func_800202FC_main(&D_800EC298_minigame[D_800EB736_minigame]);
}

void func_800E048C_minigame(f32 x, f32 y, s32 value) {
    D_800EBEB8_minigame[D_800EB736_minigame].x = x;
    D_800EBEB8_minigame[D_800EB736_minigame].y = y;
    D_800EBEB8_minigame[D_800EB736_minigame].value = value;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/AB1C0", func_800E04C8_minigame);
