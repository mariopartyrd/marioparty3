#include "common.h"

s32 __osContRamWrite(OSMesgQueue *mq, int channel, u16 address, u8 *buffer, int force);

s32 __osPfsSelectBank(OSPfs *pfs, u8 bank) {
    u8 temp[32];
    int i;
    s32 ret = 0;

    for (i = 0; i < 32; i++) {
        temp[i] = bank;
    }
    ret = __osContRamWrite(pfs->queue, pfs->channel, 0x400, temp, FALSE);
    if (ret == 0) {
        pfs->activebank = bank;
    }
    return ret;
}
