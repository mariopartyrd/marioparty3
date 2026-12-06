#include "common.h"

u32 func_80077D6C_main(ALCSeq *seq, u32 track);
void func_800775A0_main(ALCSeq *seq, u32 track, ALEvent *event);

u8 func_80077CB4_main(ALCSeq *seq, u32 track);

void func_80077320_main(ALCSeq *seq, u8 *ptr) {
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
            seq->evtDeltaTicks[i] = func_80077D6C_main(seq, i);
        } else {
            seq->curLoc[i] = 0;
        }
    }
    seq->qnpt = 1.0 / (f32)seq->base->division;
}

void func_8007742C_main(ALCSeq *seq, ALEvent *evt) {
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
    func_800775A0_main(seq, firstTrack, evt);
    evt->msg.midi.ticks = firstTime;
    seq->lastTicks += firstTime;
    seq->lastDeltaTicks = firstTime;
    if (evt->type != AL_TRACK_END) {
        seq->evtDeltaTicks[firstTrack] += func_80077D6C_main(seq, firstTrack);
    }
    seq->deltaFlag = 1;
}

char func_80077520_main(ALCSeq *seq, s32 *pDeltaTicks) {
    u32 i;
    u32 firstTime = 0xFFFFFFFF;
    u32 lastTicks = seq->lastDeltaTicks;

    if (!seq->validTracks) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if ((seq->validTracks >> i) & 1) {
            if (seq->deltaFlag) {
                seq->evtDeltaTicks[i] -= lastTicks;
            }
            if (seq->evtDeltaTicks[i] < firstTime) {
                firstTime = seq->evtDeltaTicks[i];
            }
        }
    }
    seq->deltaFlag = 0;
    *pDeltaTicks = firstTime;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_800775A0_main);

f32 func_80077810_main(ALCSeq *seq, s32 ticks, u32 tempo) {
    return (f32)(((f32)ticks * (f32)tempo) / ((f32)seq->base->division * 1000000.0));
}

u32 func_8007788C_main(ALCSeq *seq, f32 sec, u32 tempo) {
    return (u32)(((sec * 1000000.0) * seq->base->division) / tempo);
}

s32 alCSeqGetTicks(ALCSeq *seq) {
    return seq->lastTicks;
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_80077934_main);

void func_80077BCC_main(ALCSeq *seq, ALCSeqMarker *m) {
    s32 i;

    seq->validTracks = m->validTracks;
    seq->lastTicks = m->lastTicks;
    seq->lastDeltaTicks = m->lastDeltaTicks;
    for (i = 0; i < 16; i++) {
        seq->curLoc[i] = m->curLoc[i];
        seq->curBUPtr[i] = m->curBUPtr[i];
        seq->curBULen[i] = m->curBULen[i];
        seq->lastStatus[i] = m->lastStatus[i];
        seq->evtDeltaTicks[i] = m->evtDeltaTicks[i];
    }
}

void func_80077C40_main(ALCSeq *seq, ALCSeqMarker *m) {
    s32 i;

    m->validTracks = seq->validTracks;
    m->lastTicks = seq->lastTicks;
    m->lastDeltaTicks = seq->lastDeltaTicks;
    for (i = 0; i < 16; i++) {
        m->curLoc[i] = seq->curLoc[i];
        m->curBUPtr[i] = seq->curBUPtr[i];
        m->curBULen[i] = seq->curBULen[i];
        m->lastStatus[i] = seq->lastStatus[i];
        m->evtDeltaTicks[i] = seq->evtDeltaTicks[i];
    }
}

u8 func_80077CB4_main(ALCSeq *seq, u32 track) {
    u8 theByte;

    if (seq->curBULen[track]) {
        theByte = *seq->curBUPtr[track];
        seq->curBUPtr[track]++;
        seq->curBULen[track]--;
    } else {
        theByte = *seq->curLoc[track];
        seq->curLoc[track]++;
        if (theByte == 0xFE) {
            u8 loBackUp;
            u8 hiBackUp;
            u8 theLen;
            u8 nextByte;
            u32 backup;

            nextByte = *seq->curLoc[track];
            seq->curLoc[track]++;
            if (nextByte != 0xFE) {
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

u32 func_80077D6C_main(ALCSeq *seq, u32 track) {
    u32 value;
    u32 c;

    value = (u32)func_80077CB4_main(seq, track);
    if (value & 0x00000080) {
        value &= 0x7F;
        do {
            c = (u32)func_80077CB4_main(seq, track);
            value = (value << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return value;
}
