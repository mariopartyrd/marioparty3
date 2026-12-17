#include "common.h"

void func_800772E0_main(void *src, void *dest, s32 len) {
    s32 i;
    u8 *s = (u8 *)src;
    u8 *d = (u8 *)dest;

    for (i = 0; i < len; i++) {
        *d++ = *s++;
    }
}
