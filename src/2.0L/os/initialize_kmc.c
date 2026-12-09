#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_kmc", kmc_proutSyncPrintf);

extern s32 D_800CB9A0_main;
extern u32 D_8007FB20_main[];
extern void *__printfunc;
void *kmc_proutSyncPrintf(void *arg, const char *str, u32 count);

void __osInitialize_kmc(void) {
    if (!D_800CB9A0_main) {
        void (*fnc)(u32, u32);
        u32 *src;
        u32 *dst;
        u32 *vs;
        u32 *vd;
        u32 monadr;
        volatile u32 *mon;
        volatile u32 *stat;
        int i;

        stat = (volatile u32 *)0xBFF08004;
        mon = (volatile u32 *)0xBFF00000;
        if (*mon != 0x4B4D4300) {
            return;
        }
        vs = D_8007FB20_main;
        vd = (u32 *)0x80000180;
        *vd++ = *vs++;
        *vd++ = *vs++;
        *vd++ = *vs++;
        vd += 2;
        vs += 2;
        *vd++ = *vs++;
        *vd++ = *vs++;
        *vd = *vs;
        osWritebackDCache((void *)0x80000180, 0x24);
        osInvalICache((void *)0x80000180, 0x24);
        D_800CB9A0_main = 1;
        if (!(*stat & 0x10)) {
            monadr = *(u32 *)0xBFF00004;
            if (monadr != (u32)mon) {
                dst = (u32 *)(monadr | 0x20000000);
                i = 0x800;
                src = (u32 *)mon;
                for (; i != 0; i--) {
                    *dst++ = *src++;
                }
            }
            fnc = (void (*)(u32, u32))(monadr + 8);
            fnc(0x4B4D4300, 0);
        }
        __printfunc = kmc_proutSyncPrintf;
    }
}

s32 __checkHardware_kmc(void) {
    if (IO_READ(0x1FF00000) != 0x4B4D4300) {
        return 0;
    }
    return IO_READ(0x1FF00010) == 0xB0FFB000;
}
