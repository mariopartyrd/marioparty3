#include "common.h"

typedef struct {
    s32 length;
    u8 code;
    u8 type;
    s16 error;
    s32 pad8;
    s32 object;
} KKObjectEvent_;

void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonSetFault(KKObjectEvent_ *request) {
    KKObjectEvent_ reply;

    reply.code = request->code;
    reply.error = 0;
    reply.object = request->object;
    __rmonSendReply(&reply, sizeof(reply), 1);
    return 0;
}

extern OSMesgQueue D_800D6A60_main;
extern OSMesg D_800C4ED0_main[];
extern OSThread D_800C4D20_main;
extern u64 rmonIOStack[];
extern OSMesg D_800C8EF0_main[];
extern OSMesgQueue D_800C8F10_main;
void __rmonIOhandler(void);

void __rmonInit(void) {
    osCreateMesgQueue(&D_800D6A60_main, D_800C4ED0_main, 8);
    osSetEventMesg(10, &D_800D6A60_main, (OSMesg)2);
    osSetEventMesg(11, &D_800D6A60_main, (OSMesg)4);
    osSetEventMesg(12, &D_800D6A60_main, (OSMesg)8);
    osSetEventMesg(13, &D_800D6A60_main, (OSMesg)0);
    osCreateThread(&D_800C4D20_main, 0, (void (*)(void *))__rmonIOhandler, NULL, &rmonIOStack[0x800], 255);
    osCreatePiManager(150, &D_800C8F10_main, D_800C8EF0_main, 8);
    osStartThread(&D_800C4D20_main);
}

void __rmonPanic(void) {
    for (;;) {}
}

int __rmonSetComm(KKObjectEvent_ *request) {
    KKObjectEvent_ reply;

    reply.code = request->code;
    reply.object = 0;
    reply.error = 0;
    __rmonSendReply(&reply, sizeof(reply), 1);
    return 0;
}
