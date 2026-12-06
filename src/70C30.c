#include "common.h"

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070030_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800701AC_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070660_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007071C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070F20_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070F8C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070FF0_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007110C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800711BC_main);

typedef struct UnkNode_70C30 {
    /* 0x00 */ struct UnkNode_70C30 *next;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ struct UnkNode_70C30 *unk14;
    /* 0x18 */ char unk18[0x19];
    /* 0x31 */ u8 unk31;
    /* 0x32 */ u8 unk32;
    /* 0x33 */ u8 unk33;
} UnkNode_70C30;

typedef struct UnkList_70C30 {
    /* 0x00 */ char unk00[0x64];
    /* 0x64 */ UnkNode_70C30 *head;
    /* 0x68 */ UnkNode_70C30 *tail;
    /* 0x6C */ UnkNode_70C30 *freeList;
} UnkList_70C30;

UnkNode_70C30 *func_800711F0_main(UnkList_70C30 *list, s32 arg1, s32 arg2, s32 arg3) {
    UnkNode_70C30 *node = list->freeList;

    if (node != NULL) {
        list->freeList = node->next;
        node->next = NULL;
        if (list->head == NULL) {
            list->head = node;
        } else {
            list->tail->next = node;
        }
        list->tail = node;
        node->unk31 = arg3;
        node->unk32 = arg1;
        node->unk33 = arg2;
        node->unk14 = node;
    }
    return node;
}

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071240_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071294_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071368_main);

typedef struct UnkStruct_800713D8 {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ s32 unk24;
} UnkStruct_800713D8;

s32 func_800713D8_main(UnkStruct_800713D8 *arg0, s32 arg1) {
    s32 temp = arg0->unk24 - arg1;

    if (temp >= 0) {
        return temp;
    }
    return 1000;
}

INCLUDE_ASM("asm/nonmatchings/70C30", func_800713F4_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071438_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800714E4_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071548_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800715C8_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007161C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007170C_main);
