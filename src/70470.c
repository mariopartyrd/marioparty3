#include "common.h"
#include "PR/sndp.h"

void func_8006F870_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    osSetIntMask(mask);
}

void func_8006F8BC_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    if (D_800A2884_main->sndp == NULL) {
        D_800A2884_main->sndp = (ALSndPlayer *)client;
    }
    osSetIntMask(mask);
}

void func_8006F914_main(ALPlayer *client) {
    OSIntMask mask = osSetIntMask(OS_IM_NONE);

    client->samplesLeft = D_800A2884_main->curSamples;
    client->next = D_800A2884_main->head;
    D_800A2884_main->head = client;
    if (D_800A2884_main->unk_04 == NULL) {
        D_800A2884_main->unk_04 = client;
    } else if (D_800A2884_main->unk_08 == NULL) {
        D_800A2884_main->unk_08 = client;
    }
    osSetIntMask(mask);
}

typedef struct UnkFxBus70470 {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ void *fx[1];
} UnkFxBus70470;

void func_8006E910_main(void **fx_ar, ALSynConfig *c, ALHeap *hp);

void *func_8006F980_main(s16 bus, ALSynConfig *c, ALHeap *hp) {
    func_8006E910_main(&((UnkFxBus70470 *)D_800A2884_main->mainBus)->fx[bus], c, hp);
    return ((UnkFxBus70470 *)D_800A2884_main->mainBus)->fx[bus];
}

INCLUDE_ASM("asm/nonmatchings/70470", func_8006F9D0_main);

INCLUDE_ASM("asm/nonmatchings/70470", func_8006FAE8_main);
