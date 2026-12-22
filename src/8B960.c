#include "common.h"

// Fixed-point scale, rotate, translate matrix
void func_8008AD60_main(Mtx *m, const Vec *rot, const Vec *scale, const Vec *pos) {
    f32 sx, cx, sy, cy, sz, cz;
    u32 e[12];

    sincosdf(rot->x, &sx, &cx);
    sincosdf(rot->y, &sy, &cy);
    sincosdf(rot->z, &sz, &cz);
    e[0] = (s32)(scale->x * (cy * cz) * 65536.0f);
    e[1] = (s32)(scale->y * (cy * sz) * 65536.0f);
    e[2] = (s32)(scale->z * -sy * 65536.0f);
    e[3] = (s32)(scale->x * (sx * sy * cz - cx * sz) * 65536.0f);
    e[4] = (s32)(scale->y * (sx * sy * sz + cx * cz) * 65536.0f);
    e[5] = (s32)(scale->z * (sx * cy) * 65536.0f);
    e[6] = (s32)(scale->x * (cx * sy * cz + sx * sz) * 65536.0f);
    e[7] = (s32)(scale->y * (cx * sy * sz - sx * cz) * 65536.0f);
    e[8] = (s32)(scale->z * (cx * cy) * 65536.0f);
    e[9] = (s32)(pos->x * 65536.0f);
    e[10] = (s32)(pos->y * 65536.0f);
    e[11] = (s32)(pos->z * 65536.0f);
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

// Float matrix that aligns the Z axis with -dir and rolls by angle a
void func_8008B0E0_main(f32 mf[4][4], f32 a, const Vec *dir) {
    f32 s, c, r, h, invh;
    f32 nx, ny, nz;
    f32 x = dir->x;
    f32 y = dir->y;
    f32 z = dir->z;

    r = HuSqrtf(x * x + y * y + z * z);
    if (r == 0.0f) {
        return;
    }
    r = 1.0f / r;
    nx = x * r;
    nz = z * r;
    ny = y * r;
    h = HuSqrtf(nx * nx + nz * nz);
    sincosdf(a, &s, &c);
    if (h != 0.0f) {
        invh = 1.0f / h;
        mf[0][0] = (-nz * c - s * ny * nx) * invh;
        mf[1][0] = (nz * s - c * ny * nx) * invh;
        mf[2][0] = -nx;
        mf[0][1] = s * h;
        mf[1][1] = c * h;
        mf[2][1] = -ny;
        mf[0][2] = (c * nx - s * ny * nz) * invh;
        mf[1][2] = (-s * nx - c * ny * nz) * invh;
        mf[2][2] = -nz;
    } else {
        mf[0][0] = c;
        mf[1][0] = -s;
        mf[2][0] = 0.0f;
        mf[0][1] = 0.0f;
        mf[1][1] = 0.0f;
        mf[2][1] = -ny;
        mf[0][2] = s * ny;
        mf[1][2] = c * ny;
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
