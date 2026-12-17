#include "common.h"
#include "math.h"

void HuVecNormalize3F(Vec *vec) {
    f32 x;
    f32 y;
    f32 z;
    f32 invMag;
    const Vec *src = vec;

    x = src->x;
    y = src->y;
    z = src->z;
    invMag = 1.0f / HuSqrtf((x * x) + (y * y) + (z * z));

    vec->x = invMag * x;
    vec->y = invMag * y;
    vec->z = invMag * z;
}
