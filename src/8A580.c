#include "common.h"

void func_80089980_main(Mtx *arg0, Mtx *m) {
    f32(*mf)[4] = (f32(*)[4])arg0;
    s32 i, j;
    u16 *ai = (u16 *)m;
    u16 *af = (u16 *)m + 16;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            mf[i][j * 2] = (s32)((ai[0] << 16) | af[0]) * (1.0f / 65536.0f);
            mf[i][j * 2 + 1] = (s32)((ai[1] << 16) | af[1]) * (1.0f / 65536.0f);
            ai += 2;
            af += 2;
        }
    }
}
