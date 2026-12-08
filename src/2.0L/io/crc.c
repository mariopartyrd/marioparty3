#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/io/crc", __osContAddressCrc);

u8 __osContDataCrc(u8 *data) {
    u32 ret = 0;
    u32 bit;
    u32 byte;

    for (byte = 0x20; byte; byte--, data++) {
        for (bit = 0x80; bit; bit /= 2) {
            ret *= 2;
            if ((*data & bit) != 0) {
                if ((ret & 0x100) != 0) {
                    ret ^= 0x84;
                } else {
                    ++ret;
                }
            } else {
                if (ret & 0x100) {
                    ret ^= 0x85;
                }
            }
        }
    }
    do {
        ret *= 2;
        if (ret & 0x100) {
            ret ^= 0x85;
        }
    } while (++byte < 8);
    return ret;
}
