#include "common.h"

extern u8 D_800A2A80_main;
s32 __osAiDeviceBusy(void);

s32 osAiSetNextBuffer(void *bufPtr, u32 size) {
    char *bptr;

    if (__osAiDeviceBusy()) {
        return -1;
    }
    bptr = bufPtr;
    if (D_800A2A80_main != 0) {
        bptr -= 0x2000;
    }
    if ((((u32)bufPtr + size) & 0x1FFF) == 0) {
        D_800A2A80_main = 1;
    } else {
        D_800A2A80_main = 0;
    }
    IO_WRITE(AI_DRAM_ADDR_REG, osVirtualToPhysical(bptr));
    IO_WRITE(AI_LEN_REG, size);
    return 0;
}
