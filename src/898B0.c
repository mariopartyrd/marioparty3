#include "common.h"

void func_80088CB0_main(f32 mf[4][4], f32 rx, f32 ry, f32 rz, f32 scale, f32 tx, f32 ty, f32 tz) {
    f32 sx, cx, sy, cy, sz, cz;

    sincosdf(rx, &sx, &cx);
    sincosdf(ry, &sy, &cy);
    sincosdf(rz, &sz, &cz);
    mf[0][0] = scale * (cy * cz);
    mf[0][1] = scale * (cy * sz);
    mf[0][2] = scale * -sy;
    mf[0][3] = 0.0f;
    mf[1][0] = scale * (sx * sy * cz - cx * sz);
    mf[1][1] = scale * (sx * sy * sz + cx * cz);
    mf[1][2] = scale * (sx * cy);
    mf[1][3] = 0.0f;
    mf[2][0] = scale * (cx * sy * cz + sx * sz);
    mf[2][1] = scale * (cx * sy * sz - sx * cz);
    mf[2][2] = scale * (cx * cy);
    mf[2][3] = 0.0f;
    mf[3][0] = tx;
    mf[3][1] = ty;
    mf[3][2] = tz;
    mf[3][3] = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/898B0", func_80088E50_main);

void func_80089190_main(f32 mf[4][4], f32 a, f32 x, f32 y, f32 z) {
    f32 s, c, r, h, invh;

    r = HuSqrtf(x * x + y * y + z * z);
    if (r == 0.0f) {
        return;
    }
    r = 1.0f / r;
    x *= r;
    z *= r;
    y *= r;
    h = HuSqrtf(x * x + z * z);
    sincosdf(a, &s, &c);
    if (h != 0.0f) {
        invh = 1.0f / h;
        mf[0][0] = (-z * c - s * y * x) * invh;
        mf[1][0] = (z * s - c * y * x) * invh;
        mf[2][0] = -x;
        mf[0][1] = s * h;
        mf[1][1] = c * h;
        mf[2][1] = -y;
        mf[0][2] = (c * x - s * y * z) * invh;
        mf[1][2] = (-s * x - c * y * z) * invh;
        mf[2][2] = -z;
    } else {
        mf[0][0] = c;
        mf[1][0] = -s;
        mf[2][0] = 0.0f;
        mf[0][1] = 0.0f;
        mf[1][1] = 0.0f;
        mf[2][1] = -y;
        mf[0][2] = s * y;
        mf[1][2] = c * y;
        mf[2][2] = 0.0f;
    }
    mf[3][0] = 0.0f;
    mf[3][1] = 0.0f;
    mf[3][2] = 0.0f;
    mf[0][3] = 0.0f;
    mf[1][3] = 0.0f;
    mf[2][3] = 0.0f;
    mf[3][3] = 1.0f;
}
