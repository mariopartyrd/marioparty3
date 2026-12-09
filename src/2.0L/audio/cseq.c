#include "common.h"

u8 func_8006E738_main(ALCSeq *seq, u32 track);

char func_8006E230_main(ALCSeq *seq, u32 track, ALEvent *event);
u32 func_8006E7F0_main(ALCSeq *seq, u32 track);

inline void func_8006E030_main(ALCSeq *seq, u8 *ptr) {
    u32 i;
    u32 tmpOff;
    u32 flagTmp;

    seq->base = (ALCMidiHdr *)ptr;
    seq->validTracks = 0;
    seq->lastDeltaTicks = 0;
    seq->lastTicks = 0;
    seq->deltaFlag = 1;
    for (i = 0; i < 16; i++) {
        seq->lastStatus[i] = 0;
        seq->curBUPtr[i] = 0;
        seq->curBULen[i] = 0;
        tmpOff = seq->base->trackOffset[i];
        if (tmpOff) {
            flagTmp = 1 << i;
            seq->validTracks |= flagTmp;
            seq->curLoc[i] = ptr + tmpOff;
            seq->evtDeltaTicks[i] = func_8006E7F0_main(seq, i);
        } else {
            seq->curLoc[i] = 0;
        }
    }
    seq->qnpt = 1.0 / (f32)seq->base->division;
}

inline void func_8006E13C_main(ALCSeq *seq, ALEvent *evt) {
    u32 i;
    u32 firstTime = 0xFFFFFFFF;
    u32 firstTrack;
    u32 lastTicks = seq->lastDeltaTicks;

    for (i = 0; i < 16; i++) {
        if ((seq->validTracks >> i) & 1) {
            if (seq->deltaFlag) {
                seq->evtDeltaTicks[i] -= lastTicks;
            }
            if (seq->evtDeltaTicks[i] < firstTime) {
                firstTime = seq->evtDeltaTicks[i];
                firstTrack = i;
            }
        }
    }

    func_8006E230_main(seq, firstTrack, evt);

    evt->msg.midi.ticks = firstTime;
    seq->lastTicks += firstTime;
    seq->lastDeltaTicks = firstTime;
    if (evt->type != AL_TRACK_END) {
        seq->evtDeltaTicks[firstTrack] += func_8006E7F0_main(seq, firstTrack);
    }
    seq->deltaFlag = 1;
}

char func_8006E230_main(ALCSeq *seq, u32 track, ALEvent *event) {
    u32 offset;
    u8 status, loopCt, curLpCt, *tmpPtr;

    status = func_8006E738_main(seq, track);
    if (status == AL_MIDI_Meta) {
        u8 type = func_8006E738_main(seq, track);

        if (type == AL_MIDI_META_TEMPO) {
            event->type = AL_TEMPO_EVT;
            event->msg.tempo.status = status;
            event->msg.tempo.type = type;
            event->msg.tempo.byte1 = func_8006E738_main(seq, track);
            event->msg.tempo.byte2 = func_8006E738_main(seq, track);
            event->msg.tempo.byte3 = func_8006E738_main(seq, track);
            seq->lastStatus[track] = 0;
        } else if (type == AL_MIDI_META_EOT) {
            u32 flagMask;

            flagMask = 0x01 << track;
            seq->validTracks = seq->validTracks ^ flagMask;

            if (seq->validTracks) {
                event->type = AL_TRACK_END;
            } else {
                event->type = AL_SEQ_END_EVT;
            }
        } else if (type == AL_CMIDI_LOOPSTART_CODE) {
            status = func_8006E738_main(seq, track);
            status = func_8006E738_main(seq, track);
            seq->lastStatus[track] = 0;
            event->type = AL_CSP_LOOPSTART;
        } else if (type == AL_CMIDI_LOOPEND_CODE) {
            tmpPtr = seq->curLoc[track];
            loopCt = *tmpPtr++;
            curLpCt = *tmpPtr;
            if (curLpCt == 0) {
                *tmpPtr = loopCt;
                seq->curLoc[track] = tmpPtr + 5;
            } else {
                if (curLpCt != 0xFF) {
                    *tmpPtr = curLpCt - 1;
                }
                tmpPtr++;
                offset = (*tmpPtr++) << 24;
                offset += (*tmpPtr++) << 16;
                offset += (*tmpPtr++) << 8;
                offset += *tmpPtr++;
                seq->curLoc[track] = tmpPtr - offset;
            }
            seq->lastStatus[track] = 0;
            event->type = AL_CSP_LOOPEND;
        }
    } else {
        event->type = AL_SEQ_MIDI_EVT;
        if (status & 0x80) {
            event->msg.midi.status = status;
            event->msg.midi.byte1 = func_8006E738_main(seq, track);
            seq->lastStatus[track] = status;
        } else {
            event->msg.midi.status = seq->lastStatus[track];
            event->msg.midi.byte1 = status;
        }

        if (((event->msg.midi.status & 0xF0) != AL_MIDI_ProgramChange) &&
            ((event->msg.midi.status & 0xF0) != AL_MIDI_ChannelPressure)) {
            event->msg.midi.byte2 = func_8006E738_main(seq, track);
            if ((event->msg.midi.status & 0xF0) == AL_MIDI_NoteOn) {
                event->msg.midi.duration = func_8006E7F0_main(seq, track);
            }
        } else {
            event->msg.midi.byte2 = 0;
        }
    }
    return TRUE;
}

void func_8006E4A0_main(ALCSeq *seq, ALCSeqMarker *m, u32 ticks) {
    ALEvent evt;
    ALCSeq tempSeq;
    s32 i;

    func_8006E030_main(&tempSeq, (u8 *)seq->base);
    do {
        m->validTracks = tempSeq.validTracks;
        m->lastTicks = tempSeq.lastTicks;
        m->lastDeltaTicks = tempSeq.lastDeltaTicks;
        for (i = 0; i < 16; i++) {
            m->curLoc[i] = tempSeq.curLoc[i];
            m->curBUPtr[i] = tempSeq.curBUPtr[i];
            m->curBULen[i] = tempSeq.curBULen[i];
            m->lastStatus[i] = tempSeq.lastStatus[i];
            m->evtDeltaTicks[i] = tempSeq.evtDeltaTicks[i];
        }
        func_8006E13C_main(&tempSeq, &evt);
        if (evt.type == AL_SEQ_END_EVT) {
            break;
        }
    } while (tempSeq.lastTicks < ticks);
}

u8 func_8006E738_main(ALCSeq *seq, u32 track) {
    u8 theByte;

    if (seq->curBULen[track]) {
        theByte = *seq->curBUPtr[track];
        seq->curBUPtr[track]++;
        seq->curBULen[track]--;
    } else {
        theByte = *seq->curLoc[track];
        seq->curLoc[track]++;
        if (theByte == AL_CMIDI_BLOCK_CODE) {
            u8 loBackUp, hiBackUp, theLen, nextByte;
            u32 backup;

            nextByte = *seq->curLoc[track];
            seq->curLoc[track]++;
            if (nextByte != AL_CMIDI_BLOCK_CODE) {
                hiBackUp = nextByte;
                loBackUp = *seq->curLoc[track];
                seq->curLoc[track]++;
                theLen = *seq->curLoc[track];
                seq->curLoc[track]++;
                backup = (u32)hiBackUp;
                backup = backup << 8;
                backup += loBackUp;
                seq->curBUPtr[track] = seq->curLoc[track] - (backup + 4);
                seq->curBULen[track] = (u32)theLen;

                theByte = *seq->curBUPtr[track];
                seq->curBUPtr[track]++;
                seq->curBULen[track]--;
            }
        }
    }

    return theByte;
}

u32 func_8006E7F0_main(ALCSeq *seq, u32 track) {
    u32 value;
    u32 c;

    value = (u32)func_8006E738_main(seq, track);
    if (value & 0x00000080) {
        value &= 0x7F;
        do {
            c = (u32)func_8006E738_main(seq, track);
            value = (value << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return value;
}
