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

INCLUDE_ASM("asm/nonmatchings/nnsched", EventBroadcast);

INCLUDE_ASM("asm/nonmatchings/nnsched", EventHandler);

INCLUDE_ASM("asm/nonmatchings/nnsched", ScExecuteAudio);

INCLUDE_ASM("asm/nonmatchings/nnsched", ScExecuteGraphics);
