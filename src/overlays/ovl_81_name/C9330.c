#include "common.h"
#include "ovl_81.h"

typedef struct NameHelpWin {
    s32 unk_00;
    s32 unk_04;
    omObjData *obj;
    s16 winID;
    void *mem;
} NameHelpWin;

s32 func_800E172C_name_81(s16, s16, s16, u16);

typedef struct NameHelpWinData {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x08 */ omObjData *obj;
    /* 0x0C */ s16 winID;
    /* 0x10 */ char *mem;
} NameHelpWinData; // Size 0x14

extern char *D_80100F60_name_81[];

typedef struct NameScrollWork {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 active;
    /* 0x02 */ char unk02[0xA];
    /* 0x0C */ s16 offset;
} NameScrollWork;
extern u8 D_800D6A90_main;
void func_800E1694_name_81(NameScrollWork *);
void func_800E1560_name_81(NameScrollWork *);

void func_800E1560_name_81(NameScrollWork *work) {
    NameHelpWinData *arg0 = (NameHelpWinData *)work;
    s16 size[2];

    if (arg0->mem != NULL) {
        func_8006022C_main((u32)arg0->mem, 0);
    }

    func_80060394_main(1, size, (s32)D_80100F60_name_81[arg0->type]);
    if (arg0->unk02 == -1) {
        arg0->winID = func_8005A968_main(0xA0 - size[0] / 2, arg0->unk04, size[0], size[1], 0, 0);
    } else {
        arg0->winID = func_8005A968_main(arg0->unk02, arg0->unk04, size[0], size[1], 0, 4);
    }

    if (arg0->mem != NULL) {
        func_8005B6BC_main(arg0->winID, (u32)arg0->mem, 0);
    }
    func_8005BE30_main(arg0->winID, 5);
    func_8005BEE0_main(arg0->winID, 0);
    func_8005BDFC_main(arg0->winID, 0);
    func_8005B63C_main(arg0->winID, 0, 0x20000);
    func_8005B43C_main(arg0->winID, (s32)D_80100F60_name_81[arg0->type], -1, -1);
}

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

extern char D_80102450_name_81[];
extern s16 D_800D41C2_main;

s32 func_800E172C_name_81(s16 arg0, s16 arg1, s16 arg2, u16 arg3) {
    NameHelpWinData *win;
    char *str;
    omObjData *obj;

    win = HuMemMemoryAllocTemp(sizeof(NameHelpWinData));
    if (win != NULL) {
        win->type = arg0;
        win->unk02 = arg1;
        win->unk04 = arg2;
        win->unk01 = arg3;
        obj = omAddObj(0x100, 0, 0, -1, func_800E16C4_name_81);
        win->obj = obj;
        obj->data = win;
        omSetStatBit(win->obj, 0x80);
        win->winID = -1;
        if (arg0 != 6) {
            win->mem = NULL;
        } else {
            str = HuMemMemoryAllocTemp(8);
            win->mem = str;
            sprintf(str, D_80102450_name_81, D_800D41C2_main);
            return (s32)win;
        }
    }
    return (s32)win;
}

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
