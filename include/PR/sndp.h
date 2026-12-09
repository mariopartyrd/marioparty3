#ifndef _AUDIO_SNDP_H_
#define _AUDIO_SNDP_H_

#include <PR/libaudio.h>

typedef struct ALSoundState_s {
    /* 0x00 */ ALVoice voice;
    /* 0x1C */ ALSound *sound;
    /* 0x20 */ s16 priority;
    /* 0x24 */ f32 pitch;
    /* 0x28 */ s32 state;
    /* 0x2C */ s16 vol;
    /* 0x2E */ ALPan pan;
    /* 0x2F */ u8 fxMix;
} ALSoundState; // size 0x30

/*
 * The game keeps its single ALSndPlayer inside a global audio manager
 * object; the sound player lives at offset 0x0C.
 */
typedef struct AudioManager_s {
    /* 0x00 */ ALPlayer *head;
    /* 0x04 */ ALPlayer *unk_04;
    /* 0x08 */ ALPlayer *unk_08;
    /* 0x0C */ ALSndPlayer *sndp;
    /* 0x10 */ char unk_10[0x10];
    /* 0x20 */ ALLink unk_20;
    /* 0x28 */ s32 paramSamples;
    /* 0x2C */ s32 curSamples;
    /* 0x30 */ char unk_30[8];
    /* 0x38 */ ALLink *unk_38;
    /* 0x3C */ char unk_3C[4];
    /* 0x40 */ struct ALMainBus_s *mainBus;
    /* 0x44 */ char unk_44[8];
    /* 0x4C */ s32 outputRate;
} AudioManager;

extern AudioManager *D_800A2884_main;

#endif
