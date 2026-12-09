#include "common.h"
#include "PR/synthInternals.h"

void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void func_80073BC8_main(void *f);
void func_80073B10_main(void *m, void *sources, s32 maxSources);
void func_80073B6C_main(void *m, void *sources, s32 maxSources);
ALFxRef func_80078AA0_main(ALSynth *s, s16 bus, ALSynConfig *c, ALHeap *hp);
s32 func_80075C60_main(void *filter, s32 paramID, void *param);
void func_800739D4_main(void *f, ALDMANew dmaNew, ALHeap *hp);
void func_800743F0_main(void *filter, s32 paramID, void *param);
void func_80073A84_main(void *r, ALHeap *hp);
s32 func_80075E7C_main(void *filter, s32 paramID, void *param);
void func_8007391C_main(void *e, ALHeap *hp);
s32 func_80075000_main(void *filter, s32 paramID, void *param);
s32 n_alAuxBusParam(void *filter, s32 paramID, void *param);
s32 func_80076B88_main(void *filter, s32 paramID, void *param);

s32 func_800783C8_main(ALSynth *drvr, ALPlayer **client);
void func_800782A0_main(ALSynth *drvr);
s32 func_80078334_main(ALSynth *synth, s32 micros);

void alSynNew(ALSynth *drvr, ALSynConfig *c) {
    s32 i;
    PVoice *pv;
    PVoice *pvoices;
    ALHeap *hp = c->heap;
    void *save;
    ALFilter **sources;
    ALParam *params;
    ALParam *paramPtr;

    drvr->head = NULL;
    drvr->numPVoices = c->maxPVoices;
    drvr->curSamples = 0;
    drvr->paramSamples = 0;
    drvr->outputRate = c->outputRate;
    drvr->maxOutSamples = 160;
    drvr->dma = (ALDMANew)c->dmaproc;

    save = func_80077290_main(0, 0, hp, 1, 0x1C);
    func_80073BC8_main(save);
    drvr->outputFilter = (ALFilter *)save;

    drvr->auxBus = func_80077290_main(0, 0, hp, 1, sizeof(ALAuxBus));
    drvr->maxAuxBusses = 1;
    sources = func_80077290_main(0, 0, hp, c->maxPVoices, sizeof(ALFilter *));
    func_80073B10_main(drvr->auxBus, sources, c->maxPVoices);

    drvr->mainBus = func_80077290_main(0, 0, hp, 1, sizeof(ALMainBus));
    sources = func_80077290_main(0, 0, hp, c->maxPVoices, sizeof(ALFilter *));
    func_80073B6C_main(drvr->mainBus, sources, c->maxPVoices);

    if (c->fxType != AL_FX_NONE) {
        func_80078AA0_main(drvr, 0, c, hp);
    } else {
        func_80075C60_main(drvr->mainBus, AL_FILTER_ADD_SOURCE, drvr->auxBus);
    }

    drvr->pFreeList.next = NULL;
    drvr->pFreeList.prev = NULL;
    drvr->pLameList.next = NULL;
    drvr->pLameList.prev = NULL;
    drvr->pAllocList.next = NULL;
    drvr->pAllocList.prev = NULL;

    pvoices = func_80077290_main(0, 0, hp, c->maxPVoices, sizeof(PVoice));
    for (i = 0; i < c->maxPVoices; i++) {
        pv = &pvoices[i];
        alLink((ALLink *)pv, &drvr->pFreeList);
        pv->vvoice = NULL;

        func_800739D4_main(&pv->decoder, drvr->dma, hp);
        func_800743F0_main(&pv->decoder, AL_FILTER_SET_SOURCE, NULL);

        func_80073A84_main(&pv->resampler, hp);
        func_80075E7C_main(&pv->resampler, AL_FILTER_SET_SOURCE, &pv->decoder);

        func_8007391C_main(&pv->envmixer, hp);
        func_80075000_main(&pv->envmixer, AL_FILTER_SET_SOURCE, &pv->resampler);

        n_alAuxBusParam(drvr->auxBus, AL_FILTER_ADD_SOURCE, &pv->envmixer);

        pv->channelKnob = (ALFilter *)&pv->envmixer;
    }

    func_80076B88_main(save, AL_FILTER_SET_SOURCE, drvr->mainBus);

    params = func_80077290_main(0, 0, hp, c->maxUpdates, sizeof(ALParam));
    drvr->paramList = NULL;
    for (i = 0; i < c->maxUpdates; i++) {
        paramPtr = &params[i];
        paramPtr->next = drvr->paramList;
        drvr->paramList = paramPtr;
    }

    drvr->heap = hp;
}

Acmd *func_800780AC_main(Acmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    ALPlayer *client;
    ALFilter *output;
    ALSynth *drvr = &alGlobals->drvr;
    s16 tmp = 0;
    Acmd *cmdlEnd = cmdList;
    Acmd *cmdPtr;
    s32 nOut;
    s16 *lOutBuf = outBuf;

    if (drvr->head == NULL) {
        *cmdLen = 0;
        return cmdList;
    }

    for (drvr->paramSamples = func_800783C8_main(drvr, &client); drvr->paramSamples - drvr->curSamples < outLen;
         drvr->paramSamples = func_800783C8_main(drvr, &client)) {
        drvr->paramSamples &= ~0xF;
        client->samplesLeft += func_80078334_main(drvr, (*client->handler)(client));
    }

    drvr->paramSamples &= ~0xF;

    while (outLen > 0) {
        nOut = MIN(drvr->maxOutSamples, outLen);

        cmdPtr = cmdlEnd;
        aSegment(cmdPtr++, 0, 0);
        output = drvr->outputFilter;
        (*output->setParam)(output, AL_FILTER_SET_DRAM, lOutBuf);
        cmdlEnd = (*output->handler)(output, &tmp, nOut, drvr->curSamples, cmdPtr);

        outLen -= nOut;
        lOutBuf += nOut << 1;
        drvr->curSamples += nOut;
    }

    *cmdLen = (s32)(cmdlEnd - cmdList);

    func_800782A0_main(drvr);

    return cmdlEnd;
}

ALParam *func_8007825C_main(void) {
    ALParam *update = NULL;
    ALSynth *drvr = &alGlobals->drvr;

    if (drvr->paramList != NULL) {
        update = drvr->paramList;
        drvr->paramList = drvr->paramList->next;
        update->next = NULL;
    }
    return update;
}

void func_80078288_main(ALParam *param) {
    ALSynth *drvr = &alGlobals->drvr;

    param->next = drvr->paramList;
    drvr->paramList = param;
}

void func_800782A0_main(ALSynth *drvr) {
    ALLink *dl;

    while ((dl = drvr->pLameList.next) != NULL) {
        alUnlink(dl);
        alLink(dl, &drvr->pFreeList);
    }
}

void func_800782F4_main(ALSynth *drvr, PVoice *pvoice) {
    alUnlink((ALLink *)pvoice);
    alLink((ALLink *)pvoice, &drvr->pLameList);
}

s32 func_80078334_main(ALSynth *synth, s32 micros) {
    f32 tmp = ((f32)micros) * synth->outputRate / 1000000.0 + 0.5;

    return (s32)tmp;
}

s32 func_8007837C_main(ALSynth *synth, s32 micros) {
    f32 tmp = ((f32)micros) * synth->outputRate / 1000000.0 + 0.5;

    return (s32)tmp & ~0xF;
}

s32 func_800783C8_main(ALSynth *drvr, ALPlayer **client) {
    ALMicroTime delta = 0x7FFFFFFF;
    ALPlayer *cl;

    *client = NULL;

    for (cl = drvr->head; cl != NULL; cl = cl->next) {
        if ((cl->samplesLeft - drvr->curSamples) < delta) {
            *client = cl;
            delta = cl->samplesLeft - drvr->curSamples;
        }
    }

    return (*client)->samplesLeft;
}
