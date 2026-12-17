#include "common.h"

extern OSDevMgr D_800A2A30_main;
OSMesgQueue *func_80080B30_main(void);

s32 osEPiStartDma(OSPiHandle *pihandle, OSIoMesg *mb, s32 direction) {
    register s32 ret;

    if (!D_800A2A30_main.active) {
        return -1;
    }
    mb->piHandle = pihandle;
    if (direction == OS_READ) {
        mb->hdr.type = 15;
    } else {
        mb->hdr.type = 16;
    }
    if (mb->hdr.pri == OS_MESG_PRI_HIGH) {
        ret = osJamMesg(func_80080B30_main(), (OSMesg)mb, OS_MESG_NOBLOCK);
    } else {
        ret = osSendMesg(func_80080B30_main(), (OSMesg)mb, OS_MESG_NOBLOCK);
    }
    return ret;
}
