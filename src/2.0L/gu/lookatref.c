#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/gu/lookatref", func_8007A5F0_main);

void func_8007A5F0_main(f32 mf[4][4], LookAt *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt,
                        f32 xUp, f32 yUp, f32 zUp);

void func_8007AB68_main(Mtx *m, LookAt *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp,
                        f32 yUp, f32 zUp) {
    f32 mf[4][4];

    func_8007A5F0_main(mf, l, xEye, yEye, zEye, xAt, yAt, zAt, xUp, yUp, zUp);
    guMtxF2L(mf, m);
}
