#include "common.h"
#include "game/board.h"

extern omObjData *D_801163BC_duel05;
extern Vec D_80105540_name_81;

void func_800FC8C4_name_81(Vec *);
void func_800ECD88_name_81(s32, s32, s32);

void func_8010E96C_duel05(void);

void func_800FF640_name_81(s32);
void func_8010DA04_duel05(void);

void func_8010E1C4_duel05(void);

void func_8010E7D0_duel05(void);

GW_PLAYER *MBDGetPlayerStruct(s32);
void func_800E9F4C_name_81(s32, s8 *, s8 *);

void func_800EB708_name_81(s32, s32, Vec *);
f32 func_800D76D0_name_81(Vec *);

typedef struct DuelPrcVec {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk_0C[4];
} DuelPrcVec; // sizeof 0x10

void func_80105CD0_duel05(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F30_duel05(void);

void func_800D8E88_name_81(void);
void func_8001C814_main(s16, s16, s16);

extern Object *D_801163C8_duel05;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

extern Object *D_801163D0_duel05;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

void func_800E18C0_name_81(void);
void func_800E1960_name_81(void);
void func_800E1F38_name_81(void);
void func_800ED214_name_81(s32);

void func_80100CEC_name_81(u8);

extern s16 D_800D51F8_main;
extern s32 D_801163A0_duel05;
void func_800E1854_minigame(s32);
extern s32 D_801163A4_duel05;
extern s32 D_801163A8_duel05;
extern s32 D_801163AC_duel05;

void func_80106318_duel05(void);

Object *func_800D8010_name_81(s32, s32);
void func_8001C258_main(s16, s32, s32);
void func_8001C8E4_main(s16, u32);
void func_8001C448_main(s16);
void func_800D8944_name_81(Object *);
void func_800D8F0C_name_81(Object *);

typedef struct DuelObjWork {
    /* 0x000 */ char unk_00[0x180];
    /* 0x180 */ s16 unk_180[16];
    /* 0x1A0 */ s16 unk_1A0[16];
    /* 0x1C0 */ s16 unk_1C0[16];
    /* 0x1E0 */ s16 unk_1E0;
    /* 0x1E2 */ char unk_1E2[0x82];
} DuelObjWork; // sizeof 0x264

void func_80016638_main(s16);
void func_800166D0_main(void);

void func_800FAD04_name_81(s32);
void func_800FAE18_name_81(Object *, s32, s32);
void func_800EFABC_name_81(void *);
void func_800D90D0_name_81(Object *, s16, u16);
void func_800FADB4_name_81(void);

Process *func_800EC1E4_name_81(Vec *, Vec *, Vec *, f32);

void func_800EBF2C_name_81(Vec *, Vec *, Vec *);

void func_800E14D8_name_81(s32, s32);
void func_800F7378_name_81(s32, s32);

void func_800F38DC_name_81(s32, s32, s32);
void func_80110038_duel05(s32);

void func_800EDD50_name_81(Vec *);
void func_800EE0F4_name_81(s32);
void func_800EDF48_name_81(void);
void *func_800FFC2C_name_81(s16, s16, s32);
void func_800EE74C_name_81(s32);
void func_800FFCCC_name_81(void *);
void func_800EDF78_name_81(void);
void func_800EE468_name_81(s32);
void func_800EDDBC_name_81(void);
void func_800F3880_name_81(s32, s16, s32);
void func_8004ACE0_main(s32, s16);
void func_800EFABC_name_81(void *);

Process *func_800EE40C_name_81(s32);
Process *func_800E4A74_name_81(s32);
void func_800D8F3C_name_81(Object *);
Object *MBDGetPlayerPartnerRef(s32, s32);
void Duel_PowerUpPartners(s32);
void Duel_PowerDownPartners(s32);

extern s16 D_801156E0_duel05;
extern s16 D_801156E2_duel05;
SpaceData *MBDMasuGet(s16);

extern s16 D_801156E8_duel05;
extern s16 D_801156EA_duel05;
SpaceData *MBDMasuGet(s16);

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
BellMotion *func_8001D33C_main(s16, char *);
extern Object *D_801163C0_duel05;
extern char D_80115E78_duel05[];

u16 MBDCameraPos2DSet(Vec2f *);
void MBDCameraPos2DGet(Vec2f *);
s32 func_800EFE20_name_81(f32);
void func_800FC888_name_81(s32);

typedef struct DuelItemWindow {
    /* 0x00 */ char unk00[0xA];
    /* 0x0A */ s16 group;
    /* 0x0C */ s16 *sprites;
} DuelItemWindow;
DuelItemWindow *func_800F4528_name_81(s16, s16);
void func_800F4584_name_81(DuelItemWindow *);
void func_800F74E4_name_81(s32);
void func_800F75EC_name_81(s32);
Process *func_800E0924_name_81(void);
extern void (*D_80115880_duel05[])(void);

void func_8010EA00_duel05(omObjData *);
extern omObjData *D_801163D8_duel05;
void func_800FC5B4_name_81(void (*)(void));

#include "game/board.h"
void func_800EA46C_name_81(event_table_entry *);
void func_800FC5A8_name_81(void (*)(void));
void func_800FC59C_name_81(void (*)(void));
extern event_table_entry D_801158B0_duel05[];
extern event_table_entry D_80115D00_duel05[];
void func_801138DC_duel05(void);
s32 func_80115378_duel05(void);

void func_80115370_duel05(s8 *, s8 *);

void func_800EAFC4_name_81(s32);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010DCB8_duel05(void);
void func_8010DD4C_duel05(void);
void func_8010E358_duel05(void);
void func_8010EAFC_duel05(void);
void func_8010D96C_duel05(void);

extern s32 D_801156D0_duel05[];
extern Process *D_801163C4_duel05;
void func_8010DB3C_duel05(void);

void func_800F8C68_name_81(s16);

void func_8010DDFC_duel05(void);
extern Process *D_801156E4_duel05;
extern f32 D_801163CC_duel05;

void func_8010E408_duel05(void);
extern Process *D_801156EC_duel05;
extern f32 D_801163D4_duel05;

extern f32 D_801156CC_duel05;

typedef struct DuelCameraPoints {
    Vec center;
    Vec at;
    Vec pos;
} DuelCameraPoints;
void func_800ECD0C_name_81(s32, s32, s32);
void func_800E27D4_name_81(s32, Vec *, Vec *, Vec *);

s16 MBDMasuLinkMasuIdGet(u16, u16);
void func_800D6CA0_name_81(void *);
s32 func_800D7250_name_81(void *, s32);
s32 func_800D742C_name_81(void *, s16, s32);
s32 func_800D7518_name_81(void *);
void *func_800D76A0_name_81(s16, void *);
s16 func_800D97B0_name_81(void *);
s32 func_800F37B8_name_81(s16 playerIndex);
void func_800ED788_name_81(s8);
extern u8 D_80115A18_duel05[];
extern u8 D_80115B80_duel05[];

extern u8 D_80115B50_duel05[];
extern u8 D_80115B98_duel05[];

typedef struct DuelSpr24 {
    u16 model;
    char unk02[0x22];
} DuelSpr24;
extern DuelSpr24 *D_800CBB60_main;
s16 func_80014618_main(s16, s32);
void func_800146DC_main(s16, s32, s32);
void func_800147FC_main(s16, s32, s32, s32);
void func_80014794_main(s16, s32);
void func_8010B140_duel05(omObjData *);

void func_801059D0_duel05(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel05(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_801163A0_duel05 = func_800E1824_name_81(0, 0xA0, 1);
    D_801163A4_duel05 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_801163A8_duel05 = func_800E1824_name_81(1, 0xBC, 1);
    D_801163AC_duel05 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel05(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_minigame(D_801163A0_duel05);
    func_800E1854_minigame(D_801163A4_duel05);
    func_800E1854_minigame(D_801163A8_duel05);
    func_800E1854_minigame(D_801163AC_duel05);
}

void func_80105B64_duel05(void) {
    GwSystem.current_board_index = 4;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190U);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80105BA0_duel05);

void func_80105C74_duel05(s32 arg0, s32 arg1, Vec *arg2) {
    f32 angle;

    func_800EB708_name_81(arg0, arg1, arg2);
    angle = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->x = sindf(angle);
    arg2->z = cosdf(angle);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80105CD0_duel05);

Process *func_80105EC0_duel05(Object *arg0) {
    Process *process = omAddPrcObj(func_80105CD0_duel05, 10, 0, 0x40);
    DuelPrcVec *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcVec));

    process->user_data = work;
    work->pos.x = arg0->coords.x;
    work->pos.y = arg0->coords.y;
    work->pos.z = arg0->coords.z;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80105F30_duel05);

Process *func_801060E0_duel05(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F30_duel05, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_8010616C_duel05(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
    Vec offset;
    f32 angle;
    f32 s;

    HuVecCopy3F(prev, &obj->coords);
    if (target != NULL) {
        HuVecCopy3F(pos, &target->coords);
    } else {
        HuVecCopy3F(pos, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)&obj->coords, (s32)pos, &obj->rot);
    angle = func_800D76D0_name_81(&obj->rot) + 180.0f;
    offset.x = sindf(angle) * dist;
    offset.y = 0.0f;
    offset.z = cosdf(angle) * dist;
    HuVecAdd(pos, pos, &offset);
}

void func_80106250_duel05(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

void func_80106270_duel05(Object *obj, GW_PLAYER *player, s32 flags, f32 speed) {
    speed += 0.5f;
    if (flags & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81, speed);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, speed);
    }
}

void func_801062D0_duel05(Object *obj, GW_PLAYER *player, s32 flags) {
    if (flags & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81);
    }
}

void func_80106318_duel05(void) {
    s32 *args = HuPrcCurrentGet()->user_data;
    s32 strength = args[0];
    s32 decay = args[1];
    Vec2f base;
    Vec2f pos;

    MBDCameraPos2DGet(&base);
    func_800FC888_name_81(0);
    while (strength >= 0) {
        pos.x = func_800EFE20_name_81(strength) + base.x - strength / 2;
        pos.y = func_800EFE20_name_81(strength) + base.y - strength / 2;
        MBDCameraPos2DSet(&pos);
        HuPrcVSleep();
        pos.x = func_800EFE20_name_81(strength) + base.x - strength / 2;
        pos.y = func_800EFE20_name_81(strength) + base.y - strength / 2;
        MBDCameraPos2DSet(&pos);
        HuPrcVSleep();
        strength -= decay;
    }
    func_800FC888_name_81(4);
    omDelPrcObj(NULL);
}

Process *func_8010646C_duel05(s32 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_80106318_duel05, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_801064D8_duel05);

Object *func_80106750_duel05(s32 arg0) {
    Object *obj = func_800D8010_name_81(arg0 & 0xFF, 0);

    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_801067E4_duel05(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81();
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80106838_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80107198_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_801079C8_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80107ECC_duel05);

void func_801084B4_duel05(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_800FAD04_name_81(5);
    if (arg5 == 2) {
        HuAudFXPlay(0x25D);
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
    }
    HuAudFXPlay(0x25D);
    func_800FAE18_name_81(arg2, 0, 0);
    func_800EFABC_name_81(arg2);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800FADB4_name_81();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80108560_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80109414_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80109898_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010A220_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010AAC0_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010AD58_duel05);

void func_8010AFC4_duel05(void) {
    DuelObjWork *work;
    void *data;
    s32 i;

    func_800142A0_main(0x1A);
    D_801163BC_duel05 = omAddObj(0x1F4, 0, 0, -1, func_8010B140_duel05);
    work = D_801163BC_duel05->data = HuMemAllocTag(sizeof(DuelObjWork), 0x7918);
    data = DataRead(0xB0047);
    for (i = 0; i < 16; i++) {
        if (i == 0) {
            work->unk_1A0[0] = HmfSprModelCreate(data, 0x1A0D, 8);
        } else {
            work->unk_1A0[i] = func_80014618_main(work->unk_1A0[0], 8);
        }
        func_800146DC_main(work->unk_1A0[i], 6, 0x180);
        work->unk_1C0[i] = D_800CBB60_main[work->unk_1A0[i]].model;
        func_800147FC_main(work->unk_1A0[i], 0xFF, 0x40, 8);
        func_80014794_main(work->unk_1A0[i], 0xC8);
        func_8001C2FC_main(work->unk_1C0[i], 0x70000000, 0x70000000);
    }
    DataClose(data);
    for (i = 0; i < 16; i++) {
        work->unk_180[i] = 0;
    }
    D_801163BC_duel05->work[0] = 0;
    work->unk_1E0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010B140_duel05);

s32 func_8010B490_duel05(void) {
    DuelObjWork *work = D_801163BC_duel05->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B4D0_duel05(void) {
    DuelObjWork *work = D_801163BC_duel05->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_801163BC_duel05);
    func_800166D0_main();
}

void func_8010B538_duel05(void) {
    D_801163BC_duel05->work[0] = 1;
}

void func_8010B54C_duel05(void) {
    D_801163BC_duel05->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010B55C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010BCE4_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010CE78_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010D434_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010D96C_duel05);

void func_8010DA04_duel05(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(0x1C, 0x245, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010DCB8_duel05();
    func_8010DD4C_duel05();
    func_8010E358_duel05();
    func_8010EAFC_duel05();
    func_8010D96C_duel05();
}

void func_8010DA94_duel05(void) {
    if (GwSystem.playMode & 4) {
        HuAudSeqPlay(0x1F);
    } else {
        HuAudSeqPlay(0x1E);
    }
    Hu3DCamInit(2);
    func_8010DA04_duel05();
    func_800EA46C_name_81(D_801158B0_duel05);
    func_800EA46C_name_81(D_80115D00_duel05);
    func_800FC5A8_name_81(func_801138DC_duel05);
    func_800FC59C_name_81(func_80115378_duel05);
    func_800FF640_name_81(0);
}

void func_8010DB10_duel05(void) {
    Hu3DCamInit(1U);
    func_8010DA04_duel05();
    func_800FF640_name_81(1);
}

void func_8010DB3C_duel05(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    BellMotion *motion;
    s16 model;

    while (TRUE) {
        model = D_801163C0_duel05->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_801163C0_duel05->omObj1->model[0], name);
        angle += D_801156CC_duel05;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010DC14_duel05(void) {
    func_8002FD8C_main(D_801163C0_duel05->omObj1->model[0], HmfModelData[D_801163C0_duel05->omObj1->model[0]].unk02, D_80115E78_duel05, 0x4C, 0x46);
    func_8001D33C_main(D_801163C0_duel05->omObj1->model[0], D_80115E78_duel05)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

void func_8010DCB8_duel05(void) {
    Object *obj = func_800D8010_name_81(0x34, (s32)D_801156D0_duel05);

    func_800D8944_name_81(obj);
    D_801163C0_duel05 = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBDMasuGet(0x23)->coords);
    func_8010DC14_duel05();
    D_801163C4_duel05 = omAddPrcObj(func_8010DB3C_duel05, 10, 0, 0);
    omPrcSetStatBit(D_801163C4_duel05, 0xA0);
}

void func_8010DD4C_duel05(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(obj);
    D_801163C8_duel05 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_801156E0_duel05);
    end = MBDMasuGet(D_801156E2_duel05);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

void func_8010DDFC_duel05(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    HmfModel *model;

    while (TRUE) {
        sincosdf(sindf(angle) * D_801163CC_duel05, &HmfModelData[D_801163C8_duel05->omObj1->model[0]].mtx[1], &HmfModelData[D_801163C8_duel05->omObj1->model[0]].mtx[0]);
        angle += 45;
        HmfModelData[D_801163C8_duel05->omObj1->model[0]].mtx[4] = -HmfModelData[D_801163C8_duel05->omObj1->model[0]].mtx[1];
        model = &HmfModelData[D_801163C8_duel05->omObj1->model[0]];
        model->mtx[5] = model->mtx[0];
        model = &HmfModelData[D_801163C8_duel05->omObj1->model[0]];
        model->mtx[2] = model->mtx[3] = model->mtx[7] = model->mtx[6] = model->mtx[8] = model->mtx[9] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
        model = &HmfModelData[D_801163C8_duel05->omObj1->model[0]];
        model->mtx[10] = model->mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

void func_8010DF78_duel05(Vec *pos) {
    Process *proc;
    s32 *data;

    D_801163CC_duel05 = 10.0f;
    proc = omAddPrcObj(func_8010DDFC_duel05, 10, 0, 0x40);
    D_801156E4_duel05 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_801163C8_duel05->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010E018_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115E78_duel05);

void func_8010E1C4_duel05(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_801163C8_duel05->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_801163C8_duel05->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_801163C8_duel05);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_801163C8_duel05->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_801163C8_duel05->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E2DC_duel05(void) {
    omAddPrcObj(func_8010E1C4_duel05, 10, 0, 0);
}

void func_8010E308_duel05(void) {
    func_8001C814_main(D_801163C8_duel05->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_801163C8_duel05->omObj1->model[0], 1.0f);
}

void func_8010E358_duel05(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(obj);
    D_801163D0_duel05 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_801156E8_duel05);
    end = MBDMasuGet(D_801156EA_duel05);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

void func_8010E408_duel05(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    HmfModel *model;

    while (TRUE) {
        sincosdf(sindf(angle) * D_801163D4_duel05, &HmfModelData[D_801163D0_duel05->omObj1->model[0]].mtx[1], &HmfModelData[D_801163D0_duel05->omObj1->model[0]].mtx[0]);
        angle += 45;
        HmfModelData[D_801163D0_duel05->omObj1->model[0]].mtx[4] = -HmfModelData[D_801163D0_duel05->omObj1->model[0]].mtx[1];
        model = &HmfModelData[D_801163D0_duel05->omObj1->model[0]];
        model->mtx[5] = model->mtx[0];
        model = &HmfModelData[D_801163D0_duel05->omObj1->model[0]];
        model->mtx[2] = model->mtx[3] = model->mtx[7] = model->mtx[6] = model->mtx[8] = model->mtx[9] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
        model = &HmfModelData[D_801163D0_duel05->omObj1->model[0]];
        model->mtx[10] = model->mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

void func_8010E584_duel05(Vec *pos) {
    Process *proc;
    s32 *data;

    D_801163D4_duel05 = 10.0f;
    proc = omAddPrcObj(func_8010E408_duel05, 10, 0, 0x40);
    D_801156EC_duel05 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_801163D0_duel05->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010E624_duel05);

void func_8010E7D0_duel05(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_801163D0_duel05->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_801163D0_duel05->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_801163D0_duel05);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_801163D0_duel05->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_801163D0_duel05->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E8E8_duel05(void) {
    omAddPrcObj(func_8010E7D0_duel05, 10, 0, 0);
}

void func_8010E914_duel05(void) {
    func_8001C814_main(D_801163D0_duel05->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_801163D0_duel05->omObj1->model[0], 1.0f);
}

void func_8010E964_duel05(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010E96C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010EA00_duel05);

void func_8010EAFC_duel05(void) {
    D_801163D8_duel05 = omAddObj(0x1000, 0, 0, -1, func_8010EA00_duel05);
    omSetStatBit(D_801163D8_duel05, 0xA0);
    func_8010E96C_duel05();
    func_800FC5B4_name_81(func_8010E964_duel05);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010EB58_duel05);

s16 func_8010EC48_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s16 table[] = {
        40, 90, 30, 50, 90, 10,
        80, 15, 60, 80, 70, 90
    };

    if (player->stats.partners.frontID == -1) {
        return 0;
    }
    return table[player->stats.partners.frontID];
}

s16 func_8010ECF0_duel05(s32 index) {
    s16 table[] = {
        70, 10, 50, 20, 30, 90,
        10, 10, 20, 80, 60, 30
    };

    return table[index];
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010ED70_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010EF8C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010F0FC_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8010F96C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80110038_duel05);

void func_80110B4C_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 0 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110038_duel05(0);
    }
}

void func_80110BA8_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 1 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110038_duel05(1);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115ED0_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115EDC_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115EF4_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F24_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F54_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F58_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F60_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F80_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80115F84_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_8011606C_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_80116154_duel05);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel05/426450", D_8011623C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80110C0C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80111DCC_duel05);

void func_801123B8_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *window;

    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuAudFXPlay(0x1FF);
    window = func_800FFC2C_name_81(-1, 3, 5);
    func_800EE74C_name_81(3);
    func_800FFCCC_name_81(window);
    func_800EDF78_name_81();
    func_800EE468_name_81(2);
    func_800EDDBC_name_81();
    func_800F3880_name_81(-1, 6, 0);
    func_8004ACE0_main(0x2BD, GwSystem.current_player_index);
    func_800EFABC_name_81(player->player_obj);
    func_800F3880_name_81(-1, -1, 2);
    GwPlayer[GwSystem.current_player_index].star = 5;
}

void func_801124A8_duel05(void) {
    func_800E18C0_name_81();
    func_800E1960_name_81();
    func_800E1F38_name_81();
    func_800ED214_name_81(0);
    func_800ED214_name_81(1);
}

void func_801124E4_duel05(void) {
    GW_SYSTEM *system = &GwSystem;
    s32 coins = GwPlayer[system->current_player_index].coin;

    if (coins > 10) {
        coins = 10;
    }
    coins = -coins;
    func_800E14D8_name_81(system->current_player_index, coins);
    func_800F7378_name_81(system->current_player_index, coins);
    HuPrcSleep(30);
}

void func_80112560_duel05(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 10);
    func_800F7378_name_81(sys->current_player_index, 10);
    HuPrcSleep(30);
}

void func_8011259C_duel05(void) {
    s8 link;
    s8 idx;
    s8 nextLink = -1;
    s8 nextIdx = -1;

    if ((s16)MBDGetCurrentPlayerIndex() == 0) {
        func_800E9F4C_name_81(0x1e, &link, &idx);
    } else {
        func_800E9F4C_name_81(0x1d, &link, &idx);
    }
    func_80115370_duel05(&nextLink, &nextIdx);
    func_800E24AC_name_81(link, idx, nextLink, nextIdx);
    func_800ED214_name_81(GwSystem.current_player_index);
    func_80110038_duel05((s16)MBDGetCurrentPlayerIndex());
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_8011261C_duel05);

void func_80112998_duel05(void) {
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *window;
    Object *partners[2];

    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuAudFXPlay(0x1F6);
    window = func_800FFC2C_name_81(-1, 0, 5);
    func_800EE74C_name_81(0);
    func_800FFCCC_name_81(window);
    func_800EDF78_name_81();
    HuPrcChildLink(HuPrcCurrentGet(), func_800EE40C_name_81(2));
    partners[0] = NULL;
    partners[1] = NULL;
    if (player->stats.partners.frontID != -1) {
        partners[0] = func_800D8010_name_81(0x38, 0);
        func_800D8944_name_81(partners[0]);
        HuVecCopy3F(&partners[0]->coords, &MBDGetPlayerPartnerRef(system->current_player_index, 0)->coords);
        func_8001C814_main(partners[0]->omObj1->model[0], 2, 0);
    }
    if (player->stats.partners.backID != -1) {
        partners[1] = func_800D8010_name_81(0x38, 0);
        func_800D8944_name_81(partners[1]);
        HuVecCopy3F(&partners[1]->coords, &MBDGetPlayerPartnerRef(system->current_player_index, 1)->coords);
        func_8001C814_main(partners[1]->omObj1->model[0], 2, 0);
    }
    HuAudFXPlay(0x1FA);
    if (partners[0] != NULL) {
        func_800EFABC_name_81(partners[0]);
        func_800D8F3C_name_81(partners[0]);
    }
    if (partners[1] != NULL) {
        func_800EFABC_name_81(partners[1]);
        func_800D8F3C_name_81(partners[1]);
    }
    Duel_PowerUpPartners(system->current_player_index);
    HuPrcChildLink(HuPrcCurrentGet(), func_800E4A74_name_81(0));
    HuPrcChildWait();
    func_800EDDBC_name_81();
}

void func_80112B84_duel05(void) {
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *window;
    Object *partners[2];

    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuAudFXPlay(0x1FB);
    window = func_800FFC2C_name_81(-1, 0, 5);
    func_800EE74C_name_81(4);
    func_800FFCCC_name_81(window);
    func_800EDF78_name_81();
    HuPrcChildLink(HuPrcCurrentGet(), func_800EE40C_name_81(2));
    partners[0] = NULL;
    partners[1] = NULL;
    if (player->stats.partners.frontID != -1) {
        partners[0] = func_800D8010_name_81(0x3A, 0);
        func_800D8944_name_81(partners[0]);
        HuVecCopy3F(&partners[0]->coords, &MBDGetPlayerPartnerRef(system->current_player_index, 0)->coords);
        func_8001C814_main(partners[0]->omObj1->model[0], 2, 0);
    }
    if (player->stats.partners.backID != -1) {
        partners[1] = func_800D8010_name_81(0x3A, 0);
        func_800D8944_name_81(partners[1]);
        HuVecCopy3F(&partners[1]->coords, &MBDGetPlayerPartnerRef(system->current_player_index, 1)->coords);
        func_8001C814_main(partners[1]->omObj1->model[0], 2, 0);
    }
    if (partners[0] != NULL) {
        func_800EFABC_name_81(partners[0]);
        func_800D8F3C_name_81(partners[0]);
    }
    if (partners[1] != NULL) {
        func_800EFABC_name_81(partners[1]);
        func_800D8F3C_name_81(partners[1]);
    }
    Duel_PowerDownPartners(system->current_player_index);
    HuAudFXPlay(0x1FC);
    HuPrcChildLink(HuPrcCurrentGet(), func_800E4A74_name_81(1));
    HuPrcChildWait();
    func_800EDDBC_name_81();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80112D70_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_801135A8_duel05);

void func_801138A0_duel05(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 20);
    func_800F7378_name_81(sys->current_player_index, 20);
    HuPrcSleep(30);
}

void func_801138DC_duel05(void) {
    DuelItemWindow *window;
    void *data;
    s32 angle;
    s32 offset;
    s32 i;

    mbItemBtnF = 0;
    func_800F74E4_name_81(-1);
    HuAudFXPlay(0x204);
    window = func_800F4528_name_81(2, 2);
    data = DataRead(0x130103);
    window->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(window->group, 0, window->sprites[0], 0);
    HuSprPriSet(window->group, 0, 1);
    HuSprAttrSet(window->group, 0, 0x1000);
    func_80054904_main(window->group, 0, 160, -32);
    func_800555E8_main(window->group, 0, 16, 12, 304, 228);
    data = DataRead(0x130104);
    window->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(window->group, 1, window->sprites[1], 0);
    HuSprPriSet(window->group, 1, 2);
    HuSprAttrSet(window->group, 1, 0x1000);
    func_80054904_main(window->group, 1, 0, 0);
    func_800555E8_main(window->group, 0, 16, 12, 304, 228);
    func_80055420_main(window->group, 1, 0xFB, 0xCB, 0);
    angle = 90;
    do {
        func_80054904_main(window->group, 0, 160, sindf(angle) * -152.0f + 120.0f);
        angle += 10;
        HuPrcVSleep();
    } while (angle < 180);
    angle = 0;
    do {
        func_80054904_main(window->group, 0, 160, sindf(angle) * -60.0f + 120.0f);
        angle += 15;
        HuPrcVSleep();
    } while (angle < 180);
    angle = 0;
    do {
        func_80054904_main(window->group, 0, 160, sindf(angle) * -30.0f + 120.0f);
        angle += 20;
        HuPrcVSleep();
    } while (angle < 180);
    func_80054904_main(window->group, 0, 160, 120);
    offset = 0;
    for (i = 0; i < 9; i++) {
        offset += i * 2;
        func_80054904_main(window->group, 0, 160, 120 - offset);
        HuPrcVSleep();
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800E0924_name_81());
    HuPrcChildWait();
    func_800F4584_name_81(window);
    func_800F75EC_name_81(-1);
    D_80115880_duel05[GwSystem.minigame_index]();
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80113C7C_duel05);

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80114428_duel05);

void func_80114BD4_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 0x12) {
        func_800F38DC_name_81(-1, -1, 2);
        func_800ECD88_name_81(-1, 2, 0);
        HuPrcVSleep();
        func_80105A58_duel05();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80115B80_duel05);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80115A18_duel05);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel05();
        if (result != 0) {
            func_800ECD88_name_81(-1, 1, 0);
            func_800ED788_name_81(GwSystem.current_player_index);
        }
    }
}

void func_80114D24_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 0x1C) {
        func_800F38DC_name_81(-1, -1, 2);
        func_800ECD88_name_81(-1, 5, 0);
        HuPrcVSleep();
        func_80105A58_duel05();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80115B98_duel05);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80115B50_duel05);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel05();
        if (result != 0) {
            func_800ECD88_name_81(-1, 4, 0);
            func_800ED788_name_81(GwSystem.current_player_index);
        }
    }
}

void func_80114E74_duel05(void) {
    func_800ECD88_name_81(-1, 0, 3);
}

void func_80114E98_duel05(void) {
    func_800ECD88_name_81(-1, 3, 3);
}

void func_80114EBC_duel05(void) {
    if (!(MBDGetPlayerStruct(-1)->rev & 1)) {
        func_800ECD88_name_81(-1, 6, 0);
    }
    GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] = 0;
}

void func_80114F10_duel05(void) {
    if (!(MBDGetPlayerStruct(-1)->rev & 1)) {
        func_800ECD88_name_81(-1, 6, 0);
    }
    GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] = 1;
}

void func_80114F68_duel05(void) {
    if (GwSystem.current_turn & 1) {
        func_800ECD88_name_81(-1, 0, 0);
    } else {
        func_800ECD88_name_81(-1, 3, 0);
    }
    func_8001FDE8_main(*MBDGetPlayerStruct(-1)->player_obj->omObj1->model);
    func_800F8C68_name_81(MBDGetCurrentPlayerIndex());
}

void func_80114FD8_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        if (GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] == 0) {
            func_800E9F4C_name_81(0x15, &player->nlink, &player->nidx);
        } else {
            func_800E9F4C_name_81(3, &player->nlink, &player->nidx);
        }
        if (mbWalkNum != 0) {
            func_800EAFC4_name_81(0x2200);
        }
    }
}

void func_8011505C_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x28, &player->nlink, &player->nidx);
    }
}

void func_80115098_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x1F, &player->nlink, &player->nidx);
    }
}

void func_801150D4_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if (!(player->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0x1c, &player->nnlink, &player->nnidx);
    }
}

void func_80115120_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    func_800E9F4C_name_81(0xb, &player->nnlink, &player->nnidx);
}

void func_8011514C_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if ((player->rev & 1) && (mbWalkNum != 0)) {
        func_800E9F4C_name_81(0x1f, &player->nnlink, &player->nnidx);
    }
}

void func_80115198_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if (!(player->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0x4, &player->nnlink, &player->nnidx);
    }
}

void func_801151E4_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if (!(player->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0x12, &player->nnlink, &player->nnidx);
    }
}

void func_80115230_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    func_800E9F4C_name_81(0xa, &player->nnlink, &player->nnidx);
}

void func_8011525C_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if ((player->rev & 1) && (mbWalkNum != 0)) {
        func_800E9F4C_name_81(0x28, &player->nnlink, &player->nnidx);
    }
}

void func_801152A8_duel05(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if (!(player->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0x4, &player->nnlink, &player->nnidx);
    }
}

void func_801152F4_duel05(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((player->rev & 1) && mbWalkNum != 0) {
        if (GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] == 0) {
            func_800E9F4C_name_81(0x15, &player->nnlink, &player->nnidx);
        } else {
            func_800E9F4C_name_81(3, &player->nnlink, &player->nnidx);
        }
    }
}

void func_80115370_duel05(s8 *link, s8 *idx) {
}

s32 func_80115378_duel05(void) {
    s32 current = GwSystem.current_player_index;
    s32 other = (current + 1) & 1;
    GW_PLAYER *player = MBDGetPlayerStruct(current);
    GW_PLAYER *opponent = MBDGetPlayerStruct(other);

    if (player->nlink == opponent->clink && player->nidx == opponent->cidx) {
        return player->rev & 1;
    }
    return -1;
}

void func_801153E8_duel05(void) {
    GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] = 1;
}

void func_8011541C_duel05(void) {
    GwSystem.boardData.halfWordBytes[(s16)MBDGetCurrentPlayerIndex()] = 0;
}

void func_8011544C_duel05(void) {
    func_8010E96C_duel05();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel05/426450", func_80115468_duel05);

void func_80115550_duel05(void) {
    s8 link[2];
    s8 player = GwSystem.current_player_index ^ 1;
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    SpaceData *spaceA;
    DuelCameraPoints cam;

    func_800E9F4C_name_81(0x26, &link[0], &link[1]);
    func_800ECD0C_name_81(player, link[0], link[1]);
    gwPlayer->rev = 0;
    gwPlayer->nnlink = -1;
    gwPlayer->nnidx = -1;
    spaceA = MBDMasuGet(0x26);
    HuVecAdd(&cam.center, &spaceA->coords, &MBDMasuGet(0x23)->coords);
    HuVecMulScalar(&cam.center, 0.5f, &cam.center);
    HuVecCopy3F(&cam.at, &cam.center);
    cam.at.z += 12.0f;
    HuVecCopy3F(&cam.pos, &cam.center);
    cam.pos.z -= 12.0f;
    func_800E27D4_name_81(player, &cam.center, &cam.at, &cam.pos);
}

void func_8011566C_duel05(void) {
}
