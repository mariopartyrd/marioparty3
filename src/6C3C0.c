#include "common.h"
#include "PR/sndp.h"

typedef struct UnkAuxBus6C3C0 {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ void **sources;
    /* 0x20 */ void *fx;
} UnkAuxBus6C3C0; // size 0x44

typedef struct UnkMainBus6C3C0 {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ void *handler;
} UnkMainBus6C3C0; // size 0x14

typedef struct UnkPVoice6C3C0 {
    /* 0x00 */ ALLink node;
    /* 0x08 */ void *vvoice;
    /* 0x0C */ char unk0C[0x80];
} UnkPVoice6C3C0; // size 0x8C

typedef struct UnkParam6C3C0 {
    /* 0x00 */ struct UnkParam6C3C0 *next;
    /* 0x04 */ char unk04[0x18];
} UnkParam6C3C0; // size 0x1C

typedef struct UnkSynth6C3C0 {
    /* 0x00 */ ALPlayer *head;
    /* 0x04 */ ALPlayer *seqp1;
    /* 0x08 */ ALPlayer *seqp2;
    /* 0x0C */ ALPlayer *sndp;
    /* 0x10 */ ALLink pFreeList;
    /* 0x18 */ ALLink pAllocList;
    /* 0x20 */ ALLink pLameList;
    /* 0x28 */ s32 paramSamples;
    /* 0x2C */ s32 curSamples;
    /* 0x30 */ void *dma;
    /* 0x34 */ ALHeap *heap;
    /* 0x38 */ UnkParam6C3C0 *paramList;
    /* 0x3C */ UnkMainBus6C3C0 *mainBus;
    /* 0x40 */ UnkAuxBus6C3C0 *auxBus;
    /* 0x44 */ s32 numPVoices;
    /* 0x48 */ s32 maxAuxBusses;
    /* 0x4C */ s32 outputRate;
    /* 0x50 */ s32 maxOutSamples;
    /* 0x54 */ s32 sv_dramout;
    /* 0x58 */ s32 sv_first;
} UnkSynth6C3C0;

#define n_syn ((UnkSynth6C3C0 *)D_800A2884_main)

void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void *func_8006F980_main(s16 bus, ALSynConfig *c, ALHeap *hp);
void func_8006ECFC_main(void *pv, void *dma, ALHeap *hp);
Acmd *func_8006E870_main(s32 arg0, Acmd *cmdList);
Acmd *func_8006EE30_main(s32 sampleOffset, Acmd *p);

void func_8006B7C0_main(ALSynConfig *c) {
    s32 i;
    UnkPVoice6C3C0 *pv;
    UnkPVoice6C3C0 *pvoices;
    ALHeap *hp = c->heap;
    UnkParam6C3C0 *params;
    UnkParam6C3C0 *paramPtr;

    n_syn->head = NULL;
    n_syn->seqp1 = NULL;
    n_syn->seqp2 = NULL;
    n_syn->sndp = NULL;
    n_syn->numPVoices = c->maxPVoices;
    n_syn->curSamples = 0;
    n_syn->paramSamples = 0;
    n_syn->outputRate = c->outputRate;
    n_syn->maxOutSamples = 0xB8;
    n_syn->dma = c->dmaproc;
    n_syn->sv_dramout = 0;
    n_syn->sv_first = 1;

    n_syn->auxBus = func_80077290_main(0, 0, hp, 1, 0x44);
    n_syn->auxBus->sourceCount = 0;
    n_syn->auxBus->maxSources = c->maxPVoices;
    n_syn->auxBus->sources = func_80077290_main(0, 0, hp, c->maxPVoices, sizeof(void *));

    n_syn->mainBus = func_80077290_main(0, 0, hp, 1, 0x14);

    if (c->fxType != AL_FX_NONE) {
        n_syn->auxBus->fx = func_8006F980_main(0, c, hp);
        n_syn->mainBus->handler = func_8006EE30_main;
    } else {
        n_syn->mainBus->handler = func_8006E870_main;
    }

    n_syn->pFreeList.next = 0;
    n_syn->pFreeList.prev = 0;
    n_syn->pLameList.next = 0;
    n_syn->pLameList.prev = 0;
    n_syn->pAllocList.next = 0;
    n_syn->pAllocList.prev = 0;

    pvoices = func_80077290_main(0, 0, hp, c->maxPVoices, 0x8C);
    for (i = 0; i < c->maxPVoices; i++) {
        pv = &pvoices[i];
        alLink((ALLink *)pv, &n_syn->pFreeList);
        pv->vvoice = 0;
        func_8006ECFC_main(pv, n_syn->dma, hp);
        n_syn->auxBus->sources[n_syn->auxBus->sourceCount++] = pv;
    }

    params = func_80077290_main(0, 0, hp, c->maxUpdates, sizeof(UnkParam6C3C0));
    n_syn->paramList = 0;
    for (i = 0; i < c->maxUpdates; i++) {
        paramPtr = &params[i];
        paramPtr->next = n_syn->paramList;
        n_syn->paramList = paramPtr;
    }
    n_syn->heap = hp;
}

s32 func_8006BD3C_main(ALPlayer **client);
s32 func_8006BC98_main(s32 micros);
void func_8006BC00_main(void);
Acmd *func_8006F820_main(s32 sampleOffset, Acmd *cmdList);

Acmd *func_8006BA3C_main(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    ALPlayer *client;
    Acmd *cmdlEnd = cmdList;
    Acmd *cmdPtr;
    s32 nOut;
    s16 *lOutBuf = outBuf;

    if (n_syn->head == NULL) {
        *cmdLen = 0;
        return cmdList;
    }

    for (n_syn->paramSamples = func_8006BD3C_main(&client);
         n_syn->paramSamples - n_syn->curSamples < outLen;
         n_syn->paramSamples = func_8006BD3C_main(&client)) {
        n_syn->paramSamples &= ~0xF;
        client->samplesLeft += func_8006BC98_main((*client->handler)(client));
    }

    n_syn->paramSamples &= ~0xF;

    while (outLen > 0) {
        nOut = MIN(n_syn->maxOutSamples, outLen);
        cmdPtr = cmdlEnd;
        n_syn->sv_dramout = (s32)lOutBuf;
        cmdlEnd = func_8006F820_main(n_syn->curSamples, cmdPtr);
        outLen -= nOut;
        lOutBuf += nOut << 1;
        n_syn->curSamples += nOut;
    }
    *cmdLen = (s32)(cmdlEnd - cmdList);
    func_8006BC00_main();
    return cmdlEnd;
}

ALLink *func_8006BBBC_main(void) {
    ALLink *p = NULL;

    if (D_800A2884_main->unk_38 != NULL) {
        p = D_800A2884_main->unk_38;
        D_800A2884_main->unk_38 = p->next;
        p->next = NULL;
    }
    return p;
}

void func_8006BBE8_main(ALLink *p) {
    p->next = D_800A2884_main->unk_38;
    D_800A2884_main->unk_38 = p;
}

void func_8006BC00_main(void) {
    ALLink *dl;

    while ((dl = D_800A2884_main->unk_20.next) != NULL) {
        alUnlink(dl);
        alLink(dl, (ALLink *)D_800A2884_main->unk_10);
    }
}

void func_8006BC60_main(ALLink *pvoice) {
    alUnlink(pvoice);
    alLink(pvoice, &D_800A2884_main->unk_20);
}

inline s32 func_8006BC98_main(s32 micros) {
    f32 tmp = ((f32)micros) * D_800A2884_main->outputRate / 1000000.0 + 0.5;

    return (s32)tmp;
}

s32 func_8006BCE8_main(s32 micros) {
    return func_8006BC98_main(micros) & ~0xF;
}

s32 func_8006BD3C_main(ALPlayer **client) {
    s32 pDelta = 0x7FFFFFFF;
    s32 d;

    *client = NULL;
    if (n_syn->sndp != NULL) {
        d = n_syn->sndp->samplesLeft - n_syn->curSamples;
        if (d < pDelta) {
            *client = n_syn->sndp;
            pDelta = d;
        }
    }
    if (n_syn->seqp1 != NULL) {
        d = n_syn->seqp1->samplesLeft - n_syn->curSamples;
        if (d < pDelta) {
            *client = n_syn->seqp1;
            pDelta = d;
        }
    }
    if (n_syn->seqp2 != NULL) {
        if (n_syn->seqp2->samplesLeft - n_syn->curSamples < pDelta) {
            *client = n_syn->seqp2;
        }
    }
    return (*client)->samplesLeft;
}
