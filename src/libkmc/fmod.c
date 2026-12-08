#include "common.h"

double __fint(double x) {
    union {
        double d;
        s64 l;
        struct {
            u32 hi;
            u32 lo;
        } w;
    } u;
    int e;

    u.d = x;
    e = ((u.w.hi >> 20) & 0x7FF) - 0x3FF;
    if (e < 0) {
        return 0.0;
    }
    u.l &= (s64)0x8000000000000000LL >> (e + 11);
    return u.d;
}

INCLUDE_ASM("asm/nonmatchings/libkmc/fmod", fmod);

INCLUDE_ASM("asm/nonmatchings/libkmc/fmod", ceil);

INCLUDE_ASM("asm/nonmatchings/libkmc/fmod", floor);
