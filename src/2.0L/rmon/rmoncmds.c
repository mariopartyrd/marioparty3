#include "common.h"

typedef struct {
    s32 length;
    s8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHeaderC_;

typedef int (*RmonFunc_)(KKHeaderC_ *);
extern RmonFunc_ D_800A4240_main[];
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

int __rmonExecute(KKHeaderC_ *request) {
    int retval;
    KKHeaderC_ reply;

    if (request->code >= 53) {
        return -1;
    }
    retval = D_800A4240_main[(int)request->code](request);
    if (retval < 0) {
        reply.code = request->code;
        reply.error = retval;
        __rmonSendReply(&reply, sizeof(KKHeaderC_), 1);
    }
    return retval;
}

s32 NotImplemented(void *arg) {
    return -1;
}
