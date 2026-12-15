#include "common.h"
#include "game/board.h"

extern omObjData *D_80114CCC_duel10;
extern s8 D_80100E20_name_81;
extern Vec D_80105540_name_81;

void func_800FC8C4_name_81(Vec *);

void func_800FFA28_name_81(Vec *);

void func_8010E4B4_duel10(s32, s32);

void func_8010F620_duel10(void);

void func_8010FC2C_duel10(void);

void func_800EB708_name_81(s32, s32, Vec *);
f32 func_800D76D0_name_81(Vec *);

typedef struct DuelPrcVec {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk_0C[4];
} DuelPrcVec; // sizeof 0x10

void func_80105D2C_duel10(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F8C_duel10(void);

void func_800D8E88_name_81();
void func_8001C814_main(s16, s16, s16);

extern Object *D_80114CDC_duel10;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

extern Object *D_80114CE4_duel10;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

void func_80100CEC_name_81(u8);

extern s16 D_800D51F8_main;
extern s32 D_80114CB0_duel10;
void func_800E1854_minigame(s32);
extern s32 D_80114CB4_duel10;
extern s32 D_80114CB8_duel10;
extern s32 D_80114CBC_duel10;

void func_80106374_duel10(void);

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
void func_800ED214_name_81(s32);
void func_800FADB4_name_81(void);

Process *func_800EC1E4_name_81(Vec *, Vec *, Vec *, f32);

void func_800EBF2C_name_81(Vec *, Vec *, Vec *);

void func_800F85A4_name_81(s32);
void func_800F82EC_name_81(s32);
void func_800F57B0_name_81(s32);
void func_800F5E2C_name_81(s32);

typedef struct Duel10SprWork {
    /* 0x00 */ s16 grpId;
    /* 0x02 */ s16 sprId[3];
} Duel10SprWork;

extern s32 D_80114A68_duel10;
extern s32 D_80114CD0_duel10;
void func_8010ECA0_duel10(s32, s32);

extern s16 D_80114A58_duel10;
extern s16 D_80114A5A_duel10;
SpaceData *MBDMasuGet(s16);

extern s16 D_80114A60_duel10;
extern s16 D_80114A62_duel10;
SpaceData *MBDMasuGet(s16);

void func_800FC888_name_81(s32);
s32 func_800EFE20_name_81(f32);

typedef struct Duel10WindowArgs {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 window;
} Duel10WindowArgs;
void func_800EF754_name_81(s32);

Process *func_800E0924_name_81(void);
extern void *D_80114CEC_duel10;
void func_800F4584_name_81(void *);
void func_800F75EC_name_81(s32);
extern s32 D_80114A30_duel10;

typedef struct Duel10Actor {
    /* 0x00 */ Object *obj;
} Duel10Actor;
void func_800EF800_name_81(Object *);

GW_PLAYER *MBDGetPlayerStruct(s32);

void func_800F8418_name_81(s32, s32, s32);
void func_800F821C_name_81(s32, s32);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010F114_duel10(void);
void func_8010D9C8_duel10(void);

extern s32 D_80114A48_duel10[];
extern Object *D_80114CD4_duel10;
extern Process *D_80114CD8_duel10;
void func_8010F070_duel10(void);
void func_8010EF98_duel10(void);

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
extern char D_80114BBC_duel10[];
extern GW_SYSTEM GwSystem;
extern HmfModel *HmfModelData;
BellMotion *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);

typedef struct {
    s16 v[12];
} S16Tbl12;
extern S16Tbl12 D_80114BD8_duel10;

extern s32 D_80114A3C_duel10;

void func_8010F258_duel10(void);
extern Process *D_80114A5C_duel10;
extern f32 D_80114CE0_duel10;

void func_8010F864_duel10(void);
extern Process *D_80114A64_duel10;
extern f32 D_80114CE8_duel10;

extern f32 D_80114A44_duel10;

void func_800D918C_name_81(Object *, s16, s32, s32, s32);
u16 func_800D9234_name_81(Object *);
extern s16 D_80114A40_duel10;

s32 func_80114940_duel10(void);
void func_800EA46C_name_81(void *);
void func_800FC59C_name_81(void *);
void func_800FC5A8_name_81(void *);
void func_800FC8E8_name_81(void);
void func_8010E0EC_duel10(void);
void func_8010FE0C_duel10(void);
extern s32 D_80114AA0_duel10;
extern s32 D_80114AB0_duel10;
void func_8011450C_duel10(void);

Process *MBDCameraZoomMotStart(f32);
void func_800DC07C_name_81(s8, s16);
Process *func_800DC324_name_81(s8);

void func_800E94D0_name_81(void);
void func_800E9B10_name_81(s32, s32);
void func_800E9F4C_name_81(s32, s8 *, s8 *);
void func_800ECD0C_name_81(s32, s8, s8);
void func_800E9D9C_name_81(void);
void func_800E9564_name_81(void);
void func_800EA760_name_81(void);

Object *MBDGetPlayerPartnerRef(s32, s32);
Process *func_800DCE40_name_81(s32, Vec *, Vec *, f32);
typedef struct Duel10Vec3 {
    Vec v[3];
} Duel10Vec3;
extern Duel10Vec3 D_80114C80_duel10;

void func_800ECF1C_name_81(s32, Vec *, Vec *);

typedef struct DuelSpr24 {
    u16 model;
    char unk02[0x22];
} DuelSpr24;
extern DuelSpr24 *D_800CBB60_main;
s16 func_80014618_main(s16, s32);
void func_800146DC_main(s16, s32, s32);
void func_800147FC_main(s16, s32, s32, s32);
void func_80014794_main(s16, s32);
void func_8010B19C_duel10(omObjData *);

void func_801059D0_duel10(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel10(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_80114CB0_duel10 = func_800E1824_name_81(0, 0xA0, 1);
    D_80114CB4_duel10 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_80114CB8_duel10 = func_800E1824_name_81(1, 0xBC, 1);
    D_80114CBC_duel10 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel10(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_minigame(D_80114CB0_duel10);
    func_800E1854_minigame(D_80114CB4_duel10);
    func_800E1854_minigame(D_80114CB8_duel10);
    func_800E1854_minigame(D_80114CBC_duel10);
}

void func_80105B64_duel10(void) {
    GwSystem.current_board_index = 6;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190U);
}

void func_80105BA0_duel10(void) {
    s8 sp10;
    s8 sp11;

    omInitObjMan(0xA, 0);
    func_800E94D0_name_81();
    func_800E9B10_name_81(0x13, 0x247);
    func_800E9F4C_name_81(0xD, &sp10, &sp11);
    func_800ECD0C_name_81(0, sp10, sp11);
    func_800E9F4C_name_81(2, &sp10, &sp11);
    func_800ECD0C_name_81(1, sp10, sp11);
    GwPlayer[0].nnlink = -1;
    GwPlayer[0].nnidx = -1;
    GwPlayer[1].nnlink = -1;
    GwPlayer[1].nnidx = -1;
    GwPlayer[0].stat = 1;
    GwPlayer[1].stat = 1;
    GwPlayer[2].stat = 1;
    GwPlayer[3].stat = 1;
    GwPlayer[0].chr = 0;
    GwPlayer[1].chr = 1;
    GwPlayer[0].pad = 0;
    GwPlayer[1].pad = 1;
    GwPlayer[2].pad = 2;
    GwPlayer[3].pad = 3;
    GwPlayer[0].coin = 10;
    GwPlayer[1].coin = 10;
    GwSystem.current_turn = 1;
    GwSystem.current_player_index = 0;
    func_800E9D9C_name_81();
    func_800E9564_name_81();
    func_800F8418_name_81(0, 0, 0);
    func_800F8418_name_81(1, 1, 1);
    GwSystem.bank_coins = 5;
    GwSystem.playerIndexVisitingBowser = 0;
    func_800EA760_name_81();
    omOvlReturnEx(1);
}

void func_80105CD0_duel10(s32 arg0, s32 arg1, Vec *arg2) {
    f32 angle;

    func_800EB708_name_81(arg0, arg1, arg2);
    angle = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->x = sindf(angle);
    arg2->z = cosdf(angle);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80105D2C_duel10);

Process *func_80105F1C_duel10(Object *arg0) {
    Process *process = omAddPrcObj(func_80105D2C_duel10, 10, 0, 0x40);
    DuelPrcVec *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcVec));

    process->user_data = work;
    work->pos.x = arg0->coords.x;
    work->pos.y = arg0->coords.y;
    work->pos.z = arg0->coords.z;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80105F8C_duel10);

Process *func_8010613C_duel10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F8C_duel10, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_801061C8_duel10(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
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

void func_801062AC_duel10(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

void func_801062CC_duel10(Object *obj, GW_PLAYER *player, s32 flags, f32 speed) {
    speed += 0.5f;
    if (flags & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81, speed);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, speed);
    }
}

void func_8010632C_duel10(Object *obj, GW_PLAYER *player, s32 flags) {
    if (flags & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81);
    }
}

void func_80106374_duel10(void) {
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

Process *func_801064C8_duel10(s32 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_80106374_duel10, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80106534_duel10);

Object *func_801067AC_duel10(s32 arg0) {
    Object *obj = func_800D8010_name_81(arg0 & 0xFF, 0);

    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_80106840_duel10(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81();
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80106894_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_801071F4_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80107A24_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80107F28_duel10);

void func_80108510_duel10(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_801085BC_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80109470_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_801098F4_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010A27C_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010AB1C_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010ADB4_duel10);

void func_8010B020_duel10(void) {
    DuelObjWork *work;
    void *data;
    s32 i;

    func_800142A0_main(0x1A);
    D_80114CCC_duel10 = omAddObj(0x1F4, 0, 0, -1, func_8010B19C_duel10);
    work = D_80114CCC_duel10->data = HuMemAllocTag(sizeof(DuelObjWork), 0x7918);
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
    D_80114CCC_duel10->work[0] = 0;
    work->unk_1E0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010B19C_duel10);

s32 func_8010B4EC_duel10(void) {
    DuelObjWork *work = D_80114CCC_duel10->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B52C_duel10(void) {
    DuelObjWork *work = D_80114CCC_duel10->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_80114CCC_duel10);
    func_800166D0_main();
}

void func_8010B594_duel10(void) {
    D_80114CCC_duel10->work[0] = 1;
}

void func_8010B5A8_duel10(void) {
    D_80114CCC_duel10->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010B5B8_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010BD40_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010CED4_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010D490_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010D9C8_duel10);

void func_8010DA60_duel10(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(30, 0x247, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010F114_duel10();
    func_8010F1A8_duel10();
    func_8010F7B4_duel10();
    func_8010D9C8_duel10();
}

void func_8010DAE8_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F41DC_name_81());
    HuPrcChildWait();
}

void func_8010DB24_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F429C_name_81());
    HuPrcChildWait();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010DB60_duel10);

void func_8010DD5C_duel10(Duel10SprWork *work) {
    HuSprKill(work->sprId[0]);
    HuSprKill(work->sprId[1]);
    HuSprKill(work->sprId[2]);
    HuSprGrpKill(work->grpId);
    HuMemMemoryFreePerm(work);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010DDA4_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010E0EC_duel10);

void func_8010E258_duel10(void) {
}

void func_8010E260_duel10(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010E268_duel10);

void func_8010E31C_duel10(Vec *arg0) {
    func_800FFA28_name_81(arg0);
}

void func_8010E338_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800E39AC_name_81(GwSystem.current_player_index));
    HuPrcChildWait();
}

void func_8010E37C_duel10(s16 arg0) {
    Process *self;
    Process *child;
    func_800DC07C_name_81(GwSystem.current_player_index, arg0);
    self = HuPrcCurrentGet();
    if (1) {
        HuPrcChildLink(self, MBDCameraZoomMotStart(1.7f));
        do {
        } while (0);
        child = func_800DC324_name_81(GwSystem.current_player_index);
        HuPrcChildWait();
        HuPrcChildLink(self, child);
    }
    HuPrcChildWait();
}

void func_8010E408_duel10(s16 arg0) {
    Process *self;
    Process *child;
    do {
        func_800DC07C_name_81(GwSystem.current_player_index, arg0);
    } while (0);
    D_80100E20_name_81 = 1;
    self = HuPrcCurrentGet();
    HuPrcChildLink(self, MBDCameraZoomMotStart(1.7f));
    child = func_800DC324_name_81(GwSystem.current_player_index);
    HuPrcChildWait();
    HuPrcChildLink(self, child);
}

void func_8010E494_duel10(void) {
    D_80100E20_name_81 = 0;
    HuPrcChildWait();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010E4B4_duel10);

void func_8010E8D4_duel10(void) {
    func_8010E4B4_duel10(-1, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010E8F4_duel10);

void func_8010EC1C_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s8 link = player->nlink;
    s8 idx = player->nidx;

    player->nlink = player->blink;
    player->nidx = player->bidx;
    player->blink = link;
    player->bidx = idx;
    player->rev = 7;
}

void func_8010EC60_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s8 link = player->nlink;
    s8 idx = player->nidx;

    player->nlink = player->blink;
    player->nidx = player->bidx;
    player->blink = link;
    player->bidx = idx;
    player->rev = 0;
}

void func_8010ECA0_duel10(s32 arg0, s32 mesNo) {
    Duel10WindowArgs *args = (Duel10WindowArgs *)arg0;

    func_8005B43C_main(args->window, mesNo, -1, -1);
    func_80060C14_main(args->window, 1);
    func_800EF754_name_81(args->window);
    D_80114A3C_duel10 = 1;
    func_80060EA8_main(args->window, 1);
    func_8005D294_main(args->window);
    HuPrcVSleep();
}

void func_8010ED14_duel10(Duel10WindowArgs *args, s32 mesNo) {
    func_8005B43C_main(args->window, mesNo, -1, -1);
    func_80060C14_main(args->window, 1);
}

void func_8010ED50_duel10(Duel10WindowArgs *args) {
    func_800EF754_name_81(args->window);
    func_80060EA8_main(args->window, 1);
    func_8005D294_main(args->window);
    HuPrcVSleep();
}

void func_8010ED98_duel10(Duel10Actor *actor) {
    Object *obj = actor->obj;

    obj->velocity.y = 4.0f;
    obj->velocity.z = -0.6f;
    func_800EF800_name_81(actor->obj);
    func_800D90D0_name_81(actor->obj, -1, 2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010EDF8_duel10);

void func_8010EEE4_duel10(void) {
    Object **obj = HuPrcCurrentGet()->user_data;

    while (TRUE) {
        do {
            HuPrcVSleep();
        } while (D_80114A40_duel10 == -1);
        func_800D918C_name_81(*obj, D_80114A40_duel10, 0, 10, 0);
        D_80114A40_duel10 = -1;
        while (!func_800D9234_name_81(*obj) && D_80114A40_duel10 == -1) {
            HuPrcVSleep();
        }
        func_800D90D0_name_81(*obj, -1, 2);
    }
}

void func_8010EF98_duel10(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    BellMotion *motion;
    s16 model;

    while (TRUE) {
        model = D_80114CD4_duel10->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], name);
        angle += D_80114A44_duel10;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010F070_duel10(void) {
    func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], HmfModelData[D_80114CD4_duel10->omObj1->model[0]].unk02, D_80114BBC_duel10, 0x4C, 0x46);
    func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], D_80114BBC_duel10)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

void func_8010F114_duel10(void) {
    Object *obj = func_800D8010_name_81(0x34, (s32)D_80114A48_duel10);

    func_800D8944_name_81(obj);
    D_80114CD4_duel10 = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBDMasuGet(0x14)->coords);
    func_8010F070_duel10();
    D_80114CD8_duel10 = omAddPrcObj(func_8010EF98_duel10, 10, 0, 0);
    omPrcSetStatBit(D_80114CD8_duel10, 0xA0);
}

void func_8010F1A8_duel10(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(obj);
    D_80114CDC_duel10 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80114A58_duel10);
    end = MBDMasuGet(D_80114A5A_duel10);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

void func_8010F258_duel10(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    HmfModel *model;

    while (TRUE) {
        sincosdf(sindf(angle) * D_80114CE0_duel10, &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[0]);
        angle += 45;
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1];
        model = &HmfModelData[D_80114CDC_duel10->omObj1->model[0]];
        model->mtx[5] = model->mtx[0];
        model = &HmfModelData[D_80114CDC_duel10->omObj1->model[0]];
        model->mtx[2] = model->mtx[3] = model->mtx[7] = model->mtx[6] = model->mtx[8] = model->mtx[9] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
        model = &HmfModelData[D_80114CDC_duel10->omObj1->model[0]];
        model->mtx[10] = model->mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

void func_8010F3D4_duel10(Vec *pos) {
    Process *proc;
    s32 *data;

    D_80114CE0_duel10 = 10.0f;
    proc = omAddPrcObj(func_8010F258_duel10, 10, 0, 0x40);
    D_80114A5C_duel10 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_80114CDC_duel10->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010F474_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114BBC_duel10);

void func_8010F620_duel10(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_80114CDC_duel10->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_80114CDC_duel10->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_80114CDC_duel10);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_80114CDC_duel10->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_80114CDC_duel10->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010F738_duel10(void) {
    omAddPrcObj(func_8010F620_duel10, 10, 0, 0);
}

void func_8010F764_duel10(void) {
    func_8001C814_main(D_80114CDC_duel10->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_80114CDC_duel10->omObj1->model[0], 1.0f);
}

void func_8010F7B4_duel10(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(obj);
    D_80114CE4_duel10 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80114A60_duel10);
    end = MBDMasuGet(D_80114A62_duel10);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

void func_8010F864_duel10(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    HmfModel *model;

    while (TRUE) {
        sincosdf(sindf(angle) * D_80114CE8_duel10, &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[0]);
        angle += 45;
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1];
        model = &HmfModelData[D_80114CE4_duel10->omObj1->model[0]];
        model->mtx[5] = model->mtx[0];
        model = &HmfModelData[D_80114CE4_duel10->omObj1->model[0]];
        model->mtx[2] = model->mtx[3] = model->mtx[7] = model->mtx[6] = model->mtx[8] = model->mtx[9] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
        model = &HmfModelData[D_80114CE4_duel10->omObj1->model[0]];
        model->mtx[10] = model->mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

void func_8010F9E0_duel10(Vec *pos) {
    Process *proc;
    s32 *data;

    D_80114CE8_duel10 = 10.0f;
    proc = omAddPrcObj(func_8010F864_duel10, 10, 0, 0x40);
    D_80114A64_duel10 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_80114CE4_duel10->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010FA80_duel10);

void func_8010FC2C_duel10(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_80114CE4_duel10->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_80114CE4_duel10->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_80114CE4_duel10);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_80114CE4_duel10->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_80114CE4_duel10->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010FD44_duel10(void) {
    omAddPrcObj(func_8010FC2C_duel10, 10, 0, 0);
}

void func_8010FD70_duel10(void) {
    func_8001C814_main(D_80114CE4_duel10->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_80114CE4_duel10->omObj1->model[0], 1.0f);
}

void func_8010FDC0_duel10(void) {
    if (D_80114A68_duel10 == 1) {
        func_8010ECA0_duel10(D_80114CD0_duel10, 0x2524);
    }
    D_80114A68_duel10++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8010FE0C_duel10);

void func_80111D0C_duel10(void) {
    HuAudSeqPlay(11);
    Hu3DCamInit(2);
    func_8010DA60_duel10();
    func_8004A208_main();
    func_800EA46C_name_81(&D_80114AA0_duel10);
    func_800EA46C_name_81(&D_80114AB0_duel10);
    func_800FC5A8_name_81(func_8011450C_duel10);
    func_800FC59C_name_81(func_80114940_duel10);
    omAddPrcObj(func_8010FE0C_duel10, 0xEFFF, 0x2000, 0);
    omAddPrcObj(func_800FC8E8_name_81, 0x1005, 0, 0);
    omPrcSetStatBit(omAddPrcObj(func_8010E0EC_duel10, 0x1005, 0, 0), 0x80);
}

s16 func_80111DC4_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    S16Tbl12 table = D_80114BD8_duel10;

    if (player->stats.partners.frontID == -1) {
        return 0;
    }
    return table.v[player->stats.partners.frontID];
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80111E6C_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80111FDC_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_801127A8_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80112E74_duel10);

void func_80113644_duel10(s32 player, s32 space, s32 arg2) {
    func_800F8418_name_81(player, arg2, space);
    func_800F821C_name_81(player, space);
    func_800F89D0_name_81(player, space, -1, 2);
    func_800ED214_name_81(player);
    func_800F5BB4_name_81(player);
    func_800F5EB0_name_81(player);
}

void func_801136B4_duel10(s32 arg0) {
    func_800F85A4_name_81(arg0);
    func_800F82EC_name_81(arg0);
    func_800F57B0_name_81(arg0);
    func_800F5E2C_name_81(arg0);
}

void func_801136F0_duel10(s32 player, s32 side) {
    Vec left;
    Vec right;
    Vec pos;
    Duel10Vec3 dirs;
    GW_PLAYER *gp;
    s32 i;

    gp = MBDGetPlayerStruct(player);
    func_800ECF1C_name_81(player, &left, &right);
    HuVecAdd(&left, &gp->player_obj->coords, &left);
    HuVecAdd(&right, &gp->player_obj->coords, &right);
    HuVecCopy3F(&pos, (side == 0) ? &left : &right);
    pos.y += 2.0f;
    dirs = D_80114C80_duel10;
    for (i = 0; i < 3; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[i], 3.0f));
    }
    HuAudFXPlay(0x1CB);
}

void func_80113840_duel10(s32 player, s32 space, s32 arg2) {
    Vec pos;
    Duel10Vec3 dirs;
    Object *partner;
    s32 i;

    func_80113644_duel10(player, space, arg2);
    partner = MBDGetPlayerPartnerRef(player, space);
    func_800D8F0C_name_81(partner);
    HuVecCopy3F(&pos, &partner->coords);
    pos.y += 2.0f;
    dirs = D_80114C80_duel10;
    for (i = 0; i < 3; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[i], 3.0f));
    }
    HuAudFXPlay(0x1CB);
    HuPrcSleep(20);
    func_800D8E88_name_81(partner);
    HuPrcChildWait();
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80113970_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80113AF4_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_80114140_duel10);

INCLUDE_ASM("asm/nonmatchings/overlays/duel10/4461E0", func_8011450C_duel10);

void func_801148D8_duel10(void) {
    HuPrcChildLink(HuPrcCurrentGet(), func_800E0924_name_81());
    HuPrcChildWait();
    func_800F4584_name_81(D_80114CEC_duel10);
    func_800F75EC_name_81(-1);
    D_80114A30_duel10 = 1;
    mbItemBtnF = 1;
}

s32 func_80114940_duel10(void) {
    s32 current = GwSystem.current_player_index;
    s32 other = (current + 1) & 1;
    GW_PLAYER *player = MBDGetPlayerStruct(current);
    GW_PLAYER *opponent = MBDGetPlayerStruct(other);

    if (player->nlink == opponent->clink && player->nidx == opponent->cidx) {
        return 0;
    }
    return -1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114BD8_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114BF0_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114BFC_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114C14_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114C44_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114C74_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114C78_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114C80_duel10);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel10/4461E0", D_80114CA0_duel10);
