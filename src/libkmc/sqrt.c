#include "common.h"

f64 sqrt(f64 x) {
    return __builtin_fsqrt(x);
}

f32 kmc_sqrtf(f32 x) {
    return __builtin_sqrtf(x);
}
