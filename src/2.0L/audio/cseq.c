#include "common.h"

u8 func_8006E738_main(ALCSeq *seq, u32 track);

void func_8006E230_main(ALCSeq *seq, u32 track, ALEvent *event);
u32 func_8006E7F0_main(ALCSeq *seq, u32 track);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/cseq", func_8006E030_main);

void func_8006E13C_main(ALCSeq *seq, ALEvent *evt) {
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

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/cseq", func_8006E230_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/cseq", func_8006E4A0_main);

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
