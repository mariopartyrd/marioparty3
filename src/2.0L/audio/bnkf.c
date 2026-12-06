#include "common.h"

void _bnkfPatchWaveTable(ALWaveTable *w, s32 offset, s32 table);

void alSeqFileNew(ALSeqFile *file, u8 *base) {
    s32 i;

    for (i = 0; i < file->seqCount; i++) {
        file->seqArray[i].offset = (u8 *)((u32)file->seqArray[i].offset + (u32)base);
    }
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/bnkf", alBnkfNew);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/bnkf", _bnkfPatchBank);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/bnkf", _bnkfPatchInst);

void _bnkfPatchSound(ALSound *s, s32 offset, s32 table) {
    if (s->flags) {
        return;
    }
    s->flags = 1;
    s->envelope = (ALEnvelope *)((u8 *)s->envelope + offset);
    s->keyMap = (ALKeyMap *)((u8 *)s->keyMap + offset);
    s->wavetable = (ALWaveTable *)((u8 *)s->wavetable + offset);
    _bnkfPatchWaveTable(s->wavetable, offset, table);
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/bnkf", _bnkfPatchWaveTable);
