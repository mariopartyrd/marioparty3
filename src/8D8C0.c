#include "common.h"

void func_80089980_main(Mtx *, Mtx *);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008CCC0_main);

void func_8008CD90_main(Mtx *m, Mtx *n, Mtx *res) {
    f32 m1[4][4];
    f32 m2[4][4];

    func_80089980_main((Mtx *)m1, m);
    func_80089980_main((Mtx *)m2, n);
    func_8008CCC0_main(m1, m2, m1);
    func_800898F0_main((Mtx *)m1, res);
}

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008CE00_main);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008CEE0_main);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008CFA0_main);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008D070_main);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008D130_main);

INCLUDE_ASM("asm/nonmatchings/8D8C0", func_8008D1F0_main);
