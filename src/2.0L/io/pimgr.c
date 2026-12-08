#include "common.h"
#include "PR/os_internal.h"
#include "PR/rdb.h"

extern void __osPiGetAccess(void);
extern void __osPiRelAccess(void);

extern OSDevMgr D_800A2A30_main;       /* __osPiDevMgr */
extern u32 D_800A2A70_main;            /* __osPiAccessQueueEnabled */
extern OSMesgQueue D_800D0550_main;    /* __osPiAccessQueue */
extern OSThread D_800C2180_main;       /* piThread */
extern u8 D_800C2330_main[OS_PIM_STACKSIZE]; /* piThreadStack */
extern OSThread D_800C3330_main;       /* ramromThread */
extern u8 D_800C34E0_main[1024];       /* ramromThreadStack */
extern OSMesgQueue D_800C38E0_main;    /* getRamromQ */
extern OSMesg D_800C38F8_main[1];      /* getRamromBuf */
extern OSMesgQueue D_800C3900_main;    /* freeRamromQ */
extern OSMesg D_800C3918_main[1];      /* freeRamromBuf */
extern OSMesgQueue D_800C3920_main;    /* piEventQueue */
extern OSMesg D_800C3938_main[1];      /* piEventBuf */

extern void __osDevMgrMain(void *);
extern void __osPiCrateAccessQueue(void);
extern s32 __osEPiRawStartDma(OSPiHandle *, s32, u32, void *, u32);

static void ramromMain(void *arg);

void osCreatePiManager(OSPri pri, OSMesgQueue *cmdQ, OSMesg *cmdBuf, s32 cmdMsgCnt) {
    u32 savedMask;
    OSPri oldPri;
    OSPri myPri;

    if (!D_800A2A30_main.active) {
        osCreateMesgQueue(cmdQ, cmdBuf, cmdMsgCnt);
        osCreateMesgQueue(&D_800C3920_main, D_800C3938_main, 1);
        if (!D_800A2A70_main) {
            __osPiCrateAccessQueue();
        }
        osSetEventMesg(OS_EVENT_PI, &D_800C3920_main, (OSMesg)0x22222222);
        oldPri = -1;
        myPri = osGetThreadPri(NULL);
        if (myPri < pri) {
            oldPri = myPri;
            osSetThreadPri(NULL, pri);
        }
        savedMask = __osDisableInt();
        D_800A2A30_main.active = 1;
        D_800A2A30_main.thread = &D_800C2180_main;
        D_800A2A30_main.cmdQueue = cmdQ;
        D_800A2A30_main.evtQueue = &D_800C3920_main;
        D_800A2A30_main.acsQueue = &D_800D0550_main;
        D_800A2A30_main.dma = osPiRawStartDma;
        D_800A2A30_main.edma = __osEPiRawStartDma;
        osCreateThread(&D_800C2180_main, 0, __osDevMgrMain, &D_800A2A30_main,
                       &D_800C2330_main[OS_PIM_STACKSIZE], pri);
        osStartThread(&D_800C2180_main);
        osCreateThread(&D_800C3330_main, 0, ramromMain, NULL,
                       &D_800C34E0_main[1024], pri - 1);
        osStartThread(&D_800C3330_main);
        __osRestoreInt(savedMask);
        if (oldPri != -1) {
            osSetThreadPri(NULL, oldPri);
        }
    }
}

static void ramromMain(void *arg) {
    u32 sent;
    u8 tmp;

    osCreateMesgQueue(&D_800C38E0_main, D_800C38F8_main, 1);
    osCreateMesgQueue(&D_800C3900_main, D_800C3918_main, 1);
    osSetEventMesg(OS_EVENT_RDB_REQ_RAMROM, &D_800C38E0_main, NULL);
    osSetEventMesg(OS_EVENT_RDB_FREE_RAMROM, &D_800C3900_main, NULL);
    while (TRUE) {
        osRecvMesg(&D_800C38E0_main, NULL, OS_MESG_BLOCK);
        __osPiGetAccess();
        sent = 0;
        while (sent == 0) {
            sent += __osRdbSend(&tmp, 1, RDB_TYPE_GtoH_RAMROM);
        }
        osRecvMesg(&D_800C3900_main, NULL, OS_MESG_BLOCK);
        __osPiRelAccess();
    }
}
