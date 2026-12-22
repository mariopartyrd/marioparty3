#include "common.h"

extern s8 D_8010FB81_chancetime;
extern s32 D_8010FC14_chancetime;
extern s32 D_8010FC18_chancetime;
extern s32 D_8010FC10_chancetime;
extern s8 D_8010FEC8_chancetime;
extern s8 D_8010FEC9_chancetime;
extern s32 D_8010FEC4_chancetime;
extern void (*D_80110084_chancetime)();
extern s32 D_8010FC1C_chancetime;
extern s32 D_80110008_chancetime;

void func_8010DFA4_chancetime();

void func_8010D320_chancetime(s32);
void func_8010E280_chancetime();
void func_8010F1F8_chancetime();

extern s8 D_80110000_chancetime;
void func_8010D6A4_chancetime(s8);
void func_8010E210_chancetime(void);

extern omObjData *D_801100C8_chancetime;
extern u16 D_8010FE94_chancetime[];

extern s8 D_8010FB80_chancetime;
extern void (*D_801100CC_chancetime)(void);
void func_8010C610_chancetime(void);

typedef struct ChFlag28 {
    /* 0x00 */ u8 flag;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14[3];
    /* 0x1A */ s8 count;
    /* 0x1B */ s8 item[13];
} ChFlag28; // sizeof 0x28
extern s32 D_8010FBF0_chancetime;
extern s32 D_8010FBF4_chancetime[];
extern ChFlag28 D_8010FED0_chancetime[];
extern s32 D_8010FF48_chancetime[3];

typedef struct ChanceTimePos {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
} ChanceTimePos;
extern ChanceTimePos D_8010FB84_chancetime;
extern f32 D_8010FB88_chancetime;
extern f32 D_8010FB8C_chancetime;
extern u16 D_8010FE9A_chancetime;
s32 func_8010872C_chancetime(void);

s32 func_800EDC40_shared_board(void);
void func_80108A88_chancetime(void);
void func_80108B50_chancetime(void);
void func_8010BF48_chancetime(void);
void func_8010F42C_chancetime(void);
extern s32 D_80110004_chancetime;

extern const s32 D_8010FD5C_chancetime[];
s32 func_800EDC40_shared_board(void);
void func_80108A88_chancetime(void);
void func_80108B50_chancetime(void);
void func_8010E1E0_chancetime(void);
extern s32 D_80110004_chancetime;

void func_80108704_chancetime(void);
void func_8010C870_chancetime(void);
extern f32 D_8010FB94_chancetime[];
extern s32 D_8010FC00_chancetime;

void func_8010DB1C_chancetime(s8);

void func_800F5E30_shared_board(s32, s32);
void func_800F5F4C_shared_board(s32, s32);
void func_800F5F60_shared_board(void);
void func_800F5F7C_shared_board(void);
void func_800F7108_shared_board(void);
void func_80106F10_chancetime(void);
void func_8010705C_chancetime(void);
void func_801071A8_chancetime(void);
void func_8010DF70_chancetime(void);
void func_8010E4D0_chancetime(omObjData *);
void func_8010F984_chancetime(omObjData *);
extern s32 D_8010FAE4_chancetime;

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010BF80_chancetime);

void func_8010C5F4_chancetime(s32 arg0) {
    func_8010D320_chancetime(arg0);
}

void func_8010C610_chancetime(void) {
    Vec pos;
    Vec2f screen;

    D_8010FB8C_chancetime += 1.2f;
    D_8010FB8C_chancetime = D_8010FB8C_chancetime > 30.0f ? 30.0f : D_8010FB8C_chancetime;
    D_8010FB88_chancetime -= D_8010FB8C_chancetime;
    if (D_8010FB88_chancetime < 0.0f) {
        D_8010FB8C_chancetime *= -0.1f;
        D_8010FB88_chancetime = 0.0f;
        if (D_8010FC00_chancetime == 0) {
            func_80108704_chancetime();
            D_8010FC00_chancetime = 1;
        }
        if (D_8010FB8C_chancetime >= -0.24000001f) {
            D_8010FC00_chancetime = 0;
            D_801100CC_chancetime = func_8010C870_chancetime;
            D_8010FB88_chancetime = 0.0f;
            return;
        }
    }
    pos.x = 0.0f;
    pos.y = D_8010FB94_chancetime[0] + D_8010FB88_chancetime - 168.0f;
    pos.z = D_8010FB94_chancetime[1];
    Hu3DCam3DToScreen(0, &pos, &screen);
    D_8010FB84_chancetime.x = 74;
    D_8010FB84_chancetime.y = (s32)(screen.y - 120.0f + 25.0f);
    func_8000BBD4_main(D_8010FE9A_chancetime, 161, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[0], D_8010FB84_chancetime.x + 51, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[1], D_8010FB84_chancetime.x + 124, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[2], D_8010FB84_chancetime.x + 87, D_8010FB84_chancetime.y + 116);
}

void func_8010C870_chancetime(void) {
    D_8010FB84_chancetime.x = 74;
    D_8010FB84_chancetime.y = 25;
    func_8000BBD4_main(D_8010FE9A_chancetime, 161, 71);
    func_8000BBD4_main(D_8010FE94_chancetime[0], D_8010FB84_chancetime.x + 51, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[1], D_8010FB84_chancetime.x + 124, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[2], D_8010FB84_chancetime.x + 87, D_8010FB84_chancetime.y + 116);
    if (func_8010872C_chancetime() == 1) {
        D_8010FB88_chancetime = 600.0f;
        D_8010FB8C_chancetime = 0.0f;
        D_8010FB80_chancetime = 0;
        D_8010FB81_chancetime = 1;
        D_801100CC_chancetime = (void (*)(void))func_8010C5F4_chancetime;
    }
}

void func_8010C98C_chancetime(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010C994_chancetime);

void func_8003302C_main(s32, u8);
extern s8 D_8010FC98_chancetime[][13];
extern s16 D_8010FEB0_chancetime[][3];
extern s8 D_801100D0_chancetime[];
extern s8 D_801100DD_chancetime[];

void func_8010CF78_chancetime(s8 type) {
    s8 i;
    s8 j;
    s8 pos;

    D_8010FBF0_chancetime = 0;
    for (i = 0; i < 3; i++) {
        D_8010FBF4_chancetime[i] = 0;
        D_801100DD_chancetime[i] = -1;
        D_8010FED0_chancetime[i].flag = 0;
        D_8010FED0_chancetime[i].unk10 = 2;
        D_8010FED0_chancetime[i].unk12 = 4;
        D_8010FED0_chancetime[i].unk04 = 0;
        D_8010FED0_chancetime[i].unk0C = -1.0f;
    }
    for (i = 0; i < 2; i++) {
        pos = rand8() & 3;
        for (j = 0; j < 4; j++) {
            D_8010FED0_chancetime[i].item[pos] = GwPlayer[D_801100D0_chancetime[j]].chr;
            if (++pos >= 4) {
                pos = 0;
            }
        }
        D_8010FED0_chancetime[i].count = 4;
    }
    pos = rand8() % 13;
    for (j = 0; j < 13; j++) {
        D_8010FED0_chancetime[2].item[pos] = D_8010FC98_chancetime[type][j];
        if (++pos >= 13) {
            pos = 0;
        }
    }
    D_8010FED0_chancetime[2].count = 13;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            D_8010FED0_chancetime[i].unk14[j] = D_8010FEB0_chancetime[i][j];
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            func_8003302C_main(D_8010FED0_chancetime[i].unk14[j], D_8010FED0_chancetime[i].item[2 - j]);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FC98_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCC0_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCC8_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCD0_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCD8_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCE8_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FCF8_chancetime);

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010D320_chancetime);

void func_8010D6A4_chancetime(s8 index) {
    s8 i;
    s8 count;

    D_8010FBF0_chancetime += 1;
    switch (D_8010FBF0_chancetime) {
        case 1:
            D_8010FF48_chancetime[0] = HuAudFXPlay(0x4F9);
            D_8010FBF4_chancetime[0] = 1;
            break;
        case 2:
            D_8010FF48_chancetime[1] = HuAudFXPlay(0x4FA);
            D_8010FBF4_chancetime[1] = 1;
            break;
        case 3:
            D_8010FF48_chancetime[2] = HuAudFXPlay(0x4FB);
            D_8010FBF4_chancetime[2] = 1;
            break;
    }
    D_8010FED0_chancetime[index].flag = 4;
    if (index < 2) {
        if (D_801100DD_chancetime[1 - index] != -1) {
            count = 0;
            for (i = 0; i < 4; i++) {
                if (D_801100DD_chancetime[1 - index] != GwPlayer[D_801100D0_chancetime[i]].chr) {
                    D_8010FED0_chancetime[index].item[count] = GwPlayer[D_801100D0_chancetime[i]].chr;
                    count++;
                }
            }
            D_8010FED0_chancetime[index].count = 3;
            for (i = 0; i < 3; i++) {
                func_8003302C_main(D_8010FED0_chancetime[index].unk14[i], D_8010FED0_chancetime[index].item[2 - i]);
            }
        }
    }
    func_8010DB1C_chancetime(index);
}

void func_8010D92C_chancetime(s8 index) {
    switch (D_8010FBF0_chancetime) {
        case 1:
            if (D_8010FBF4_chancetime[0] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[0]);
            }
            HuAudFXPlay(0x4FC);
            break;
        case 2:
            if (D_8010FBF4_chancetime[1] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[1]);
            }
            HuAudFXPlay(0x4FD);
            break;
        case 3:
            if (D_8010FBF4_chancetime[2] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[2]);
            }
            HuAudFXPlay(0x4FE);
            break;
    }
    D_8010FED0_chancetime[index].flag = 1;
}

void func_8010DA24_chancetime(void) {
    s32 i;

    D_8010FB80_chancetime = 1;
    D_8010FB81_chancetime = 0;
    for (i = 0; i < 3; i++) {
        func_8000BB54_main(D_8010FE94_chancetime[i]);
    }
    func_8000BB54_main(D_8010FE94_chancetime[3]);
    D_801100CC_chancetime = func_8010C610_chancetime;
}

s8 func_8010DAA4_chancetime(void) {
    return D_8010FB81_chancetime;
}

void func_8010DAB0_chancetime(void) {
    omObjData *obj = D_801100C8_chancetime;
    s8 i;

    for (i = 0; i < 3; i++) {
        func_8001C258_main(obj->model[i + 1], 4, 4);
    }
}

void func_8010DB1C_chancetime(s8 index) {
    omObjData *obj = D_801100C8_chancetime;

    func_8000BB94_main(D_8010FE94_chancetime[index]);
    func_8001C258_main(obj->model[index + 1], 4, 0);
}

void func_8010DB78_chancetime(void) {
    D_8010FEC4_chancetime = 0;
    D_8010FEC8_chancetime = 1;
    D_8010FEC9_chancetime = 0;
}

void func_8010DB98_chancetime(void) {
    D_8010FEC8_chancetime = 0;
    D_8010FEC9_chancetime = 1;
}

s16 func_8000B0D4_main(s32, s32);
s16 func_8000B838_main(s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
s16 func_8000CED8_main(s32, s32);
void func_8000CD00_main(s16, f32, f32, f32);
void func_8000D018_main(s16, f32);
void func_800138EC_main(s16, s32, s32);
void func_8005FE54_main(s16, s16);
void func_80061100_main(s16, s32);
void func_8010DF68_chancetime(void);
void func_8010DF70_chancetime(void);
extern s16 D_800D10F2_main;
extern s32 D_80110004_chancetime;
extern s16 D_80110010_chancetime[];
extern s16 D_80110028_chancetime[];
extern omObjData *D_80110080_chancetime;
extern s8 D_801100D0_chancetime[];

void func_8010DBB0_chancetime(void) {
    omObjData *obj;
    HmfModel *model;
    s16 sprite;
    s8 i;

    obj = omAddObj(20, 21, 0, -1, NULL);
    D_80110080_chancetime = obj;
    model = &HmfModelData[D_800D10F2_main];
    model->unk00 = (model->unk00 & 0xF9) | 3;
    func_8001C8A8_main(D_800D10F2_main, 2);
    sprite = func_8000B838_main(0x210026);
    for (i = 0; i < 20; i++) {
        D_80110028_chancetime[i] = InitEspriteSlot(sprite, 0, 1);
        func_8000BCC8_main(D_80110028_chancetime[i], 0);
        func_8000BB94_main(D_80110028_chancetime[i]);
        func_8000BD94_main(D_80110028_chancetime[i], 0, 0);
        func_8000BDDC_main(D_80110028_chancetime[i], 1);
        func_8000BE5C_main(D_80110028_chancetime[i], 0.5f, 0.5f);
    }
    obj->model[1] = func_8000B0D4_main(0x1301CC, 0x2B9);
    Hu3DModelScaleSet(obj->model[1], 0.5f, 0.5f, 0.5f);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C8A8_main(obj->model[1], 4);
    func_8001C258_main(obj->model[1], 4, 4);
    for (i = 1; i < 10; i++) {
        obj->model[i + 1] = Hu3DModelLink(obj->model[1]);
        Hu3DModelScaleSet(obj->model[i + 1], 0.5f, 0.5f, 0.5f);
        func_8001C8A8_main(obj->model[i + 1], 4);
        func_8001C258_main(obj->model[i + 1], 4, 4);
        func_8001C814_main(obj->model[i + 1], 2, 2);
    }
    for (i = 0; i < 10; i++) {
        D_80110010_chancetime[i] = func_8000CED8_main(0xB0004, 0x6A9);
        func_8000CD00_main(D_80110010_chancetime[i], 4.0f, 20.0f, 4.0f);
        func_8000D018_main(D_80110010_chancetime[i], 60.0f);
        func_8001C8A8_main(D_80110010_chancetime[i], 4);
        func_800138EC_main(D_80110010_chancetime[i], 1, 0);
        func_8001C258_main(D_80110010_chancetime[i], 4, 4);
    }
    D_80110004_chancetime = func_80060880_main(100, 160, 14);
    func_80061100_main(D_80110004_chancetime, 5);
    if (!(GwPlayer[D_801100D0_chancetime[0]].stat & 1)) {
        func_8005FE54_main(D_80110004_chancetime, 1 << GwPlayer[D_801100D0_chancetime[0]].pad);
    }
    omPrcSetDestructor(0, func_8010DF68_chancetime);
    D_80110084_chancetime = func_8010DF70_chancetime;
    while (TRUE) {
        D_80110084_chancetime(obj);
        HuPrcVSleep();
    }
}

void func_8010DF68_chancetime(void) {
}

void func_8010DF70_chancetime(void) {
}

void func_8010DF78_chancetime(s8 arg0) {
    D_8010FC14_chancetime = 0;
    D_80110008_chancetime = arg0;
    D_80110084_chancetime = func_8010DFA4_chancetime;
}

void func_8010DFA4_chancetime(void) {
    s32 slot = D_80110008_chancetime;

    func_8005D294_main(D_80110004_chancetime);
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    func_80108B50_chancetime();
    func_8005B43C_main(D_80110004_chancetime, D_8010FD5C_chancetime[slot], -1, -1);
    func_80060C14_main(D_80110004_chancetime, 1);
    while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
        HuPrcVSleep();
    }
    func_80060EA8_main(D_80110004_chancetime, 1);
    func_80108A88_chancetime();
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005F904_main();
    }
    D_80110000_chancetime = slot;
    D_80110084_chancetime = func_8010E1E0_chancetime;
}

void func_8010E1E0_chancetime(void) {
    func_8010D6A4_chancetime(D_80110000_chancetime);
    D_80110084_chancetime = func_8010E210_chancetime;
}

void func_8010E210_chancetime(void) {
    s32 temp_v0;

    temp_v0 = D_8010FC1C_chancetime + 1;
    D_8010FC1C_chancetime = temp_v0;
    if (temp_v0 >= 0xA) {
        D_8010FC14_chancetime = 1;
        D_8010FC1C_chancetime = 0;
        D_80110084_chancetime = func_8010DF70_chancetime;
    }
}

s32 func_8010E258_chancetime(void) {
    return D_8010FC14_chancetime;
}

void func_8010E264_chancetime(void) {
    D_8010FC18_chancetime = 0;
    D_80110084_chancetime = func_8010E280_chancetime;
}

void func_8010E280_chancetime(omObjData *obj) {
    s32 players[2];
    s32 coin = GwPlayer[D_801100D0_chancetime[0]].coin;
    s32 star = GwPlayer[D_801100D0_chancetime[0]].star;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (D_801100DD_chancetime[i] == GwPlayer[j].chr) {
                players[i] = j;
                break;
            }
        }
    }
    func_8010F984_chancetime(obj);
    HuPrcSleep(10);
    D_8010FAE4_chancetime = 1;
    func_800F5E30_shared_board(players[0], players[1]);
    func_800F7108_shared_board();
    func_800F5F4C_shared_board(players[0], players[1]);
    func_800F5F60_shared_board();
    func_800F5F7C_shared_board();
    HuPrcSleep(40);
    func_8010E4D0_chancetime(obj);
    if (coin + 1 == GwPlayer[D_801100D0_chancetime[0]].coin) {
        func_8010705C_chancetime();
    } else if (coin < GwPlayer[D_801100D0_chancetime[0]].coin) {
        func_80106F10_chancetime();
    } else {
        if (star < GwPlayer[D_801100D0_chancetime[0]].star) {
            func_80106F10_chancetime();
        } else if (GwPlayer[D_801100D0_chancetime[0]].coin < coin) {
            func_801071A8_chancetime();
        } else if (GwPlayer[D_801100D0_chancetime[0]].star < star) {
            func_801071A8_chancetime();
        } else {
            func_8010705C_chancetime();
        }
    }
    HuPrcSleep(30);
    D_8010FC18_chancetime = 1;
    D_80110084_chancetime = func_8010DF70_chancetime;
}

s32 func_8010E4C4_chancetime(void) {
    return D_8010FC18_chancetime;
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010E4D0_chancetime);

void func_8010F1DC_chancetime(void) {
    D_8010FC10_chancetime = 0;
    D_80110084_chancetime = func_8010F1F8_chancetime;
}

void func_8010F1F8_chancetime(void) {
    func_8005D294_main(D_80110004_chancetime);
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    func_80108B50_chancetime();
    func_8010BF48_chancetime();
    HuAudFXPlay(0x298);
    func_8005B43C_main(D_80110004_chancetime, 0x1B00, -1, -1);
    func_80060C14_main(D_80110004_chancetime, 1);
    while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
        HuPrcVSleep();
    }
    func_80060EA8_main(D_80110004_chancetime, 1);
    func_80108A88_chancetime();
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005F904_main();
    }
    D_80110084_chancetime = func_8010F42C_chancetime;
}

s32 func_8010F420_chancetime(void) {
    return D_8010FC10_chancetime;
}

void func_8010F42C_chancetime(void) {
    D_8010FC10_chancetime = 1;
    D_80110084_chancetime = func_8010DF70_chancetime;
}

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010F44C_chancetime);

INCLUDE_ASM("asm/nonmatchings/overlays/chancetime/487F50", func_8010F984_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD0C_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD20_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD38_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD3C_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD40_chancetime);

const s32 D_8010FD5C_chancetime[3] = { 0x1B01, 0x1B02, 0x1B03 };

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD68_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FD8C_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FDB0_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FDD4_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FDF8_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FE1C_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/487F50", D_8010FE3C_chancetime);
