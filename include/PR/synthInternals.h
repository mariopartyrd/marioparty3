#ifndef _PR_SYNTHINTERNALS_H_
#define _PR_SYNTHINTERNALS_H_

#include "PR/libaudio.h"

#ifndef K0_TO_PHYS
#define K0_TO_PHYS(x) ((u32)(x) & 0x1FFFFFFF)
#endif
#define ADPCMFBYTES 9

enum {
    AL_ADPCM,
    AL_RESAMPLE,
    AL_BUFFER,
    AL_SAVE,
    AL_ENVMIX,
    AL_FX,
    AL_AUXBUS,
    AL_MAINBUS
};

enum {
    AL_FILTER_FREE_VOICE,
    AL_FILTER_SET_SOURCE,
    AL_FILTER_ADD_SOURCE,
    AL_FILTER_ADD_UPDATE,
    AL_FILTER_RESET,
    AL_FILTER_SET_WAVETABLE,
    AL_FILTER_SET_DRAM,
    AL_FILTER_SET_PITCH,
    AL_FILTER_SET_UNITY_PITCH,
    AL_FILTER_START,
    AL_FILTER_SET_STATE,
    AL_FILTER_SET_VOLUME,
    AL_FILTER_SET_PAN,
    AL_FILTER_START_VOICE_ALT,
    AL_FILTER_START_VOICE,
    AL_FILTER_STOP_VOICE,
    AL_FILTER_SET_FXAMT
};

typedef Acmd *(*ALCmdHandler)(void *, s16 *, s32, s32, Acmd *);
typedef s32 (*ALSetParam)(void *, s32, void *);

typedef struct ALFilter_s {
    /* 0x00 */ struct ALFilter_s *source;
    /* 0x04 */ ALCmdHandler handler;
    /* 0x08 */ ALSetParam setParam;
    /* 0x0C */ s16 inp;
    /* 0x0E */ s16 outp;
    /* 0x10 */ s32 type;
} ALFilter;

typedef struct ALMainBus_s {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ ALFilter **sources;
} ALMainBus;

typedef struct ALAuxBus_s {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ ALFilter **sources;
    /* 0x20 */ char fx[0x2C];
} ALAuxBus;

typedef struct ALParam_s {
    /* 0x00 */ struct ALParam_s *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0A */ s16 unity;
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

typedef struct {
    /* 0x00 */ struct ALParam_s *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0C */ struct PVoice_s *pvoice;
} ALFreeParam;

typedef struct {
    /* 0x00 */ struct ALParam_s *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0A */ s16 unity;
    /* 0x0C */ ALWaveTable *wave;
} ALStartParam;

typedef struct {
    /* 0x00 */ struct ALParam_s *next;
    /* 0x04 */ s32 delta;
    /* 0x08 */ s16 type;
    /* 0x0A */ s16 unity;
    /* 0x0C */ f32 pitch;
    /* 0x10 */ s16 volume;
    /* 0x12 */ u8 pan;
    /* 0x13 */ u8 fxMix;
    /* 0x14 */ s32 samples;
    /* 0x18 */ ALWaveTable *wave;
} ALStartParamAlt;


typedef struct PVoice_s {
    /* 0x00 */ ALLink node;
    /* 0x08 */ struct ALVoice_s *vvoice;
    /* 0x0C */ ALFilter *channelKnob;
    /* 0x10 */ char decoder[0x48];
    /* 0x58 */ char resampler[0x34];
    /* 0x8C */ char envmixer[0x4C];
    /* 0xD8 */ s32 offset;
} PVoice;

ALParam *func_8007825C_main(void);
void func_800782F4_main(ALSynth *drvr, PVoice *pvoice);
s32 func_8007837C_main(ALSynth *synth, s32 micros);

#endif
