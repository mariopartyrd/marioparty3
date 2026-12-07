#include "common.h"

extern s8 D_800B23B0_main;
extern s8 D_800B23B1_main;
extern omObjData *D_800A1660_main;
extern s16 D_800A1666_main;
extern u8 D_800A1668_main;
extern u8 D_800A1669_main;
extern s16 D_800A1674_main[];
extern s16 D_800A1680_main[];
extern s16 D_800A168C_main[];
extern s16 D_800A1698_main[];
void func_8004DEC8_main(s16);
void func_80046728_main(omObjData *);
s16 func_8004DE24_main(s32, s32, s32, s32, s32);

s32 func_800465D0_main(void) {
    return D_800B23B0_main;
}

void func_800465DC_main(u8 arg0) {
    D_800B23B0_main = arg0;
}

s8 func_800465E8_main(void) {
    return D_800B23B1_main;
}

void func_800465F4_main(u8 arg0) {
    D_800B23B1_main = arg0;
}

void func_80046600_main(void) {
    s16 *work;

    D_800A1660_main = omAddObj(0x7FD0, 0, 0, -1, func_80046728_main);
    omSetStatBit(D_800A1660_main, 0xA0);
    work = OM_GET_WORK_PTR(D_800A1660_main, s16);
    work[0] = func_8004DE24_main(14, 14, 0x132, 0x22, 0xDF70);
    work[4] = func_8004DE24_main(D_800A1674_main[D_800A1666_main], D_800A1680_main[D_800A1666_main], D_800A168C_main[D_800A1666_main],
                                 D_800A1698_main[D_800A1666_main], (D_800A1668_main << 24) | 0x80);
    D_800A1669_main = 0;
}

void func_800466D8_main(void) {
    omObjData *obj = D_800A1660_main;

    if (obj != NULL) {
        s16 *work = OM_GET_WORK_PTR(obj, s16);

        func_8004DEC8_main(work[0]);
        func_8004DEC8_main(work[4]);
        omDelObj(D_800A1660_main);
        D_800A1660_main = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/471D0", func_80046728_main);
