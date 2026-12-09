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

void func_80088E50_main(Mtx *m, f32 rx, f32 ry, f32 rz, f32 scale, f32 tx, f32 ty, f32 tz) {
    f32 sx, cx, sy, cy, sz, cz;
    u32 e[12];

    sincosdf(rx, &sx, &cx);
    sincosdf(ry, &sy, &cy);
    sincosdf(rz, &sz, &cz);
    e[0] = (s32)(scale * (cy * cz) * 65536.0f);
    e[1] = (s32)(scale * (cy * sz) * 65536.0f);
    e[2] = (s32)(scale * -sy * 65536.0f);
    e[3] = (s32)(scale * (sx * sy * cz - cx * sz) * 65536.0f);
    e[4] = (s32)(scale * (sx * sy * sz + cx * cz) * 65536.0f);
    e[5] = (s32)(scale * (sx * cy) * 65536.0f);
    e[6] = (s32)(scale * (cx * sy * cz + sx * sz) * 65536.0f);
    e[7] = (s32)(scale * (cx * sy * sz - sx * cz) * 65536.0f);
    e[8] = (s32)(scale * (cx * cy) * 65536.0f);
    e[9] = (s32)(tx * 65536.0f);
    e[10] = (s32)(ty * 65536.0f);
    e[11] = (s32)(tz * 65536.0f);
    m->m[0][0] = (e[0] & 0xFFFF0000) | (e[1] >> 16);
    m->m[0][1] = (e[2] & 0xFFFF0000);
    m->m[0][2] = (e[3] & 0xFFFF0000) | (e[4] >> 16);
    m->m[0][3] = (e[5] & 0xFFFF0000);
    m->m[1][0] = (e[6] & 0xFFFF0000) | (e[7] >> 16);
    m->m[1][1] = (e[8] & 0xFFFF0000);
    m->m[1][2] = (e[9] & 0xFFFF0000) | (e[10] >> 16);
    m->m[1][3] = (e[11] & 0xFFFF0000) | 1;
    m->m[2][0] = ((e[0] << 16) & 0xFFFF0000) | (e[1] & 0xFFFF);
    m->m[2][1] = ((e[2] << 16) & 0xFFFF0000);
    m->m[2][2] = ((e[3] << 16) & 0xFFFF0000) | (e[4] & 0xFFFF);
    m->m[2][3] = ((e[5] << 16) & 0xFFFF0000);
    m->m[3][0] = ((e[6] << 16) & 0xFFFF0000) | (e[7] & 0xFFFF);
    m->m[3][1] = ((e[8] << 16) & 0xFFFF0000);
    m->m[3][2] = ((e[9] << 16) & 0xFFFF0000) | (e[10] & 0xFFFF);
    m->m[3][3] = ((e[11] << 16) & 0xFFFF0000);
}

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
