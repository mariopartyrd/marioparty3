#include "common.h"

extern f32 D_800A12A4_main;

void func_8008D450_main(s32, s32, s32 *);

s32 func_80089E90_main(Vec *a, Vec *b, f32 eps) {
    f32 d;

    d = a->x - b->x;
    if (-eps <= d) {
        if (d <= eps) {
            d = a->y - b->y;
            if (-eps <= d) {
                if (d <= eps) {
                    d = a->z - b->z;
                    if (-eps <= d) {
                        if (d <= eps) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}


s32 func_80089F30_main(Vec *a, Vec *b) {
    f32 d;

    d = a->x - b->x;
    if (-D_800A12A4_main <= d && d <= D_800A12A4_main) {
        d = a->y - b->y;
        if (-D_800A12A4_main <= d && d <= D_800A12A4_main) {
            d = a->z - b->z;
            if (-D_800A12A4_main <= d && d <= D_800A12A4_main) {
                return 1;
            }
        }
    }
    return 0;
}

void func_80089FD0_main(s32 arg0, s32 arg1) {
    s32 sp10[10];

    func_8008D450_main(arg0, arg1, sp10);
}
