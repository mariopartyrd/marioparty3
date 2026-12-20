#include "common.h"

extern s16 D_80109B20_mgenter;
extern s16 D_80109B34_mgenter;
extern s16 D_80109B36_mgenter;
extern s16 D_80109B38_mgenter;
extern s16 D_80109B3A_mgenter;

extern u16 D_80109AA4_mgenter;
extern s16 D_80109AA6_mgenter;
extern u16 D_800D530C_main;
void func_801089A0_mgenter(omObjData *obj);

void func_80109820_mgenter(void);
extern s16 D_80109B76_mgenter;
extern s16 D_80109B7C_mgenter;
extern s16 D_80109B98_mgenter;

extern s16 D_800D1FE0_main;
extern s16 D_80109B74_mgenter;
extern s16 D_80109B2A_mgenter;
extern u16 D_800A6D46_main[][10];
extern s16 D_80109B74_mgenter;
extern s16 D_80109B2E_mgenter;
s16 func_800341C0_main(s32);
void func_80105CD8_mgenter(void);
void func_80106294_mgenter(void);
void func_801079B4_mgenter(void);
void func_80108934_mgenter(omObjData *obj);
void func_80109020_mgenter(void);
extern u16 D_800D1F36_main;
extern f32 D_80109AB0_mgenter;
extern f32 D_80109B64_mgenter;
extern f32 D_80109B78_mgenter;

void func_801059D0_mgenter(void) {
    u32 n;

    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(25);
    omInitObjMan(51, 25);
    func_8005A6B0_main();
    func_8004A208_main();
    omAddObj(10000, 0, 0, -1, func_80108934_mgenter);
    HmfLightMaxSet(1);
    D_80109B78_mgenter = 8000.0f;
    D_80109AB0_mgenter = 45.0f;
    D_80109B64_mgenter = 80.0f;
    CRot.x = 354.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2240.0f;
    Center.x = 0.0f;
    Center.y = 260.0f;
    Center.z = 13.0f;
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 8000.0f);
    omPrcSetStatBit(omAddPrcObj(func_80109020_mgenter, 0x1100, 0x800, 0), 0xA0);
    WipeCreateIn(0xFF, 16);
    D_800CD280_main = 1;
    func_8001F38C_main(0xFF, 0xFF, 0xFF);
    D_80109B74_mgenter = D_800D1F36_main;
    D_80109B7C_mgenter = 1;
    D_80109B76_mgenter = func_800341C0_main(GwSystem.minigame_index);
    D_80109B98_mgenter = 0;
    D_80109B2A_mgenter = GwSystem.minigame_index - 1;
    n = (D_800A6D46_main[D_80109B2A_mgenter][0] & 0x3800) >> 11;
    D_80109B2E_mgenter = n + 1;
    if (D_80109B2E_mgenter >= 2) {
        D_80109B2E_mgenter = n;
    }
    if (D_80109B2A_mgenter == 70) {
        omAddPrcObj(func_80105CD8_mgenter, 0x3F00, 0x2000, 0);
    } else if (D_80109B2A_mgenter == 30) {
        omAddPrcObj(func_801079B4_mgenter, 0x3F00, 0x2000, 0);
    } else {
        omAddPrcObj(func_80106294_mgenter, 0x3F00, 0x2000, 0);
    }
    if (D_800D1FE0_main != 0) {
        GwSystem.show_minigame_explanations = 1;
    } else {
        D_800D1FE0_main++;
    }
    _SetFlag(13);
    HuAudSeqPlay(8);
}


void func_80105C60_mgenter(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 0x19);
    omOvlHisChg(0, 0x68, 0, 4);
    omOvlCallEx(0x70, 0, 2);
    _SetFlag(0xD);
    D_800D1FE0_main++;
}

extern s16 D_80109B24_mgenter;
extern s16 D_800A11E6_main;
extern s16 D_80109B76_mgenter;
extern s16 D_80109B7C_mgenter;
extern s16 D_80109B98_mgenter;
s16 func_800341C0_main(s32);
extern s16 D_80109B2C_mgenter;
extern s16 D_80109B30_mgenter;
extern s16 D_80109B28_mgenter;
extern s16 D_80109B26_mgenter;
extern s16 D_80109B22_mgenter;
extern u16 D_80109B32_mgenter;
extern s16 D_800CB890_main[];
extern u8 D_800CE20A_main;
void func_80108590_mgenter(void);
void func_80106568_mgenter(void);
void func_8010677C_mgenter(void);
void func_80107F0C_mgenter(void);
void func_80106BD0_mgenter(void);
void func_80108560_mgenter(s16 arg0, s16 arg1, s16 arg2, s16 arg3);
void func_801098D8_mgenter(void);

void func_80105CD8_mgenter(void) {
    s16 size[2];
    s16 win;
    s32 ok;

    D_80109B2C_mgenter = D_800A11E6_main;
    if (D_80109B2C_mgenter < 0) {
        D_80109B2C_mgenter = 0;
    }
    D_80109B30_mgenter = 0;
    D_80109B28_mgenter = -1;
    omAddPrcObj(func_80108590_mgenter, 0x3F00, 0x800, 0);
    omAddPrcObj(func_80106568_mgenter, 0x3F00, 0x800, 0);
    omAddPrcObj(func_8010677C_mgenter, 0x3F00, 0x800, 0);
    omAddPrcObj(func_80107F0C_mgenter, 0x3F00, 0x800, 0);
    omAddPrcObj(func_80106BD0_mgenter, 0x3F00, 0x800, 0);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    D_80109B24_mgenter = 0;
    D_80109B26_mgenter = 0;
    HuPrcSleep(10);
    func_80060394_main(3, size, 0x4600, 0x4601, 0x4603);
    win = func_80061188_main(-1, (320 - size[0]) / 2, 180, size[0], size[1], 0);
    func_8005BDFC_main(win, 0);
    func_80061388_main(win);
    D_80109B32_mgenter = 0;
    while (1) {
        func_8005B43C_main(win, 0x4600, -1, -1);
        while (func_8005E0C0_main(win) != 0) {
            HuPrcVSleep();
        }
        func_80108560_mgenter(0x3C, 0x6E, 0x104, 0x6E);
        D_80109B22_mgenter = 1;
        while (1) {
            func_801098D8_mgenter();
            if (D_800CBB6E_main[D_80109B74_mgenter] >= 31 || (D_800D5558_main[D_80109B74_mgenter] & 1)) {
                HuAudFXPlay(1);
                D_80109B30_mgenter = 1;
                D_80109B22_mgenter = 0;
                HuPrcSleep(10);
                D_80109B22_mgenter = 1;
            } else if (D_800CBB6E_main[D_80109B74_mgenter] < -30 || (D_800D5558_main[D_80109B74_mgenter] & 2)) {
                HuAudFXPlay(1);
                D_80109B30_mgenter = -1;
                D_80109B22_mgenter = 0;
                HuPrcSleep(10);
                D_80109B22_mgenter = 1;
            }
            if (D_800D5558_main[D_80109B74_mgenter] & 0x8000) {
                HuAudFXPlay(2);
                D_800A11E6_main = D_80109B2C_mgenter;
                D_800CE20A_main = D_80109B2C_mgenter;
                break;
            }
            if (D_800D5558_main[D_80109B74_mgenter] & 0x4000) {
                HuAudFXPlay(4);
                D_800A11E6_main = -1;
                D_80109B7C_mgenter = 0;
                D_80109AA4_mgenter = 1;
                D_80109AA6_mgenter = 1;
                while (1) {
                    HuPrcVSleep();
                }
            }
            HuPrcVSleep();
        }
        D_80109B22_mgenter = 0;
        D_80109B26_mgenter = 1;
        D_80109B28_mgenter = 0;
        HuPrcSleep(10);
        func_80108560_mgenter(0x50, 0x9B, 0xF0, 0x9B);
        D_80109B22_mgenter = 1;
        func_8005B43C_main(win, 0x4603, -1, -1);
        while (func_8005E0C0_main(win) != 0) {
            HuPrcVSleep();
        }
        while (1) {
            func_801098D8_mgenter();
            if (D_800CBB6E_main[D_80109B74_mgenter] >= 31 || (D_800D5558_main[D_80109B74_mgenter] & 1)) {
                HuAudFXPlay(1);
                if ((s16)++D_80109B32_mgenter >= 3) {
                    D_80109B32_mgenter = 0;
                }
                D_80109B22_mgenter = 0;
                HuPrcSleep(10);
                D_80109B22_mgenter = 1;
            } else if (D_800CBB6E_main[D_80109B74_mgenter] < -30 || (D_800D5558_main[D_80109B74_mgenter] & 2)) {
                HuAudFXPlay(1);
                if ((s16)--D_80109B32_mgenter < 0) {
                    D_80109B32_mgenter = 2;
                }
                D_80109B22_mgenter = 0;
                HuPrcSleep(10);
                D_80109B22_mgenter = 1;
            }
            if (D_800D5558_main[D_80109B74_mgenter] & 0x8000) {
                HuAudFXPlay(2);
                ok = 1;
                break;
            }
            if (D_800D5558_main[D_80109B74_mgenter] & 0x4000) {
                HuAudFXPlay(4);
                ok = 0;
                break;
            }
            HuPrcVSleep();
        }
        if (ok) {
            break;
        }
        D_80109B22_mgenter = 0;
        D_80109B26_mgenter = 2;
        D_80109B28_mgenter = 1;
        HuPrcSleep(10);
    }
    GwPlayer[0].group = 0;
    D_800CB890_main[2] = D_80109B32_mgenter;
    func_8005F364_main(win);
    D_80109B7C_mgenter = 2;
    D_80109B76_mgenter = func_800341C0_main(GwSystem.minigame_index);
    D_80109B98_mgenter = 0;
    D_80109AA4_mgenter = 1;
    while (1) {
        HuPrcVSleep();
    }
}

extern s16 D_80109B24_mgenter;
extern s16 D_800A11E6_main;
extern s16 D_80109B76_mgenter;
extern s16 D_80109B7C_mgenter;
extern s16 D_80109B98_mgenter;
void func_80106568_mgenter(void);
u16 func_801095F4_mgenter(void);
void func_801096EC_mgenter(s32);
void func_801087C0_mgenter(void);
s16 func_800341C0_main(s32);

void func_80106294_mgenter(void) {
    s16 size[2];
    u16 spr;
    s16 win;
    s16 i;
    s16 btn;

    D_800A11E6_main = -1;
    omAddPrcObj(func_80106568_mgenter, 0x3F00, 0x800, 0);
    spr = func_801095F4_mgenter();
    func_801096EC_mgenter(D_800A6D46_main[D_80109B2A_mgenter][0] & 0x7FF);
    func_8000BBD4_main(spr, 0, -100);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    D_80109B24_mgenter = 0;
    for (i = 0; i < 11; i++) {
        func_8000BBD4_main(spr, sindf(i * 9.0f) * 240.0f - 80.0f, 115);
        HuPrcVSleep();
    }
    func_80060394_main(1, size, 0x4607);
    win = func_80061188_main(-1, (320 - size[0]) / 2, 180, size[0], size[1], 0);
    func_8005BDFC_main(win, 0);
    func_80061388_main(win);
    func_8005B43C_main(win, 0x4607, -1, -1);
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    while (1) {
        btn = D_800D5558_main[D_80109B74_mgenter];
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            break;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            D_80109B7C_mgenter = 0;
            D_80109AA4_mgenter = 1;
            D_80109AA6_mgenter = 1;
            while (1) {
                HuPrcVSleep();
            }
        }
        HuPrcVSleep();
    }
    func_801087C0_mgenter();
    func_8005F364_main(win);
    D_80109B7C_mgenter = 2;
    D_80109B76_mgenter = func_800341C0_main(GwSystem.minigame_index);
    D_80109B98_mgenter = 0;
    D_80109AA4_mgenter = 1;
    while (1) {
        HuPrcVSleep();
    }
}

typedef struct MgEnterMes {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 len;
    /* 0x0A */ char unk0A[0x16];
    /* 0x20 */ s16 group[0x2A];
} MgEnterMes; // sizeof 0x74

void func_80106710_mgenter(u8 *str);

void func_80106568_mgenter(void) {
    MgEnterMes mes;
    u8 *str;
    s16 sel;
    s16 i;
    f32 y;

    str = func_800364DC_main(D_80109B2A_mgenter + 0x4700);
    func_80106710_mgenter(str);
    sel = func_8003A308_main((char *)&mes, (char *)str, 0, -1, -1);
    func_80054904_main(mes.group[sel], 0, 0, -100);
    func_800365E8_main(str);
    D_80109B24_mgenter = -1;
    y = (D_80109B2E_mgenter != 1) ? 28.0f : 44.0f;
    while (TRUE) {
        if (D_80109B24_mgenter == 0) {
            for (i = 0; i < 11; i++) {
                func_80054904_main(mes.group[sel], 0, sindf(i * 9.0f) * 160.0f, y);
                HuPrcVSleep();
            }
            D_80109B24_mgenter = -1;
        }
        HuPrcVSleep();
    }
}

void func_80106710_mgenter(u8 *str) {
    u8 *src = str;

    while (*src != 0) {
        *str = *src;
        if (*src >= 0x20 || *src == 0x10 || *src == 0x20 || *src == 0x11) {
            str++;
        }
        src++;
    }
    *str = 0;
}

s32 strlen(char *);
extern s16 D_80109B2C_mgenter;
extern s16 D_80109B30_mgenter;

void func_8010677C_mgenter(void) {
    MgEnterMes mes[3];
    u8 buf[32];
    u8 *str;
    u8 c;
    s16 cur;
    s16 len;
    s16 n;
    s16 sel;
    s16 i;
    s16 j;
    f32 x;

    cur = D_80109B2C_mgenter;
    for (i = 0; i < 3; i++) {
        str = func_800364DC_main(i + 0x4608);
        len = strlen((char *)str);
        n = 0;
        for (j = 0; j <= len; j++) {
            c = str[j];
            if (c < 0x30 && c != 0x20) {
                continue;
            }
            buf[n++] = c;
        }
        buf[n] = 0;
        sel = func_8003A308_main((char *)&mes[i], (char *)buf, 0, -1, -1);
        func_80054904_main(mes[i].group[sel], 0, -340, 52);
        mes[i].len = n;
        func_800365E8_main(str);
    }
    while (TRUE) {
        if (D_80109B24_mgenter == 0) {
            for (i = 0; i < 11; i++) {
                x = sindf(i * 9.0f) * 160.0f;
                func_80054904_main(mes[cur].group[sel], 0, x, 52);
                HuPrcVSleep();
            }
        }
        if (D_80109B30_mgenter != 0) {
            for (i = 1; i < 6; i++) {
                x = (1.0f - cosdf(i * 18.0f)) * 240.0f * D_80109B30_mgenter + 160.0f;
                func_80054904_main(mes[cur].group[sel], 0, x, 52);
                HuPrcVSleep();
            }
            cur += D_80109B30_mgenter;
            if (cur >= 3) {
                cur = 0;
            }
            if (cur < 0) {
                cur = 2;
            }
            for (i = 1; i < 6; i++) {
                x = -(1.0f - sindf(i * 18.0f)) * 240.0f * D_80109B30_mgenter + 160.0f;
                func_80054904_main(mes[cur].group[sel], 0, x, 52);
                HuPrcVSleep();
            }
        }
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC0_mgenter);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC4_mgenter);

typedef struct MgEnterHmfPart {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[0x42];
} MgEnterHmfPart; // sizeof 0x68
typedef struct MgEnterIds {
    u8 v[3];
} MgEnterIds;
extern MgEnterIds D_80109AC0_mgenter;
extern MgEnterIds D_80109AC4_mgenter;
extern s16 D_80109B28_mgenter;
extern u16 D_80109B32_mgenter;
s16 func_8002C834_main(HmfData *, char *);
s32 func_80089750_main(f32);
s32 strlen(char *);

void func_80106BD0_mgenter(void) {
    s16 models[3];
    MgEnterMes mes[3];
    char buf[0x20];
    MgEnterIds mesIds;
    MgEnterIds modelIds;
    HmfData *hmf;
    char *str;
    s16 model;
    s16 len;
    s16 n;
    s16 i;
    s16 j;
    s16 c;
    u16 prev;
    f32 angle;
    f32 base;
    f32 dir;
    f32 rot;
    f32 alpha;
    f32 x;

    mesIds = D_80109AC0_mgenter;
    modelIds = D_80109AC4_mgenter;
    func_8001EF24_main(0x1F4, 0x226, 0xFF, 0xFF, 0xFF);
    for (i = 0; i < 3; i++) {
        model = models[i] = func_8000B108_main(modelIds.v[i] | 0x670000, 0x2BD);
        func_8001C258_main(model, 4, 4);
        func_8001C814_main(model, 1, 1);
        func_8001C6A8_main(model, (s16)D_800CCF58_main[HmfModelData[model].unk02].unk02 / 2);
        angle = i * 120;
        x = sindf(angle) * 500.0f;
        Hu3DModelPosSet(model, x, 0.0f, cosdf(angle) * 500.0f);
        hmf = HmfModelData[model].hmf;
        ((MgEnterHmfPart *)hmf->unk60)[func_8002C834_main(hmf, "atama_2")].unk24 = 1;
        HmfModelData[model].rot.x = 20.0f;
    }
    for (i = 0; i < 3; i++) {
        str = func_800364DC_main((void *)(mesIds.v[i] + 0x4604));
        len = strlen(str);
        n = 0;
        for (c = 0; c <= len; c++) {
            if ((u8)str[c] >= 0x30) {
                buf[n++] = str[c];
            }
        }
        buf[n] = 0;
        func_80054904_main(mes[i].group[func_8003A308_main((char *)&mes[i], buf, 0, -1, -1)], 0, 0xA0, 0x82);
        len = n;
        mes[i].len = n;
        for (n = 0; len > n; n++) {
            func_80055458_main(mes[i].group[0], n + 1, 0);
        }
        func_800365E8_main(str);
    }
    base = 0.0f;
    prev = D_80109B32_mgenter;
    rot = 0.0f;
    while (TRUE) {
        switch (D_80109B28_mgenter) {
            case 0:
                base = (s16)D_80109B32_mgenter * 120;
                prev = (s16)D_80109B32_mgenter;
                for (j = 0; j < 3; j++) {
                    angle = j * 120;
                    angle += base;
                    x = sindf(angle) * 500.0f;
                    Hu3DModelPosSet(models[j], x, 0.0f, cosdf(angle) * 500.0f);
                }
                for (i = 0; i < 3; i++) {
                    if (HmfModelData[models[i]].pos.z > 0.0f) {
                        func_8001C258_main(models[i], 4, 0);
                    } else {
                        func_8001C258_main(models[i], 4, 4);
                    }
                }
                for (i = 0; i < 6; i++) {
                    alpha = i * 51.0f;
                    for (j = 0; j < mes[(s16)D_80109B32_mgenter].len; j++) {
                        func_80055458_main(mes[(s16)D_80109B32_mgenter].group[0], j + 1, alpha);
                    }
                    HuPrcVSleep();
                }
                break;
            case 1:
                for (i = 0; i < 3; i++) {
                    func_8001C258_main(models[i], 4, 4);
                }
                func_8001C258_main(models[(s16)D_80109B32_mgenter], 4, 0);
                for (i = 0; i < 6; i++) {
                    alpha = i * 51.0f;
                    for (j = 0; j < mes[(s16)D_80109B32_mgenter].len; j++) {
                        func_80055458_main(mes[(s16)D_80109B32_mgenter].group[0], j + 1, 255.0f - alpha);
                    }
                    HuPrcVSleep();
                }
                HuPrcSleep(5);
                for (i = 0; i < 3; i++) {
                    func_8001C258_main(models[i], 4, 4);
                }
                break;
        }
        D_80109B28_mgenter = -1;
        if ((s16)prev != (s16)D_80109B32_mgenter) {
            dir = -func_80089750_main((s16)prev - (s16)D_80109B32_mgenter);
            if (((s16)D_80109B32_mgenter == 2 && (s16)prev == 0) || ((s16)D_80109B32_mgenter == 0 && (s16)prev == 2)) {
                dir = -dir;
            }
            for (i = 0; i < 3; i++) {
                func_8001C258_main(models[i], 4, 0);
            }
            for (i = 1; i < 11; i++) {
                for (j = 0; j < 3; j++) {
                    angle = j * 120;
                    angle += base;
                    angle += i * 12 * dir;
                    x = sindf(angle) * 500.0f;
                    Hu3DModelPosSet(models[j], x, 0.0f, cosdf(angle) * 500.0f);
                    func_8008A2A0_main(HmfModelData[models[j]].mtx, rot);
                }
                alpha = i * 25;
                for (j = 0; j < mes[(s16)prev].len; j++) {
                    func_80055458_main(mes[(s16)prev].group[0], j + 1, 255.0f - alpha);
                }
                for (j = 0; j < mes[(s16)D_80109B32_mgenter].len; j++) {
                    func_80055458_main(mes[(s16)D_80109B32_mgenter].group[0], j + 1, alpha);
                }
                rot += 3.0f;
                HuPrcVSleep();
            }
            prev = D_80109B32_mgenter;
            for (i = 0; i < 3; i++) {
                if (HmfModelData[models[i]].pos.z > 0.0f) {
                    func_8001C258_main(models[i], 4, 0);
                } else {
                    func_8001C258_main(models[i], 4, 4);
                }
            }
            base = (s16)D_80109B32_mgenter * 120;
        }
        for (j = 0; j < 3; j++) {
            func_8008A2A0_main(HmfModelData[models[j]].mtx, rot);
        }
        rot += 3.0f;
        HuPrcVSleep();
    }
}

extern s16 D_800CB890_main[];

void func_801079B4_mgenter(void) {
    s16 size[2];
    u8 buf[16];
    u16 spr;
    s16 win1;
    s16 win2;
    s16 num;
    s16 d;
    s16 i;
    u16 btn;
    s32 wrap;

    D_800A11E6_main = -1;
    omAddPrcObj(func_80106568_mgenter, 0x3F00, 0x800, 0);
    spr = func_801095F4_mgenter();
    func_801096EC_mgenter(D_800A6D46_main[D_80109B2A_mgenter][0] & 0x7FF);
    func_8000BBD4_main(spr, 0, -100);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    D_80109B24_mgenter = 0;
    for (i = 0; i < 11; i++) {
        func_8000BBD4_main(spr, sindf(i * 9.0f) * 240.0f - 80.0f, 100);
        HuPrcVSleep();
    }
    func_80060394_main(1, size, 0x4601);
    win1 = func_80061188_main(-1, (320 - size[0]) / 2, 180, size[0], size[1], 0);
    for (i = 0; i < 4; i++) {
        buf[i] = 0xA0;
    }
    buf[i] = 0;
    func_8006022C_main((u32)buf, 0);
    func_80060394_main(1, size, 0x4602);
    win2 = func_80061188_main(-1, (320 - size[0]) / 2, 155, size[0], size[1], 0);
    func_8005BDFC_main(win1, 0);
    func_80061388_main(win1);
    func_8005B43C_main(win1, 0x4601, -1, -1);
    num = 100;
    func_80107E5C_mgenter(win2, 100, buf);
    func_8005B43C_main(win2, 0x4602, -1, -1);
    while (func_8005E0C0_main(win2)) {
        HuPrcVSleep();
    }
    func_80061388_main(win2);
    while (TRUE) {
        btn = D_800D0590_main[D_80109B74_mgenter];
        if (btn & 0x800) {
            d = 100;
        } else {
            d = (btn & 0x400) ? -100 : 0;
        }
        wrap = num == 1000;
        if (wrap && d > 0) {
            num = 100;
        } else if (num + d >= 1000) {
            num = 1000;
        } else if (num + d < 100) {
            num = 1000;
        } else {
            num += d;
        }
        if (d != 0) {
            func_80107E5C_mgenter(win2, num, buf);
            func_8005B43C_main(win2, 0x4602, -1, -1);
        }
        btn = D_800D5558_main[D_80109B74_mgenter];
        if ((s16)D_800D5558_main[D_80109B74_mgenter] & 0x8000) {
            HuAudFXPlay(2);
            D_800CB890_main[2] = num;
            break;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            D_80109B7C_mgenter = 0;
            D_80109AA4_mgenter = 1;
            D_80109AA6_mgenter = 1;
            while (TRUE) {
                HuPrcVSleep();
            }
        }
        HuPrcVSleep();
    }
    func_801087C0_mgenter();
    func_8005F364_main(win1);
    func_8005F364_main(win2);
    D_80109B7C_mgenter = 2;
    D_80109B76_mgenter = func_800341C0_main(GwSystem.minigame_index);
    D_80109B98_mgenter = 0;
    D_80109AA4_mgenter = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107E5C_mgenter(s16 win, s16 num, u8 *buf) {
    s16 i;

    sprintf((char *)buf, "%04d", num);
    if (buf[0] == '0') {
        buf[0] = 0x1A;
    }
    for (i = 0; i < 4; i++) {
        if (buf[i] >= '0' && buf[i] <= '9') {
            buf[i] += 0x70;
        }
    }
    func_8005B6BC_main(win, (u32)buf, 0);
}

extern f32 D_80109AA0_mgenter;
void func_8000BE5C_main(u16, f32, f32);

void func_80107F0C_mgenter(void) {
    u16 spr;
    s16 i;
    f32 s;
    f32 x;

    D_80109B24_mgenter = -1;
    spr = func_801095F4_mgenter();
    func_801096EC_mgenter((s16)((D_800A6D46_main[D_80109B2A_mgenter][0] & 0x7FF) + D_80109B2C_mgenter * 2));
    func_8000BB94_main(spr);
    D_80109B26_mgenter = -1;
    while (1) {
        switch (D_80109B26_mgenter) {
            case 0:
                func_8000BB54_main(spr);
                for (i = 0; i < 11; i++) {
                    x = sindf(i * 9.0f) * 240.0f - 80.0f;
                    func_8000BBD4_main(spr, x, D_80109AA0_mgenter);
                    HuPrcVSleep();
                }
                D_80109B26_mgenter = -1;
                break;
            case 1:
                for (i = 1; i < 11; i++) {
                    s = sindf(i * 9.0f);
                    D_80109AA0_mgenter = 115.0f - s * 35.0f;
                    func_8000BBD4_main(spr, 160, D_80109AA0_mgenter);
                    func_8000BE5C_main(spr, 1.0f - s * 0.2f, 1.0f - s * 0.2f);
                    s = 1.0f - s;
                    func_8001EF24_main((s16)(970.0f - s * 100.0f), (s16)(975.0f - s * 100.0f), 0xFF, 0xFF, 0xFF);
                    HuPrcVSleep();
                }
                D_80109B26_mgenter = -1;
                break;
            case 2:
                for (i = 1; i < 11; i++) {
                    s = 1.0f - sindf(i * 9.0f);
                    D_80109AA0_mgenter = 115.0f - s * 35.0f;
                    func_8000BBD4_main(spr, 160, D_80109AA0_mgenter);
                    func_8000BE5C_main(spr, 1.0f - s * 0.2f, 1.0f - s * 0.2f);
                    s = 1.0f - s;
                    func_8001EF24_main((s16)(970.0f - s * 100.0f), (s16)(975.0f - s * 100.0f), 0xFF, 0xFF, 0xFF);
                    HuPrcVSleep();
                }
                D_80109B26_mgenter = -1;
                break;
        }
        if (D_80109B30_mgenter != 0) {
            for (i = 1; i < 6; i++) {
                x = (1.0f - cosdf(i * 18.0f)) * 240.0f * D_80109B30_mgenter + 160.0f;
                func_8000BBD4_main(spr, x, D_80109AA0_mgenter);
                HuPrcVSleep();
            }
            D_80109B2C_mgenter += D_80109B30_mgenter;
            if (D_80109B2C_mgenter >= D_80109B2E_mgenter) {
                D_80109B2C_mgenter = 0;
            }
            if (D_80109B2C_mgenter < 0) {
                D_80109B2C_mgenter = D_80109B2E_mgenter - 1;
            }
            func_801096EC_mgenter((s16)((D_800A6D46_main[D_80109B2A_mgenter][0] & 0x7FF) + D_80109B2C_mgenter * 2));
            for (i = 1; i < 6; i++) {
                x = -(1.0f - sindf(i * 18.0f)) * 240.0f * D_80109B30_mgenter + 160.0f;
                func_8000BBD4_main(spr, x, D_80109AA0_mgenter);
                HuPrcVSleep();
            }
            D_80109B30_mgenter = 0;
        }
        HuPrcVSleep();
    }
}

void func_80108560_mgenter(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    D_80109B34_mgenter = arg0;
    D_80109B36_mgenter = arg2;
    D_80109B38_mgenter = arg1;
    D_80109B3A_mgenter = arg3;
    D_80109B20_mgenter = 1;
}

extern s16 D_80109B22_mgenter;

void func_80108590_mgenter(void) {
    s8 cur = 0;
    s16 active = 0;
    u16 spr1;
    u16 spr2;
    s16 alpha;
    s16 prev;
    s16 delta;
    s16 id1;
    s16 id2;

    D_80109B22_mgenter = 0;
    D_80109B20_mgenter = 0;
    id1 = func_8000B838_main(0x140012);
    id2 = func_8000B838_main(0x140013);
    spr1 = InitEspriteSlot(id1, 0, 1);
    spr2 = InitEspriteSlot(id2, 0, 1);
    func_8000BCC8_main(spr1, 0x4800);
    func_8000BCC8_main(spr2, 0x4800);
    func_8000BBD4_main(spr1, 160, 120);
    func_8000BBD4_main(spr2, 160, 120);
    func_8000BB94_main(spr1);
    func_8000BB94_main(spr2);
    alpha = 0;
    delta = 0;
    while (1) {
        HuPrcVSleep();
        if (cur != D_80109B22_mgenter) {
            cur = D_80109B22_mgenter;
            active = 1;
            delta = (D_80109B22_mgenter != 0) ? 63 : -63;
        }
        if (active) {
            prev = alpha;
            alpha += delta;
            if (alpha >= 255) {
                active = 0;
                alpha = 255;
            } else if (alpha <= 0) {
                active = 0;
                alpha = 0;
            }
            if (alpha != 0) {
                if (prev == 0) {
                    func_8000BB54_main(spr1);
                    func_8000BB54_main(spr2);
                }
                func_8000BBFC_main(spr1, alpha);
                func_8000BBFC_main(spr2, alpha);
            } else {
                func_8000BB94_main(spr1);
                func_8000BB94_main(spr2);
            }
        }
        if (D_80109B20_mgenter != 0) {
            func_8000BBD4_main(spr1, D_80109B34_mgenter, D_80109B38_mgenter);
            func_8000BBD4_main(spr2, D_80109B36_mgenter, D_80109B3A_mgenter);
            D_80109B20_mgenter = 0;
        }
    }
}

void func_801087C0_mgenter(void) {
    s16 type = D_800A6D44_main[D_80109B2A_mgenter].minigameType;
    s16 i;

    if (type == 1 || type == 2) {
        for (i = 0; i < 4; i++) {
            if (GwPlayer[i].group >= 2) {
                break;
            }
        }
        if (i == 4) {
            return;
        }
        if (type == 2) {
            for (i = 0; i < 4; i++) {
                if (GwPlayer[i].group != 0) {
                    GwPlayer[i].group = 1;
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (GwPlayer[i].group < 2) {
                    GwPlayer[i].group = 0;
                } else {
                    GwPlayer[i].group = 1;
                }
            }
        }
    }
}

void func_80108934_mgenter(omObjData *obj) {
    if (D_80109AA4_mgenter != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        if (D_80109AA6_mgenter == 0) {
            HuAudSeqFadeOut(60);
        }
        obj->func = func_801089A0_mgenter;
    }
}

void func_801089A0_mgenter(omObjData *obj) {
    if (WipeStatGet() == 0) {
        func_80109820_mgenter();
        func_8005F524_main();
        switch (D_80109B7C_mgenter) {
            case 0:
                omOvlReturnEx(1);
                break;
            case 2:
                omOvlCallEx(D_80109B76_mgenter, D_80109B98_mgenter, 0x111);
                break;
            case 1:
                omOvlGotoEx(D_80109B76_mgenter, D_80109B98_mgenter, 0x111);
                break;
        }
    }
}
