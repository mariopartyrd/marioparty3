#include "common.h"

extern OSMesgQueue D_800BBAC8_main;
extern OSMesg D_800BBAE0_main[];
extern s32 D_800CCF2C_main;

void InitSchedulerEvent(void) {
    osCreateMesgQueue(&D_800BBAC8_main, D_800BBAE0_main, 8);
    osSetEventMesg(OS_EVENT_PRENMI, &D_800BBAC8_main, (OSMesg)0x29D);
}

INCLUDE_ASM("asm/nonmatchings/nnsched", InitScheduler);

typedef struct SchedClient {
    /* 0x00 */ struct SchedClient *next;
    /* 0x04 */ OSMesgQueue *mq;
    /* 0x08 */ s32 mask;
} SchedClient;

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

INCLUDE_ASM("asm/nonmatchings/nnsched", EventHandler);

INCLUDE_ASM("asm/nonmatchings/nnsched", ScExecuteAudio);

INCLUDE_ASM("asm/nonmatchings/nnsched", ScExecuteGraphics);
