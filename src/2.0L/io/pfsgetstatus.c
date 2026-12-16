#include "common.h"

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
} __OSContRequesFormatShort;

typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} UnkPfsPifRam;

extern UnkPfsPifRam __osPfsPifRam;
extern u8 D_800D1F58_main;
extern u8 D_800A4204_main;
void __osPfsRequestOneChannel(int channel, u8 cmd);
void __osPfsGetOneChannelData(int channel, OSContStatus *data);

s32 __osPfsGetStatus(OSMesgQueue *queue, int channel) {
    s32 ret = 0;
    OSContStatus data;
    OSMesg dummy;

    D_800A4204_main = 250;
    __osPfsRequestOneChannel(channel, 0);
    ret = __osSiRawStartDma(OS_WRITE, &__osPfsPifRam);
    osRecvMesg(queue, &dummy, OS_MESG_BLOCK);
    ret = __osSiRawStartDma(OS_READ, &__osPfsPifRam);
    osRecvMesg(queue, &dummy, OS_MESG_BLOCK);
    __osPfsGetOneChannelData(channel, &data);
    if (((data.status & 1) != 0) && ((data.status & 2) != 0)) {
        return 2;
    } else if ((data.errno != 0) || ((data.status & 1) == 0)) {
        return 1;
    } else if ((data.status & 4) != 0) {
        return 4;
    }
    return ret;
}

void __osPfsRequestOneChannel(int channel, u8 cmd) {
    u8 *ptr;
    __OSContRequesFormatShort requestformat;
    int i;

    D_800D1F58_main = 0xFE;
    __osPfsPifRam.pifstatus = 1;
    ptr = (u8 *)&__osPfsPifRam;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    for (i = 0; i < channel; i++) {
        *ptr++ = 0;
    }
    *(__OSContRequesFormatShort *)ptr = requestformat;
    ptr += sizeof(__OSContRequesFormatShort);
    *ptr = 0xFE;
}

void __osPfsGetOneChannelData(int channel, OSContStatus *data) {
    u8 *ptr = (u8 *)&__osPfsPifRam;
    __OSContRequesFormatShort requestformat;
    int i;

    for (i = 0; i < channel; i++) {
        ptr++;
    }
    requestformat = *(__OSContRequesFormatShort *)ptr;
    data->errno = (requestformat.rxsize & 0xC0) >> 4;
    if (data->errno == 0) {
        data->type = (requestformat.typel << 8) | requestformat.typeh;
        data->status = requestformat.status;
    }
}
