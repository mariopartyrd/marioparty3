#include "common.h"

extern s16 D_80109B20_mgenter;
extern s16 D_80109B34_mgenter;
extern s16 D_80109B36_mgenter;
extern s16 D_80109B38_mgenter;
extern s16 D_80109B3A_mgenter;

extern u16 D_80109AA4_mgenter;
extern s16 D_80109AA6_mgenter;
extern u16 D_800D530C_main;
void func_801089A0_mgenter(omObjData *);

s16 func_800341C0_main(s8);
void func_80105CD8_mgenter(void);
void func_80106294_mgenter(void);
void func_801079B4_mgenter(void);
void func_80108934_mgenter(omObjData *);
void func_80109020_mgenter(void);
extern u16 D_800A6D46_main[];
extern u16 D_800D1F36_main;
extern s16 D_800D1FE0_main;
extern f32 D_80109AB0_mgenter;
extern s16 D_80109B2A_mgenter;
extern s16 D_80109B2E_mgenter;
extern f32 D_80109B64_mgenter;
extern u16 D_80109B74_mgenter;
extern s16 D_80109B76_mgenter;
extern f32 D_80109B78_mgenter;
extern s16 D_80109B7C_mgenter;
extern s16 D_80109B98_mgenter;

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
    n = (D_800A6D46_main[D_80109B2A_mgenter * 10] & 0x3800) >> 11;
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

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80105C60_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80105CD8_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80106294_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80106568_mgenter);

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

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_8010677C_mgenter);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC0_mgenter);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC4_mgenter);

typedef struct MgEnterMes {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 len;
    /* 0x0A */ char unk0A[0x16];
    /* 0x20 */ s16 group[0x2A];
} MgEnterMes; // sizeof 0x74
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

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801079B4_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80107E5C_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80107F0C_mgenter);

void func_80108560_mgenter(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    D_80109B34_mgenter = arg0;
    D_80109B36_mgenter = arg2;
    D_80109B38_mgenter = arg1;
    D_80109B3A_mgenter = arg3;
    D_80109B20_mgenter = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80108590_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801087C0_mgenter);

void func_80108934_mgenter(omObjData *obj) {
    if (D_80109AA4_mgenter != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        if (D_80109AA6_mgenter == 0) {
            HuAudSeqFadeOut(60);
        }
        obj->func = func_801089A0_mgenter;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801089A0_mgenter);
