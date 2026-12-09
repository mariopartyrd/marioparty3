#include "common.h"

void func_8008A960_main(Mtx *mtx, const Vec *rot) {
    f32 sx, cx, sy, cy, sz, cz;
    s16 *m = (s16 *)mtx;
    s32 e1;
    s32 e2;

    sincosdf(rot->x, &sx, &cx);
    sincosdf(rot->y, &sy, &cy);
    sincosdf(rot->z, &sz, &cz);
    e1 = (cy * cz) * 65536.0f;
    e2 = (cy * sz) * 65536.0f;
    m[0] = e1 >> 16;
    m[1] = e2 >> 16;
    m[16] = e1;
    m[17] = e2;
    e1 = (-sy) * 65536.0f;
    m[2] = e1 >> 16;
    m[3] = 0;
    m[18] = e1;
    m[19] = 0;
    e1 = (sx * sy * cz - cx * sz) * 65536.0f;
    e2 = (sx * sy * sz + cx * cz) * 65536.0f;
    m[4] = e1 >> 16;
    m[5] = e2 >> 16;
    m[20] = e1;
    m[21] = e2;
    e1 = (sx * cy) * 65536.0f;
    m[6] = e1 >> 16;
    m[7] = 0;
    m[22] = e1;
    m[23] = 0;
    e1 = (cx * sy * cz + sx * sz) * 65536.0f;
    e2 = (cx * sy * sz - sx * cz) * 65536.0f;
    m[8] = e1 >> 16;
    m[9] = e2 >> 16;
    m[24] = e1;
    m[25] = e2;
    e1 = (cx * cy) * 65536.0f;
    m[10] = e1 >> 16;
    m[11] = 0;
    m[26] = e1;
    m[27] = 0;
    m[12] = 0;
    m[13] = 0;
    m[28] = 0;
    m[29] = 0;
    m[14] = 0;
    m[15] = 1;
    m[30] = 0;
    m[31] = 0;
}

void func_8008ABA0_main(f32 mf[4][4], const Vec *rot, const Vec *scale, const Vec *pos) {
    f32 sx, cx, sy, cy, sz, cz;

    sincosdf(rot->x, &sx, &cx);
    sincosdf(rot->y, &sy, &cy);
    sincosdf(rot->z, &sz, &cz);

    mf[0][0] = scale->x * (cy * cz);
    mf[0][1] = scale->y * (cy * sz);
    mf[0][2] = scale->z * -sy;
    mf[0][3] = 0.0f;
    mf[1][0] = scale->x * (sx * sy * cz - cx * sz);
    mf[1][1] = scale->y * (sx * sy * sz + cx * cz);
    mf[1][2] = scale->z * (sx * cy);
    mf[1][3] = 0.0f;
    mf[2][0] = scale->x * (cx * sy * cz + sx * sz);
    mf[2][1] = scale->y * (cx * sy * sz - sx * cz);
    mf[2][2] = scale->z * (cx * cy);
    mf[2][3] = 0.0f;
    mf[3][0] = pos->x;
    mf[3][1] = pos->y;
    mf[3][2] = pos->z;
    mf[3][3] = 1.0f;
}
