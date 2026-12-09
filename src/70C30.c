#include "common.h"
#include "PR/n_libaudio.h"

char func_80076E00_main(ALSeq *seq, s32 *pDeltaTicks);
void func_8007707C_main(ALSeq *seq, ALSeqMarker *m);

void func_800711BC_main(N_ALSeqPlayer *seqp, f32 tempo);
void func_80071548_main(N_ALSeqPlayer *seqp, s32 chan);
void func_80071B40_main(N_ALVoice *voice, s16 priority);
void func_8006FE70_main(N_ALVoice *voice, s16 vol, ALMicroTime t);

extern N_ALSynth *D_800A2884_main;
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void func_8006DD60_main(ALEventQueue *evtq, ALEventListItem *items, s32 itemCount);
ALMicroTime func_800701AC_main(void *node);
void func_8006F914_main(ALPlayer *client);
void func_800714E4_main(N_ALSeqPlayer *seqp);

void func_80070030_main(N_ALSeqPlayer *seqp, ALSeqpConfig *c) {
    s32 i;
    N_ALEventListItem *items;
    N_ALVoiceState *vs;
    N_ALVoiceState *voices;
    ALHeap *hp = c->heap;

    seqp->bank = 0;
    seqp->target = NULL;
    seqp->drvr = D_800A2884_main;
    seqp->chanMask = 0xFF;
    seqp->uspt = 488;
    seqp->nextDelta = 0;
    seqp->state = AL_STOPPED;
    seqp->vol = 0x7FFF;
    seqp->debugFlags = c->debugFlags;
    seqp->frameTime = AL_USEC_PER_FRAME;
    seqp->curTime = 0;
    seqp->initOsc = c->initOsc;
    seqp->updateOsc = c->updateOsc;
    seqp->stopOsc = c->stopOsc;
    seqp->loopStart = 0;
    seqp->loopEnd = 0;
    seqp->loopCount = 0;
    seqp->nextEvent.type = AL_SEQP_API_EVT;
    seqp->maxChannels = c->maxChannels;
    seqp->chanState = func_80077290_main(0, 0, hp, c->maxChannels, sizeof(ALChanState));
    func_800714E4_main(seqp);
    voices = func_80077290_main(0, 0, hp, c->maxVoices, sizeof(N_ALVoiceState));
    seqp->vFreeList = 0;
    for (i = 0; i < c->maxVoices; i++) {
        vs = &voices[i];
        vs->next = seqp->vFreeList;
        seqp->vFreeList = vs;
    }
    seqp->vAllocHead = 0;
    seqp->vAllocTail = 0;
    items = func_80077290_main(0, 0, hp, c->maxEvents, sizeof(N_ALEventListItem));
    func_8006DD60_main(&seqp->evtq, (ALEventListItem *)items, c->maxEvents);
    seqp->node.next = NULL;
    seqp->node.handler = func_800701AC_main;
    seqp->node.clientData = seqp;
    func_8006F914_main(&seqp->node);
}

void func_80070660_main(N_ALSeqPlayer *seqp);
void func_8007071C_main(N_ALSeqPlayer *seqp, N_ALEvent *event);
void func_80070F20_main(N_ALSeqPlayer *seqp, N_ALEvent *event);
void func_8007170C_main(N_ALSeqPlayer *seqp);
void func_80070F8C_main(N_ALSeqPlayer *seqp, N_ALVoice *voice);
void func_80070FF0_main(N_ALSeqPlayer *seqp, N_ALVoice *voice, ALMicroTime deltaTime);
char func_8007110C_main(N_ALSeqPlayer *seqp, N_ALVoice *voice, ALMicroTime killTime);
s16 func_80071368_main(N_ALVoiceState *vs, N_ALSeqPlayer *seqp);
s32 func_800713D8_main(N_ALVoiceState *vs, ALMicroTime t);
void func_8007161C_main(N_ALSeqPlayer *seqp, N_ALVoiceState *vs);
void func_80071438_main(N_ALSeqPlayer *seqp, ALBank *b);
void func_8006FFB0_main(N_ALVoice *voice);
void func_8006FBB0_main(N_ALVoice *voice);
void func_8006FDE0_main(N_ALVoice *voice, f32 pitch);
void func_8006DF80_main(ALEventQueue *evtq, s16 type);
ALMicroTime func_8006DDDC_main(ALEventQueue *evtq, N_ALEvent *evt);

ALMicroTime func_800701AC_main(void *node) {
    N_ALSeqPlayer *seqp = (N_ALSeqPlayer *)node;
    N_ALEvent evt;
    N_ALVoice *voice;
    ALMicroTime delta;
    N_ALVoiceState *vs;
    void *oscState;
    f32 oscValue;
    u8 chan;

    do {
        switch (seqp->nextEvent.type) {
            case AL_SEQ_REF_EVT:
                func_80070660_main(seqp);
                break;
            case AL_SEQP_API_EVT:
                evt.type = AL_SEQP_API_EVT;
                alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, seqp->frameTime);
                break;
            case AL_NOTE_END_EVT:
                voice = seqp->nextEvent.msg.note.voice;
                func_8006FFB0_main(voice);
                func_8006FBB0_main(voice);
                vs = (N_ALVoiceState *)voice->clientPrivate;
                if (vs->flags) {
                    func_8007161C_main(seqp, vs);
                }
                func_80070F8C_main(seqp, voice);
                break;
            case AL_SEQP_ENV_EVT:
                voice = seqp->nextEvent.msg.vol.voice;
                vs = (N_ALVoiceState *)voice->clientPrivate;
                if (vs->envPhase == AL_PHASE_ATTACK) {
                    vs->envPhase = AL_PHASE_DECAY;
                }
                delta = seqp->nextEvent.msg.vol.delta;
                vs->envGain = seqp->nextEvent.msg.vol.vol;
                vs->envEndTime = seqp->curTime + delta;
                func_8006FE70_main(voice, func_80071368_main(vs, seqp), delta);
                break;
            case AL_TREM_OSC_EVT:
                vs = seqp->nextEvent.msg.osc.vs;
                oscState = seqp->nextEvent.msg.osc.oscState;
                delta = (*seqp->updateOsc)(oscState, &oscValue);
                vs->tremelo = (u8)oscValue;
                func_8006FE70_main(&vs->voice, func_80071368_main(vs, seqp), func_800713D8_main(vs, seqp->curTime));
                evt.type = AL_TREM_OSC_EVT;
                evt.msg.osc.vs = vs;
                evt.msg.osc.oscState = oscState;
                alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, delta);
                break;
            case AL_VIB_OSC_EVT:
                vs = seqp->nextEvent.msg.osc.vs;
                oscState = seqp->nextEvent.msg.osc.oscState;
                chan = seqp->nextEvent.msg.osc.chan;
                delta = (*seqp->updateOsc)(oscState, &oscValue);
                vs->vibrato = oscValue;
                func_8006FDE0_main(&vs->voice, vs->pitch * vs->vibrato * seqp->chanState[chan].pitchBend);
                evt.type = AL_VIB_OSC_EVT;
                evt.msg.osc.vs = vs;
                evt.msg.osc.oscState = oscState;
                evt.msg.osc.chan = chan;
                alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, delta);
                break;
            case AL_SEQP_MIDI_EVT:
                func_8007071C_main(seqp, &seqp->nextEvent);
                break;
            case AL_SEQP_META_EVT:
                func_80070F20_main(seqp, &seqp->nextEvent);
                break;
            case AL_SEQP_PLAY_EVT:
                if (seqp->state != AL_PLAYING) {
                    seqp->state = AL_PLAYING;
                    func_8007170C_main(seqp);
                }
                break;
            case AL_SEQP_STOP_EVT:
                if (seqp->state == AL_STOPPING) {
                    for (vs = seqp->vAllocHead; vs != NULL; vs = seqp->vAllocHead) {
                        func_8006FFB0_main(&vs->voice);
                        func_8006FBB0_main(&vs->voice);
                        if (vs->flags) {
                            func_8007161C_main(seqp, vs);
                        }
                        func_80070F8C_main(seqp, &vs->voice);
                    }
                    seqp->curTime = 0;
                    seqp->state = AL_STOPPED;
                }
                break;
            case AL_SEQP_STOPPING_EVT:
                if (seqp->state == AL_PLAYING) {
                    func_8006DF80_main(&seqp->evtq, AL_SEQ_REF_EVT);
                    func_8006DF80_main(&seqp->evtq, AL_SEQP_MIDI_EVT);
                    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                        if (func_8007110C_main(seqp, &vs->voice, 50000)) {
                            func_80070FF0_main(seqp, &vs->voice, 50000);
                        }
                    }
                    seqp->state = AL_STOPPING;
                    evt.type = AL_SEQP_STOP_EVT;
                    alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, AL_EVTQ_END);
                }
                break;
            case AL_SEQP_VOL_EVT:
                seqp->vol = seqp->nextEvent.msg.spvol.vol;
                for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                    func_8006FE70_main(&vs->voice, func_80071368_main(vs, seqp), func_800713D8_main(vs, seqp->curTime));
                }
                break;
            case AL_SEQP_LOOP_EVT:
                seqp->loopStart = seqp->nextEvent.msg.loop.start;
                seqp->loopEnd = seqp->nextEvent.msg.loop.end;
                seqp->loopCount = seqp->nextEvent.msg.loop.count;
                break;
            case AL_SEQP_PRIORITY_EVT:
                chan = seqp->nextEvent.msg.sppriority.chan;
                seqp->chanState[chan].priority = seqp->nextEvent.msg.sppriority.priority;
                break;
            case AL_SEQP_SEQ_EVT:
                seqp->target = seqp->nextEvent.msg.spseq.seq;
                func_800711BC_main(seqp, 500000.0f);
                if (seqp->bank) {
                    func_80071438_main(seqp, seqp->bank);
                }
                break;
            case AL_SEQP_BANK_EVT:
                seqp->bank = seqp->nextEvent.msg.spbank.bank;
                func_80071438_main(seqp, seqp->bank);
                break;
            default:
                break;
        }
        seqp->nextDelta = func_8006DDDC_main(&seqp->evtq, &seqp->nextEvent);
    } while (seqp->nextDelta == 0);
    seqp->curTime += seqp->nextDelta;
    return seqp->nextDelta;
}

void func_800717E0_main(ALSeq *seq, N_ALEvent *event);
void func_8007071C_main(N_ALSeqPlayer *seqp, N_ALEvent *event);
void func_80070F20_main(N_ALSeqPlayer *seqp, N_ALEvent *event);
void func_8007170C_main(N_ALSeqPlayer *seqp);

void func_80070660_main(N_ALSeqPlayer *seqp) {
    N_ALEvent evt;

    if (seqp->target == NULL) {
        return;
    }
    func_800717E0_main(seqp->target, &evt);
    switch (evt.type) {
        case AL_SEQ_MIDI_EVT:
            func_8007071C_main(seqp, &evt);
            func_8007170C_main(seqp);
            break;
        case AL_TEMPO_EVT:
            func_80070F20_main(seqp, &evt);
            func_8007170C_main(seqp);
            break;
        case AL_SEQ_END_EVT:
            seqp->state = AL_STOPPING;
            evt.type = AL_SEQP_STOP_EVT;
            alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, AL_EVTQ_END);
            break;
    }
}

N_ALVoiceState *func_800711F0_main(N_ALSeqPlayer *seqp, u8 key, u8 vel, u8 channel);
N_ALVoiceState *func_80071240_main(N_ALSeqPlayer *seqp, u8 key, u8 channel);
ALSound *func_80071294_main(N_ALSeqPlayer *seqp, u8 key, u8 vel, u8 chan);
ALPan func_800713F4_main(N_ALVoiceState *vs, N_ALSeqPlayer *seqp);
void func_800715C8_main(N_ALSeqPlayer *seqp, ALInstrument *inst, s32 chan);
s32 func_8006F9D0_main(N_ALVoice *voice, ALVoiceConfig *vc);
void func_80066270_main(N_ALVoice *voice, ALWaveTable *w, f32 pitch, s16 vol, ALPan pan, u8 fxmix, ALMicroTime t);
void func_80066400_main(N_ALVoice *voice, u8 pan);
void func_8006FD40_main(N_ALVoice *voice, u8 fxmix);

void func_8007071C_main(N_ALSeqPlayer *seqp, N_ALEvent *event) {
    N_ALVoice *voice;
    N_ALVoiceState *vs;
    s32 status;
    u8 chan;
    u8 key;
    u8 vel;
    u8 byte1;
    u8 byte2;
    ALMIDIEvent *midi = &event->msg.midi;
    s16 vol;
    N_ALEvent evt;
    ALMicroTime deltaTime;
    N_ALVoiceState *vstate;
    ALPan pan;

    status = midi->status & AL_MIDI_StatusMask;
    chan = midi->status & AL_MIDI_ChannelMask;
    byte1 = key = midi->byte1;
    byte2 = vel = midi->byte2;

    switch (status) {
        case AL_MIDI_NoteOn:
            if (vel != 0) {
                ALVoiceConfig config;
                ALSound *sound;
                s16 cents;
                f32 pitch;
                f32 oscValue;
                u8 fxmix;
                void *oscState;
                ALInstrument *inst;

                if (seqp->state != AL_PLAYING) {
                    break;
                }
                sound = func_80071294_main(seqp, key, vel, chan);
                if (!sound) {
                    break;
                }
                config.priority = seqp->chanState[chan].priority;
                config.fxBus = 0;
                config.unityPitch = 0;
                vstate = func_800711F0_main(seqp, key, vel, chan);
                if (!vstate) {
                    break;
                }
                voice = &vstate->voice;
                func_8006F9D0_main(voice, &config);
                vstate->sound = sound;
                vstate->envPhase = AL_PHASE_ATTACK;
                if (seqp->chanState[chan].sustain > AL_SUSTAIN) {
                    vstate->phase = AL_PHASE_SUSTAIN;
                } else {
                    vstate->phase = AL_PHASE_NOTEON;
                }
                cents = (key - sound->keyMap->keyBase) * 100 + sound->keyMap->detune;
                vstate->pitch = alCents2Ratio(cents);
                vstate->envGain = sound->envelope->attackVolume;
                vstate->envEndTime = seqp->curTime + sound->envelope->attackTime;
                vstate->flags = 0;

                inst = seqp->chanState[chan].instrument;
                oscValue = (f32)AL_VOL_FULL;
                if (inst->tremType) {
                    if (seqp->initOsc) {
                        deltaTime = (*seqp->initOsc)(&oscState, &oscValue, inst->tremType, inst->tremRate, inst->tremDepth, inst->tremDelay);
                        if (deltaTime) {
                            evt.type = AL_TREM_OSC_EVT;
                            evt.msg.osc.vs = vstate;
                            evt.msg.osc.oscState = oscState;
                            alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, deltaTime);
                            vstate->flags |= 0x01;
                        }
                    }
                }
                vstate->tremelo = (u8)oscValue;

                oscValue = 1.0f;
                if (inst->vibType) {
                    if (seqp->initOsc) {
                        deltaTime = (*seqp->initOsc)(&oscState, &oscValue, inst->vibType, inst->vibRate, inst->vibDepth, inst->vibDelay);
                        if (deltaTime) {
                            evt.type = AL_VIB_OSC_EVT;
                            evt.msg.osc.vs = vstate;
                            evt.msg.osc.oscState = oscState;
                            evt.msg.osc.chan = chan;
                            alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, deltaTime);
                            vstate->flags |= 0x02;
                        }
                    }
                }
                vstate->vibrato = oscValue;

                pitch = vstate->pitch * seqp->chanState[chan].pitchBend * vstate->vibrato;
                fxmix = seqp->chanState[chan].fxmix;
                pan = func_800713F4_main(vstate, seqp);
                vol = func_80071368_main(vstate, seqp);
                deltaTime = sound->envelope->attackTime;
                func_80066270_main(voice, sound->wavetable, pitch, vol, pan, fxmix, deltaTime);

                evt.type = AL_SEQP_ENV_EVT;
                evt.msg.vol.voice = voice;
                evt.msg.vol.vol = sound->envelope->decayVolume;
                evt.msg.vol.delta = sound->envelope->decayTime;
                alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, sound->envelope->attackTime);
                break;
            }
        case AL_MIDI_NoteOff:
            vstate = func_80071240_main(seqp, key, chan);
            if (!vstate) {
                break;
            }
            if (vstate->phase == AL_PHASE_SUSTAIN) {
                vstate->phase = AL_PHASE_SUSTREL;
            } else {
                vstate->phase = AL_PHASE_RELEASE;
                func_80070FF0_main(seqp, &vstate->voice, vstate->sound->envelope->releaseTime);
            }
            break;
        case AL_MIDI_PolyKeyPressure:
            vstate = func_80071240_main(seqp, key, chan);
            if (!vstate) {
                break;
            }
            vstate->velocity = byte2;
            func_8006FE70_main(&vstate->voice, func_80071368_main(vstate, seqp), func_800713D8_main(vstate, seqp->curTime));
            break;
        case AL_MIDI_ChannelPressure:
            for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                if (vs->channel == chan) {
                    vs->velocity = byte1;
                    func_8006FE70_main(&vs->voice, func_80071368_main(vs, seqp), func_800713D8_main(vs, seqp->curTime));
                }
            }
            break;
        case AL_MIDI_ControlChange:
            switch (byte1) {
                case AL_MIDI_PAN_CTRL:
                    seqp->chanState[chan].pan = byte2;
                    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                        if (vs->channel == chan) {
                            pan = func_800713F4_main(vs, seqp);
                            func_80066400_main(&vs->voice, pan);
                        }
                    }
                    break;
                case AL_MIDI_VOLUME_CTRL:
                    seqp->chanState[chan].vol = byte2;
                    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                        if ((vs->channel == chan) && (vs->envPhase != AL_PHASE_RELEASE)) {
                            vol = func_80071368_main(vs, seqp);
                            func_8006FE70_main(&vs->voice, vol, func_800713D8_main(vs, seqp->curTime));
                        }
                    }
                    break;
                case AL_MIDI_PRIORITY_CTRL:
                    seqp->chanState[chan].priority = byte2;
                    break;
                case AL_MIDI_SUSTAIN_CTRL:
                    seqp->chanState[chan].sustain = byte2;
                    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                        if ((vs->channel == chan) && (vs->phase != AL_PHASE_RELEASE)) {
                            if (byte2 > AL_SUSTAIN) {
                                if (vs->phase == AL_PHASE_NOTEON) {
                                    vs->phase = AL_PHASE_SUSTAIN;
                                }
                            } else {
                                if (vs->phase == AL_PHASE_SUSTAIN) {
                                    vs->phase = AL_PHASE_NOTEON;
                                } else if (vs->phase == AL_PHASE_SUSTREL) {
                                    vs->phase = AL_PHASE_RELEASE;
                                    func_80070FF0_main(seqp, &vs->voice, vs->sound->envelope->releaseTime);
                                }
                            }
                        }
                    }
                    break;
                case AL_MIDI_FX1_CTRL:
                    seqp->chanState[chan].fxmix = byte2;
                    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                        if (vs->channel == chan) {
                            func_8006FD40_main(&vs->voice, byte2);
                        }
                    }
                    break;
                case AL_MIDI_FX3_CTRL:
                case AL_MIDI_FX_CTRL_0:
                case AL_MIDI_FX_CTRL_1:
                case AL_MIDI_FX_CTRL_2:
                case AL_MIDI_FX_CTRL_3:
                case AL_MIDI_FX_CTRL_4:
                case AL_MIDI_FX_CTRL_5:
                case AL_MIDI_FX_CTRL_6:
                case AL_MIDI_FX_CTRL_7:
                    break;
                default:
                    break;
            }
            break;
        case AL_MIDI_ProgramChange:
            if (key < seqp->bank->instCount) {
                ALInstrument *inst = seqp->bank->instArray[key];

                func_800715C8_main(seqp, inst, chan);
            }
            break;
        case AL_MIDI_PitchBendChange: {
            s32 bendVal;
            f32 bendRatio;
            s32 cents;

            bendVal = ((byte2 << 7) + byte1) - 8192;
            cents = (seqp->chanState[chan].bendRange * bendVal) / 8192;
            bendRatio = alCents2Ratio(cents);
            seqp->chanState[chan].pitchBend = bendRatio;
            for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
                if (vs->channel == chan) {
                    func_8006FDE0_main(&vs->voice, vs->pitch * bendRatio * vs->vibrato);
                }
            }
        } break;
        default:
            break;
    }
}

void func_80070F20_main(N_ALSeqPlayer *seqp, N_ALEvent *event) {
    ALTempoEvent *tevt = &event->msg.tempo;
    N_ALEvent evt;
    s32 tempo;

    if (event->msg.tempo.status == AL_MIDI_Meta) {
        if (event->msg.tempo.type == AL_MIDI_META_TEMPO) {
            tempo = (tevt->byte1 << 16) | (tevt->byte2 << 8) | (tevt->byte3 << 0);
            func_800711BC_main(seqp, tempo);
        }
    }
}

void func_80070F8C_main(N_ALSeqPlayer *seqp, N_ALVoice *voice) {
    N_ALVoiceState *prev = NULL;
    N_ALVoiceState *vs;

    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
        if (&vs->voice == voice) {
            if (prev != NULL) {
                prev->next = vs->next;
            } else {
                seqp->vAllocHead = vs->next;
            }
            if (vs == seqp->vAllocTail) {
                seqp->vAllocTail = prev;
            }
            vs->next = seqp->vFreeList;
            seqp->vFreeList = vs;
            return;
        }
        prev = vs;
    }
}

void func_80070FF0_main(N_ALSeqPlayer *seqp, N_ALVoice *voice, ALMicroTime deltaTime) {
    N_ALEvent evt;
    N_ALEventListItem *thisNode;
    N_ALEventListItem *nextNode;
    N_ALVoiceState *vs = (N_ALVoiceState *)voice->clientPrivate;

    if (vs->envPhase == AL_PHASE_ATTACK) {
        thisNode = (N_ALEventListItem *)seqp->evtq.allocList.next;
        while (thisNode) {
            nextNode = (N_ALEventListItem *)thisNode->node.next;
            if (thisNode->evt.type == AL_SEQP_ENV_EVT) {
                if (thisNode->evt.msg.vol.voice == voice) {
                    if (nextNode) {
                        nextNode->delta += thisNode->delta;
                    }
                    alUnlink((ALLink *)thisNode);
                    alLink((ALLink *)thisNode, &seqp->evtq.freeList);
                }
            }
            thisNode = nextNode;
        }
    }
    vs->velocity = 0;
    vs->envPhase = AL_PHASE_RELEASE;
    vs->envGain = 0;
    vs->envEndTime = seqp->curTime + deltaTime;
    func_80071B40_main(voice, 0);
    func_8006FE70_main(voice, 0, deltaTime);
    evt.type = AL_NOTE_END_EVT;
    evt.msg.vol.voice = voice;
    alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, deltaTime);
}

char func_8007110C_main(N_ALSeqPlayer *seqp, N_ALVoice *voice, ALMicroTime killTime) {
    ALLink *thisNode;
    ALLink *nextNode;
    N_ALEventListItem *thisItem;
    ALMicroTime itemTime = 0;
    char needsNoteKill = TRUE;

    thisNode = seqp->evtq.allocList.next;
    while (thisNode) {
        nextNode = thisNode->next;
        thisItem = (N_ALEventListItem *)thisNode;
        itemTime += thisItem->delta;

        if (thisItem->evt.type == AL_NOTE_END_EVT) {
            if (thisItem->evt.msg.note.voice == voice) {
                if (itemTime > killTime) {
                    if ((N_ALEventListItem *)nextNode) {
                        ((N_ALEventListItem *)nextNode)->delta += thisItem->delta;
                    }
                    alUnlink(thisNode);
                    alLink(thisNode, &seqp->evtq.freeList);
                } else {
                    needsNoteKill = FALSE;
                }
                break;
            }
        }
        thisNode = nextNode;
    }
    return needsNoteKill;
}

void func_800711BC_main(N_ALSeqPlayer *seqp, f32 tempo) {
    if (seqp->target) {
        seqp->uspt = (s32)((f32)tempo * seqp->target->qnpt);
    } else {
        seqp->uspt = 488;
    }
}

N_ALVoiceState *func_800711F0_main(N_ALSeqPlayer *seqp, u8 key, u8 vel, u8 channel) {
    N_ALVoiceState *vs = seqp->vFreeList;

    if (vs != NULL) {
        seqp->vFreeList = vs->next;
        vs->next = NULL;
        if (seqp->vAllocHead == NULL) {
            seqp->vAllocHead = vs;
        } else {
            seqp->vAllocTail->next = vs;
        }
        seqp->vAllocTail = vs;
        vs->channel = channel;
        vs->key = key;
        vs->velocity = vel;
        vs->voice.clientPrivate = vs;
    }
    return vs;
}

N_ALVoiceState *func_80071240_main(N_ALSeqPlayer *seqp, u8 key, u8 channel) {
    N_ALVoiceState *vs;

    for (vs = seqp->vAllocHead; vs != NULL; vs = vs->next) {
        if (vs->key == key && vs->channel == channel && vs->phase != AL_PHASE_RELEASE && vs->phase != AL_PHASE_SUSTREL) {
            return vs;
        }
    }
    return NULL;
}

ALSound *func_80071294_main(N_ALSeqPlayer *seqp, u8 key, u8 vel, u8 chan) {
    ALInstrument *inst = seqp->chanState[chan].instrument;
    s32 l = 1;
    s32 r = inst->soundCount;
    s32 i;
    ALKeyMap *keymap;

    while (r >= l) {
        i = (l + r) / 2;
        keymap = inst->soundArray[i - 1]->keyMap;
        if ((key >= keymap->keyMin) && (key <= keymap->keyMax) && (vel >= keymap->velocityMin) && (vel <= keymap->velocityMax)) {
            return inst->soundArray[i - 1];
        } else if ((key < keymap->keyMin) || ((vel < keymap->velocityMin) && (key <= keymap->keyMax))) {
            r = i - 1;
        } else {
            l = i + 1;
        }
    }
    return 0;
}

s16 func_80071368_main(N_ALVoiceState *vs, N_ALSeqPlayer *seqp) {
    s32 t1;
    s32 t2;

    t1 = (vs->tremelo * vs->velocity * vs->envGain) >> 6;
    t2 = (vs->sound->sampleVolume * seqp->vol * seqp->chanState[vs->channel].vol) >> 14;
    t1 *= t2;
    t1 >>= 15;
    return (s16)t1;
}

s32 func_800713D8_main(N_ALVoiceState *vs, ALMicroTime t) {
    s32 temp = vs->envEndTime - t;

    if (temp >= 0) {
        return temp;
    }
    return 1000;
}

ALPan func_800713F4_main(N_ALVoiceState *vs, N_ALSeqPlayer *seqp) {
    s32 tmp;

    tmp = seqp->chanState[vs->channel].pan - AL_PAN_CENTER + vs->sound->samplePan;
    tmp = MAX(tmp, AL_PAN_LEFT);
    tmp = MIN(tmp, AL_PAN_RIGHT);
    return (ALPan)tmp;
}

void func_800715C8_main(N_ALSeqPlayer *seqp, ALInstrument *inst, s32 chan);

void func_80071438_main(N_ALSeqPlayer *seqp, ALBank *b) {
    s32 i;
    ALInstrument *inst = 0;

    for (i = 0; !inst; i++) {
        inst = b->instArray[i];
    }
    for (i = 0; i < seqp->maxChannels; i++) {
        func_80071548_main(seqp, i);
        func_800715C8_main(seqp, inst, i);
    }
    if (b->percussion) {
        func_80071548_main(seqp, i);
        func_800715C8_main(seqp, b->percussion, 9);
    }
}

void func_800714E4_main(N_ALSeqPlayer *seqp) {
    int i;

    for (i = 0; i < seqp->maxChannels; i++) {
        seqp->chanState[i].instrument = 0;
        func_80071548_main(seqp, i);
    }
}

void func_80071548_main(N_ALSeqPlayer *seqp, s32 chan) {
    seqp->chanState[chan].fxId = AL_FX_NONE;
    seqp->chanState[chan].fxmix = AL_DEFAULT_FXMIX;
    seqp->chanState[chan].pan = AL_PAN_CENTER;
    seqp->chanState[chan].vol = AL_VOL_FULL;
    seqp->chanState[chan].priority = AL_DEFAULT_PRIORITY;
    seqp->chanState[chan].sustain = 0;
    seqp->chanState[chan].bendRange = 200;
    seqp->chanState[chan].pitchBend = 1.0f;
}

void func_800715C8_main(N_ALSeqPlayer *seqp, ALInstrument *inst, s32 chan) {
    seqp->chanState[chan].instrument = inst;
    seqp->chanState[chan].pan = inst->pan;
    seqp->chanState[chan].vol = inst->volume;
    seqp->chanState[chan].priority = inst->priority;
    seqp->chanState[chan].bendRange = inst->bendRange;
}

void func_8007161C_main(N_ALSeqPlayer *seqp, N_ALVoiceState *vs) {
    N_ALEventListItem *thisNode;
    N_ALEventListItem *nextNode;
    s16 evtType;

    thisNode = (N_ALEventListItem *)seqp->evtq.allocList.next;
    while (thisNode) {
        nextNode = (N_ALEventListItem *)thisNode->node.next;
        evtType = thisNode->evt.type;
        if (evtType == AL_TREM_OSC_EVT || evtType == AL_VIB_OSC_EVT) {
            if (thisNode->evt.msg.osc.vs == vs) {
                (*seqp->stopOsc)(thisNode->evt.msg.osc.oscState);
                alUnlink((ALLink *)thisNode);
                if (nextNode) {
                    nextNode->delta += thisNode->delta;
                }
                alLink((ALLink *)thisNode, &seqp->evtq.freeList);
                if (evtType == AL_TREM_OSC_EVT) {
                    vs->flags = vs->flags & 0xFE;
                } else {
                    vs->flags = vs->flags & 0xFD;
                }
                if (!vs->flags) {
                    return;
                }
            }
        }
        thisNode = nextNode;
    }
}

void func_8007170C_main(N_ALSeqPlayer *seqp) {
    N_ALEvent evt;
    s32 deltaTicks;
    ALSeq *seq = seqp->target;

    if ((seqp->state != AL_PLAYING) || (seq == NULL)) {
        return;
    }
    if (!func_80076E00_main(seq, &deltaTicks)) {
        return;
    }
    if (seqp->loopCount) {
        if (alSeqGetTicks(seq) + deltaTicks >= seqp->loopEnd->curTicks) {
            func_8007707C_main(seq, seqp->loopStart);
            if (seqp->loopCount != -1) {
                seqp->loopCount--;
            }
        }
    }
    evt.type = AL_SEQ_REF_EVT;
    alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, deltaTicks * seqp->uspt);
}
