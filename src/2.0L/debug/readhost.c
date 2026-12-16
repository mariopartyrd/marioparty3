#include "common.h"

u32 __osRdbSend(u8 *buf, u32 size, u32 type);
extern s32 D_800A4040_main;
extern OSMesgQueue D_800C4CD0_main;
extern OSMesg D_800C4CE8_main[];
extern u8 *D_800D5200_main;
extern u32 D_800CDA78_main;

void osReadHost(void *dramAddr, u32 nbytes) {
    char tstr[4];
    u32 sent = 0;

    if (!D_800A4040_main) {
        osCreateMesgQueue(&D_800C4CD0_main, D_800C4CE8_main, 1);
        osSetEventMesg(0xF, &D_800C4CD0_main, NULL);
        D_800A4040_main = 1;
    }
    D_800D5200_main = dramAddr;
    D_800CDA78_main = nbytes;
    while (sent == 0) {
        sent += __osRdbSend((u8 *)tstr, 1, 5);
    }
    osRecvMesg(&D_800C4CD0_main, NULL, OS_MESG_BLOCK);
}
