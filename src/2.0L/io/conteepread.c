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


INCLUDE_ASM("asm/nonmatchings/2.0L/io/conteepread", osEepromRead);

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
