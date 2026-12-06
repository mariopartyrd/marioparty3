#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
} func_800E8FE4_minigame_Work;

typedef struct MinigamePrcWork {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 state;
} MinigamePrcWork;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E7930_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E7A2C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E7BCC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E7E08_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E7F60_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E8EC4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E8F78_minigame);

s16 func_800E8FE4_minigame(Process *arg0, s16 arg1) {
    func_800E8FE4_minigame_Work *work = arg0->user_data;

    work->unk04 = arg1;
    return arg1;
}

s16 func_800E8FF8_minigame(Process *arg0) {
    func_800E8FE4_minigame_Work *work = arg0->user_data;

    return work->unk04;
}

void func_800E9004_minigame(Process *process, s16 state) {
    MinigamePrcWork *work = process->user_data;

    while (work->state != state) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E905C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E9170_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BA4B0", func_800E989C_minigame);
