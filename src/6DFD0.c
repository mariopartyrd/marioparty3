#include "common.h"
#include "PR/sndp.h"

#define AL_SNDP_PLAY_EVT 0
#define AL_SNDP_STOP_EVT 1
#define AL_SNDP_PAN_EVT 2
#define AL_SNDP_VOL_EVT 3
#define AL_SNDP_PITCH_EVT 4
#define AL_SNDP_DECAY_EVT 6
#define AL_SNDP_END_EVT 7
#define AL_SNDP_FX_EVT 8

typedef struct UnkSndpEvent6DFD0 {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ ALSoundState *state;
    /* 0x08 */ union {
        ALPan pan;
        s16 vol;
        f32 pitch;
        u8 fxMix;
        char unk08[8];
    } data;
} UnkSndpEvent6DFD0; // size: 0x10

s32 func_8006F9D0_main(ALVoice *voice, ALVoiceConfig *vc);
void func_8006FF20_main(ALVoice *voice, ALWaveTable *w);
void func_80066400_main(ALVoice *voice, u8 pan);
void func_8006FE70_main(ALVoice *voice, s16 vol, ALMicroTime t);
void func_8006FDE0_main(ALVoice *voice, f32 pitch);
void func_8006FD40_main(ALVoice *voice, u8 fxmix);
void func_8006FFB0_main(ALVoice *voice);
void func_8006FBB0_main(ALVoice *voice);
void func_8006D9B0_main(ALEventQueue *evtq, void *state);
s32 func_8006DA58_main(s32 i, f32 f);

void func_8006D578_main(ALEvent *event);
ALMicroTime func_8006DDDC_main(ALEventQueue *evtq, ALEvent *evt);

void func_8006DD60_main(ALEventQueue *evtq, ALEventListItem *items, s32 itemCount);
void func_8006F8BC_main(ALPlayer *client);
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
ALMicroTime func_8006D4E8_main(ALSndPlayer *sndp);

void func_8006D3D0_main(ALSndPlayer *sndp, ALSndpConfig *c) {
    u8 *ptr;
    ALEvent evt;
    u32 i;
    ALSoundState *sState;

    sndp->maxSounds = c->maxSounds;
    sndp->target = -1;
    sndp->frameTime = AL_USEC_PER_FRAME;
    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxSounds * sizeof(ALSoundState));
    sndp->sndState = ptr;
    sState = (ALSoundState *)ptr;
    for (i = 0; i < c->maxSounds; i++) {
        sState[i].sound = 0;
    }
    func_8006DD60_main(&sndp->evtq, func_80077290_main(0, 0, c->heap, 1, c->maxEvents * sizeof(ALEventListItem)), c->maxEvents);
    sndp->node.next = NULL;
    sndp->node.handler = (ALVoiceHandler)func_8006D4E8_main;
    sndp->node.clientData = sndp;
    func_8006F8BC_main(&sndp->node);
    evt.type = 5;
    alEvtqPostEvent(&sndp->evtq, &evt, sndp->frameTime);
    sndp->nextDelta = func_8006DDDC_main(&sndp->evtq, &sndp->nextEvent);
}

ALMicroTime func_8006D4E8_main(ALSndPlayer *sndp) {
    UnkSndpEvent6DFD0 evt;

    do {
        switch (sndp->nextEvent.type) {
            case 5:
                evt.type = 5;
                evt.state = (void *)-1;
                alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, sndp->frameTime);
                break;
            default:
                func_8006D578_main(&sndp->nextEvent);
                break;
        }
        sndp->nextDelta = func_8006DDDC_main(&sndp->evtq, &sndp->nextEvent);
    } while (sndp->nextDelta == 0);
    sndp->curTime += sndp->nextDelta;
    return sndp->nextDelta;
}

void func_8006D578_main(ALEvent *arg0) {
    UnkSndpEvent6DFD0 *event = (UnkSndpEvent6DFD0 *)arg0;
    ALSndPlayer *sndp = D_800A2884_main->sndp;
    ALVoiceConfig vc;
    UnkSndpEvent6DFD0 evt;
    ALSound *snd;
    ALSoundState *state;
    ALMicroTime delta;
    s16 vol;
    s16 tmp;
    ALPan pan;
    s32 decayVol;
    f32 pitch;

    state = event->state;
    snd = state->sound;

    switch (event->type) {
        case AL_SNDP_PLAY_EVT:
            if (state->state != 0 || !snd) {
                return;
            }
            vc.fxBus = 0;
            vc.priority = state->priority;
            vc.unityPitch = 0;
            func_8006F9D0_main(&state->voice, &vc);
            vol = snd->envelope->attackVolume * state->vol / AL_VOL_FULL;
            tmp = state->pan - AL_PAN_CENTER + snd->samplePan;
            tmp = MAX(tmp, 0);
            pan = MIN(tmp, 127);
            pitch = state->pitch;
            delta = func_8006DA58_main(snd->envelope->attackTime, pitch);
            func_8006FF20_main(&state->voice, snd->wavetable);
            state->state = 1;
            func_80066400_main(&state->voice, pan);
            func_8006FE70_main(&state->voice, vol, delta);
            func_8006FDE0_main(&state->voice, pitch);
            func_8006FD40_main(&state->voice, state->fxMix);
            evt.type = AL_SNDP_DECAY_EVT;
            evt.state = state;
            delta = func_8006DA58_main(snd->envelope->attackTime, state->pitch);
            alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, delta);
            break;
        case AL_SNDP_STOP_EVT:
            if (state->state != 1 || !snd) {
                return;
            }
            delta = func_8006DA58_main(snd->envelope->releaseTime, state->pitch);
            func_8006FE70_main(&state->voice, 0, delta);
            if (delta) {
                evt.type = AL_SNDP_END_EVT;
                evt.state = state;
                alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, delta);
                state->state = 2;
            } else {
                func_8006FFB0_main(&state->voice);
                func_8006FBB0_main(&state->voice);
                func_8006D9B0_main(&sndp->evtq, state);
                state->state = 0;
            }
            break;
        case AL_SNDP_PAN_EVT:
            state->pan = event->data.pan;
            if (state->state == 1 && snd) {
                tmp = state->pan - AL_PAN_CENTER + snd->samplePan;
                tmp = MAX(tmp, 0);
                pan = MIN(tmp, 127);
                func_80066400_main(&state->voice, pan);
            }
            break;
        case AL_SNDP_PITCH_EVT:
            state->pitch = event->data.pitch;
            if (state->pitch < 0.0001) {
                state->pitch = 0.0001f;
            }
            if (state->state == 1) {
                func_8006FDE0_main(&state->voice, state->pitch);
            }
            break;
        case AL_SNDP_FX_EVT:
            state->fxMix = event->data.fxMix;
            if (state->state == 1) {
                func_8006FD40_main(&state->voice, state->fxMix);
            }
            break;
        case AL_SNDP_VOL_EVT:
            state->vol = event->data.vol;
            if (state->state == 1 && snd) {
                decayVol = snd->envelope->decayVolume * state->vol / AL_VOL_FULL;
                func_8006FE70_main(&state->voice, decayVol, 1000);
            }
            break;
        case AL_SNDP_DECAY_EVT:
            if (snd->envelope->decayTime != -1) {
                decayVol = snd->envelope->decayVolume * state->vol / AL_VOL_FULL;
                delta = func_8006DA58_main(snd->envelope->decayTime, state->pitch);
                func_8006FE70_main(&state->voice, decayVol, delta);
                evt.type = AL_SNDP_STOP_EVT;
                evt.state = state;
                alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, delta);
            }
            break;
        case AL_SNDP_END_EVT:
            func_8006FFB0_main(&state->voice);
            func_8006FBB0_main(&state->voice);
            func_8006D9B0_main(&sndp->evtq, state);
            state->state = 0;
            break;
    }
}

void func_8006D9B0_main(ALEventQueue *evtq, void *state) {
    ALLink *thisNode;
    ALLink *nextNode;
    ALEventListItem *thisItem;
    ALEventListItem *nextItem;
    UnkSndpEvent6DFD0 *thisEvent;
    OSIntMask mask;

    mask = osSetIntMask(OS_IM_NONE);
    thisNode = evtq->allocList.next;
    while (thisNode != 0) {
        nextNode = thisNode->next;
        thisItem = (ALEventListItem *)thisNode;
        nextItem = (ALEventListItem *)nextNode;
        thisEvent = (UnkSndpEvent6DFD0 *)&thisItem->evt;
        if (thisEvent->state == state) {
            if (nextItem) {
                nextItem->delta += thisItem->delta;
            }
            alUnlink(thisNode);
            alLink(thisNode, &evtq->freeList);
        }
        thisNode = nextNode;
    }
    osSetIntMask(mask);
}

s32 func_8006DA58_main(s32 i, f32 f) {
    f64 rd;
    int ri;

    rd = i / f;
    if (rd > 2147483647) {
        ri = 2147483647;
    } else {
        ri = rd;
    }
    return ri;
}
