#include "common.h"

u8 __osContAddressCrc(u16 addr) {
    u32 ret = 0;
    u32 bit;

    for (bit = 0x400; bit; bit /= 2) {
        ret *= 2;
        if (addr & bit) {
            if (ret & 0x20) {
                ret ^= 0x14;
            } else {
                ++ret;
            }
        } else {
            if (ret & 0x20) {
                ret ^= 0x15;
            }
        }
    }
    for (bit = 5; bit != 0; bit--) {
        ret <<= 1;
        if (ret & 0x20) {
            ret ^= 0x15;
        }
    }
    return ret & 0x1F;
}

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
