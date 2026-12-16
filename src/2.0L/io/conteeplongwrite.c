#include "common.h"

extern OSTimer D_800D41C8_main;
extern OSMesgQueue D_800D6A28_main;
extern OSMesg D_800D1F6C_main;

s32 osEepromLongWrite(OSMesgQueue *mq, u8 address, u8 *buffer, int nbytes) {
    s32 ret = 0;

    while (nbytes > 0) {
        ret = osEepromWrite(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        nbytes -= 8;
        address++;
        buffer += 8;
        osSetTimer(&D_800D41C8_main, 562500, 0, &D_800D6A28_main, &D_800D1F6C_main);
        osRecvMesg(&D_800D6A28_main, NULL, OS_MESG_BLOCK);
    }
    return ret;
}
