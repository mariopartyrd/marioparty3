#include "common.h"
#include "duel01.h"

extern omObjData *D_8011948C_duel01;
extern s16 D_80118740_duel01;
extern s16 D_80118742_duel01;
extern Object *D_80119498_duel01;
extern s16 D_80118748_duel01;
extern s16 D_8011874A_duel01;
extern Object *D_801194A0_duel01;

void func_800FF640_name_81(s32);
void func_8010D9F4_duel01(void);

void func_8010E1B4_duel01(void);

void func_8010E7C0_duel01(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F20_duel01(void);

void func_800E18C0_name_81(void);
void func_800E1960_name_81(void);
void func_800E1F38_name_81(void);
void func_800ED214_name_81(s32);

extern Object *D_801194A8_duel01;
extern Object *D_801194AC_duel01[];
void func_8010E954_duel01(s16 arg0);

void func_800FAD04_name_81(s32);
void func_800FAE18_name_81(Object *, s32, s32);
void func_800EFABC_name_81(void *);
void func_800D90D0_name_81(Object *, s16, u16);
void func_800FADB4_name_81(void);

typedef struct DuelObjWork {
    /* 0x000 */ char unk_00[0x180];
    /* 0x180 */ s16 unk_180[16];
    /* 0x1A0 */ s16 unk_1A0[16];
} DuelObjWork;

void func_80016638_main(s16);
void func_800166D0_main(void);

void func_800E14D8_name_81(s32, s32);
void func_800F7378_name_81(s32, s32);

s16 MBDMasuLinkMasuIdGet(u16, u16);
void func_8010EAD4_duel01(s32);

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
void func_8001C814_main(s16, s16, s16);
Object *MBDGetPlayerPartnerRef(s32, s32);
void Duel_PowerUpPartners(s32);
void Duel_PowerDownPartners(s32);

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
BellMotion *func_8001D33C_main(s16, char *);
extern Object *D_80119490_duel01;
extern char D_80118F18_duel01[];

typedef void (*PartnerFunc)(s16, s32, Object *, Object *, s32, s32);
void func_800FAC94_name_81(PartnerFunc *, PartnerFunc *);
void func_80106828_duel01(s16, s32, Object *, Object *, s32, s32);
void func_80107188_duel01(s16, s32, Object *, Object *, s32, s32);
void func_801079B8_duel01(s16, s32, Object *, Object *, s32, s32);
void func_80107EBC_duel01(s16, s32, Object *, Object *, s32, s32);
void func_80108550_duel01(s16, s32, Object *, Object *, s32, s32);
void func_80109888_duel01(s16, s32, Object *, Object *, s32, s32);
void func_8010A210_duel01(s16, s32, Object *, Object *, s32, s32);
void func_8010B54C_duel01(s16, s32, Object *, Object *, s32, s32);
void func_8010BCD4_duel01(s16, s32, Object *, Object *, s32, s32);
void func_8010CE68_duel01(s16, s32, Object *, Object *, s32, s32);
void func_8010D424_duel01(s16, s32, Object *, Object *, s32, s32);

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
extern void (*D_801188E4_duel01[])(void);

extern s32 D_8011875C_duel01;

#include "game/board.h"
void func_800EA46C_name_81(event_table_entry *);
void func_800FC5A8_name_81(void (*)(void));
void func_800FC59C_name_81(void (*)(void));
extern event_table_entry D_80118914_duel01[];
extern event_table_entry D_80118DEC_duel01[];
void func_8011390C_duel01(void);
void func_80118328_duel01(void);

void func_80118320_duel01(s8 *, s8 *);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010DCA8_duel01(void);
void func_8010DD3C_duel01(void);
void func_8010E348_duel01(void);
void func_8010EA74_duel01(void);
void func_8010D95C_duel01(void);

void func_8010DDEC_duel01(void);
extern Process *D_80118744_duel01;
extern f32 D_8011949C_duel01;

void func_8010E3F8_duel01(void);
extern Process *D_8011874C_duel01;
extern f32 D_801194A4_duel01;

extern f32 D_8011872C_duel01;

SpaceData *MBDMasuGet(s16);
typedef struct DuelCameraPoints {
    Vec center;
    Vec at;
    Vec pos;
} DuelCameraPoints;
void func_800E27D4_name_81(s32, Vec *, Vec *, Vec *);

void func_800ECE10_name_81(void);
void func_8010EB44_duel01(s32);

void func_801059D0_duel01(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel01(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_80119470_duel01 = func_800E1824_name_81(0, 0xA0, 1);
    D_80119474_duel01 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_80119478_duel01 = func_800E1824_name_81(1, 0xBC, 1);
    D_8011947C_duel01 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel01(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_name_81(D_80119470_duel01);
    func_800E1854_name_81(D_80119474_duel01);
    func_800E1854_name_81(D_80119478_duel01);
    func_800E1854_name_81(D_8011947C_duel01);
}

void func_80105B64_duel01(void) {
    GwSystem.current_board_index = 0;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190);
}

void func_80105B9C_duel01(void) {
    s8 sp10;
    s8 sp11;

    omInitObjMan(0xA, 0);
    func_800E94D0_name_81();
    func_800E9B10_name_81(0x13, 0x241);
    func_800E9F4C_name_81(0x1C, &sp10, &sp11);
    func_800ECD0C_name_81(0, sp10, sp11);
    func_800E9F4C_name_81(0x1B, &sp10, &sp11);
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

void func_80105C64_duel01(s32 arg0, s32 arg1, unkStruct01 *arg2) {
    f32 temp_f20;

    func_800EB708_name_81(arg0, arg1, arg2);
    temp_f20 = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->unk_00 = sindf(temp_f20);
    arg2->unk_08 = cosdf(temp_f20);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80105CC0_duel01);

void *func_80105EB0_duel01(unkStruct04 *arg0) {
    Process *process;
    unkStruct02 *temp_v0_2;

    process = omAddPrcObj(&func_80105CC0_duel01, 0xA, 0, 0x40);
    temp_v0_2 = HuMemMemoryAlloc(process->heap, sizeof(unkStruct02));
    process->user_data = temp_v0_2;
    temp_v0_2->unk_00.x = arg0->unk_0C.x;
    temp_v0_2->unk_00.y = arg0->unk_0C.y;
    temp_v0_2->unk_00.z = arg0->unk_0C.z;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80105F20_duel01);

Process *func_801060D0_duel01(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F20_duel01, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_8010615C_duel01(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
    Vec offset;
    f32 angle;
    f32 s;

    HuVecCopy3F(prev, &obj->coords);
    if (target != NULL) {
        HuVecCopy3F(pos, &target->coords);
    } else {
        HuVecCopy3F(pos, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)&obj->coords, (s32)pos, (unkStruct01 *)&obj->rot);
    angle = func_800D76D0_name_81(&obj->rot) + 180.0f;
    offset.x = sindf(angle) * dist;
    offset.y = 0.0f;
    offset.z = cosdf(angle) * dist;
    HuVecAdd(pos, pos, &offset);
}

void func_80106240_duel01(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

// TODO: arg0 is a pointer
void func_80106260_duel01(s32 arg0, unkStruct05 *arg1, s32 arg2, f32 arg3) {
    arg3 = arg3 + 0.5f;
    if (arg2 & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, arg0 + 0xC, &D_80105540_name_81, arg3);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, arg1->unk_24 + 0xC, &D_80105540_name_81, arg3);
    }
}

// TODO: arg0 is a pointer
void func_801062C0_duel01(s32 arg0, unkStruct05 *arg1, s32 arg2, f32 arg3) {
    if (arg2 & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, arg0 + 0xC, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, arg1->unk_24 + 0xC, &D_80105540_name_81);
    }
}

void func_80106308_duel01(void) {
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

Process *func_8010645C_duel01(s32 arg0, s32 arg1) {
    Process *process;
    unkStruct06 *temp_v0_2;

    process = omAddPrcObj(&func_80106308_duel01, 0xA, 0, 0x40);
    temp_v0_2 = HuMemMemoryAlloc(process->heap, sizeof(unkStruct06));
    process->user_data = temp_v0_2;
    temp_v0_2->unk_00 = arg0;
    temp_v0_2->unk_04 = arg1;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801064C8_duel01);

void *func_80106740_duel01(s32 arg0) {
    Object *obj;

    obj = func_800D8010_name_81(arg0 & 0xFF, 0);
    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_801067D4_duel01(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81();
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80106828_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80107188_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118E60_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801079B8_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80107EBC_duel01);

void func_801084A4_duel01(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80108550_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80109404_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80109888_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010A210_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010AAB0_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010AD48_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010AFB4_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010B130_duel01);

s32 func_8010B480_duel01(void) {
    DuelObjWork *work = D_8011948C_duel01->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B4C0_duel01(void) {
    DuelObjWork *work = D_8011948C_duel01->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_8011948C_duel01);
    func_800166D0_main();
}

void func_8010B528_duel01(void) {
    D_8011948C_duel01->work[0] = 1;
}

void func_8010B53C_duel01(void) {
    D_8011948C_duel01->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010B54C_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010BCD4_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010CE68_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010D424_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118E98_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118EA4_duel01);

void func_8010D95C_duel01(void) {
    PartnerFunc funcs[] = {
        func_80106828_duel01,
        func_80107188_duel01,
        func_801079B8_duel01,
        func_80107EBC_duel01,
        func_80109888_duel01,
        func_801084A4_duel01,
        func_8010CE68_duel01,
        func_8010D424_duel01,
        func_8010BCD4_duel01,
        func_80108550_duel01,
        func_8010A210_duel01,
        func_8010B54C_duel01
    };
    PartnerFunc altFuncs[] = {
        NULL,
        NULL,
        NULL,
        NULL,
        func_80109888_duel01,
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

void func_8010D9F4_duel01(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(24, 0x241, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010DCA8_duel01();
    func_8010DD3C_duel01();
    func_8010E348_duel01();
    func_8010EA74_duel01();
    func_8010D95C_duel01();
}

void func_8010DA84_duel01(void) {
    if (GwSystem.playMode & 4) {
        HuAudSeqPlay(0x1F);
    } else {
        HuAudSeqPlay(0x1E);
    }
    Hu3DCamInit(2);
    func_8010D9F4_duel01();
    func_800EA46C_name_81(D_80118914_duel01);
    func_800EA46C_name_81(D_80118DEC_duel01);
    func_800FC5A8_name_81(func_8011390C_duel01);
    func_800FC59C_name_81(func_80118328_duel01);
    func_800FF640_name_81(0);
}

void func_8010DB00_duel01(void) {
    Hu3DCamInit(1U);
    func_8010D9F4_duel01();
    func_800FF640_name_81(1);
}

void func_8010DB2C_duel01(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    BellMotion *motion;
    s16 model;

    while (TRUE) {
        model = D_80119490_duel01->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_80119490_duel01->omObj1->model[0], name);
        angle += D_8011872C_duel01;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010DC04_duel01(void) {
    func_8002FD8C_main(D_80119490_duel01->omObj1->model[0], HmfModelData[D_80119490_duel01->omObj1->model[0]].unk02, D_80118F18_duel01, 0x4C, 0x46);
    func_8001D33C_main(D_80119490_duel01->omObj1->model[0], D_80118F18_duel01)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010DCA8_duel01);

void func_8010DD3C_duel01(void) {
    Object *temp_v0;
    Vec *temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;

    temp_v0 = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(temp_v0);
    D_80119498_duel01 = temp_v0;
    temp_v0->flags |= 2;
    func_8001C814_main(*temp_v0->omObj1->model, 2, 1);
    temp_s0 = MBDMasuGet(D_80118740_duel01);
    temp_s2 = MBDMasuGet(D_80118742_duel01);
    temp_s0_2 = temp_s0 + 8;
    HuVecCopy3F(&temp_v0->coords, temp_s0_2);
    func_800EB708_name_81((s32)temp_s0_2, temp_s2 + 8, (unkStruct01 *)&temp_v0->rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010DDEC_duel01);

void func_8010DF68_duel01(Vec *pos) {
    Process *proc;
    s32 *data;

    D_8011949C_duel01 = 10.0f;
    proc = omAddPrcObj(func_8010DDEC_duel01, 10, 0, 0x40);
    D_80118744_duel01 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_80119498_duel01->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010E008_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118F18_duel01);

void func_8010E1B4_duel01(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_80119498_duel01->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_80119498_duel01->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_80119498_duel01);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_80119498_duel01->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_80119498_duel01->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E2CC_duel01(void) {
    omAddPrcObj(func_8010E1B4_duel01, 10, 0, 0);
}

void func_8010E2F8_duel01(void) {
    func_8001C814_main(*D_80119498_duel01->omObj1->model, 1, 4);
    func_8001C92C_main(*D_80119498_duel01->omObj1->model, 1.0f);
}

void func_8010E348_duel01(void) {
    Object *temp_v0;
    Vec *temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;

    temp_v0 = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(temp_v0);
    D_801194A0_duel01 = temp_v0;
    temp_v0->flags |= 2;
    func_8001C814_main(*temp_v0->omObj1->model, 2, 1);
    temp_s0 = MBDMasuGet(D_80118748_duel01);
    temp_s2 = MBDMasuGet(D_8011874A_duel01);
    temp_s0_2 = temp_s0 + 8;
    HuVecCopy3F(&temp_v0->coords, temp_s0_2);
    func_800EB708_name_81((s32)temp_s0_2, temp_s2 + 8, (unkStruct01 *)&temp_v0->rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010E3F8_duel01);

void func_8010E574_duel01(Vec *pos) {
    Process *proc;
    s32 *data;

    D_801194A4_duel01 = 10.0f;
    proc = omAddPrcObj(func_8010E3F8_duel01, 10, 0, 0x40);
    D_8011874C_duel01 = proc;
    data = HuMemMemoryAlloc(proc->heap, 0x10);
    proc->user_data = data;
    if (pos->x <= D_801194A0_duel01->coords.x) {
        *data = 180;
    } else {
        *data = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010E614_duel01);

void func_8010E7C0_duel01(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_801194A0_duel01->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_801194A0_duel01->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_801194A0_duel01);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_801194A0_duel01->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_801194A0_duel01->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E8D8_duel01(void) {
    omAddPrcObj(func_8010E7C0_duel01, 10, 0, 0);
}

void func_8010E904_duel01(void) {
    func_8001C814_main(*D_801194A0_duel01->omObj1->model, 1, 4);
    func_8001C92C_main(*D_801194A0_duel01->omObj1->model, 1.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010E954_duel01);

void func_8010EA74_duel01(void) {
    s32 i;

    D_801194A8_duel01 = NULL;
    for (i = 0; i < 2; i++) {
        D_801194AC_duel01[i] = 0;
        func_8010E954_duel01(i);
    }
}

void func_8010EAD4_duel01(s32 index) {
    if (D_8011875C_duel01 == 0) {
        HuAudFXPlay(0x1C4);
    }
    D_8011875C_duel01 = 1;
    func_8001C814_main(D_801194AC_duel01[index]->omObj1->model[0], 5, 0);
    HuPrcSleep(10);
}

void func_8010EB44_duel01(s32 index) {
    func_8001C814_main(D_801194AC_duel01[index]->omObj1->model[0], 1, 4);
    D_8011875C_duel01 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010EB88_duel01);

s16 func_8010EC78_duel01(void) {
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

s16 func_8010ED20_duel01(s32 index) {
    s16 table[] = {
        70, 10, 50, 20, 30, 90,
        10, 10, 20, 80, 60, 30
    };

    return table[index];
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010EDA0_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010EFBC_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010F12C_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8010F99C_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80110068_duel01);

void func_80110B7C_duel01(void) {
    GW_PLAYER *temp_s0;

    temp_s0 = MBDGetPlayerStruct(CUR_PLAYER);
    if (MBDGetCurrentPlayerIndex() == 0 && !(temp_s0->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110068_duel01(0);
    }
}

void func_80110BD8_duel01(void) {
    GW_PLAYER *temp_s0;

    temp_s0 = MBDGetPlayerStruct(CUR_PLAYER);
    if ((MBDGetCurrentPlayerIndex() == 1) && !(temp_s0->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110068_duel01(1);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118F60_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118F6C_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118F84_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118FB4_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118FE4_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118FE8_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80118FF0_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80119010_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80119014_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_801190FC_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_801191E4_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_801192CC_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80110C3C_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80111DFC_duel01);

void func_801123E8_duel01(void) {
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

void func_801124D8_duel01(void) {
    func_800E18C0_name_81();
    func_800E1960_name_81();
    func_800E1F38_name_81();
    func_800ED214_name_81(0);
    func_800ED214_name_81(1);
}

void func_80112514_duel01(void) {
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

void func_80112590_duel01(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 10);
    func_800F7378_name_81(sys->current_player_index, 10);
    HuPrcSleep(30);
}

void func_801125CC_duel01(void) {
    s8 link;
    s8 idx;
    s8 nextLink = -1;
    s8 nextIdx = -1;

    if ((s16)MBDGetCurrentPlayerIndex() == 0) {
        func_800E9F4C_name_81(0x1c, &link, &idx);
    } else {
        func_800E9F4C_name_81(0x1b, &link, &idx);
    }
    func_80118320_duel01(&nextLink, &nextIdx);
    func_800E24AC_name_81(link, idx, nextLink, nextIdx);
    func_800ED214_name_81(GwSystem.current_player_index);
    func_80110068_duel01(MBDGetCurrentPlayerIndex());
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_8011264C_duel01);

void func_801129C8_duel01(void) {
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

void func_80112BB4_duel01(void) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80112DA0_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801135D8_duel01);

void func_801138D0_duel01(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 20);
    func_800F7378_name_81(sys->current_player_index, 20);
    HuPrcSleep(30);
}

void func_8011390C_duel01(void) {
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
    D_801188E4_duel01[GwSystem.minigame_index]();
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80113CAC_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801147FC_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_801193E8_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80115850_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801159F8_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80116484_duel01);

INCLUDE_RODATA("asm/nonmatchings/overlays/duel01/3D8AC0", D_80119410_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80117480_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80117624_duel01);

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_801179AC_duel01);

void func_80117D3C_duel01(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 id = MBDMasuLinkMasuIdGet(player->blink, player->bidx);

    if (id == MBDMasuLinkMasuIdGet(player->clink, player->cidx + 1)) {
        func_800E9F4C_name_81(0x21, &player->nlink, &player->nidx);
    }
}

void func_80117DDC_duel01(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 id = MBDMasuLinkMasuIdGet(player->blink, player->bidx);

    if (id == MBDMasuLinkMasuIdGet(player->clink, player->cidx + 1)) {
        func_800E9F4C_name_81(0x22, &player->nlink, &player->nidx);
    }
}

void func_80117E7C_duel01(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (MBDMasuLinkMasuIdGet(player->nlink, player->nidx) == 0x22) {
        func_8010EAD4_duel01(0);
    }
}

void func_80117ED8_duel01(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);

    if (player->rev & 1) {
        if (mbWalkNum != 0) {
            func_8010EAD4_duel01(0);
        }
    } else {
        func_8010EB44_duel01(0);
    }
    if (player->rev & 1) {
        func_800E9F4C_name_81(1, &player->nnlink, &player->nnidx);
    }
    if (masu == 0x22) {
        return;
    }
    if (masu == MBDMasuLinkMasuIdGet(player->clink, player->cidx + 1)) {
        func_800E9F4C_name_81(0x22, &player->nlink, &player->nidx);
        func_800ECE10_name_81();
        return;
    }
    osSyncPrintf("route 3 start error\n");
    while (1) {
    }
}

void func_80117FFC_duel01(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (MBDMasuLinkMasuIdGet(player->nlink, player->nidx) == 0x21) {
        func_8010EAD4_duel01(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80118058_duel01);

void func_80118178_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (!(temp_v0->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(1, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_801181C4_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if ((temp_v0->rev & 1) && (mbWalkNum != 0)) {
        func_800E9F4C_name_81(0x22, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_80118210_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (!(temp_v0->rev & 1) || (mbWalkNum == 0)) {
        func_800E9F4C_name_81(0xD, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_8011825C_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if ((temp_v0->rev & 1) && (mbWalkNum != 0)) {
        func_800E9F4C_name_81(0x21, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_801182A8_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (!(temp_v0->rev & 1)) {
        func_800E9F4C_name_81(0x21, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_801182E4_duel01(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (temp_v0->rev & 1) {
        func_800E9F4C_name_81(0x22, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_80118320_duel01(s8 *link, s8 *idx) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80118328_duel01);

void func_80118414_duel01(void) {
    s8 link[2];
    s8 player = GwSystem.current_player_index ^ 1;
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    SpaceData *spaceA;
    DuelCameraPoints cam;

    func_800E9F4C_name_81(0x1E, &link[0], &link[1]);
    func_800ECD0C_name_81(player, link[0], link[1]);
    gwPlayer->rev = 0;
    gwPlayer->nnlink = -2;
    gwPlayer->nnidx = -2;
    spaceA = MBDMasuGet(0x1E);
    HuVecAdd(&cam.center, &spaceA->coords, &MBDMasuGet(0x1D)->coords);
    HuVecMulScalar(&cam.center, 0.5f, &cam.center);
    HuVecCopy3F(&cam.at, &cam.center);
    cam.at.x -= 12.0f;
    HuVecCopy3F(&cam.pos, &cam.center);
    cam.pos.x += 12.0f;
    func_800E27D4_name_81(player, &cam.center, &cam.at, &cam.pos);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duel01/3D8AC0", func_80118530_duel01);
