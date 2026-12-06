#include "common.h"

void __rmonWriteWordTo(u32 *addr, u32 val) {
    while (__osSpRawWriteIo((u32)addr, val) != 0) {
    }
}

u32 __rmonReadWordAt(u32 *addr) {
    u32 data;

    if ((u32)addr >= 0x04000000 && (u32)addr < 0x05000000) {
        __osSpRawReadIo((u32)addr, &data);
        return data;
    }
    return 0;
}

void __rmonMemcpy(u8 *dest, u8 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

void __rmonCopyWords(u32 *dest, u32 *srce, u32 count) {
    while (count--) {
        *dest++ = *srce++;
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonReadMem);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonWriteMem);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonListProcesses);

s32 __rmonLoadProgram(void *arg) {
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonGetExeName);

INCLUDE_RODATA("asm/nonmatchings/2.0L/rmon/rmonmem", D_800A8900_main);

INCLUDE_RODATA("asm/nonmatchings/2.0L/rmon/rmonmem", D_800A8908_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonGetRegionCount);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmem", __rmonGetRegions);
