#include "common.h"

u16 __osSumcalc(u8 *ptr, int length) {
    int i;
    u32 sum;
    u8 *tmp;

    sum = 0;
    tmp = ptr;
    for (i = 0; i < length; i++) {
        sum += *tmp;
        tmp++;
    }
    return sum & 0xFFFF;
}

s32 __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum) {
    u16 data = 0;
    u32 j;

    *icsum = 0;
    *csum = *icsum;
    for (j = 0; j < 28; j += 2) {
        data = *(u16 *)((u8 *)ptr + j);
        *csum += data;
        *icsum += ~data;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/io/contpfs", __osRepairPackId);

INCLUDE_ASM("asm/nonmatchings/2.0L/io/contpfs", __osCheckPackId);

INCLUDE_ASM("asm/nonmatchings/2.0L/io/contpfs", __osGetId);

INCLUDE_ASM("asm/nonmatchings/2.0L/io/contpfs", __osCheckId);

INCLUDE_ASM("asm/nonmatchings/2.0L/io/contpfs", __osPfsRWInode);
