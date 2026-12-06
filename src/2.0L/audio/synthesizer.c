#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", alSynNew);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/synthesizer", func_800780AC_main);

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
    /* 0x14 */ union {
        f32 f;
        s32 i;
    } stillmoredata;
    /* 0x18 */ union {
        f32 f;
        s32 i;
    } yetstillmoredata;
} ALParam;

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

void func_800782F4_main(s32 arg0, ALLink *arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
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
