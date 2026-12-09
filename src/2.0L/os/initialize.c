#include "common.h"

extern u8 D_800D09C4_main;
extern u8 D_800D09C5_main;
extern u8 D_800D09C6_main;
extern u8 D_800D09C7_main;
extern u8 D_800D09C8_main;
extern u8 D_800CCEB4_main;
extern u8 D_800CCEB5_main;
extern u8 D_800CCEB6_main;
extern u8 D_800CCEB7_main;
extern u8 D_800CCEB8_main;

void __createSpeedParam(void) {
    D_800D09C4_main = 7;
    D_800D09C5_main = *(vu32 *)0xA4600014;
    D_800D09C8_main = *(vu32 *)0xA4600018;
    D_800D09C6_main = *(vu32 *)0xA460001C;
    D_800D09C7_main = *(vu32 *)0xA4600020;
    D_800CCEB4_main = 7;
    D_800CCEB5_main = *(vu32 *)0xA4600024;
    D_800CCEB8_main = *(vu32 *)0xA4600028;
    D_800CCEB6_main = *(vu32 *)0xA460002C;
    D_800CCEB7_main = *(vu32 *)0xA4600030;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize", __osInitialize_common);

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize", __osInitialize_autodetect);
