#include "common.h"

extern char *(*__printfunc)(char *dst, const char *src, unsigned int count);
char *proutSyncPrintf(char *dst, const char *src, unsigned int count);

void __osInitialize_emu(void) {
    __printfunc = proutSyncPrintf;
}

char *proutSyncPrintf(char *dst, const char *src, unsigned int count) {
    u32 sent = 0;

    while (sent < count) {
        sent += __osRdbSend((u8 *)src + sent, count - sent, 1);
    }
    return (char *)1;
}
