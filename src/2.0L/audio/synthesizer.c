#include "common.h"
#include "PR/synthInternals.h"

s32 func_800783C8_main(ALSynth *drvr, ALPlayer **client);
void func_800782A0_main(ALSynth *drvr);
s32 func_80078334_main(ALSynth *synth, s32 micros);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", alSynNew);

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

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_80078334_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_8007837C_main);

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

INCLUDE_RODATA("asm/nonmatchings/2.0L/audio/synthesizer", D_800A8518_main);
