#include "common.h"

void func_80089980_main(Mtx *mf, Mtx *m);
void func_8008CB30_main(Mtx *src, Vec *scale, Mtx *dst);

void func_8008CB90_main(Mtx *src, Vec *scale, Mtx *dst) {
    Mtx mf;

    func_80089980_main(&mf, src);
    func_8008CB30_main(&mf, scale, &mf);
    func_800898F0_main(&mf, dst);
}
