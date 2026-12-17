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

double __fint(double x);

double fmod(double x, double y) {
    if (y == 0.0) {
        return 0.0;
    }
    return x - __fint(x / y) * y;
}

double __fint(double x);

double ceil(double x) {
    double i = __fint(x);

    if ((x >= 0.0) & (i != x)) {
        return i + 1.0;
    }
    return i;
}

double __fint(double x);

double floor(double x) {
    double i = __fint(x);

    if ((x < 0.0) & (i != x)) {
        return i - 1.0;
    }
    return i;
}
