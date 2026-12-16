#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", alSynNew);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_800780AC_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_8007825C_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_80078288_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_800782A0_main);

void func_800782F4_main(s32 arg0, ALLink *arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_80078334_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_8007837C_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_800783C8_main);

INCLUDE_RODATA("asm/nonmatchings/2.0L/audio/synthesizer", D_800A8518_main);
