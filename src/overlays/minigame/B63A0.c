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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3820_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E38A4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3928_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E39CC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3AB8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3B98_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3CA0_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3D3C_minigame);

void func_800E3E24_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameCbWork *work = obj->data;

    if (work->callback == NULL || work->callback() != 1) {
        func_800DFF3C_minigame(obj, x, y, z);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3EA4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E3F44_minigame);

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

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E47D8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B63A0", func_800E4890_minigame);
