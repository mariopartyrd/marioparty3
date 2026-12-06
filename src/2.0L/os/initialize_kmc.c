#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_kmc", kmc_proutSyncPrintf);

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_kmc", __osInitialize_kmc);

s32 __checkHardware_kmc(void) {
    if (IO_READ(0x1FF00000) != 0x4B4D4300) {
        return 0;
    }
    return IO_READ(0x1FF00010) == 0xB0FFB000;
}
