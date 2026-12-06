#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_800733E0_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_80073484_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_8007391C_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_800739D4_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_80073A84_main);

typedef struct UnkAudioBus {
    /* 0x00 */ char filter[0x14]; // ALFilter
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ void **sources;
} UnkAudioBus;

void func_80075B00_main(void *filter, void *pull, void *param, s32 type);
void n_alAuxBusPull(void);
void n_alAuxBusParam(void);
void func_80075B20_main(void);
void func_80075C60_main(void);

void func_80073B10_main(UnkAudioBus *m, void *sources, s32 maxSources) {
    func_80075B00_main(m, n_alAuxBusPull, n_alAuxBusParam, 6);
    m->sourceCount = 0;
    m->maxSources = maxSources;
    m->sources = sources;
}

void func_80073B6C_main(UnkAudioBus *m, void *sources, s32 maxSources) {
    func_80075B00_main(m, func_80075B20_main, func_80075C60_main, 7);
    m->sourceCount = 0;
    m->maxSources = maxSources;
    m->sources = sources;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_80073BC8_main);
