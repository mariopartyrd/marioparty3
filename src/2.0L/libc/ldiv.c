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

typedef struct {
    long long quot;
    long long rem;
} lldiv_t_;

lldiv_t_ lldiv(long long num, long long denom) {
    lldiv_t_ ret;

    ret.quot = num / denom;
    ret.rem = num - denom * ret.quot;
    if (ret.quot < 0 && ret.rem > 0) {
        ret.quot++;
        ret.rem -= denom;
    }
    return ret;
}
