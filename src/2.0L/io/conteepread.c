#include "common.h"

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;

extern u8 D_800D0470_main[];
extern s32 D_800D04AC_main;
extern s32 D_800D2004_main;
extern u8 D_800D1F58_main;
void func_8007FA88_main(u8 address);
s32 __osEepStatus(OSMesgQueue *mq, OSContStatus *data);
void __osSiGetAccess(void);
void __osSiRelAccess(void);

s32 osEepromRead(OSMesgQueue *mq, u8 address, u8 *buffer) {
    s32 ret = 0;
    int i = 0;
    u16 type;
    u8 *ptr = (u8 *)&D_800D0470_main;
    OSContStatus sdata;
    __OSContEepromFormat eepromformat;

    __osSiGetAccess();
    ret = __osEepStatus(mq, &sdata);
    type = sdata.type & (0x8000 | 0x4000);
    if (ret == 0) {
        switch (type) {
            case 0x8000:
                if (address >= 64) {
                    ret = -1;
                }
                break;
            case 0x8000 | 0x4000:
                D_800D2004_main = 1;
                break;
            default:
                ret = 8;
        }
    }
    if (ret != 0) {
        __osSiRelAccess();
        return ret;
    }
    while (sdata.status & 0x80) {
        __osEepStatus(mq, &sdata);
    }
    func_8007FA88_main(address);
    ret = __osSiRawStartDma(OS_WRITE, &D_800D0470_main);
    osRecvMesg(mq, NULL, OS_MESG_BLOCK);
    ret = __osSiRawStartDma(OS_READ, &D_800D0470_main);
    D_800D1F58_main = 4;
    osRecvMesg(mq, NULL, OS_MESG_BLOCK);
    for (i = 0; i < 4; i++) {
        ptr++;
    }
    eepromformat = *(__OSContEepromFormat *)ptr;
    ret = (eepromformat.rxsize & 0xC0) >> 4;
    if (ret == 0) {
        for (i = 0; i < 8; i++) {
            *buffer++ = eepromformat.data[i];
        }
    }
    __osSiRelAccess();
    return ret;
}

void func_8007FA88_main(u8 address) {
    u8 *ptr = (u8 *)&D_800D0470_main;
    __OSContEepromFormat eepromformat;
    int i;

    D_800D04AC_main = 1;
    eepromformat.txsize = 2;
    eepromformat.rxsize = 8;
    eepromformat.cmd = 4;
    eepromformat.address = address;
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(__OSContEepromFormat *)ptr = eepromformat;
    ptr += sizeof(__OSContEepromFormat);
    *ptr = 0xFE;
}
