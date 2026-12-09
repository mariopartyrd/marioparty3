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

typedef struct {
    KKHeaderR_ header;
    s32 tid;
    u32 gregs[37];
} KKGregEvent_;

int __rmonGetGRegisters(KKHeaderR_ *req) {
    register KKObjectEventR_ *request = (KKObjectEventR_ *)req;
    KKGregEvent_ reply;
    RmonThreadR_ *tptr;
    u64 *tcbregptr;
    register int i;

    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    if (request->header.method == 0) {
        tptr = __rmonGetTCB(request->object);
        if (tptr == NULL) {
            return -2;
        }
        for (i = 1, tcbregptr = &tptr->regs[0]; i < 26; i++, tcbregptr++) {
            reply.gregs[i] = *tcbregptr;
        }
        for (i = 28, tcbregptr = &tptr->regs[25]; i < 34; i++, tcbregptr++) {
            reply.gregs[i] = *tcbregptr;
        }
        reply.gregs[34] = tptr->cause;
        reply.gregs[35] = tptr->pc;
        reply.gregs[36] = tptr->sr;
        reply.gregs[0] = 0;
    } else {
        return -2;
    }
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

int __rmonSetGRegisters(KKHeaderR_ *req) {
    register KKGregEvent_ *request = (KKGregEvent_ *)req;
    RmonThreadR_ *tptr;
    u64 *tcbregptr;
    register int i;
    KKObjectEventR_ reply;

    if (request->header.method == 0) {
        tptr = __rmonGetTCB(request->tid);
        if (tptr == NULL) {
            return -2;
        }
        for (i = 1, tcbregptr = &tptr->regs[0]; i < 26; i++, tcbregptr++) {
            *tcbregptr = (s32)request->gregs[i];
        }
        for (i = 28, tcbregptr = &tptr->regs[25]; i < 34; i++, tcbregptr++) {
            *tcbregptr = (s32)request->gregs[i];
        }
        tptr->cause = request->gregs[34];
        tptr->pc = request->gregs[35];
        tptr->sr = request->gregs[36];
    } else {
        return -2;
    }
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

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

int __rmonRCPrunning(void);
u32 __rmonReadWordAt(u32 *addr);
void __rmonWriteWordTo(u32 *addr, u32 val);
void __rmonStepRCP(void);
void __rmonCopyWords(u32 *dest, u32 *srce, u32 count);
extern u32 D_800C8F30_main;
extern u32 D_800C8F34_main;
extern u32 D_800C8F38_main;
extern u32 D_800C8F3C_main;
extern u32 D_800C8F40_main;
extern u32 D_800C8F44_main;

static inline void LoadStoreSU(int opcode, int regno) {
    u32 inst;

    inst = opcode << 26;
    inst |= (regno & 0x1F) << 16;
    __rmonWriteWordTo((u32 *)0x04001000, inst);
    __rmonWriteWordTo((u32 *)0x04080000, 0);
    __rmonStepRCP();
}

static inline void LoadStoreVU(int opcode, int regno) {
    u32 inst;

    inst = opcode << 26;
    inst |= (regno & 0x1F) << 16;
    inst &= 0xFFFF07FF;
    inst |= 4 << 11;
    __rmonWriteWordTo((u32 *)0x04001000, inst);
    __rmonWriteWordTo((u32 *)0x04080000, 0);
    __rmonStepRCP();
}

typedef struct {
    KKHeaderR_ header;
    s32 tid;
    u32 sregs[40];
} KKCpSregEvent_;

typedef struct {
    KKHeaderR_ header;
    s32 tid;
    u32 vregs[1];
} KKCpVregEvent_;

u32 rmonGetRcpRegister(int regNumber) {
    u32 contents;

    if (__rmonRCPrunning()) {
        return 0;
    }
    D_800C8F30_main = __rmonReadWordAt((u32 *)0x04080000);
    D_800C8F34_main = __rmonReadWordAt((u32 *)0x04001000);
    D_800C8F38_main = __rmonReadWordAt((u32 *)0x04000000);
    LoadStoreSU(0x2B, regNumber);
    contents = __rmonReadWordAt((u32 *)0x04000000);
    __rmonWriteWordTo((u32 *)0x04000000, D_800C8F38_main);
    __rmonWriteWordTo((u32 *)0x04001000, D_800C8F34_main);
    __rmonWriteWordTo((u32 *)0x04080000, D_800C8F30_main);
    return contents;
}

int __rmonGetSRegs(KKHeaderR_ *req) {
    KKObjectEventR_ *request = (KKObjectEventR_ *)req;
    KKCpSregEvent_ reply;
    int i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    D_800C8F30_main = __rmonReadWordAt((u32 *)0x04080000);
    D_800C8F34_main = __rmonReadWordAt((u32 *)0x04001000);
    D_800C8F38_main = __rmonReadWordAt((u32 *)0x04000000);
    for (i = 0; i < 32; i++) {
        LoadStoreSU(0x2B, i);
        reply.sregs[i] = __rmonReadWordAt((u32 *)0x04000000);
    }
    __rmonWriteWordTo((u32 *)0x04000000, D_800C8F38_main);
    __rmonWriteWordTo((u32 *)0x04001000, D_800C8F34_main);
    __rmonWriteWordTo((u32 *)0x04080000, D_800C8F30_main);
    reply.sregs[32] = __rmonReadWordAt((u32 *)0x04040004);
    reply.sregs[33] = __rmonReadWordAt((u32 *)0x04040000);
    reply.sregs[34] = __rmonReadWordAt((u32 *)0x04040008);
    reply.sregs[35] = __rmonReadWordAt((u32 *)0x04080000) + 0x04001000;
    reply.sregs[36] = __rmonReadWordAt((u32 *)0x0404000C);
    reply.sregs[37] = __rmonReadWordAt((u32 *)0x04040010);
    reply.sregs[38] = __rmonReadWordAt((u32 *)0x04040014);
    reply.sregs[39] = __rmonReadWordAt((u32 *)0x04040018);
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

int __rmonSetSRegs(KKHeaderR_ *req) {
    KKCpSregEvent_ *request = (KKCpSregEvent_ *)req;
    KKObjectEventR_ reply;
    int i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    D_800C8F30_main = __rmonReadWordAt((u32 *)0x04080000);
    D_800C8F34_main = __rmonReadWordAt((u32 *)0x04001000);
    D_800C8F38_main = __rmonReadWordAt((u32 *)0x04000000);
    for (i = 0; i < 32; i++) {
        __rmonWriteWordTo((u32 *)0x04000000, request->sregs[i]);
        LoadStoreSU(0x23, i);
    }
    __rmonWriteWordTo((u32 *)0x04000000, D_800C8F38_main);
    __rmonWriteWordTo((u32 *)0x04001000, D_800C8F34_main);
    __rmonWriteWordTo((u32 *)0x04080000, D_800C8F30_main);
    __rmonWriteWordTo((u32 *)0x04040004, request->sregs[32]);
    __rmonWriteWordTo((u32 *)0x04040000, request->sregs[33]);
    __rmonWriteWordTo((u32 *)0x04080000, request->sregs[35] & 0xFFF);
    __rmonWriteWordTo((u32 *)0x0404000C, request->sregs[36]);
    __rmonWriteWordTo((u32 *)0x04040010, request->sregs[37]);
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

typedef struct {
    KKHeaderR_ header;
    s32 tid;
    u32 vregs[128];
} KKCpVregEventG_;

u32 __osRdbSend(u8 *buf, u32 size, u32 type);
void __rmonSendHeader(KKHeaderR_ *block, u32 blockSize, u32 type);
void __rmonSendData(char *block, unsigned int blockSize);

int __rmonGetVRegs(KKHeaderR_ *req) {
    char *cPtr;
    int sent;
    int dataSize;
    KKObjectEventR_ *request = (KKObjectEventR_ *)req;
    KKCpVregEventG_ reply;
    int i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    reply.tid = request->object;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    reply.header.length = sizeof(reply);
    dataSize = sizeof(reply);
    cPtr = (char *)&dataSize;
    sent = 0;
    while (sent < 4) {
        sent += __osRdbSend((u8 *)cPtr + sent, 4 - sent, 8);
    }
    __rmonSendHeader(&reply.header, 0x10, 1);
    D_800C8F30_main = __rmonReadWordAt((u32 *)0x04080000);
    D_800C8F34_main = __rmonReadWordAt((u32 *)0x04001000);
    D_800C8F38_main = __rmonReadWordAt((u32 *)0x04000000);
    D_800C8F3C_main = __rmonReadWordAt((u32 *)0x04000004);
    D_800C8F40_main = __rmonReadWordAt((u32 *)0x04000008);
    D_800C8F44_main = __rmonReadWordAt((u32 *)0x0400000C);
    for (i = 0; i < 32; i++) {
        LoadStoreVU(0x3A, i);
        __rmonSendData((char *)0x04000000, 16);
    }
    __rmonWriteWordTo((u32 *)0x04000000, D_800C8F38_main);
    __rmonWriteWordTo((u32 *)0x04000004, D_800C8F3C_main);
    __rmonWriteWordTo((u32 *)0x04000008, D_800C8F40_main);
    __rmonWriteWordTo((u32 *)0x0400000C, D_800C8F40_main);
    __rmonWriteWordTo((u32 *)0x04001000, D_800C8F34_main);
    __rmonWriteWordTo((u32 *)0x04080000, D_800C8F30_main);
    return 0;
}

int __rmonSetVRegs(KKHeaderR_ *req) {
    KKCpVregEvent_ *request = (KKCpVregEvent_ *)req;
    KKObjectEventR_ reply;
    int i;

    if (__rmonRCPrunning()) {
        return -4;
    }
    D_800C8F30_main = __rmonReadWordAt((u32 *)0x04080000);
    D_800C8F34_main = __rmonReadWordAt((u32 *)0x04001000);
    D_800C8F38_main = __rmonReadWordAt((u32 *)0x04000000);
    D_800C8F3C_main = __rmonReadWordAt((u32 *)0x04000004);
    D_800C8F40_main = __rmonReadWordAt((u32 *)0x04000008);
    D_800C8F44_main = __rmonReadWordAt((u32 *)0x0400000C);
    for (i = 0; i < 32; i++) {
        __rmonCopyWords((u32 *)0x04000000, &request->vregs[i], 4);
        LoadStoreVU(0x32, i);
    }
    __rmonWriteWordTo((u32 *)0x04000000, D_800C8F38_main);
    __rmonWriteWordTo((u32 *)0x04000004, D_800C8F3C_main);
    __rmonWriteWordTo((u32 *)0x04000008, D_800C8F40_main);
    __rmonWriteWordTo((u32 *)0x0400000C, D_800C8F40_main);
    __rmonWriteWordTo((u32 *)0x04001000, D_800C8F34_main);
    __rmonWriteWordTo((u32 *)0x04080000, D_800C8F30_main);
    reply.object = request->tid;
    reply.header.code = request->header.code;
    reply.header.error = 0;
    __rmonSendReply(&reply.header, sizeof(reply), 1);
    return 0;
}

u32 __rmonGetRegisterContents(int method, int threadNumber, int regNumber) {
    u32 *regPointer;
    RmonThreadR_ *tptr;

    if (method == 0) {
        if (regNumber >= 1 && regNumber <= 25) {
            regNumber -= 1;
        } else if (regNumber >= 28 && regNumber <= 31) {
            regNumber -= 3;
        } else {
            return 0;
        }
        tptr = __rmonGetTCB(threadNumber);
        if (tptr == NULL) {
            return 0;
        }
        regPointer = (u32 *)&tptr->regs[0];
        regPointer += regNumber;
        return *regPointer;
    } else {
        return rmonGetRcpRegister(regNumber);
    }
}
