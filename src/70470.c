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

INCLUDE_ASM("asm/nonmatchings/70470", func_8006F9D0_main);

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
