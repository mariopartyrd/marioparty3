#include "PR/ultratypes.h"

void *memset(u8 *dst, int c, unsigned int n) {
    u8 *p;
    unsigned int words;

    if (n != 0) {
        c &= 0xFF;
        c |= c << 8;
        c |= c << 16;
        p = dst;
        if ((u32)dst & 1) {
            *p++ = c;
            n--;
        }
        if (n >= 2 && ((u32)p & 2)) {
            *(u16 *)p = c;
            p += 2;
            n -= 2;
        }
        words = n >> 2;
        while (words--) {
            *(u32 *)p = c;
            p += 4;
        }
        if (n & 2) {
            *(u16 *)p = c;
            p += 2;
        }
        if (n & 1) {
            *p = c;
        }
    }
    return dst;
}

void setmem(void *dst, unsigned int n, int c) {
    memset(dst, c, n);
}
