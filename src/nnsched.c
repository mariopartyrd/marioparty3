#include "common.h"

extern OSMesgQueue D_800BBAC8_main;
extern OSMesg D_800BBAE0_main[];

void InitSchedulerEvent(void) {
    osCreateMesgQueue(&D_800BBAC8_main, D_800BBAE0_main, 8);
    osSetEventMesg(OS_EVENT_PRENMI, &D_800BBAC8_main, (OSMesg)0x29D);
}

INCLUDE_ASM("asm/nonmatchings/nnsched", InitScheduler);

INCLUDE_ASM("asm/nonmatchings/nnsched", AddSchedulerClient);

INCLUDE_ASM("asm/nonmatchings/nnsched", RemoveSchedulerClient);

typedef struct SchedClient {
    /* 0x00 */ struct SchedClient *next;
    /* 0x04 */ OSMesgQueue *mq;
    /* 0x08 */ s32 mask;
} SchedClient;

extern SchedClient *D_800BBAC0_main;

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
