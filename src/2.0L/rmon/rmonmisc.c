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

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmisc", __rmonInit);

void __rmonPanic(void) {
    for (;;) {}
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonmisc", __rmonSetComm);
