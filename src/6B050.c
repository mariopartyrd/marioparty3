#include "common.h"
#include "PR/synthInternals.h"

typedef struct UnkEnvMixer {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ char unk14[0x34];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ char unk54[6];
    /* 0x5A */ s16 volume;
    /* 0x5C */ char unk5C[0x18];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 first;
    /* 0x7C */ ALParam *ctrlList;
    /* 0x80 */ ALParam *ctrlTail;
    /* 0x84 */ s32 motion;
} UnkEnvMixer;

void func_8006B268_main(void *filter, s32 paramID, void *param);

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006A450_main);

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006A9C8_main);

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006AA6C_main);

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006AC8C_main);

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006ADCC_main);
