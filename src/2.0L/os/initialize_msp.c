#include "common.h"

extern u32 D_800A3FD0_main;
extern u32 D_800A3FD4_main;
extern s32 D_800A3FDC_main;

static inline void msp_waitwrite(char c) {
    u32 data;

    while (TRUE) {
        osPiReadIo(D_800A3FD0_main, &data);
        if (data & 4) {
            osPiWriteIo(D_800A3FD4_main, c);
            break;
        }
    }
}

void *msp_proutSyncPrintf(void *arg, const char *str, int count) {
    int i;
    char c;
    char *p;
    char *q;
    char xbuf[128];

    p = xbuf;
    for (i = 0; i < count; i++) {
        c = *str++;
        switch (c) {
            case '\n':
                *p++ = '\n';
                D_800A3FDC_main = 0;
                break;
            case '\t':
                do {
                    *p++ = ' ';
                } while (++D_800A3FDC_main & 7);
                break;
            default:
                D_800A3FDC_main++;
                *p++ = c;
                break;
        }
        if (c == '\n' || (p - xbuf) > 100) {
            msp_waitwrite(p - xbuf - 1);
            for (q = xbuf; q != p;) {
                msp_waitwrite(*q++);
            }
            p = xbuf;
        }
    }
    if (p != xbuf) {
        msp_waitwrite(p - xbuf - 1);
        for (q = xbuf; q != p;) {
            msp_waitwrite(*q++);
        }
    }
    return (void *)1;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_msp", __osInitialize_msp);

s32 __checkHardware_msp(void) {
    if (IO_READ(0x1FF00000) != 0x4B4D4300) {
        return 0;
    }
    return IO_READ(0x1FF00010) == 0;
}
