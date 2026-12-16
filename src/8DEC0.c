#include "common.h"

void func_8008D2C0_main(f32 mf[4][4], u16 *perspNorm, f32 fovy, f32 aspect, f32 near, f32 far, f32 scale) {
    f32 s;
    f32 c;
    f32 cot;
    f32 d;

    sincosdf(fovy * 0.5f, &s, &c);
    cot = c / s * scale;
    d = scale / (near - far);
    mf[2][3] = -scale;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[3][0] = mf[3][1] =
        mf[3][3] = 0.0f;
    mf[1][1] = cot;
    mf[2][2] = (near + far) * d;
    mf[3][2] = 2.0f * near * far * d;
    mf[0][0] = cot / aspect;
    if (perspNorm != NULL) {
        if (near + far <= 2.0f) {
            *perspNorm = 0xFFFF;
        } else {
            *perspNorm = 131072.0f / (near + far);
            if (*perspNorm <= 0) {
                *perspNorm = 1;
            }
        }
    }
}

