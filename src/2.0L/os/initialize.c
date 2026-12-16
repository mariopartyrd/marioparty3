#include "common.h"

extern u8 D_800D09C4_main;
extern u8 D_800D09C5_main;
extern u8 D_800D09C6_main;
extern u8 D_800D09C7_main;
extern u8 D_800D09C8_main;
extern u8 D_800CCEB4_main;
extern u8 D_800CCEB5_main;
extern u8 D_800CCEB6_main;
extern u8 D_800CCEB7_main;
extern u8 D_800CCEB8_main;

inline void __createSpeedParam(void) {
    D_800D09C4_main = 7;
    D_800D09C5_main = *(vu32 *)0xA4600014;
    D_800D09C8_main = *(vu32 *)0xA4600018;
    D_800D09C6_main = *(vu32 *)0xA460001C;
    D_800D09C7_main = *(vu32 *)0xA4600020;
    D_800CCEB4_main = 7;
    D_800CCEB5_main = *(vu32 *)0xA4600024;
    D_800CCEB8_main = *(vu32 *)0xA4600028;
    D_800CCEB6_main = *(vu32 *)0xA460002C;
    D_800CCEB7_main = *(vu32 *)0xA4600030;
}

typedef struct {
    u32 inst1;
    u32 inst2;
    u32 inst3;
    u32 inst4;
} __osExceptionVector;

extern __osExceptionVector __osExceptionPreamble[];
extern u64 D_800A3FA0_main;
extern u32 D_800A3FA8_main;
extern s32 D_8000030C;
extern u8 D_8000031C[];
extern s32 D_80000300;
u32 __osGetSR(void);
void __osSetSR(u32 value);
void __osSetFpcCsr(u32 value);
void __osSetWatchLo(u32 value);
s32 __osSiRawReadIo(u32 devAddr, u32 *data);
s32 __osSiRawWriteIo(u32 devAddr, u32 data);
u32 __osGetCause(void);
void osUnmapTLBAll(void);
void osMapTLBRdb(void);

void __osInitialize_common(void) {
    u32 pifdata;

    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    __osSetWatchLo(0x04900000);
    while (__osSiRawReadIo(0x1FC007FC, &pifdata)) {
    }
    while (__osSiRawWriteIo(0x1FC007FC, pifdata | 8)) {
    }
    *(__osExceptionVector *)0x80000000 = *__osExceptionPreamble;
    *(__osExceptionVector *)0x80000080 = *__osExceptionPreamble;
    *(__osExceptionVector *)0x80000100 = *__osExceptionPreamble;
    *(__osExceptionVector *)0x80000180 = *__osExceptionPreamble;
    osWritebackDCache((void *)0x80000000, 0x190);
    osInvalICache((void *)0x80000000, 0x190);
    __createSpeedParam();
    osUnmapTLBAll();
    osMapTLBRdb();
    D_800A3FA0_main = D_800A3FA0_main * 3 / 4;
    if (D_8000030C == 0) {
        bzero(D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_800A3FA8_main = 49656530;
    } else if (D_80000300 == 2) {
        D_800A3FA8_main = 48628316;
    } else {
        D_800A3FA8_main = 48681812;
    }
    if (__osGetCause() & 0x1000) {
        while (TRUE) {
        }
    }
    *(vu32 *)0xA4500008 = 1;
    *(vu32 *)0xA4500010 = 0x3FFF;
    *(vu32 *)0xA4500014 = 0xF;
}

s32 __checkHardware_msp(void);
s32 __checkHardware_kmc(void);
s32 __checkHardware_isv(void);
void __osInitialize_msp(void);
void __osInitialize_kmc(void);
void __osInitialize_isv(void);
void __osInitialize_emu(void);

void __osInitialize_autodetect(void) {
    if (__checkHardware_msp()) {
        __osInitialize_msp();
    } else if (__checkHardware_kmc()) {
        __osInitialize_kmc();
    } else if (__checkHardware_isv()) {
        __osInitialize_isv();
    } else {
        __osInitialize_emu();
    }
}
