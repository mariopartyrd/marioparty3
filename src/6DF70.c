#include "common.h"

typedef struct UnkSyn6DF70 {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ ALPlayer *unk0C;
} UnkSyn6DF70;

extern UnkSyn6DF70 *D_800A2884_main;

void func_8006D370_main(void) {
    alSynRemovePlayer(D_800A2884_main->unk0C);
}
