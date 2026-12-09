#include "common.h"
#include "PR/sndp.h"

void func_8006F870_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    osSetIntMask(mask);
}

void func_8006F8BC_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    if (D_800A2884_main->sndp == NULL) {
        D_800A2884_main->sndp = (ALSndPlayer *)client;
    }
    osSetIntMask(mask);
}

void func_8006F914_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    if (D_800A2884_main->unk_04 == NULL) {
        D_800A2884_main->unk_04 = client;
    } else if (D_800A2884_main->unk_08 == NULL) {
        D_800A2884_main->unk_08 = client;
    }
    osSetIntMask(mask);
}

typedef struct UnkFxBus70470 {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ void *fx[1];
} UnkFxBus70470;

void func_8006E910_main(void **fx_ar, ALSynConfig *c, ALHeap *hp);

void *func_8006F980_main(s16 bus, ALSynConfig *c, ALHeap *hp) {
    func_8006E910_main(&((UnkFxBus70470 *)D_800A2884_main->mainBus)->fx[bus], c, hp);
    return ((UnkFxBus70470 *)D_800A2884_main->mainBus)->fx[bus];
}

typedef struct UnkPVoice70470 {
    /* 0x00 */ ALLink node;
    /* 0x08 */ ALVoice *vvoice;
    /* 0x0C */ char unk0C[0x7C];
    /* 0x88 */ s32 offset;
} UnkPVoice70470;

typedef struct UnkSynthLists70470 {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ ALLink pFreeList;
    /* 0x18 */ ALLink pAllocList;
    /* 0x20 */ ALLink pLameList;
} UnkSynthLists70470;

s32 func_8006FAE8_main(UnkPVoice70470 **pvoice, s16 priority);

typedef struct UnkParam70470 {
    /* 0x00 */ struct UnkParam70470 *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0A */ s16 unity;
    /* 0x0C */ s32 data;
    /* 0x10 */ s32 moredata;
} UnkParam70470;

UnkParam70470 *func_8006BBBC_main(void);
s32 func_8006A9C8_main(void *e, s32 paramID, void *param);

s32 func_8006F9D0_main(ALVoice *voice, ALVoiceConfig *vc) {
    UnkPVoice70470 *pvoice = NULL;
    UnkParam70470 *update;
    s32 stolen;

    voice->priority = vc->priority;
    voice->unityPitch = vc->unityPitch;
    voice->table = NULL;
    voice->fxBus = vc->fxBus;
    voice->state = AL_STOPPED;
    voice->pvoice = NULL;

    stolen = func_8006FAE8_main(&pvoice, vc->priority);

    if (pvoice != NULL) {
        if (stolen) {
            pvoice->offset = 0x228;
            pvoice->vvoice->pvoice = NULL;
            pvoice->vvoice = voice;
            voice->pvoice = (struct PVoice_s *)pvoice;

            update = func_8006BBBC_main();
            update->delta = D_800A2884_main->paramSamples;
            update->type = 11;
            update->data = 0;
            update->moredata = 0x170;
            func_8006A9C8_main(voice->pvoice, 3, update);
            update = func_8006BBBC_main();
            if (update != NULL) {
                update->delta = D_800A2884_main->paramSamples + pvoice->offset;
                update->type = 15;
                update->next = NULL;
                func_8006A9C8_main(voice->pvoice, 3, update);
            }
        } else {
            pvoice->offset = 0;
            pvoice->vvoice = voice;
            voice->pvoice = (struct PVoice_s *)pvoice;
        }
    }
    return (pvoice != NULL);
}

s32 func_8006FAE8_main(UnkPVoice70470 **pvoice, s16 priority) {
    UnkSynthLists70470 *drvr = (UnkSynthLists70470 *)D_800A2884_main;
    ALLink *dl;
    UnkPVoice70470 *pv;
    s32 stolen = 0;

    if ((dl = drvr->pLameList.next) != 0) {
        *pvoice = (UnkPVoice70470 *)dl;
        alUnlink(dl);
        alLink(dl, &((UnkSynthLists70470 *)D_800A2884_main)->pAllocList);
    } else if ((dl = drvr->pFreeList.next) != 0) {
        *pvoice = (UnkPVoice70470 *)dl;
        alUnlink(dl);
        alLink(dl, &((UnkSynthLists70470 *)D_800A2884_main)->pAllocList);
    } else {
        for (dl = drvr->pAllocList.next; dl != 0; dl = dl->next) {
            pv = (UnkPVoice70470 *)dl;
            if ((pv->vvoice->priority <= priority) && (pv->offset == 0)) {
                *pvoice = pv;
                priority = pv->vvoice->priority;
                stolen = 1;
            }
        }
    }
    return stolen;
}
