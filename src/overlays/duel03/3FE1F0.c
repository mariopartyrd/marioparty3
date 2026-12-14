#include "common.h"
#include "game/board.h"

extern omObjData *D_801180DC_duel03;

extern Vec D_80105540_name_81;

void func_800FC8C4_name_81(Vec *);

void func_800FF640_name_81(s32);
void func_8010D9F8_duel03(void);

void func_8010E1B8_duel03(void);

void func_8010E7C4_duel03(void);

void func_800EB708_name_81(s32, s32, Vec *);
f32 func_800D76D0_name_81(Vec *);

typedef struct DuelPrcVec {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk_0C[4];
} DuelPrcVec; // sizeof 0x10

void func_80105CC4_duel03(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F24_duel03(void);

void func_800D8E88_name_81(void);
void func_8001C814_main(s16, s16, s16);

extern Object *D_801180E8_duel03;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

extern Object *D_801180F0_duel03;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

void func_800E18C0_name_81(void);
void func_800E1960_name_81(void);
void func_800E1F38_name_81(void);
void func_800ED214_name_81(s32);

void func_80100CEC_name_81(u8);

extern s16 D_800D51F8_main;
extern s32 D_801180C0_duel03;
void func_800E1854_minigame(s32);
extern s32 D_801180C4_duel03;
extern s32 D_801180C8_duel03;
extern s32 D_801180CC_duel03;

void func_8010630C_duel03(void);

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
} DuelObjWork;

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

void func_800E9F4C_name_81(s32, s8 *, s8 *);

void func_800F38DC_name_81(s32, s32, s32);
void func_8010FE9C_duel03(s32);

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

extern s16 D_80117460_duel03;
extern s16 D_80117462_duel03;
SpaceData *MBDMasuGet(s16);

extern s16 D_80117468_duel03;
extern s16 D_8011746A_duel03;
SpaceData *MBDMasuGet(s16);

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
BellMotion *func_8001D33C_main(s16, char *);
extern Object *D_801180E0_duel03;
extern char D_80117BD8_duel03[];

typedef void (*PartnerFunc)(s16, s32, Object *, Object *, s32, s32);
void func_800FAC94_name_81(PartnerFunc *, PartnerFunc *);
void func_8010682C_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010718C_duel03(s16, s32, Object *, Object *, s32, s32);
void func_801079BC_duel03(s16, s32, Object *, Object *, s32, s32);
void func_80107EC0_duel03(s16, s32, Object *, Object *, s32, s32);
void func_80108554_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010988C_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010A214_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010B550_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010BCD8_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010CE6C_duel03(s16, s32, Object *, Object *, s32, s32);
void func_8010D428_duel03(s16, s32, Object *, Object *, s32, s32);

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
extern void (*D_801175FC_duel03[])(void);

extern s32 D_801180F8_duel03[];
void func_8010E958_duel03(s16);

#include "game/board.h"
void func_800EA46C_name_81(event_table_entry *);
void func_800FC5A8_name_81(void (*)(void));
void func_800FC59C_name_81(void (*)(void));
extern event_table_entry D_8011762C_duel03[];
extern event_table_entry D_80117AD4_duel03[];
void func_80113740_duel03(void);
s32 func_80117264_duel03(void);

GW_PLAYER *MBDGetPlayerStruct(s32);

void func_8011725C_duel03(s8 *, s8 *);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010DCAC_duel03(void);
void func_8010DD40_duel03(void);
void func_8010E34C_duel03(void);
void func_8010EA1C_duel03(void);
void func_8010D960_duel03(void);

extern s32 D_80117450_duel03[];
extern Process *D_801180E4_duel03;
void func_8010DB30_duel03(void);

extern GW_SYSTEM GwSystem;
void func_800E94D0_name_81(void);
void func_800E9564_name_81(void);
void func_800E9B10_name_81(s32, s32);
void func_800E9D9C_name_81(void);
void func_800EA760_name_81(void);
void func_800ECD0C_name_81(s32, s8, s8);

void func_8010DDF0_duel03(void);
extern Process *D_80117464_duel03;
extern f32 D_801180EC_duel03;

void func_8010E3FC_duel03(void);
extern Process *D_8011746C_duel03;
extern f32 D_801180F4_duel03;

s16 MBDMasuLinkMasuIdGet(u16, u16);

extern f32 D_8011744C_duel03;

void func_800D6CA0_name_81(void *);
s32 func_800D7250_name_81(void *, s32);
s32 func_800D742C_name_81(void *, s16, s32);
s32 func_800D7518_name_81(void *);
void *func_800D76A0_name_81(s16, void *);
s16 func_800D97B0_name_81(void *);
s32 func_800F37B8_name_81(s16 playerIndex);
void func_80116000_duel03(s32);
extern u8 D_80117A44_duel03[];
extern u8 D_80117734_duel03[];

void func_80116000_duel03(s32);
extern u8 D_80117A5C_duel03[];
extern u8 D_80117824_duel03[];

void func_80116000_duel03(s32);
extern u8 D_80117A74_duel03[];
extern u8 D_80117914_duel03[];

typedef struct Duel03Tbl4 {
    s32 v[4];
} Duel03Tbl4;
extern Duel03Tbl4 D_80117BF0_duel03;
extern s16 D_80117470_duel03[];

typedef struct DuelCameraPoints {
    Vec center;
    Vec at;
    Vec pos;
} DuelCameraPoints;
void func_800E27D4_name_81(s32, Vec *, Vec *, Vec *);

void func_800ECD88_name_81(s32, s32, s32);
extern u8 D_80117A8C_duel03[];
extern u8 D_80117A04_duel03[];

void func_801059D0_duel03(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel03(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_801180C0_duel03 = func_800E1824_name_81(0, 0xA0, 1);
    D_801180C4_duel03 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_801180C8_duel03 = func_800E1824_name_81(1, 0xBC, 1);
    D_801180CC_duel03 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel03(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_minigame(D_801180C0_duel03);
    func_800E1854_minigame(D_801180C4_duel03);
    func_800E1854_minigame(D_801180C8_duel03);
    func_800E1854_minigame(D_801180CC_duel03);
}

void func_80105B64_duel03(void) {
    GwSystem.current_board_index = 2;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190U);
}

void func_80105BA0_duel03(void) {
    s8 sp10;
    s8 sp11;

    omInitObjMan(0xA, 0);
    func_800E94D0_name_81();
    func_800E9B10_name_81(0x13, 0x243);
    func_800E9F4C_name_81(0x18, &sp10, &sp11);
    func_800ECD0C_name_81(0, sp10, sp11);
    func_800E9F4C_name_81(0x17, &sp10, &sp11);
    func_800ECD0C_name_81(1, sp10, sp11);
    GwPlayer[0].nnlink = -1;
    GwPlayer[0].nnidx = -1;
    GwPlayer[1].nnlink = -1;
    GwPlayer[1].nnidx = -1;
    func_800E9D9C_name_81();
    func_800E9564_name_81();
    GwSystem.bank_coins = 5;
    GwSystem.playerIndexVisitingBowser = 0;
    func_800EA760_name_81();
    omOvlReturnEx(1);
}

void func_80105C68_duel03(s32 arg0, s32 arg1, Vec *arg2) {
    f32 angle;

    func_800EB708_name_81(arg0, arg1, arg2);
    angle = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->x = sindf(angle);
    arg2->z = cosdf(angle);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80105CC4_duel03);

Process *func_80105EB4_duel03(Object *arg0) {
    Process *process = omAddPrcObj(func_80105CC4_duel03, 10, 0, 0x40);
    DuelPrcVec *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcVec));

    process->user_data = work;
    work->pos.x = arg0->coords.x;
    work->pos.y = arg0->coords.y;
    work->pos.z = arg0->coords.z;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80105F24_duel03);

Process *func_801060D4_duel03(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F24_duel03, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_80106160_duel03(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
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

void func_80106244_duel03(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

void func_80106264_duel03(Object *obj, GW_PLAYER *player, s32 flags, f32 speed) {
    speed += 0.5f;
    if (flags & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81, speed);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, speed);
    }
}

void func_801062C4_duel03(Object *obj, GW_PLAYER *player, s32 flags) {
    if (flags & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81);
    }
}

void func_8010630C_duel03(void) {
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

Process *func_80106460_duel03(s32 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_8010630C_duel03, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_801064CC_duel03);

Object *func_80106744_duel03(s32 arg0) {
    Object *obj = func_800D8010_name_81(arg0 & 0xFF, 0);

    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_801067D8_duel03(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81();
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010682C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010718C_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117B20_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_801079BC_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80107EC0_duel03);

void func_801084A8_duel03(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80108554_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80109408_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010988C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010A214_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010AAB4_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010AD4C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010AFB8_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010B134_duel03);

s32 func_8010B484_duel03(void) {
    DuelObjWork *work = D_801180DC_duel03->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B4C4_duel03(void) {
    DuelObjWork *work = D_801180DC_duel03->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_801180DC_duel03);
    func_800166D0_main();
}

void func_8010B52C_duel03(void) {
    D_801180DC_duel03->work[0] = 1;
}

void func_8010B540_duel03(void) {
    D_801180DC_duel03->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010B550_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010BCD8_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010CE6C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010D428_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117B58_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117B64_duel03);

void func_8010D960_duel03(void) {
    PartnerFunc funcs[] = {
        func_8010682C_duel03,
        func_8010718C_duel03,
        func_801079BC_duel03,
        func_80107EC0_duel03,
        func_8010988C_duel03,
        func_801084A8_duel03,
        func_8010CE6C_duel03,
        func_8010D428_duel03,
        func_8010BCD8_duel03,
        func_80108554_duel03,
        func_8010A214_duel03,
        func_8010B550_duel03
    };
    PartnerFunc altFuncs[] = {
        NULL,
        NULL,
        NULL,
        NULL,
        func_8010988C_duel03,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL
    };

    func_800FAC94_name_81(funcs, altFuncs);
}

void func_8010D9F8_duel03(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(26, 0x243, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010DCAC_duel03();
    func_8010DD40_duel03();
    func_8010E34C_duel03();
    func_8010EA1C_duel03();
    func_8010D960_duel03();
}

void func_8010DA88_duel03(void) {
    if (GwSystem.playMode & 4) {
        HuAudSeqPlay(0x1F);
    } else {
        HuAudSeqPlay(0x1E);
    }
    Hu3DCamInit(2);
    func_8010D9F8_duel03();
    func_800EA46C_name_81(D_8011762C_duel03);
    func_800EA46C_name_81(D_80117AD4_duel03);
    func_800FC5A8_name_81(func_80113740_duel03);
    func_800FC59C_name_81(func_80117264_duel03);
    func_800FF640_name_81(0);
}

void func_8010DB04_duel03(void) {
    Hu3DCamInit(1U);
    func_8010D9F8_duel03();
    func_800FF640_name_81(1);
}

void func_8010DB30_duel03(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    BellMotion *motion;
    s16 model;

    while (TRUE) {
        model = D_801180E0_duel03->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_801180E0_duel03->omObj1->model[0], name);
        angle += D_8011744C_duel03;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010DC08_duel03(void) {
    func_8002FD8C_main(D_801180E0_duel03->omObj1->model[0], HmfModelData[D_801180E0_duel03->omObj1->model[0]].unk02, D_80117BD8_duel03, 0x4C, 0x46);
    func_8001D33C_main(D_801180E0_duel03->omObj1->model[0], D_80117BD8_duel03)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

void func_8010DCAC_duel03(void) {
    Object *obj = func_800D8010_name_81(0x34, (s32)D_80117450_duel03);

    func_800D8944_name_81(obj);
    D_801180E0_duel03 = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBDMasuGet(0x1A)->coords);
    func_8010DC08_duel03();
    D_801180E4_duel03 = omAddPrcObj(func_8010DB30_duel03, 10, 0, 0);
    omPrcSetStatBit(D_801180E4_duel03, 0xA0);
}

void func_8010DD40_duel03(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(obj);
    D_801180E8_duel03 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80117460_duel03);
    end = MBDMasuGet(D_80117462_duel03);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010DDF0_duel03);

void func_8010DF6C_duel03(Vec *pos) {
    Process *proc;
    s32 *data;

    D_801180EC_duel03 = 10.0f;
    proc = omAddPrcObj(func_8010DDF0_duel03, 10, 0, 0x40);
    D_80117464_duel03 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_801180E8_duel03->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010E00C_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117BD8_duel03);

void func_8010E1B8_duel03(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_801180E8_duel03->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_801180E8_duel03->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_801180E8_duel03);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_801180E8_duel03->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_801180E8_duel03->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E2D0_duel03(void) {
    omAddPrcObj(func_8010E1B8_duel03, 10, 0, 0);
}

void func_8010E2FC_duel03(void) {
    func_8001C814_main(D_801180E8_duel03->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_801180E8_duel03->omObj1->model[0], 1.0f);
}

void func_8010E34C_duel03(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(obj);
    D_801180F0_duel03 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80117468_duel03);
    end = MBDMasuGet(D_8011746A_duel03);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010E3FC_duel03);

void func_8010E578_duel03(Vec *pos) {
    Process *proc;
    s32 *data;

    D_801180F4_duel03 = 10.0f;
    proc = omAddPrcObj(func_8010E3FC_duel03, 10, 0, 0x40);
    D_8011746C_duel03 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_801180F0_duel03->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010E618_duel03);

void func_8010E7C4_duel03(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_801180F0_duel03->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_801180F0_duel03->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_801180F0_duel03);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_801180F0_duel03->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_801180F0_duel03->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E8DC_duel03(void) {
    omAddPrcObj(func_8010E7C4_duel03, 10, 0, 0);
}

void func_8010E908_duel03(void) {
    func_8001C814_main(D_801180F0_duel03->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_801180F0_duel03->omObj1->model[0], 1.0f);
}

void func_8010E958_duel03(s16 index) {
    Duel03Tbl4 ids = D_80117BF0_duel03;
    s32 *slot;
    Object *obj;
    if ((*(&D_801180F8_duel03[index])) == 0) {
        obj = func_800D8010_name_81((u8)ids.v[index], 0);
        func_800D8944_name_81(obj);
        *(&D_801180F8_duel03[index]) = (s32)obj;
        obj->flags |= 2;
        HuVecCopy3F(&obj->coords, &MBDMasuGet(D_80117470_duel03[index])->coords);
    }
}

void func_8010EA1C_duel03(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_801180F8_duel03[i] = 0;
        func_8010E958_duel03(i);
    }
}

s32 func_8010EA74_duel03(void) {
    return (5 - GwPlayer[GwSystem.current_player_index].star) * 10;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117BF0_duel03);

s16 func_8010EAAC_duel03(void) {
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

s16 func_8010EB54_duel03(s32 index) {
    s16 table[] = {
        70, 10, 50, 20, 30, 90,
        10, 10, 20, 80, 60, 30
    };

    return table[index];
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010EBD4_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010EDF0_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010EF60_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010F7D0_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8010FE9C_duel03);

void func_801109B0_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 0 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_8010FE9C_duel03(0);
    }
}

void func_80110A0C_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 1 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_8010FE9C_duel03(1);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117C30_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117C3C_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117C54_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117C84_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117CB4_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117CB8_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117CC0_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117CE0_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117CE4_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117DCC_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117EB4_duel03);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel03/3FE1F0", D_80117F9C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80110A70_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80111C30_duel03);

void func_8011221C_duel03(void) {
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

void func_8011230C_duel03(void) {
    func_800E18C0_name_81();
    func_800E1960_name_81();
    func_800E1F38_name_81();
    func_800ED214_name_81(0);
    func_800ED214_name_81(1);
}

void func_80112348_duel03(void) {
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

void func_801123C4_duel03(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 10);
    func_800F7378_name_81(sys->current_player_index, 10);
    HuPrcSleep(30);
}

void func_80112400_duel03(void) {
    s8 link;
    s8 idx;
    s8 nextLink = -1;
    s8 nextIdx = -1;

    if ((s16)MBDGetCurrentPlayerIndex() == 0) {
        func_800E9F4C_name_81(0x18, &link, &idx);
    } else {
        func_800E9F4C_name_81(0x17, &link, &idx);
    }
    func_8011725C_duel03(&nextLink, &nextIdx);
    func_800E24AC_name_81(link, idx, nextLink, nextIdx);
    func_800ED214_name_81(GwSystem.current_player_index);
    func_8010FE9C_duel03((s16)MBDGetCurrentPlayerIndex());
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80112480_duel03);

void func_801127FC_duel03(void) {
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

void func_801129E8_duel03(void) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80112BD4_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8011340C_duel03);

void func_80113704_duel03(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 20);
    func_800F7378_name_81(sys->current_player_index, 20);
    HuPrcSleep(30);
}

void func_80113740_duel03(void) {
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
    D_801175FC_duel03[GwSystem.minigame_index]();
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80113AE0_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80114030_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8011454C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8011485C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80114D80_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_801152E0_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_8011580C_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80115B18_duel03);

INCLUDE_ASM("asm/nonmatchings/overlays/duel03/3FE1F0", func_80116000_duel03);

void func_80116C54_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 6) {
        func_800F38DC_name_81(-1, -1, 2);
        HuPrcVSleep();
        func_80105A58_duel03();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80117A44_duel03);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80117734_duel03);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel03();
        if (result != 0) {
            func_80116000_duel03(0x19);
        }
    }
}

void func_80116D84_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 2) {
        func_800F38DC_name_81(-1, -1, 2);
        HuPrcVSleep();
        func_80105A58_duel03();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80117A5C_duel03);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80117824_duel03);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel03();
        if (result != 0) {
            func_80116000_duel03(0x1B);
        }
    }
}

void func_80116EB4_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 0xF) {
        func_800F38DC_name_81(-1, -1, 2);
        HuPrcVSleep();
        func_80105A58_duel03();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80117A74_duel03);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80117914_duel03);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel03();
        if (result != 0) {
            func_80116000_duel03(0x20);
        }
    }
}

void func_80116FE4_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    void *win;
    s32 result;
    s32 n;
    s32 i;

    if (MBDMasuLinkMasuIdGet(player->blink, player->bidx) != 11) {
        func_800F38DC_name_81(-1, -1, 2);
        func_800ECD88_name_81(-1, 0, 0);
        HuPrcVSleep();
        func_80105A58_duel03();
        win = func_800D76A0_name_81(GwSystem.current_player_index, &D_80117A8C_duel03);
        func_800D742C_name_81(win, GwSystem.current_player_index, 0);
        if (func_800F37B8_name_81(-1) != 0) {
            n = func_800D97B0_name_81(&D_80117A04_duel03);
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(win, -2);
            }
            func_800D7250_name_81(win, -4);
        }
        result = func_800D7518_name_81(win);
        func_800D6CA0_name_81(win);
        func_80105B10_duel03();
        if (result != 0) {
            func_80116000_duel03(0x21);
        }
    }
}

void func_80117124_duel03(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 id = MBDMasuLinkMasuIdGet(player->blink, player->bidx);

    if (id == MBDMasuLinkMasuIdGet(player->clink, player->cidx + 1)) {
        func_800E9F4C_name_81(0x23, &player->nlink, &player->nidx);
    }
}

void func_801171C4_duel03(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if ((player->rev & 1) && (mbWalkNum != 0)) {
        func_800E9F4C_name_81(0x23, &player->nnlink, &player->nnidx);
    }
}

void func_80117210_duel03(void) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(-1);
    if (!(player->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0xb, &player->nnlink, &player->nnidx);
    }
}

void func_8011725C_duel03(s8 *link, s8 *idx) {
}

s32 func_80117264_duel03(void) {
    s32 current = GwSystem.current_player_index;
    s32 other = (current + 1) & 1;
    GW_PLAYER *player = MBDGetPlayerStruct(current);
    GW_PLAYER *opponent = MBDGetPlayerStruct(other);

    if (player->nlink == opponent->clink && player->nidx == opponent->cidx) {
        return player->rev & 1;
    }
    return -1;
}

void func_801172D4_duel03(void) {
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
    HuVecAdd(&cam.center, &spaceA->coords, &MBDMasuGet(0x1A)->coords);
    HuVecMulScalar(&cam.center, 0.5f, &cam.center);
    HuVecCopy3F(&cam.at, &cam.center);
    cam.at.x -= 12.0f;
    HuVecCopy3F(&cam.pos, &cam.center);
    cam.pos.x += 12.0f;
    func_800E27D4_name_81(player, &cam.center, &cam.at, &cam.pos);
}

void func_801173F0_duel03(void) {
}
