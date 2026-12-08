#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/io/conteepread", osEepromRead);

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;

extern u8 D_800D0470_main[];
extern s32 D_800D04AC_main;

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
