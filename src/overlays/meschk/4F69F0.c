#include "common.h"
typedef struct MesChkEntry {
    /* 0x00 */ u8 *name;
    /* 0x04 */ u32 start;
    /* 0x08 */ u32 end;
} MesChkEntry;
extern MesChkEntry D_80106518_meschk[];
void func_80060858_main(s16, s32);

extern u16 omdispinfo;
extern s16 D_800A1786_main;
extern u8 D_800CD280_main;
extern u16 D_800D530C_main;
extern u16 D_80106500_meschk;

extern void func_800142A0_main(s32);
extern void func_8004DEC8_main(s16);
extern void func_80105B50_meschk(void);
extern void func_80105B8C_meschk(void);
extern void func_80106334_meschk(omObjData *data);
extern void func_80106390_meschk(omObjData *data);
extern void func_801063BC_meschk(void);

void func_801059A0_meschk() {
    omObjData *temp_v0;

    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 10);
    func_8005A6B0_main();
    temp_v0 = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    Center.y = 100.0f;
    CZoom = 600.0f;
    CRot.x = -30.0f;
    omSetStatBit(temp_v0, 0xA0);
    if (omdispinfo != 0) {
        omdispinfo = 0;
        func_8004DEC8_main(D_800A1786_main);
        D_800A1786_main = -1;
    }
    omAddObj(0x2710, 0, 0, -1, func_80106334_meschk);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, -100.0f, 100.0f, 100.0f);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    omAddPrcObj(func_80105B50_meschk, 0x3F00, 0x800, 0);
    omAddPrcObj(func_801063BC_meschk, 0x3F00, 0x800, 0);
    WipeCreateIn(0, 0);
    D_800CD280_main = 1;
    func_8001F38C_main(0xFF, 0xFF, 0xFF);
}

void func_80105B50_meschk() {
    func_80105B8C_meschk();
    D_80106500_meschk = 1;
    func_8005F524_main();
    while (1) {
        HuPrcVSleep();
    }
}

void func_80105B8C_meschk(void) {
    s16 pos[2];
    s16 win2;
    s16 win;
    s16 count;
    s16 done;
    MesChkEntry *e;
    u8 *mes;
    u8 *p;
    s16 i;
    s16 idx;
    s16 msg;
    s32 big;
    s16 noWait;

    for (count = 0; D_80106518_meschk[count].start != 0xFFFF; count++) {
    }
    win = func_80061188_main(-1, 60, 20, 200, 20, 0);
    func_80061388_main(win);
    idx = 0;
    done = 0;
    do {
        e = &D_80106518_meschk[idx];
        for (i = 0; i < strlen(e->name); i++) {
            if (e->name[i] == '.') {
                e->name[i] = 0x85;
            }
            if (e->name[i] == '!') {
                e->name[i] = 0xC2;
            }
            if (e->name[i] == '_' || e->name[i] == '-') {
                e->name[i] = '=';
            }
        }
        func_8005D294_main(win);
        func_8005B43C_main(win, (s32)e->name, -1, -1);
        if (e->end == 0) {
            e->end = e->start;
        }
        func_800604A8_main(pos, e->start, e->end);
        mes = func_800364DC_main((void *)e->start);
        for (i = 0, p = mes; i < 5; i++, p++) {
            if ((p[0] == 0x10 || p[0] == 0x20 || p[0] == 0x1A) &&
                (p[1] == 0x10 || p[1] == 0x20 || p[1] == 0x1A) &&
                (p[2] == 0x10 || p[2] == 0x20 || p[2] == 0x1A)) {
                break;
            }
        }
        func_800365E8_main(mes);
        if (i == 5) {
            win2 = func_80061188_main(0, 50, 44, pos[0], pos[1], 0);
            big = 0;
        } else {
            win2 = func_80061188_main(7, 50, 44, pos[0], pos[1], 0);
            big = 1;
        }
        func_80060858_main(win2, 0x3F);
        func_8005FBF8_main(win2, 0xC0, 0x20, 0xC0);
        func_80061388_main(win2);
        msg = e->start;
        while (msg <= e->end) {
            func_8005D294_main(win2);
            mes = func_800364DC_main((void *)msg);
            p = mes;
            noWait = 0;
            while (*p != 0) {
                if (*p == 0xFF) {
                    noWait = 1;
                    break;
                }
                p += (*p == 0x18);
                p++;
            }
            p = mes;
            for (i = 0; i < 5; i++, p++) {
                if ((p[0] == 0x10 || p[0] == 0x20 || p[0] == 0x1A) &&
                    (p[1] == 0x10 || p[1] == 0x20 || p[1] == 0x1A) &&
                    (p[2] == 0x10 || p[2] == 0x20 || p[2] == 0x1A)) {
                    break;
                }
            }
            if ((big == 1) & (i == 5)) {
                func_80061934_main(win2, 0);
                big = 0;
            } else if ((i != 5) & (big != 1)) {
                func_80061934_main(win2, 7);
                big = 1;
            }
            func_800365E8_main(mes);
            func_8005B43C_main(win2, msg, -1, -1);
            while (func_8005E0C0_main(win2) != 0) {
                HuPrcVSleep();
            }
            if (D_800CC69C_main[win2].unk_30 != 0) {
                func_8005E1D8_main(win2, 0, 0);
            } else if (noWait == 0) {
                while (!(D_800D5558_main[0] & 0xC03F)) {
                    HuPrcVSleep();
                }
            }
            if ((D_800CC69C_main[win2].unkA8 & 0x4000) || (D_800D5558_main[0] & 0x4000)) {
                if (e->start < msg) {
                    msg -= 2;
                } else {
                    msg -= 1;
                }
            }
            if ((D_800CC69C_main[win2].unkA8 & 8) || (D_800D5558_main[0] & 8)) {
                if (idx != 0) {
                    idx -= 2;
                } else {
                    idx -= 1;
                }
                break;
            }
            if ((D_800CC69C_main[win2].unkA8 & 4) || (D_800D5558_main[0] & 4)) {
                break;
            }
            if ((D_800CC69C_main[win2].unkA8 & 2) || (D_800D5558_main[0] & 2)) {
                if (idx - 5 >= 0) {
                    idx -= 6;
                } else {
                    idx = -1;
                }
                break;
            }
            if ((D_800CC69C_main[win2].unkA8 & 1) || (D_800D5558_main[0] & 1)) {
                if (idx + 5 < count) {
                    idx += 4;
                } else {
                    idx = count - 1;
                }
                break;
            }
            if ((D_800CDA7C_main[0] & 0x30) == 0x30) {
                done = 1;
                break;
            }
            msg++;
        }
        func_8005F364_main(win2);
        D_800CC69C_main[win2].unkA8 = 0;
        idx++;
        if (idx >= count) {
            idx--;
        }
    } while (done == 0);
}

void func_80106334_meschk(omObjData *arg0) {
    if ((D_80106500_meschk != 0) || (D_800D530C_main != 0)) {
        WipeCreateOut(0, 8);
        arg0->func = &func_80106390_meschk;
        HuAudSeqFadeOut(0x3C);
    }
}

void func_80106390_meschk(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

void *func_80016784_main(s16, s16);
void func_80016FB4_main(s16, void *, s16);
void func_80017320_main(void *);

void func_801063BC_meschk(void) {
    s16 model;
    s16 tex;
    void *mot;
    s16 frame;

    model = func_8000B108_main(0x700A0, 0x2A9);
    tex = func_8000B108_main(0x70001, 8);
    func_8001C5B4_main(model, tex);
    Hu3DModelPosSet(model, 0.0f, 0.0f, 100.0f);
    mot = func_80016784_main(model, 2);
    frame = 0;
    while (1) {
        HuPrcVSleep();
        if (D_80106500_meschk != 0) {
            break;
        }
        func_80016FB4_main(model, mot, frame);
        if (frame >= D_800CCF58_main[HmfModelData[tex].unk02].unk02) {
            frame = 0;
        }
        frame += 2;
    }
    func_80017320_main(mot);
    while (1) {
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_801069E0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_801069E4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_801069F0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_801069FC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A04_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A10_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A20_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A2C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A34_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A40_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A48_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A50_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A58_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A60_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A6C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A7C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A88_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106A94_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AA0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AAC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AB8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AC0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AD0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106ADC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AE4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AEC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AF4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106AFC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B04_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B14_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B24_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B34_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B44_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B54_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B64_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B6C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B78_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B80_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B88_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106B94_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BA0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BB0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BBC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BC8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BD0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BE0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BEC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106BF8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C04_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C10_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C20_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C2C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C38_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C40_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C48_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C54_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C5C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C64_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C6C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C74_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C80_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C88_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C94_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106C9C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CAC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CB4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CC4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CD4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CDC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CE4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CEC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CF4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106CFC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D08_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D14_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D20_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D2C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D38_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D40_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D4C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D54_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D5C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D68_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D74_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D80_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D88_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D94_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106D9C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DA8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DB8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DC0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DCC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DD8_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DE0_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DEC_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106DF4_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106E04_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106E0C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106E1C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106E2C_meschk);

INCLUDE_RODATA("asm/nonmatchings/overlays/meschk/4F69F0", D_80106E34_meschk);
