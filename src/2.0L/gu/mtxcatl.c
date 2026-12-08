#include "common.h"

void func_8007DE20_main(f32 m[4][4], f32 n[4][4], f32 r[4][4]);

void func_8007E040_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4], m2[4][4], m3[4][4];

    guMtxL2F(m1, m);
    guMtxL2F(m2, n);
    func_8007DE20_main(m1, m2, m3);
    guMtxF2L(m3, res);
}
