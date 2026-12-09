#include "common.h"

INCLUDE_RODATA("asm/nonmatchings/2.0L/libc/xldtob", D_800A8890_main);

INCLUDE_RODATA("asm/nonmatchings/2.0L/libc/xldtob", D_800A88D8_main);

INCLUDE_RODATA("asm/nonmatchings/2.0L/libc/xldtob", D_800A88DC_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/libc/xldtob", _Ldtob);

short _Ldunscale(short *pex, void *px) {
    unsigned short *ps = (unsigned short *)px;
    short xchar = (ps[0] & 0x7FF0) >> 4;

    if (xchar == 0x7FF) {
        *pex = 0;
        return (ps[0] & 0xF || ps[1] || ps[2] || ps[3]) ? 2 : 1;
    } else if (0 < xchar) {
        ps[0] = (ps[0] & ~0x7FF0) | 0x3FF0;
        *pex = xchar - 0x3FE;
        return -1;
    } else if (0 > xchar) {
        return 2;
    } else {
        *pex = 0;
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/libc/xldtob", _Genld);
