#include "common.h"
#include "ovl_81.h"

typedef struct UnkData {
    Process *unk_00;
    u16 *unk_04;
    s16 unk_08;
} UnkData;

extern s32 fontcolor;

void func_800D9DD0_name_81(u16 x, u16 y, char *str, u8 color, u8 shadow) {
    fontcolor = shadow;
    print8(x + 1, y + 1, str);
    fontcolor = color;
    print8(x, y, str);
}

void func_800D9E50_name_81(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    UnkData *temp_s0;

    temp_s0 = HuPrcCurrentGet()->user_data;

    for (;; HuPrcVSleep()) {
        if (*D_800D5558_main == 0) {
            continue;
        } else if (*D_800D5558_main != temp_s0->unk_04[temp_s0->unk_08]) {
            temp_s0->unk_08 = 0;
            continue;
        } else if (temp_s0->unk_04[++temp_s0->unk_08] == 0) {
            temp_s0->unk_08 = -1;
            break;
        }
    }

    while (1) {
        HuPrcVSleep();
    }
}

void func_800D9EFC_name_81(u16 *arg0) {
    Process *process;
    UnkData *temp_v0_2;

    process = omAddPrcObj(func_800D9E50_name_81, 0xEFFF, 0, 0x40);
    temp_v0_2 = HuMemMemoryAlloc(process->heap, sizeof(UnkData));
    process->user_data = temp_v0_2;
    temp_v0_2->unk_04 = arg0;
    temp_v0_2->unk_08 = 0;
    temp_v0_2->unk_00 = process;
}

void func_800D9F5C_name_81(Process **arg0) {
    omDelPrcObj(*arg0);
}

s32 func_800D9F78_name_81(UnkData *arg0) {
    if (~arg0->unk_08) {
        return 0;
    } else {
        return 1;
    }
}
