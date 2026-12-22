#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x84];
    /* 0x84 */ s32 unk84[9];
} func_800D861C_minigame_Struct;

typedef struct MinigameScrollWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[6];
    /* 0x52 */ u8 unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ char unk54[4];
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ char unk68[0x30];
    /* 0x98 */ s32 (*hitFunc)(omObjData *);
} MinigameScrollWork;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
double fabs(double);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6B70_minigame);

void func_800D72B0_minigame(omObjData *, Vec *);
void func_800D7AA8_minigame(omObjData *, f32, f32, f32);
void func_800D7C14_minigame(omObjData *, f32 *);

void func_800D6E14_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameScrollWork *work = obj->data;
    f32 v[4];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = work->radius;
    func_800D7AA8_minigame(obj, x, y, z);
    func_800D7C14_minigame(obj, v);
    func_800D72B0_minigame(obj, (Vec *)v);
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6E74_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6F20_minigame);

void func_800D7084_minigame(MinigameScrollWork *work) {
    if (fabs(work->unk5C) > 1.0) {
        D_800EBE2C_minigame += work->unk5C * work->unk58;
    }
    if (fabs(work->unk64) > 1.0) {
        D_800EC5D8_minigame += work->unk64 * work->unk58;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D710C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D71F0_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D72B0_minigame);

void func_800E3628_minigame(s16, s32);

void func_800D7388_minigame(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, s32 arg5) {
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
            work->unk53 = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, ground + 5.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
        func_800E3628_minigame(obj->model[1], arg5);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D74AC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7AA8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7C14_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D80DC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D81C8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D83D8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D853C_minigame);

void func_800D861C_minigame(func_800D861C_minigame_Struct *arg0, s32 arg1, s32 arg2) {
    if (arg1 < ARRAY_COUNT(arg0->unk84)) {
        arg0->unk84[arg1] = arg2;
    }
}
