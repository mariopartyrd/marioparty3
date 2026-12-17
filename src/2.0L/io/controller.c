#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} UnkPifRam;

extern UnkPifRam D_800CC3F0_main;
extern u8 D_800CE204;
extern s32 D_800A2D50_main;
extern u8 D_800D1F58_main;
extern OSMesgQueue D_800D6A28_main;
extern OSMesg D_800D1F6C_main;
void func_8007C720_main(void);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void __osPackRequestData(u8 cmd);
void __osContGetInitData(u8 *pattern, OSContStatus *data);

s32 osContInit(OSMesgQueue *mq, u8 *bitpattern, OSContStatus *data) {
    OSTimer mytimer;
    OSMesgQueue timerMesgQueue;
    OSMesg dummy;
    s32 ret = 0;
    OSTime t;

    if (D_800A2D50_main) {
        return 0;
    }
    D_800A2D50_main = 1;
    t = osGetTime();
    if (t < 23437500) {
        osCreateMesgQueue(&timerMesgQueue, &dummy, 1);
        osSetTimer(&mytimer, 23437500 - t, 0, &timerMesgQueue, &dummy);
        osRecvMesg(&timerMesgQueue, &dummy, OS_MESG_BLOCK);
    }
    D_800CE204 = 4;
    __osPackRequestData(0);
    ret = __osSiRawStartDma(OS_WRITE, &D_800CC3F0_main);
    osRecvMesg(mq, &dummy, OS_MESG_BLOCK);
    ret = __osSiRawStartDma(OS_READ, &D_800CC3F0_main);
    osRecvMesg(mq, &dummy, OS_MESG_BLOCK);
    __osContGetInitData(bitpattern, data);
    D_800D1F58_main = 0;
    func_8007C720_main();
    osCreateMesgQueue(&D_800D6A28_main, &D_800D1F6C_main, 1);
    return ret;
}

void __osContGetInitData(u8 *pattern, OSContStatus *data) {
    u8 *ptr;
    __OSContRequesFormat requestformat;
    int i;
    u8 bits = 0;

    ptr = (u8 *)D_800CC3F0_main.ramarray;
    for (i = 0; i < D_800CE204; i++, ptr += sizeof(requestformat), data++) {
        requestformat = *(__OSContRequesFormat *)ptr;
        data->errno = (requestformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->type = (requestformat.typel << 8) | requestformat.typeh;
            data->status = requestformat.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}

void __osPackRequestData(u8 cmd) {
    u8 *ptr;
    __OSContRequesFormat requestformat;
    int i;

    for (i = 0; i < 15; i++) {
        D_800CC3F0_main.ramarray[i] = 0;
    }
    D_800CC3F0_main.pifstatus = 1;
    ptr = (u8 *)D_800CC3F0_main.ramarray;
    requestformat.dummy = 0xFF;
    requestformat.txsize = 1;
    requestformat.rxsize = 3;
    requestformat.cmd = cmd;
    requestformat.typeh = 0xFF;
    requestformat.typel = 0xFF;
    requestformat.status = 0xFF;
    requestformat.dummy1 = 0xFF;
    for (i = 0; i < D_800CE204; i++) {
        *(__OSContRequesFormat *)ptr = requestformat;
        ptr += sizeof(requestformat);
    }
    *ptr = 0xFE;
}
