#include "common.h"

typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ void *state;
    /* 0x08 */ union {
        ALPan pan;
        s16 vol;
        f32 pitch;
        u8 fxMix;
        char unk08[8];
    } data;
} UnkSndpEvent;

typedef struct {
    /* 0x00 */ ALVoice voice;
    /* 0x1C */ ALSound *sound;
    /* 0x20 */ s16 priority;
    /* 0x24 */ f32 pitch;
    /* 0x28 */ s32 state;
    /* 0x2C */ s16 vol;
    /* 0x2E */ ALPan pan;
    /* 0x2F */ u8 fxMix;
} UnkSndState; // size 0x30

#define AL_SNDP_PLAY_EVT 0
#define AL_SNDP_STOP_EVT 1
#define AL_SNDP_PAN_EVT 2
#define AL_SNDP_VOL_EVT 3
#define AL_SNDP_PITCH_EVT 4
#define AL_SNDP_DECAY_EVT 6
#define AL_SNDP_END_EVT 7
#define AL_SNDP_FX_EVT 8

typedef struct {
    /* 0x00 */ s32 maxSounds;
    /* 0x04 */ s32 maxEvents;
    /* 0x08 */ ALHeap *heap;
} UnkSndpConfig;

typedef struct {
    /* 0x00 */ ALPlayer node;
    /* 0x14 */ ALEventQueue evtq;
    /* 0x28 */ UnkSndpEvent nextEvent;
    /* 0x38 */ ALSynth *drvr;
    /* 0x3C */ s32 target;
    /* 0x40 */ UnkSndState *sndState;
    /* 0x44 */ s32 maxSounds;
    /* 0x48 */ s32 frameTime;
    /* 0x4C */ s32 nextDelta;
    /* 0x50 */ s32 curTime;
} UnkSndPlayer;

typedef struct {
    /* 0x00 */ ALLink node;
    /* 0x08 */ s32 delta;
    /* 0x0C */ UnkSndpEvent evt;
} UnkSndpEventListItem;

void func_800758C4_main(ALEventQueue *, void *, s32);
s32 func_8007582C_main(ALEventQueue *, void *);
void func_80051DB4_main(UnkSndPlayer *, UnkSndpEvent *);
void func_8005222C_main(ALEventQueue *evtq, void *state);
s32 func_800522D4_main(s32 a, f32 b);
s32 func_80078520_main(ALSynth *drvr, ALVoice *voice, ALVoiceConfig *vc);
void func_80078480_main(ALSynth *drvr, ALVoice *voice);
void func_80078700_main(ALSynth *synth, ALVoice *v);
void func_80078780_main(ALSynth *synth, ALVoice *v, ALWaveTable *table);
void func_80078820_main(ALSynth *synth, ALVoice *v, f32 pitch);
void func_800788B0_main(ALSynth *synth, ALVoice *v, s16 volume, ALMicroTime t);
void func_80078970_main(ALSynth *synth, ALVoice *v, u8 fxmix);
void func_80078A10_main(ALSynth *synth, ALVoice *v, u8 pan);

s32 func_80051D20_main(UnkSndPlayer *sndp);
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void func_800757B0_main(ALEventQueue *evtq, UnkSndpEventListItem *items, s32 itemCount);

void func_80051BE0_main(UnkSndPlayer *sndp, UnkSndpConfig *c) {
    u8 *ptr;
    UnkSndpEvent evt;
    u32 i;

    sndp->maxSounds = c->maxSounds;
    sndp->target = -1;
    sndp->frameTime = 16000;
    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxSounds * sizeof(UnkSndState));
    sndp->sndState = (UnkSndState *)ptr;
    for (i = 0; i < c->maxSounds; i++) {
        ((UnkSndState *)ptr)[i].sound = 0;
    }

    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxEvents * sizeof(UnkSndpEventListItem));
    func_800757B0_main(&sndp->evtq, (UnkSndpEventListItem *)ptr, c->maxEvents);

    sndp->drvr = &alGlobals->drvr;
    sndp->node.next = NULL;
    sndp->node.handler = (ALVoiceHandler)func_80051D20_main;
    sndp->node.clientData = sndp;
    alSynAddPlayer(sndp->drvr, &sndp->node);

    evt.type = 5;
    func_800758C4_main(&sndp->evtq, &evt, sndp->frameTime);
    sndp->nextDelta = func_8007582C_main(&sndp->evtq, &sndp->nextEvent);
}

s32 func_80051D20_main(UnkSndPlayer *sndp) {
    UnkSndpEvent evt;

    do {
        switch (sndp->nextEvent.type) {
            case 5:
                evt.type = 5;
                evt.state = (void *)-1;
                func_800758C4_main(&sndp->evtq, &evt, sndp->frameTime);
                break;
            default:
                func_80051DB4_main(sndp, &sndp->nextEvent);
                break;
        }
        sndp->nextDelta = func_8007582C_main(&sndp->evtq, &sndp->nextEvent);
    } while (sndp->nextDelta == 0);
    sndp->curTime += sndp->nextDelta;
    return sndp->nextDelta;
}

void func_80051DB4_main(UnkSndPlayer *sndp, UnkSndpEvent *event) {
    ALVoiceConfig vc;
    UnkSndpEvent evt;
    UnkSndState *state;
    ALSound *sound;
    ALVoice *voice;
    s16 vol;
    s16 tmp;
    u8 pan;
    s32 decayVol;
    f32 pitch;
    s32 delta;

    state = event->state;
    sound = state->sound;
    switch (event->type) {
        case AL_SNDP_PLAY_EVT:
            voice = &state->voice;
            if (state->state != 0 || sound == NULL) {
                break;
            }
            vc.fxBus = 0;
            vc.priority = state->priority;
            vc.unityPitch = 0;
            func_80078520_main(sndp->drvr, &state->voice, &vc);
            vol = sound->envelope->attackVolume * state->vol / AL_VOL_FULL;
            tmp = state->pan - AL_PAN_CENTER + sound->samplePan;
            tmp = MAX(tmp, 0);
            pan = MIN(tmp, 127);
            pitch = state->pitch;
            delta = sound->envelope->attackTime;
            func_80078780_main(sndp->drvr, voice, sound->wavetable);
            state->state = 1;
            func_80078A10_main(sndp->drvr, voice, pan);
            func_800788B0_main(sndp->drvr, voice, vol, delta);
            func_80078820_main(sndp->drvr, voice, pitch);
            func_80078970_main(sndp->drvr, voice, state->fxMix);
            evt.type = AL_SNDP_DECAY_EVT;
            evt.state = state;
            delta = func_800522D4_main(sound->envelope->attackTime, state->pitch);
            func_800758C4_main(&sndp->evtq, &evt, delta);
            break;
        case AL_SNDP_STOP_EVT:
            if (state->state != 1 || sound == NULL) {
                break;
            }
            delta = func_800522D4_main(sound->envelope->releaseTime, state->pitch);
            func_800788B0_main(sndp->drvr, &state->voice, 0, delta);
            if (delta != 0) {
                evt.type = AL_SNDP_END_EVT;
                evt.state = state;
                func_800758C4_main(&sndp->evtq, &evt, delta);
                state->state = 2;
            } else {
                func_80078700_main(sndp->drvr, &state->voice);
                func_80078480_main(sndp->drvr, &state->voice);
                func_8005222C_main(&sndp->evtq, state);
                state->state = 0;
            }
            break;
        case AL_SNDP_PAN_EVT:
            state->pan = event->data.pan;
            if (state->state == 1 && sound != NULL) {
                tmp = state->pan - AL_PAN_CENTER + sound->samplePan;
                tmp = MAX(tmp, 0);
                pan = MIN(tmp, 127);
                func_80078A10_main(sndp->drvr, &state->voice, pan);
            }
            break;
        case AL_SNDP_PITCH_EVT:
            state->pitch = event->data.pitch;
            if (state->pitch < 0.0001) {
                state->pitch = 0.0001f;
            }
            if (state->state == 1) {
                func_80078820_main(sndp->drvr, &state->voice, state->pitch);
            }
            break;
        case AL_SNDP_FX_EVT:
            state->fxMix = event->data.fxMix;
            if (state->state == 1) {
                func_80078970_main(sndp->drvr, &state->voice, state->fxMix);
            }
            break;
        case AL_SNDP_VOL_EVT:
            state->vol = event->data.vol;
            if (state->state == 1 && sound != NULL) {
                decayVol = sound->envelope->decayVolume * state->vol / AL_VOL_FULL;
                func_800788B0_main(sndp->drvr, &state->voice, decayVol, 1000);
            }
            break;
        case AL_SNDP_DECAY_EVT:
            if (sound->envelope->decayTime != -1) {
                decayVol = sound->envelope->decayVolume * state->vol / AL_VOL_FULL;
                delta = func_800522D4_main(sound->envelope->decayTime, state->pitch);
                func_800788B0_main(sndp->drvr, &state->voice, decayVol, delta);
                evt.type = AL_SNDP_STOP_EVT;
                evt.state = state;
                func_800758C4_main(&sndp->evtq, &evt, delta);
            }
            break;
        case AL_SNDP_END_EVT:
            func_80078700_main(sndp->drvr, &state->voice);
            func_80078480_main(sndp->drvr, &state->voice);
            func_8005222C_main(&sndp->evtq, state);
            state->state = 0;
            break;
    }
}

void func_8005222C_main(ALEventQueue *evtq, void *state) {
    ALLink *thisNode;
    ALLink *nextNode;
    UnkSndpEventListItem *thisItem;
    UnkSndpEventListItem *nextItem;
    OSIntMask mask;

    mask = osSetIntMask(OS_IM_NONE);
    thisNode = evtq->allocList.next;
    while (thisNode != NULL) {
        nextNode = thisNode->next;
        thisItem = (UnkSndpEventListItem *)thisNode;
        nextItem = (UnkSndpEventListItem *)nextNode;
        if (thisItem->evt.state == state) {
            if (nextItem != NULL) {
                nextItem->delta += thisItem->delta;
            }
            alUnlink(thisNode);
            alLink(thisNode, &evtq->freeList);
        }
        thisNode = nextNode;
    }
    osSetIntMask(mask);
}

s32 func_800522D4_main(s32 a, f32 b) {
    f64 d = (f32)a / b;
    s32 r;

    if (d > 2147483647.0) {
        r = 0x7FFFFFFF;
    } else {
        r = d;
    }
    return r;
}
