#include "common.h"

extern OSMesgQueue D_800BBAC8_main;
extern OSMesg D_800BBAE0_main[];
extern s32 D_800CCF2C_main;

void InitSchedulerEvent(void) {
    osCreateMesgQueue(&D_800BBAC8_main, D_800BBAE0_main, 8);
    osSetEventMesg(OS_EVENT_PRENMI, &D_800BBAC8_main, (OSMesg)0x29D);
}

typedef struct SchedClient {
    /* 0x00 */ struct SchedClient *next;
    /* 0x04 */ OSMesgQueue *mq;
    /* 0x08 */ s32 mask;
} SchedClient;

typedef struct ScTask {
    /* 0x00 */ OSTask list;
    /* 0x40 */ OSMesgQueue *msgQ;
    /* 0x44 */ OSMesg msg;
} ScTask;

extern s32 D_800D2094_main;
extern u32 D_800CE210_main;
extern u32 D_800CE2C8_main;
extern SchedClient *D_800BBAC0_main;
extern ScTask *D_800BCC80_main;
extern ScTask *D_800BCC84_main;
extern s32 D_800BCC88_main;
extern s32 D_800BCCB0_main;
extern OSMesgQueue D_800BBB00_main;
extern OSMesg D_800BBB18_main[];
extern OSMesgQueue D_800BBB38_main;
extern OSMesg D_800BBB50_main[];
extern OSMesgQueue D_800CC3C0_main;
extern OSMesg D_800BCC90_main[];
extern OSMesgQueue D_800BCCB8_main;
extern OSMesg D_800BCCD0_main[];
extern OSMesgQueue D_800CC3A0_main;
extern OSMesg D_800BCCD8_main[];
extern OSViMode D_800A2E00_main[];
extern OSThread D_800BBB70_main;
extern OSThread D_800BC120_main;
extern OSThread D_800BC6D0_main;
extern s32 _osPreNMI;
extern u8 nnScAudioStackEnd[];
void EventHandler(void);
void ScExecuteAudio(void);
void ScExecuteGraphics(void);

void InitScheduler(u8 mode, u8 retrace) {
    D_800CE2C8_main = retrace;
    D_800CCF2C_main = 0;
    D_800CE210_main = 0;
    D_800D2094_main = 0;
    D_800BBAC0_main = NULL;
    D_800BCC80_main = NULL;
    D_800BCC84_main = NULL;
    D_800BCC88_main = 0;
    D_800BCCB0_main = 0;
    osCreateViManager(OS_PRIORITY_VIMGR);
    osViSetMode(&D_800A2E00_main[mode]);
    osViSetYScale(1.0f);
    osViBlack(1);
    osCreateMesgQueue(&D_800BBB00_main, D_800BBB18_main, 8);
    osCreateMesgQueue(&D_800BBB38_main, D_800BBB50_main, 8);
    osCreateMesgQueue(&D_800CC3C0_main, D_800BCC90_main, 8);
    osCreateMesgQueue(&D_800BCCB8_main, D_800BCCD0_main, 1);
    osCreateMesgQueue(&D_800CC3A0_main, D_800BCCD8_main, 8);
    osViSetEvent(&D_800BBAC8_main, (OSMesg)0x29A, retrace);
    osSetEventMesg(OS_EVENT_SP, &D_800BBB00_main, (OSMesg)0x29B);
    osSetEventMesg(OS_EVENT_DP, &D_800BBB38_main, (OSMesg)0x29C);
    osCreateThread(&D_800BBB70_main, 0x13, (void (*)(void *))EventHandler, NULL, &D_800BC120_main, 0x78);
    osStartThread(&D_800BBB70_main);
    while (_osPreNMI != 0) {
    }
    osCreateThread(&D_800BC120_main, 0x12, (void (*)(void *))ScExecuteAudio, NULL, nnScAudioStackEnd, 0x6F);
    osStartThread(&D_800BC120_main);
    osCreateThread(&D_800BC6D0_main, 0x11, (void (*)(void *))ScExecuteGraphics, NULL, &D_800BCC80_main, 0x65);
    osStartThread(&D_800BC6D0_main);
}

extern SchedClient *D_800BBAC0_main;

void AddSchedulerClient(SchedClient *c, OSMesgQueue *mq, s32 mask) {
    OSIntMask prevMask = osSetIntMask(1);

    c->next = D_800BBAC0_main;
    c->mq = mq;
    c->mask = mask;
    D_800BBAC0_main = c;
    osSetIntMask(prevMask);
    if (mask & 2) {
        if (D_800CCF2C_main) {
            osSendMesg(mq, (OSMesg)2, OS_MESG_NOBLOCK);
        }
    }
}

void RemoveSchedulerClient(SchedClient *c) {
    SchedClient *client;
    SchedClient *prev;
    s32 mask = osSetIntMask(1);

    client = D_800BBAC0_main;
    prev = NULL;
    while (client != NULL) {
        if (client == c) {
            if (prev != NULL) {
                prev->next = c->next;
            } else {
                D_800BBAC0_main = c->next;
            }
            break;
        }
        prev = client;
        client = client->next;
    }
    osSetIntMask(mask);
}

void EventBroadcast(s32 event) {
    SchedClient *client;

    for (client = D_800BBAC0_main; client != NULL; client = client->next) {
        if (event & client->mask) {
            osSendMesg(client->mq, (OSMesg)event, OS_MESG_NOBLOCK);
        }
    }
}

extern s32 D_800D2094_main;
extern u32 D_800CE210_main;
extern u32 D_800CE2C8_main;
extern void HuProfRecordAwaitRsp(void);
extern void func_8007EC00_main(void);
extern void PRENMICallbackVibrator();

void EventHandler(void) {
    OSMesg msg;

    while (1) {
        osRecvMesg(&D_800BBAC8_main, &msg, OS_MESG_BLOCK);
        switch ((s32)msg) {
            case 0x29A:
                D_800D2094_main++;
                HuProfRecordAwaitRsp();
                EventBroadcast(1);
                if (D_800CCF2C_main != 0) {
                    D_800CE210_main++;
                    if (D_800CE210_main >= 10 / D_800CE2C8_main) {
                        func_8007EC00_main();
                    }
                }
                break;
            case 0x29D:
                osViSetYScale(1.0f);
                osViBlack(1);
                EventBroadcast(2);
                PRENMICallbackVibrator();
                D_800CCF2C_main = 1;
                break;
        }
    }
}

extern OSMesgQueue D_800BBB00_main;
extern ScTask *D_800BCC80_main;
extern ScTask *D_800BCC84_main;
extern s32 D_800BCC88_main;
extern s32 D_800BCCB0_main;
extern OSMesgQueue D_800BCCB8_main;
extern OSMesgQueue D_800CC3A0_main;

void ScExecuteAudio(void) {
    SchedClient client;
    OSMesgQueue mq;
    OSMesg msgbuf[1];
    ScTask *task = NULL;
    ScTask *gfxTask;
    s32 yieldFlag;

    osCreateMesgQueue(&mq, msgbuf, 1);
    AddSchedulerClient(&client, &mq, 1);
    while (TRUE) {
        osRecvMesg(&mq, NULL, OS_MESG_BLOCK);
        if (osRecvMesg(&D_800CC3A0_main, (OSMesg *)&task, OS_MESG_NOBLOCK) != 0) {
            continue;
        }
        osWritebackDCacheAll();
        yieldFlag = 0;
        gfxTask = D_800BCC84_main;
        if (gfxTask != NULL && D_800BCC88_main == 0) {
            osSpTaskYield();
            yieldFlag = 2;
            osRecvMesg(&D_800BBB00_main, NULL, OS_MESG_BLOCK);
            if (osSpTaskYielded(&gfxTask->list)) {
                yieldFlag = 1;
            }
        }
        D_800BCC80_main = task;
        osSpTaskLoad(&task->list);
        osSpTaskStartGo(&task->list);
        osRecvMesg(&D_800BBB00_main, NULL, OS_MESG_BLOCK);
        D_800BCC80_main = NULL;
        if (D_800BCCB0_main) {
            osSendMesg(&D_800BCCB8_main, NULL, OS_MESG_BLOCK);
        }
        switch (yieldFlag) {
            case 1:
                osSpTaskLoad(&gfxTask->list);
                osSpTaskStartGo(&gfxTask->list);
                break;
            case 2:
                osSendMesg(&D_800BBB00_main, (OSMesg)0x29B, OS_MESG_BLOCK);
                break;
        }
        osSendMesg(task->msgQ, task->msg, OS_MESG_BLOCK);
    }
}

extern OSMesgQueue D_800CC3C0_main;
extern OSMesgQueue D_800BBB38_main;
extern s16 func_8004D710_main(s32, s32, s32);
extern void func_8004D788_main(s16);
extern void func_8004D888_main(void);

void ScExecuteGraphics(void) {
    ScTask *task = NULL;
    s32 mask;
    s16 id1;
    s16 id2;

    while (TRUE) {
        osRecvMesg(&D_800CC3C0_main, (OSMesg *)&task, OS_MESG_BLOCK);
        osWritebackDCacheAll();
        mask = osSetIntMask(OS_IM_NONE);
        if (D_800BCC80_main != NULL) {
            D_800BCCB0_main = 1;
            osSetIntMask(mask);
            osRecvMesg(&D_800BCCB8_main, NULL, OS_MESG_BLOCK);
            mask = osSetIntMask(OS_IM_NONE);
            D_800BCCB0_main = 0;
        }
        D_800BCC84_main = task;
        osSpTaskLoad(&task->list);
        osSpTaskStartGo(&task->list);
        osSetIntMask(mask);
        id1 = func_8004D710_main(0, 0, 0xFF);
        id2 = func_8004D710_main(0, 0xFF, 0);
        osRecvMesg(&D_800BBB00_main, (OSMesg *)&D_800BCC88_main, OS_MESG_BLOCK);
        func_8004D788_main(id1);
        mask = osSetIntMask(OS_IM_NONE);
        D_800BCC84_main = NULL;
        D_800BCC88_main = 0;
        osSetIntMask(mask);
        osRecvMesg(&D_800BBB38_main, NULL, OS_MESG_BLOCK);
        func_8004D788_main(id2);
        osSendMesg(task->msgQ, task->msg, OS_MESG_BLOCK);
        if ((s32)task->msg & 1) {
            func_8004D888_main();
        }
    }
}
