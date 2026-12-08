#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/io/conteepwrite", osEepromWrite);

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;

typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} UnkEepPifRam;

extern UnkEepPifRam D_800D0470_main;

void __osPackEepWriteData(u8 address, u8 *buffer) {
    u8 *ptr = (u8 *)&D_800D0470_main.ramarray;
    __OSContEepromFormat eepromformat;
    int i;

    D_800D0470_main.pifstatus = 1;
    eepromformat.txsize = 10;
    eepromformat.rxsize = 1;
    eepromformat.cmd = 5;
    eepromformat.address = address;
    for (i = 0; i < 8; i++) {
        eepromformat.data[i] = *buffer++;
    }
    for (i = 0; i < 4; i++) {
        *ptr++ = 0;
    }
    *(__OSContEepromFormat *)(ptr) = eepromformat;
    ptr += sizeof(__OSContEepromFormat);
    ptr[0] = 0xFE;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/io/conteepwrite", __osEepStatus);
