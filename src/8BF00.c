#include "common.h"

void func_8008B300_main(Mtx *m, f32 angle, const Vec *dir) {
    s32 e[3][3];
    f32 s, c;
    f32 x, y, z;
    f32 nx, ny, nz;
    f32 len, h, invh;

    x = dir->x;
    y = dir->y;
    z = dir->z;
    len = HuSqrtf(x * x + y * y + z * z);
    if (len == 0.0f) {
        return;
    }
    len = 1.0f / len;
    nx = x * len;
    nz = z * len;
    ny = y * len;
    h = HuSqrtf(nx * nx + nz * nz);
    sincosdf(angle, &s, &c);
    if (h != 0.0f) {
        invh = 1.0f / h;
        e[0][0] = (-nz * c - s * ny * nx) * invh * 65536.0f;
        e[0][1] = s * h * 65536.0f;
        e[0][2] = (c * nx - s * ny * nz) * invh * 65536.0f;
        e[1][0] = (nz * s - c * ny * nx) * invh * 65536.0f;
        e[1][1] = c * h * 65536.0f;
        e[1][2] = (-s * nx - c * ny * nz) * invh * 65536.0f;
        e[2][0] = -nx * 65536.0f;
        e[2][1] = -ny * 65536.0f;
        e[2][2] = -nz * 65536.0f;
    } else {
        e[0][0] = c * 65536.0f;
        e[0][1] = 0;
        e[0][2] = s * ny * 65536.0f;
        e[1][0] = -s * 65536.0f;
        e[1][1] = 0;
        e[1][2] = c * ny * 65536.0f;
        e[2][0] = 0;
        e[2][1] = -ny * 65536.0f;
        e[2][2] = 0;
    }
    m->m[0][0] = (e[0][0] & 0xFFFF0000) | ((e[0][1] >> 16) & 0xFFFF);
    m->m[0][1] = (e[0][2] & 0xFFFF0000);
    m->m[0][2] = (e[1][0] & 0xFFFF0000) | ((e[1][1] >> 16) & 0xFFFF);
    m->m[0][3] = (e[1][2] & 0xFFFF0000);
    m->m[1][0] = (e[2][0] & 0xFFFF0000) | ((e[2][1] >> 16) & 0xFFFF);
    m->m[1][1] = (e[2][2] & 0xFFFF0000);
    m->m[1][2] = 0;
    m->m[1][3] = 1;
    m->m[2][0] = ((e[0][0] << 16) & 0xFFFF0000) | (e[0][1] & 0xFFFF);
    m->m[2][1] = ((e[0][2] << 16) & 0xFFFF0000);
    m->m[2][2] = ((e[1][0] << 16) & 0xFFFF0000) | (e[1][1] & 0xFFFF);
    m->m[2][3] = ((e[1][2] << 16) & 0xFFFF0000);
    m->m[3][0] = ((e[2][0] << 16) & 0xFFFF0000) | (e[2][1] & 0xFFFF);
    m->m[3][1] = ((e[2][2] << 16) & 0xFFFF0000);
    m->m[3][2] = 0;
    m->m[3][3] = 0;
}

