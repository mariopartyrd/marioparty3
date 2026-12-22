#include "common.h"

// Rotate a fixed-point matrix about the X axis: out = RotX(angle) * m (row vectors, so the rotation applies first)
void func_8008B840_main(Mtx *m, f32 angle, Mtx *out) {
    f32 src[4][4];
    f32 dst[4][4];
    f32 sc[2];
    s32 e[2];
    s32 e1, e2;
    u32 transXY, transZW;
    u32 transFracXY, transFracZW;

    sincosdf(angle, &sc[0], &sc[1]);

    transXY = m->m[1][2];
    transZW = m->m[1][3];
    transFracXY = m->m[3][2];
    transFracZW = m->m[3][3];
    out->m[1][2] = transXY;
    out->m[1][3] = transZW;
    out->m[3][2] = transFracXY;
    out->m[3][3] = transFracZW;

    e[0] = (m->m[0][0] & 0xFFFF0000) | ((m->m[2][0] >> 16) & 0xFFFF);
    e[1] = ((m->m[0][0] << 16) & 0xFFFF0000) | (m->m[2][0] & 0xFFFF);
    src[0][0] = e[0] * (1.0f / 65536.0f);
    src[0][1] = e[1] * (1.0f / 65536.0f);
    e[0] = (m->m[0][1] & 0xFFFF0000) | ((m->m[2][1] >> 16) & 0xFFFF);
    e[1] = ((m->m[0][1] << 16) & 0xFFFF0000) | (m->m[2][1] & 0xFFFF);
    src[0][2] = e[0] * (1.0f / 65536.0f);
    src[0][3] = e[1] * (1.0f / 65536.0f);
    e[0] = (m->m[0][2] & 0xFFFF0000) | ((m->m[2][2] >> 16) & 0xFFFF);
    e[1] = ((m->m[0][2] << 16) & 0xFFFF0000) | (m->m[2][2] & 0xFFFF);
    src[1][0] = e[0] * (1.0f / 65536.0f);
    src[1][1] = e[1] * (1.0f / 65536.0f);
    e[0] = (m->m[0][3] & 0xFFFF0000) | ((m->m[2][3] >> 16) & 0xFFFF);
    e[1] = ((m->m[0][3] << 16) & 0xFFFF0000) | (m->m[2][3] & 0xFFFF);
    src[1][2] = e[0] * (1.0f / 65536.0f);
    src[1][3] = e[1] * (1.0f / 65536.0f);
    e[0] = (m->m[1][0] & 0xFFFF0000) | ((m->m[3][0] >> 16) & 0xFFFF);
    e[1] = ((m->m[1][0] << 16) & 0xFFFF0000) | (m->m[3][0] & 0xFFFF);
    src[2][0] = e[0] * (1.0f / 65536.0f);
    src[2][1] = e[1] * (1.0f / 65536.0f);
    e[0] = (m->m[1][1] & 0xFFFF0000) | ((m->m[3][1] >> 16) & 0xFFFF);
    e[1] = ((m->m[1][1] << 16) & 0xFFFF0000) | (m->m[3][1] & 0xFFFF);
    src[2][2] = e[0] * (1.0f / 65536.0f);
    src[2][3] = e[1] * (1.0f / 65536.0f);

    dst[1][0] = src[1][0] * sc[1] + src[2][0] * sc[0];
    dst[1][1] = src[1][1] * sc[1] + src[2][1] * sc[0];
    dst[1][2] = src[1][2] * sc[1] + src[2][2] * sc[0];
    dst[1][3] = src[1][3] * sc[1] + src[2][3] * sc[0];
    dst[2][0] = src[2][0] * sc[1] - src[1][0] * sc[0];
    dst[2][1] = src[2][1] * sc[1] - src[1][1] * sc[0];
    dst[2][2] = src[2][2] * sc[1] - src[1][2] * sc[0];
    dst[2][3] = src[2][3] * sc[1] - src[1][3] * sc[0];
    dst[0][0] = src[0][0];
    dst[0][1] = src[0][1];
    dst[0][2] = src[0][2];
    dst[0][3] = src[0][3];

    e1 = dst[0][0] * 65536.0f;
    e2 = dst[0][1] * 65536.0f;
    out->m[0][0] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[2][0] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
    e1 = dst[0][2] * 65536.0f;
    e2 = dst[0][3] * 65536.0f;
    out->m[0][1] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[2][1] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
    e1 = dst[1][0] * 65536.0f;
    e2 = dst[1][1] * 65536.0f;
    out->m[0][2] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[2][2] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
    e1 = dst[1][2] * 65536.0f;
    e2 = dst[1][3] * 65536.0f;
    out->m[0][3] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[2][3] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
    e1 = dst[2][0] * 65536.0f;
    e2 = dst[2][1] * 65536.0f;
    out->m[1][0] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[3][0] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
    e1 = dst[2][2] * 65536.0f;
    e2 = dst[2][3] * 65536.0f;
    out->m[1][1] = (e1 & 0xFFFF0000) | ((e2 >> 16) & 0xFFFF);
    out->m[3][1] = ((e1 << 16) & 0xFFFF0000) | (e2 & 0xFFFF);
}

// Rotate a float matrix about the Y axis: dst = RotY(angle) * src
void func_8008BD90_main(const f32 src[4][4], f32 angle, f32 dst[4][4]) {
    f32 s, c;

    sincosdf(angle, &s, &c);
    dst[0][0] = src[0][0] * c - src[2][0] * s;
    dst[0][1] = src[0][1] * c - src[2][1] * s;
    dst[0][2] = src[0][2] * c - src[2][2] * s;
    dst[0][3] = src[0][3] * c - src[2][3] * s;
    dst[1][0] = src[1][0];
    dst[1][1] = src[1][1];
    dst[1][2] = src[1][2];
    dst[1][3] = src[1][3];
    dst[2][0] = src[0][0] * s + src[2][0] * c;
    dst[2][1] = src[0][1] * s + src[2][1] * c;
    dst[2][2] = src[0][2] * s + src[2][2] * c;
    dst[2][3] = src[0][3] * s + src[2][3] * c;
    dst[3][0] = src[3][0];
    dst[3][1] = src[3][1];
    dst[3][2] = src[3][2];
    dst[3][3] = src[3][3];
}
