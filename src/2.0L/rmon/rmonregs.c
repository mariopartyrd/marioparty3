#include "common.h"

typedef struct {
    s32 length;
    s8 code;
    u8 type;
    s16 error;
    u8 rev;
    s8 method;
    s16 pad;
} KKHeaderR_;

typedef struct RmonThreadR_ {
    u8 pad0[0x20];
    u64 regs[31];
    u32 sr;
    u32 pc;
    u32 cause;
    u32 badvaddr;
    u32 rcp;
    u32 fpcsr;
    u32 fp0[32];
} RmonThreadR_;

typedef struct {
    KKHeaderR_ header;
    s32 tid;
    u32 regs[32];
    u32 fpcsr;
    s32 pad;
} KKFPRegsEvent_;

typedef struct {
    KKHeaderR_ header;
    s32 object;
} KKObjectEventR_;

RmonThreadR_ *__rmonGetTCB(int threadNumber);
void __rmonCopyWords(u32 *dest, u32 *srce, u32 count);
void __rmonSendReply(void *reply, u32 replyLen, u32 replyType);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonGetGRegisters);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonSetGRegisters);

int __rmonGetFRegisters(KKHeaderR_ *req) {
    KKObjectEventR_ *request = (KKObjectEventR_ *)req;
    KKFPRegsEvent_ reply;
    RmonThreadR_ *tptr;
    volatile f32 f;

    if (req->method != 0) {
        return -2;
    }
    f = 0.0f;
    tptr = __rmonGetTCB(request->object);
    if (tptr == NULL) {
        return -2;
    }
    __rmonCopyWords(reply.regs, tptr->fp0, 32);
    reply.fpcsr = tptr->fpcsr;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.tid = request->object;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

int __rmonSetFRegisters(KKHeaderR_ *req) {
    KKFPRegsEvent_ *request = (KKFPRegsEvent_ *)req;
    KKObjectEventR_ reply;
    RmonThreadR_ *tptr;
    volatile f32 f;

    if (req->method != 0) {
        return -2;
    }
    f = 0.0f;
    tptr = __rmonGetTCB(request->tid);
    if (tptr == NULL) {
        return -2;
    }
    __rmonCopyWords(tptr->fp0, request->regs, 32);
    tptr->fpcsr = request->fpcsr;
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", rmonGetRcpRegister);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonGetSRegs);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonSetSRegs);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonGetVRegs);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonSetVRegs);

INCLUDE_ASM("asm/nonmatchings/2.0L/rmon/rmonregs", __rmonGetRegisterContents);
