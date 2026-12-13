#include "common.h"
#include "math.h"

f32 HuVecDistance(Vec *arg0, Vec *arg1) {
    const Vec *a = arg0;
    const Vec *b = arg1;
    f32 x;
    f32 y;
    f32 z;

    x = a->x - b->x;
    y = a->y - b->y;
    z = a->z - b->z;
    return HuSqrtf((x * x) + (y * y) + (z * z));
}
