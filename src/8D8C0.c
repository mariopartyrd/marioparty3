#include "common.h"

void func_80089980_main(Mtx *, Mtx *);

void func_8008CCC0_main(f32 a[4][4], f32 b[4][4], f32 res[4][4]) {
    s32 i, j;
    f32 temp[4][4];
    f32 x, y, z, w;
    f32 *t;

    for (i = 0; i < 4; i++) {
        j = 0;
        t = temp[i];
        x = a[i][0];
        y = a[i][1];
        z = a[i][2];
        w = a[i][3];
        for (; j < 4; j++) {
            t[j] = x * b[0][j] + y * b[1][j] + z * b[2][j] + w * b[3][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            res[i][j] = temp[i][j];
        }
    }
}

void func_8008CD90_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4];
    f32 m2[4][4];

    func_80089980_main((Mtx *)m1, m);
    func_80089980_main((Mtx *)m2, n);
    func_8008CCC0_main(m1, m2, m1);
    func_800898F0_main((Mtx *)m1, res);
}

void func_8008CE00_main(f32 a[4][4], f32 b[4][4], f32 res[4][4]) {
    s32 i, j;
    f32 temp[4][4];
    f32 x, y, z, w;
    f32 *t;

    for (i = 0; i < 4; i++) {
        j = 0;
        t = temp[i];
        x = a[i][0];
        y = a[i][1];
        z = a[i][2];
        w = a[i][3];
        for (; j < 3; j++) {
            t[j] = x * b[0][j] + y * b[1][j] + z * b[2][j] + w * b[3][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            res[i][j] = temp[i][j];
        }
        res[i][3] = a[i][3];
    }
}

void func_8008CEE0_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4];
    f32 m2[4][4];
    u16(*src)[4];
    s32 i, j;

    func_80089980_main((Mtx *)m1, m);
    src = (u16(*)[4])n;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            m2[i][j] = (s32)((src[i][j] << 16) | src[i + 4][j]) * (1.0f / 65536.0f);
        }
    }
    func_8008CE00_main(m1, m2, m1);
    func_800898F0_main((Mtx *)m1, res);
}

void func_8008CFA0_main(f32 a[4][4], f32 b[4][4], f32 res[4][4]) {
    s32 i, j;
    f32 temp[4][4];
    f32 x, y, z;
    f32 *t;

    for (i = 0; i < 4; i++) {
        j = 0;
        t = temp[i];
        x = a[i][0];
        y = a[i][1];
        z = a[i][2];
        for (; j < 3; j++) {
            t[j] = x * b[0][j] + y * b[1][j] + z * b[2][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            res[i][j] = temp[i][j];
        }
        res[i][3] = a[i][3];
    }
}

void func_8008D070_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4];
    f32 m2[4][4];
    u16(*src)[4];
    s32 i, j;

    func_80089980_main((Mtx *)m1, m);
    src = (u16(*)[4])n;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            m2[i][j] = (s32)((src[i][j] << 16) | src[i + 4][j]) * (1.0f / 65536.0f);
        }
    }
    func_8008CFA0_main(m1, m2, m1);
    func_800898F0_main((Mtx *)m1, res);
}

void func_8008D130_main(f32 a[4][4], f32 b[4][4], f32 res[4][4]) {
    s32 i, j;
    f32 temp[4][4];
    f32 w;
    f32 *t;
    f32 *row;

    for (i = 0; i < 4; i++) {
        j = 0;
        t = temp[i];
        row = a[i];
        w = row[3];
        for (; j < 3; j++) {
            t[j] = row[j] + w * b[3][j];
        }
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            res[i][j] = temp[i][j];
        }
        res[i][3] = a[i][3];
    }
}

void func_8008D1F0_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4];
    f32 m2[4][4];
    u16(*src)[4];

    func_80089980_main((Mtx *)m1, m);
    src = (u16(*)[4])n;
    m2[3][0] = (s32)((src[3][0] << 16) | src[7][0]) * (1.0f / 65536.0f);
    m2[3][1] = (s32)((src[3][1] << 16) | src[7][1]) * (1.0f / 65536.0f);
    m2[3][2] = (s32)((src[3][2] << 16) | src[7][2]) * (1.0f / 65536.0f);
    func_8008D130_main(m1, m2, m1);
    func_800898F0_main((Mtx *)m1, res);
}
