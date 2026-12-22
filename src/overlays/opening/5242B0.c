#include "common.h"

extern Process *D_80114EA0_opening;
extern s32 D_80114EA4_opening;

void opDemoEndReset(void);
void opDemoEvent(void);
void opDemoMain(void);
void opTitleMain(void);
void opTitleSprMain(void);

void opEventInit(void) {
    opDemoEndReset();
}

void opTitleCreate(void) {
    opEventInit();
    D_80114EA0_opening = omAddPrcObj(opTitleMain, 0x5000, 0x800, 0);
}

void opDemoCreate(void) {
    opEventInit();
    D_80114EA0_opening = omAddPrcObj(opDemoMain, 0x5000, 0x800, 0);
}

Process *opDemoEventCreate(void) {
    Process *parent = HuPrcCurrentGet();
    Process *process = omAddPrcObj(opDemoEvent, 0x5000, 0x2000, 0);

    HuPrcChildLink(parent, process);
    return process;
}

void opDemoEventSetup(void);
void opDemoEventKill(void);
s32 opBtnStartCheck(void);
s32 opDemoEndGet(void);
void func_80050064_main(s32);

void opDemoMain(void) {
    Process *cur;
    Process *child;

    func_8001F38C_main(0, 0, 0);
    opDemoEventSetup();
    cur = HuPrcCurrentGet();
    child = opDemoEventCreate();
    WipeCreateIn(0xB, 0x10);
    HuPrcSleep(0x10);
    while (1) {
        HuPrcVSleep();
        if (omovlevtno == 1) {
            if (opBtnStartCheck() && _CheckFlag(0x32)) {
                WipeColorSet(0xFF, 0xFF, 0xFF);
                WipeCreateOut(0xB, 0x14);
                HuAudSeqFadeOut(0x14);
                goto exit;
            }
        } else if (opBtnStartCheck()) {
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x14);
            HuAudSeqFadeOut(0x14);
            goto exit;
        }
        if (!HuPrcChildGet(cur) || opDemoEndGet()) {
            break;
        }
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateOut(0xB, 0x14);
    HuAudSeqFadeOut(0x32);
exit:
    do {
        HuPrcVSleep();
    } while (WipeStatGet());
    if (HuPrcChildGet(cur)) {
        omDelPrcObj(child);
    }
    opDemoEventKill();
    func_8005F524_main();
    omOvlKill();
    if (omovlevtno == 0) {
        omOvlGotoEx(0x7A, 0, 0x82);
    } else if (omovlevtno == 1) {
        if (!_CheckFlag(0x32)) {
            _SetFlag(0x32);
            func_80050064_main(1);
        }
        omOvlReturnEx(1);
    } else {
        omOvlGotoEx(0x7A, 0, 0x82);
    }
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

Process *func_80105F68_opening(void) {
    Process *parent = HuPrcCurrentGet();
    Process *process = omAddPrcObj(opTitleSprMain, 0x5000, 0x2000, 0);

    HuPrcChildLink(parent, process);
    return process;
}

void opTitleMain(void) {
    Process *cur;
    Process *child;
    s32 i;

    func_8001F38C_main(0, 0x40, 0x40);
    i = 0;
    opTitleSetup();
    cur = HuPrcCurrentGet();
    child = func_80105F68_opening();
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    HuPrcSleep(0x10);
    HuPrcSleep(0x3C);
    do {
        HuPrcVSleep();
        if (opBtnStartCheck()) {
            WipeCreateOut(0xB, 0x14);
            HuAudSeqFadeOut(0x14);
            do {
                HuPrcVSleep();
            } while (WipeStatGet());
            if (HuPrcChildGet(cur)) {
                omDelPrcObj(child);
            }
            opTitleKill();
            func_8005F524_main();
            omOvlKill();
            omOvlGotoEx(0x79, 0, 0x91);
            omDelPrcObj(NULL);
            while (1) {
                HuPrcVSleep();
            }
        }
        if (!HuPrcChildGet(cur) || opDemoEndGet() || i >= 0x1519) {
            do {
            } while (0);
            break;
        }
        i++;
    } while (1);
    WipeCreateOut(0xB, 0x14);
    HuAudSeqFadeOut(0x14);
    do {
        HuPrcVSleep();
    } while (WipeStatGet());
    if (HuPrcChildGet(cur)) {
        omDelPrcObj(child);
    }
    opTitleKill();
    func_8005F524_main();
    omOvlKill();
    omOvlGotoEx(0x58, 1, 0x90);
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

s32 opBtnStartCheck(void) {
    if (GWContErrorGet() == 1) {
        return (D_800D5558_main[0] >> 12) & 1;
    }
    return 0;
}

void opDemoEndReset(void) {
    D_80114EA4_opening = 0;
}

void opDemoEndSet(s32 arg0) {
    D_80114EA4_opening = arg0;
}

s32 opDemoEndGet(void) {
    return D_80114EA4_opening;
}
