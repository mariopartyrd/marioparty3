#include "common.h"

typedef struct {
    u32 active;
    OSThread *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
    OSMesgQueue *acsQueue;
    s32 (*dma)(s32, u32, void *, u32);
    s32 (*edma)(OSPiHandle *, s32, u32, void *, u32);
} ViDevMgr_;

extern ViDevMgr_ __osViDevMgr;
extern OSThread viThread;
extern u64 viThreadStack[];
extern OSMesgQueue viEventQueue;
extern OSMesg viEventBuf[];
extern OSIoMesg viRetraceMsg;
extern OSIoMesg viCounterMsg;
extern u32 __additional_scanline;
void viMgrMain(void *arg);
void __osTimerServicesInit(void);
void __osViInit(void);

void osCreateViManager(OSPri pri) {
    u32 savedMask;
    OSPri oldPri;
    OSPri myPri;

    if (__osViDevMgr.active) {
        return;
    }
    __osTimerServicesInit();
    __additional_scanline = 0;
    osCreateMesgQueue(&viEventQueue, viEventBuf, 5);
    viRetraceMsg.hdr.type = 13;
    viRetraceMsg.hdr.pri = 0;
    viRetraceMsg.hdr.retQueue = NULL;
    viCounterMsg.hdr.type = 14;
    viCounterMsg.hdr.pri = 0;
    viCounterMsg.hdr.retQueue = NULL;
    osSetEventMesg(7, &viEventQueue, &viRetraceMsg);
    osSetEventMesg(3, &viEventQueue, &viCounterMsg);
    oldPri = -1;
    myPri = osGetThreadPri(NULL);
    if (myPri < pri) {
        oldPri = myPri;
        osSetThreadPri(NULL, pri);
    }
    savedMask = __osDisableInt();
    __osViDevMgr.active = 1;
    __osViDevMgr.thread = &viThread;
    __osViDevMgr.cmdQueue = &viEventQueue;
    __osViDevMgr.evtQueue = &viEventQueue;
    __osViDevMgr.acsQueue = NULL;
    __osViDevMgr.dma = NULL;
    __osViDevMgr.edma = NULL;
    osCreateThread(&viThread, 0, viMgrMain, &__osViDevMgr, &viThreadStack[0x200], pri);
    __osViInit();
    osStartThread(&viThread);
    __osRestoreInt(savedMask);
    if (oldPri != -1) {
        osSetThreadPri(NULL, oldPri);
    }
}

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} ViCtxVM_;

ViCtxVM_ *__osViGetCurrentContext(void);

extern u16 D_800C39A0_main;
extern u32 D_800CD1D8_main;
extern u64 D_800CE2B8_main;
extern u32 D_800CB898_main;
void osViSwapContext(void);
void __osTimerInterrupt(void);

void viMgrMain(void *arg) {
    ViCtxVM_ *vc;
    ViDevMgr_ *dm;
    OSIoMesg *mb = NULL;
    s32 first = 0;
    u32 count;

    vc = __osViGetCurrentContext();
    D_800C39A0_main = vc->retraceCount;
    if (D_800C39A0_main == 0) {
        D_800C39A0_main = 1;
    }
    dm = (ViDevMgr_ *)arg;
    while (TRUE) {
        osRecvMesg(dm->evtQueue, (OSMesg *)&mb, OS_MESG_BLOCK);
        switch (mb->hdr.type) {
            case 13:
                osViSwapContext();
                D_800C39A0_main--;
                if (!D_800C39A0_main) {
                    vc = __osViGetCurrentContext();
                    if (vc->msgq != NULL) {
                        osSendMesg(vc->msgq, vc->msg, OS_MESG_NOBLOCK);
                    }
                    D_800C39A0_main = vc->retraceCount;
                }
                D_800CD1D8_main++;
                if (first) {
                    count = osGetCount();
                    D_800CE2B8_main = count;
                    first = 0;
                }
                count = D_800CB898_main;
                D_800CB898_main = osGetCount();
                count = D_800CB898_main - count;
                D_800CE2B8_main = D_800CE2B8_main + count;
                break;
            case 14:
                __osTimerInterrupt();
                break;
        }
    }
}
