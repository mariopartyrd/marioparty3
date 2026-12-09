#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} __OSContRamReadFormat;

typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} MotorPifRam;

extern MotorPifRam D_800C4BC0_main[];
extern u8 D_800D1F58_main;
void __osSiGetAccess(void);
void __osSiRelAccess(void);

s32 __osMotorAccess(OSPfs *pfs, s32 flag) {
    int i;
    s32 ret;
    u8 *ptr = (u8 *)&D_800C4BC0_main[pfs->channel];

    if (!(pfs->status & 8)) {
        return 5;
    }
    __osSiGetAccess();
    D_800C4BC0_main[pfs->channel].pifstatus = 1;
    ptr += pfs->channel;
    for (i = 0; i < 32; i++) {
        ((__OSContRamReadFormat *)ptr)->data[i] = flag;
    }
    D_800D1F58_main = 0xFE;
    __osSiRawStartDma(OS_WRITE, &D_800C4BC0_main[pfs->channel]);
    osRecvMesg(pfs->queue, NULL, OS_MESG_BLOCK);
    __osSiRawStartDma(OS_READ, &D_800C4BC0_main[pfs->channel]);
    osRecvMesg(pfs->queue, NULL, OS_MESG_BLOCK);
    ret = ((__OSContRamReadFormat *)ptr)->rxsize & 0xC0;
    if (!ret) {
        if (!flag) {
            if (((__OSContRamReadFormat *)ptr)->datacrc != 0) {
                ret = 4;
            }
        } else {
            if (((__OSContRamReadFormat *)ptr)->datacrc != 0xEB) {
                ret = 4;
            }
        }
    }
    __osSiRelAccess();
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/io/motor", osMotorInit);
