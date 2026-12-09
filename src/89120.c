#include "common.h"

void func_8008D2C0_main(Mtx *mf, f32 a, f32 b, f32 c, f32 x, f32 y, f32 z);

void func_80088520_main(Mtx *m, f32 a, f32 b, f32 c, f32 x, f32 y, f32 z) {
    Mtx mf;

    func_8008D2C0_main(&mf, a, b, c, x, y, z);
    func_800898F0_main(&mf, m);
}
