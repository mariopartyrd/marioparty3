#include "common.h"

extern u32 D_800A2A70_main;
extern OSMesg D_800C3940_main[];
extern OSMesgQueue D_800D0550_main;

inline void __osPiCrateAccessQueue(void) {
    D_800A2A70_main = 1;
    osCreateMesgQueue(&D_800D0550_main, D_800C3940_main, 1);
    osSendMesg(&D_800D0550_main, NULL, OS_MESG_NOBLOCK);
}

void __osPiGetAccess(void) {
    OSMesg dummyMesg;

    if (!D_800A2A70_main) {
        __osPiCrateAccessQueue();
    }
    osRecvMesg(&D_800D0550_main, &dummyMesg, OS_MESG_BLOCK);
}

void __osPiRelAccess(void) {
    osSendMesg(&D_800D0550_main, NULL, OS_MESG_NOBLOCK);
}
