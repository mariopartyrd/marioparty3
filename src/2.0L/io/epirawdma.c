#include "common.h"

extern OSPiHandle *D_800A2A50_main[];

s32 __osEPiRawStartDma(OSPiHandle *pihandle, s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    register u32 stat;
    register u32 domain;

    stat = *(vu32 *)0xA4600010;
    while (stat & 3) {
        stat = *(vu32 *)0xA4600010;
    }
    domain = pihandle->domain;
    if (D_800A2A50_main[domain]->type != pihandle->type) {
        OSPiHandle *cHandle = D_800A2A50_main[domain];

        if (domain == 0) {
            if (cHandle->latency != pihandle->latency) {
                *(vu32 *)0xA4600014 = pihandle->latency;
            }
            if (cHandle->pageSize != pihandle->pageSize) {
                *(vu32 *)0xA460001C = pihandle->pageSize;
            }
            if (cHandle->relDuration != pihandle->relDuration) {
                *(vu32 *)0xA4600020 = pihandle->relDuration;
            }
            if (cHandle->pulse != pihandle->pulse) {
                *(vu32 *)0xA4600018 = pihandle->pulse;
            }
        } else {
            if (cHandle->latency != pihandle->latency) {
                *(vu32 *)0xA4600024 = pihandle->latency;
            }
            if (cHandle->pageSize != pihandle->pageSize) {
                *(vu32 *)0xA460002C = pihandle->pageSize;
            }
            if (cHandle->relDuration != pihandle->relDuration) {
                *(vu32 *)0xA4600030 = pihandle->relDuration;
            }
            if (cHandle->pulse != pihandle->pulse) {
                *(vu32 *)0xA4600028 = pihandle->pulse;
            }
        }
        cHandle->type = pihandle->type;
        cHandle->latency = pihandle->latency;
        cHandle->pageSize = pihandle->pageSize;
        cHandle->relDuration = pihandle->relDuration;
        cHandle->pulse = pihandle->pulse;
    }
    *(vu32 *)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(vu32 *)0xA4600004 = (pihandle->baseAddress | devAddr) & 0x1FFFFFFF;
    switch (direction) {
        case 0:
            *(vu32 *)0xA460000C = size - 1;
            break;
        case 1:
            *(vu32 *)0xA4600008 = size - 1;
            break;
        default:
            return -1;
    }
    return 0;
}
