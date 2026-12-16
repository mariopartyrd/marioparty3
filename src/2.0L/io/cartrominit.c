#include "common.h"

extern s32 D_800A2A60_main;
extern OSPiHandle D_800D0380_main;
extern OSPiHandle *D_800A2A4C_main;

OSPiHandle *osCartRomInit(void) {
    u32 value = 0;
    u32 saveMask;
    register u32 stat;
    u32 latency;
    u32 pulse;
    u32 pageSize;
    u32 relDuration;

    __osPiGetAccess();
    if (!D_800A2A60_main) {
        __osPiRelAccess();
        return &D_800D0380_main;
    }
    D_800A2A60_main = 0;
    D_800D0380_main.type = 0;
    D_800D0380_main.baseAddress = 0xB0000000;
    D_800D0380_main.domain = 0;
    D_800D0380_main.speed = 0;
    bzero(&D_800D0380_main.transferInfo, sizeof(__OSTranxInfo));
    stat = *(vu32 *)0xA4600010;
    while (stat & 3) {
        stat = *(vu32 *)0xA4600010;
    }
    latency = *(vu32 *)0xA4600014;
    pageSize = *(vu32 *)0xA460001C;
    relDuration = *(vu32 *)0xA4600020;
    pulse = *(vu32 *)0xA4600018;
    *(vu32 *)0xA4600014 = 0xFF;
    *(vu32 *)0xA460001C = 0;
    *(vu32 *)0xA4600020 = 3;
    *(vu32 *)0xA4600018 = 0xFF;
    value = *(vu32 *)(D_800D0380_main.baseAddress | 0xA0000000);
    *(vu32 *)0xA4600014 = latency;
    *(vu32 *)0xA460001C = pageSize;
    *(vu32 *)0xA4600020 = relDuration;
    *(vu32 *)0xA4600018 = pulse;
    D_800D0380_main.latency = value & 0xFF;
    D_800D0380_main.pageSize = (value >> 16) & 0xF;
    D_800D0380_main.relDuration = (value >> 20) & 0xF;
    D_800D0380_main.pulse = (value >> 8) & 0xFF;
    saveMask = __osDisableInt();
    D_800D0380_main.next = D_800A2A4C_main;
    D_800A2A4C_main = &D_800D0380_main;
    __osRestoreInt(saveMask);
    __osPiRelAccess();
    return &D_800D0380_main;
}
