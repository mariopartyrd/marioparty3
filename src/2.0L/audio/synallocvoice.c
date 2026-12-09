#include "common.h"

typedef enum {
    AL_FILTER_ADD_UPDATE = 3,
    AL_FILTER_SET_VOLUME = 11,
    AL_FILTER_STOP_VOICE = 15
} ALFilterParamID;
typedef s32 (*ALSetParam)(void *, s32, void *);

typedef struct ALFilter_s {
    /* 0x00 */ struct ALFilter_s *source;
    /* 0x04 */ void *handler;
    /* 0x08 */ ALSetParam setParam;
    /* 0x0C */ s16 inp;
    /* 0x0E */ s16 outp;
    /* 0x10 */ s32 type;
} ALFilter;
typedef struct ALParam_s {
    /* 0x00 */ struct ALParam_s *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0C */ union {
        f32 f;
        s32 i;
    } data;
    /* 0x10 */ union {
        f32 f;
        s32 i;
    } moredata;
} ALParam;
typedef struct PVoice_s {
    /* 0x00 */ ALLink node;
    /* 0x08 */ struct ALVoice_s *vvoice;
    /* 0x0C */ ALFilter *channelKnob;
    /* 0x10 */ char unk10[0xC8];
    /* 0xD8 */ s32 offset;
} PVoice;
ALParam *func_8007825C_main(void);
s32 func_80078648_main(ALSynth *drvr, PVoice **pvoice, s16 priority);

s32 func_80078520_main(ALSynth *drvr, ALVoice *voice, ALVoiceConfig *vc) {
    PVoice *pvoice = NULL;
    ALFilter *f;
    ALParam *update;
    s32 stolen;

    voice->priority = vc->priority;
    voice->unityPitch = vc->unityPitch;
    voice->table = NULL;
    voice->fxBus = vc->fxBus;
    voice->state = AL_STOPPED;
    voice->pvoice = NULL;

    stolen = func_80078648_main(drvr, &pvoice, vc->priority);

    if (pvoice != NULL) {
        f = pvoice->channelKnob;

        if (stolen) {
            pvoice->offset = 512;
            pvoice->vvoice->pvoice = NULL;

            update = func_8007825C_main();
            update->delta = drvr->paramSamples;
            update->type = AL_FILTER_SET_VOLUME;
            update->data.i = 0;
            update->moredata.i = pvoice->offset - 64;
            (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);

            update = func_8007825C_main();
            if (update != NULL) {
                update->delta = drvr->paramSamples + pvoice->offset;
                update->type = AL_FILTER_STOP_VOICE;
                update->next = NULL;
                (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
            }
        } else {
            pvoice->offset = 0;
        }

        pvoice->vvoice = voice;
        voice->pvoice = pvoice;
    }

    return pvoice != NULL;
}

s32 func_80078648_main(ALSynth *drvr, PVoice **pvoice, s16 priority) {
    ALLink *dl;
    PVoice *pv;
    s32 stolen = 0;

    if ((dl = drvr->pLameList.next) != NULL) {
        *pvoice = (PVoice *)dl;
        alUnlink(dl);
        alLink(dl, &drvr->pAllocList);
    } else if ((dl = drvr->pFreeList.next) != NULL) {
        *pvoice = (PVoice *)dl;
        alUnlink(dl);
        alLink(dl, &drvr->pAllocList);
    } else {
        for (dl = drvr->pAllocList.next; dl != NULL; dl = dl->next) {
            pv = (PVoice *)dl;
            if ((pv->vvoice->priority <= priority) && (pv->offset == 0)) {
                *pvoice = pv;
                priority = pv->vvoice->priority;
                stolen = 1;
            }
        }
    }
    return stolen;
}
