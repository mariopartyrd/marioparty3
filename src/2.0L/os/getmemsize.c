#include "common.h"

u32 func_8007EC20_main(void) {
    vu32 *ptr;
    u32 size = 0x400000;
    u32 data0;
    u32 data1;

    while (size < 0x800000) {
        ptr = (vu32 *)(0xA0000000 + size);
        data0 = *ptr;
        data1 = ptr[0x100000 / 4 - 1];
        *ptr ^= ~0;
        ptr[0x100000 / 4 - 1] ^= ~0;
        if ((*ptr != (data0 ^ ~0)) || (ptr[0x100000 / 4 - 1] != (data1 ^ ~0))) {
            return size;
        }
        *ptr = data0;
        ptr[0x100000 / 4 - 1] = data1;
        size += 0x100000;
    }
    return size;
}
