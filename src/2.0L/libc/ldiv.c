#include "common.h"

typedef struct {
    long quot;
    long rem;
} ldiv_t_;

ldiv_t_ ldiv(long num, long denom) {
    ldiv_t_ ret;

    ret.quot = num / denom;
    ret.rem = num - denom * ret.quot;
    if (ret.quot < 0 && ret.rem > 0) {
        ret.quot++;
        ret.rem -= denom;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/libc/ldiv", lldiv);
