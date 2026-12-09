#include "common.h"

extern OSMesgQueue __osSiAccessQueue;
extern u32 D_800A2DA0_main;
extern OSMesg D_800C3990_main[];

inline void func_8007C720_main(void) {
    D_800A2DA0_main = 1;
    osCreateMesgQueue(&__osSiAccessQueue, D_800C3990_main, 1);
    osSendMesg(&__osSiAccessQueue, NULL, OS_MESG_NOBLOCK);
}

void __osSiGetAccess(void) {
    OSMesg dummyMesg;

    if (!D_800A2DA0_main) {
        func_8007C720_main();
    }
    osRecvMesg(&__osSiAccessQueue, &dummyMesg, OS_MESG_BLOCK);
}

void __osSiRelAccess(void) {
    osSendMesg(&__osSiAccessQueue, NULL, 0);
}
