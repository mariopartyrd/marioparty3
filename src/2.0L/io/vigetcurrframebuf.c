#include "common.h"

#include "PR/viint.h"

extern __OSViContext *D_800A4100_main;

void *osViGetCurrentFramebuffer(void) {
    register u32 saveMask = __osDisableInt();
    void *framep = D_800A4100_main->framep;

    __osRestoreInt(saveMask);
    return framep;
}
