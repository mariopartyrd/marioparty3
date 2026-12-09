#include "common.h"

u32 __osRdbSend(u8 *buf, u32 size, u32 type);

void __rmonSendFault(u8 *thread) {
    volatile f32 f;
    u8 *tPtr;
    u32 sent = 0;

    f = 0.0f;
    tPtr = thread;
    while (sent < 0x1B0) {
        sent += __osRdbSend(tPtr + sent, 0x1B0 - sent, 2);
    }
}

void __rmonIOflush(void) {
    int sent = 0;
    char tstr[2];

    while (sent <= 0) {
        sent += __osRdbSend((u8 *)tstr, 1, 10);
    }
}

void __rmonIOputw(u32 word) {
    int sent = 0;
    char *cPtr = (char *)&word;

    while (sent < 4) {
        sent += __osRdbSend((u8 *)cPtr + sent, sizeof(word) - sent, 8);
    }
}

extern OSMesgQueue D_800C4D00_main;
extern OSMesg D_800C4D18_main[];
extern u8 *D_800C9948_main;
extern u8 D_800D1720_main[];
int __rmonExecute(void *request);

void __rmonIOhandler(void) {
    int sent;
    char tstr[2];

    osCreateMesgQueue(&D_800C4D00_main, D_800C4D18_main, 1);
    osSetEventMesg(0x14, &D_800C4D00_main, NULL);
    D_800C9948_main = D_800D1720_main;
    while (TRUE) {
        osRecvMesg(&D_800C4D00_main, NULL, OS_MESG_BLOCK);
        __rmonExecute(D_800D1720_main);
        D_800C9948_main = D_800D1720_main;
        sent = 0;
        while (sent <= 0) {
            sent += __osRdbSend((u8 *)tstr, 1, 0xB);
        }
    }
}
