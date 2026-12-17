#include "common.h"

extern char *(*__printfunc)(char *dst, const char *src, unsigned int count);
char *proutSyncPrintf(char *dst, const char *src, unsigned int count);

void __osInitialize_emu(void) {
    __printfunc = proutSyncPrintf;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_emu", proutSyncPrintf);
