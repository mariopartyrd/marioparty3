#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/io/sptask", osSpTaskLoad);

void osSpTaskStartGo(OSTask *tp) {
    while (__osSpDeviceBusy()) {
    }
    __osSpSetStatus(SP_SET_INTR_BREAK | SP_CLR_SSTEP | SP_CLR_BROKE | SP_CLR_HALT);
}
