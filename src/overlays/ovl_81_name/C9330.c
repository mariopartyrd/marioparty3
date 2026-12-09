#include "common.h"
#include "ovl_81.h"
typedef struct NameHelpWin {
    s32 unk_00;
    s32 unk_04;
    omObjData *obj;
    s16 winID;
    void *mem;
} NameHelpWin;

s32 func_800E172C_name_81(s16, s32, s16, u16);

typedef struct NameScrollWork {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 active;
    /* 0x02 */ char unk02[0xA];
    /* 0x0C */ s16 offset;
} NameScrollWork;
extern u8 D_800D6A90_main;
void func_800E1694_name_81(NameScrollWork *);
void func_800E1560_name_81(NameScrollWork *);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9330", func_800E1560_name_81);

void func_800E1694_name_81(NameScrollWork *work) {
    func_8005F364_main(work->offset);
    work->offset = -1;
}

void func_800E16C4_name_81(omObjData *obj) {
    NameScrollWork *work = obj->data;

    if (work->active == 1 && D_800D6A90_main != 0) {
        if (work->offset >= 0) {
            func_800E1694_name_81(work);
        }
    } else if (work->offset < 0) {
        func_800E1560_name_81(work);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C9330", func_800E172C_name_81);

s32 func_800E1824_name_81(s32 arg0, s32 arg1, s32 arg2) {
    return func_800E172C_name_81(arg0, -1, arg1, arg2);
}

void func_800E1854_name_81(s32 arg) {
    NameHelpWin *arg0 = (NameHelpWin *)arg;

    if (arg0 != NULL) {
        arg0->obj->data = NULL;
        omDelObj(arg0->obj);
        if (arg0->winID >= 0) {
            func_8005F364_main(arg0->winID);
            if (arg0->mem != NULL) {
                HuMemMemoryFreeTemp(arg0->mem);
            }
        }
        HuMemMemoryFreeTemp(arg0);
    }
}
