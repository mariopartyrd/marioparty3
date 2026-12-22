#include "common.h"

typedef struct MinigameE4510Work {
    /* 0x000 */ char unk000[0x144];
    /* 0x144 */ s32 (*callback)(void);
} MinigameE4510Work;

typedef struct MinigameCbWork {
    /* 0x000 */ char unk000[0x140];
    /* 0x140 */ s32 (*callback)(void);
} MinigameCbWork;
void func_800DFF3C_minigame(omObjData *, f32, f32, f32);

typedef struct MinigameCb128Work {
    /* 0x000 */ char unk000[0x128];
    /* 0x128 */ s32 (*callback)(void);
} MinigameCb128Work;
void func_800DFE44_minigame(omObjData *);

typedef struct MinigameActorWork {
    /* 0x000 */ char unk000[0x50];
    /* 0x050 */ u16 flags;
    /* 0x052 */ char unk052[0xCE];
    /* 0x120 */ s32 (*callback)(omObjData *, s32);
} MinigameActorWork;
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

typedef struct MinigameCbPairWork {
    /* 0x000 */ char unk000[0x34];
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ char unk03C[4];
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char unk044[0xC];
    /* 0x050 */ u16 flags;
    /* 0x052 */ char unk052[0x3A];
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ char unk090[0x20];
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ char unk0B4[0x58];
    /* 0x10C */ s32 (*callback10C)(void);
    /* 0x110 */ char unk110[4];
    /* 0x114 */ s32 (*callback114)(omObjData *, f32 *);
    /* 0x118 */ s32 (*callback118)(omObjData *);
    /* 0x11C */ char unk11C[8];
    /* 0x124 */ s32 (*callback124)(void);
    /* 0x128 */ char unk128[4];
    /* 0x12C */ s32 (*callbackA)(omObjData *);
    /* 0x130 */ s32 (*callbackB)(omObjData *);
    /* 0x134 */ char unk134[8];
    /* 0x13C */ s32 (*callback13C)(void);
} MinigameCbPairWork;
void func_800E3928_minigame(omObjData *, MinigameCbPairWork *);
void func_800E3EA4_minigame(omObjData *, MinigameCbPairWork *);
void func_800E19FC_minigame(MinigameCbPairWork *, s32);
void func_800E2E98_minigame(omObjData *);
extern f32 D_800EB744_minigame;
extern f32 D_800EB76C_minigame;
extern f32 D_800EB770_minigame;
void func_800E2CA4_minigame(omObjData *, f32);

void func_800E3820_minigame(omObjData *obj, MinigameCbPairWork *work) {
    if (work->flags & 0x40) {
        if (work->unk38 == 1000.0f && (work->callbackA == NULL || work->callbackA(obj) != 1)) {
            func_800E5690_minigame(obj, 0x23);
        }
    } else {
        func_800E3928_minigame(obj, work);
    }
}

void func_800E38A4_minigame(omObjData *obj, MinigameCbPairWork *work) {
    if (work->flags & 0x40) {
        if (work->unk38 == 1000.0f && (work->callbackB == NULL || work->callbackB(obj) != 1)) {
            func_800E5690_minigame(obj, 0x24);
        }
    } else {
        func_800E3EA4_minigame(obj, work);
    }
}

void func_800E3928_minigame(omObjData *obj, MinigameCbPairWork *work) {
    if (work->callback10C == NULL || work->callback10C() != 1) {
        if (work->unkB0 == 1.0f && func_800E5690_minigame(obj, 6) == 1) {
            work->unk38 = -D_800EB744_minigame;
            work->flags &= ~0x80;
            func_800E19FC_minigame(work, 3);
        }
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E39CC_minigame);

void func_800E3AB8_minigame(omObjData *obj, MinigameCbPairWork *work) {
    s32 r = func_800E5690_minigame(obj, 8);

    if (r == 1 && (work->callback118 == NULL || work->callback118(obj) != 1)) {
        work->unk40 = D_800EB770_minigame;
        work->unk38 = -D_800EB744_minigame * 0.1f;
        if (work->flags & 0x10) {
            func_800E2CA4_minigame(obj, D_800EB76C_minigame * 0.6f);
        }
        func_800E19FC_minigame(work, 10);
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3B98_minigame);

void func_800E3CA0_minigame(omObjData *obj, MinigameActorWork *work, s32 arg2, f32 x, f32 y, f32 z) {
    if (work->callback == NULL || work->callback(obj, arg2) != 1) {
        func_800E5690_minigame(obj, 0x12);
        func_800E4C88_minigame(obj, 8, x, y, z, 0, 0);
        work->flags &= ~0x80;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3D3C_minigame);

void func_800E3E24_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameCbWork *work = obj->data;

    if (work->callback == NULL || work->callback() != 1) {
        func_800DFF3C_minigame(obj, x, y, z);
    }
}

void func_800E3EA4_minigame(omObjData *obj, MinigameCbPairWork *work) {
    if (work->callback124 == NULL || work->callback124() != 1) {
        if (work->flags & 0x10) {
            if (func_800E5690_minigame(obj, 20) == 1) {
                func_800E2E98_minigame(obj);
                func_800E19FC_minigame(work, 12);
            }
        } else if (func_800E5690_minigame(obj, 5) == 1) {
            func_800E19FC_minigame(work, 5);
        }
    }
}


void func_800E3F44_minigame(omObjData *obj, s32 flags, f32 x, f32 y, f32 z) {
    MinigameCb128Work *work = obj->data;

    if (work->callback == NULL || work->callback() != 1) {
        if (flags & 0x80) {
            func_800DFE44_minigame(obj);
        } else {
            func_800DFF3C_minigame(obj, x, y, z);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3FD8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E4248_minigame);

s32 func_800E4510_minigame(omObjData *obj) {
    MinigameE4510Work *work = obj->data;

    if (work->callback != NULL && work->callback() == 1) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E454C_minigame);

void func_800E47D8_minigame(omObjData *obj, f32 y) {
    MinigameCbPairWork *work = obj->data;

    if (work->callback114 == NULL || work->callback114(obj, &y) != 1) {
        if (work->unk38 == 1000.0f) {
            work->unkB0 = (work->unk8C - y) / work->unk34;
        } else if (work->unk38 < 0.0f) {
            work->unk38 = D_800EB744_minigame * 0.1f;
        }
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E4890_minigame);
