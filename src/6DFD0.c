#include "common.h"

typedef struct UnkSndpEvent6DFD0 {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ void *state;
    /* 0x08 */ char unk08[8];
} UnkSndpEvent6DFD0;

void func_8006D578_main(ALEvent *event);
ALMicroTime func_8006DDDC_main(ALEventQueue *evtq, ALEvent *evt);

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006D3D0_main);

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006D4E8_main);

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006D578_main);

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006D9B0_main);

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006DA58_main);

INCLUDE_RODATA("asm/nonmatchings/6DFD0", D_800A8120_main);

INCLUDE_RODATA("asm/nonmatchings/6DFD0", D_800A8128_main);

INCLUDE_RODATA("asm/nonmatchings/6DFD0", D_800A8130_main);

INCLUDE_RODATA("asm/nonmatchings/6DFD0", D_800A8138_main);
