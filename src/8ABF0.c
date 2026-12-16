#include "common.h"

void func_8008D450_main(Mtx *, void *, f32 *);

void func_80089FF0_main(Mtx *arg0, void *arg1) {
    Mtx sp10;
    f32 sp50[10];

    func_8008D450_main(&sp10, arg1, sp50);
    func_800898F0_main(&sp10, arg0);
}
