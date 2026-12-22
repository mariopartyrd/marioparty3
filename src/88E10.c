#include "common.h"

// Scale the vector (*x, *y, *z) to unit length
#define VEC_NORMALIZE(x, y, z)                                                   \
    ({                                                                           \
        f32 *vx = (x), *vy = (y), *vz = (z);                                     \
        f32 invLen = 1.0f / HuSqrtf(*vx * *vx + *vy * *vy + *vz * *vz);          \
        *vx *= invLen;                                                           \
        *vy *= invLen;                                                           \
        *vz *= invLen;                                                           \
    })

void guLookAtF(f32 mf[4][4], f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp) {
    f32 xLook, yLook, zLook;
    f32 xRight, yRight, zRight;

    xLook = xEye - xAt;
    yLook = yEye - yAt;
    zLook = zEye - zAt;
    VEC_NORMALIZE(&xLook, &yLook, &zLook);
    mf[0][2] = xLook;
    mf[1][2] = yLook;
    mf[2][2] = zLook;
    mf[3][2] = -(xEye * xLook + yEye * yLook + zEye * zLook);
    xRight = yUp * zLook - zUp * yLook;
    yRight = zUp * xLook - xUp * zLook;
    zRight = xUp * yLook - yUp * xLook;
    VEC_NORMALIZE(&xRight, &yRight, &zRight);
    mf[0][0] = xRight;
    mf[1][0] = yRight;
    mf[2][0] = zRight;
    mf[3][0] = -(xEye * xRight + yEye * yRight + zEye * zRight);
    xUp = yLook * zRight - zLook * yRight;
    yUp = zLook * xRight - xLook * zRight;
    zUp = xLook * yRight - yLook * xRight;
    VEC_NORMALIZE(&xUp, &yUp, &zUp);
    mf[3][3] = 1.0f;
    mf[0][3] = mf[1][3] = mf[2][3] = 0.0f;
    mf[0][1] = xUp;
    mf[1][1] = yUp;
    mf[2][1] = zUp;
    mf[3][1] = -(xEye * xUp + yEye * yUp + zEye * zUp);
}
