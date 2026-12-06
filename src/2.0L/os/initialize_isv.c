#include "common.h"

typedef struct ISVDbg {
    /* 0x00 */ u32 magic;
    /* 0x04 */ u32 get;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ u32 put;
} ISVDbg;

extern ISVDbg *D_800CCF90_main;
extern OSPiHandle *D_800C4CF0_main;

void isPrintfInit(void) {
    D_800C4CF0_main = osCartRomInit();
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->put, 0);
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->get, 0);
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->magic, 0x49533634); // 'IS64'
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_isv", is_proutSyncPrintf);

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_isv", __checkHardware_isv);

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_isv", __osInitialize_isv);
