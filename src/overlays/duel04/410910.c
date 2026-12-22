#include "common.h"
#include "game/board.h"

extern omObjData *D_8011B4FC_duel04;
extern void *D_80119CE0_duel04;
extern s16 D_80119CE4_duel04;

extern Object *D_8011B518_duel04;
extern Vec D_80105540_name_81;

void func_800FC8C4_name_81(Vec *);
void func_8010E964_duel04(void);
void func_80118D14_duel04(void);
void func_80118850_duel04(void);

void func_800FF640_name_81(s32);
void func_8010D9F8_duel04(void);

void func_8010E1C4_duel04(void);

void func_8010E7D0_duel04(void);

void func_800EB708_name_81(s32, s32, Vec *);
f32 func_800D76D0_name_81(Vec *);

typedef struct DuelPrcVec {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk_0C[4];
} DuelPrcVec; // sizeof 0x10

void func_80105CC4_duel04(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F24_duel04(void);

void func_800D8E88_name_81(Object *);
void func_8001C814_main(s16, s16, s16);

extern Object *D_8011B508_duel04;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

extern Object *D_8011B510_duel04;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

void func_800E18C0_name_81(void);
void func_800E1960_name_81(void);
void func_800E1F38_name_81(void);
void func_800ED214_name_81(s32);

void func_80100CEC_name_81(u8);

extern s16 D_800D51F8_main;
extern s32 D_8011B4E0_duel04;
void func_800E1854_minigame(s32);
extern s32 D_8011B4E4_duel04;
extern s32 D_8011B4E8_duel04;
extern s32 D_8011B4EC_duel04;

void func_8010630C_duel04(void);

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

void func_800F38DC_name_81(s32, s32, s32);
void func_80110124_duel04(s32);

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
void func_800EFABC_name_81(void *);

Process *func_800EE40C_name_81(s32);
Process *func_800E4A74_name_81(s32);
void func_800D8F3C_name_81(Object *);
Object *MBDGetPlayerPartnerRef(s32, s32);
void Duel_PowerUpPartners(s32);
void Duel_PowerDownPartners(s32);

extern s16 D_80119CD0_duel04;
extern s16 D_80119CD2_duel04;
SpaceData *MBDMasuGet(s16);

extern s16 D_80119CD8_duel04;
extern s16 D_80119CDA_duel04;
SpaceData *MBDMasuGet(s16);

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
BellMotion *func_8001D33C_main(s16, char *);
extern Object *D_8011B500_duel04;
extern const char D_8011AF88_duel04[];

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
extern void (*D_80119E6C_duel04[])(void);

void func_800E9F4C_name_81(s32, s8 *, s8 *);

#include "game/board.h"

void func_800FC5B4_name_81(void (*)(void));
void func_8010EA94_duel04(void);

extern f32 D_80119CBC_duel04;
extern Object *D_80100F44_name_81;

extern s16 D_8010555C_name_81;
void func_800F8418_name_81(s32, s16, s16);
void func_800F821C_name_81(s32, s16);
void func_800F85A4_name_81(s32, s16);
extern s16 D_80119E06_duel04[];
extern s32 D_80101A1C_name_81[];

s16 MBDGetCurrentPlayerIndex(void);
void Duel_SwapPartnerPositions(s16);
void func_800DD41C_name_81(Vec *);
void func_800DD554_name_81(void);
void func_800DD564_name_81(void);
void func_800DD570_name_81(void);

typedef struct DuelSprPos3 {
    struct {
        s16 x;
        s16 y;
    } p[3];
} DuelSprPos3;
typedef struct DuelFile6 {
    s32 f[6];
} DuelFile6;
typedef struct DuelSfx12 {
    s32 s[12];
} DuelSfx12;
extern DuelSprPos3 D_8011AFDC_duel04;
extern const DuelFile6 D_8011AFE8_duel04;
extern const DuelSfx12 D_8011B000_duel04;
extern s32 D_80119E1C_duel04;
extern s32 D_80119E24_duel04;
void func_800E0310_name_81(u8 *, s32);
void func_800E1854_minigame(s32);
s32 func_800F37B8_name_81(s32);
s32 func_8010EE5C_duel04(void);
void func_8010F078_duel04(void);

typedef struct DuelVecTbl4 {
    Vec v[4];
} DuelVecTbl4;
extern s16 D_80119E06_duel04[];
extern s16 D_80119E0A_duel04[];
extern s16 D_80119E0E_duel04[];
extern s32 D_80119E1C_duel04;
extern Object *D_80119E20_duel04;
extern const DuelVecTbl4 D_8011B030_duel04;
void func_800EB140_name_81(s32, s32);
void func_800EB7BC_name_81(Vec *);
Process *func_800EBC60_name_81(Vec *, Vec *, Vec *, s32);
Object *func_800F8050_name_81(s32);
void func_800FC8DC_name_81(Object *);
void func_8010DF78_duel04(Vec *);
void func_8010E018_duel04(void);
void func_8010E584_duel04(Vec *);
void func_8010E624_duel04(void);
void func_8010F1E8_duel04(void);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
extern Object *D_8011B4F8_duel04;
void func_800D918C_name_81(Object *, s32, s32, s32, s32);
void func_8010AAB4_duel04(Object *, s32);
void func_8010AD4C_duel04(Object *);
void func_8010AFB8_duel04(void);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
Object *func_800D8B18_name_81(Object *);
void func_800DCC8C_name_81(s32, Vec *, Vec *, f32, s32, f32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800EFB00_name_81(Object *);
s32 func_800DD1E0_name_81(s32, void *);
void func_800DD2BC_name_81(s32);
void func_800DD2DC_name_81(s32, Vec *);
s32 func_800DD3B4_name_81(s32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_80109408_duel04(s32, s32, Object *, Object *, s32, s32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern const char D_8011AED0_duel04[];
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800D974C_name_81(void *);
void func_800DCB04_name_81(s32, s32, Vec *, f32, s32);
s32 func_800DD1E0_name_81(s32, void *);
void func_800DD2BC_name_81(s32);
void func_800DD2DC_name_81(s32, Vec *);
s32 func_800DD3B4_name_81(s32);
void func_800EB804_name_81(Object *);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);
void func_801064CC_duel04(s32, s32);

extern s32 D_80105718_name_81;
extern u8 D_80119C9F_duel04[];
Process *func_800D9668_name_81(Object *, f32, f32, s32);
void func_800DCE10_name_81(s32, Vec *, Vec *, f32, s32);
s32 func_800EF7D4_name_81(Object *);
void func_800EF800_name_81(Object *);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);
void func_801064CC_duel04(s32, s32);

typedef struct DuelSelB {
    u8 v[4];
} DuelSelB;
typedef struct DuelSelH {
    s16 v[4];
} DuelSelH;
typedef struct DuelVec3 {
    Vec v[3];
} DuelVec3;
extern const DuelSelB D_8011B060_duel04;
extern const DuelSelH D_8011B064_duel04;
extern const DuelVec3 D_8011B06C_duel04;
extern const char D_8011B090_duel04[];
extern const char D_8011B178_duel04[];
extern const char D_8011B260_duel04[];
extern const char D_8011B348_duel04[];
s32 func_800EED50_name_81(void);
Process *MBDCameraZoomMotStart(f32);
Process *func_800DCE40_name_81(s32, Vec *, Vec *, f32);
void func_800EF7C8_name_81(Object *, f32, f32);
void func_800FAE98_name_81(Object *, s16, s16, s16, s32);
void func_8008A120_main(f32 *, f32);
s32 func_800F8980_name_81(s32);
void func_800EADBC_name_81(s32, char *, s32, s32, s32, s32);
void func_800EAF70_name_81(s32);
void func_800EAF94_name_81(void);

typedef void (*PartnerFunc)(s16, s32, Object *, Object *, s32, s32);
void func_800FAC94_name_81(PartnerFunc *, PartnerFunc *);
void func_8010682C_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010718C_duel04(s32, s32, Object *, Object *, s32, s32);
void func_801079BC_duel04(s32, s32, Object *, Object *, s32, s32);
void func_80107EC0_duel04(s32, s32, Object *, Object *, s32, s32);
void func_80108554_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010988C_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010A214_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010B550_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010BCD8_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010CE6C_duel04(s32, s32, Object *, Object *, s32, s32);
void func_8010D428_duel04(s32, s32, Object *, Object *, s32, s32);

void func_800EA46C_name_81(event_table_entry *);
void func_800FC5A8_name_81(void (*)(void));
void func_800FC59C_name_81(void (*)(void));
extern event_table_entry D_80119E9C_duel04[];
extern event_table_entry D_8011ADE8_duel04[];
void func_801139D4_duel04(void);
s32 func_801187B8_duel04(void);
void func_800FC590_name_81(void (*)(void));
void func_801198EC_duel04(void);

void func_801187B0_duel04(s8 *, s8 *);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010DCB8_duel04(void);
void func_8010DD4C_duel04(void);
void func_8010E358_duel04(void);
void func_8010EA74_duel04(void);
void func_8010D960_duel04(void);

extern s32 D_80119CC0_duel04[];
extern Process *D_8011B504_duel04;
void func_8010DB3C_duel04(void);

extern u8 D_80119ED4_duel04[];
extern u8 D_80119F04_duel04[];
s32 func_800EFE20_name_81(f32);

extern u8 D_80119EF4_duel04[];
extern u8 D_80119F14_duel04[];
s32 func_800EFE20_name_81(f32);

extern u8 D_80119EFC_duel04[];
extern u8 D_80119F1C_duel04[];
s32 func_800EFE20_name_81(f32);

extern u8 D_80119EDC_duel04[];
extern u8 D_80119F0C_duel04[];
s32 func_800EFE20_name_81(f32);

extern s32 D_8011AB30_duel04[];
extern s32 D_8011AB54_duel04[];
extern s32 D_8011AB78_duel04[];
extern s32 D_8011ADDC_duel04[];

void func_801059D0_duel04(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel04(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_8011B4E0_duel04 = func_800E1824_name_81(0, 0xA0, 1);
    D_8011B4E4_duel04 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_8011B4E8_duel04 = func_800E1824_name_81(1, 0xBC, 1);
    D_8011B4EC_duel04 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel04(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_minigame(D_8011B4E0_duel04);
    func_800E1854_minigame(D_8011B4E4_duel04);
    func_800E1854_minigame(D_8011B4E8_duel04);
    func_800E1854_minigame(D_8011B4EC_duel04);
}

void func_80105B64_duel04(void) {
    GwSystem.current_board_index = 3;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190U);
}

void func_80105BA0_duel04(void) {
    s8 sp10;
    s8 sp11;

    omInitObjMan(0xA, 0);
    func_800E94D0_name_81();
    func_800E9B10_name_81(0x13, 0x244);
    func_800E9F4C_name_81(0x1B, &sp10, &sp11);
    func_800ECD0C_name_81(0, sp10, sp11);
    func_800E9F4C_name_81(0x1A, &sp10, &sp11);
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

void func_80105C68_duel04(s32 arg0, s32 arg1, Vec *arg2) {
    f32 angle;

    func_800EB708_name_81(arg0, arg1, arg2);
    angle = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->x = sindf(angle);
    arg2->z = cosdf(angle);
}

void MBDCamera3Dto2D(Vec *, f32 *);
void func_80105CC4_duel04(void) {
    Vec *src = HuPrcCurrentGet()->user_data;
    f32 x = src->x;
    f32 y = src->y;
    f32 z = src->z;
    Vec pos;
    f32 scr[2];
    DuelItemWindow *win;
    void *data;
    f32 amp;
    s32 i;

    HuPrcSleep(5);
    HuVecCopyXYZ(&pos, x, y, z);
    MBDCamera3Dto2D(&pos, scr);
    win = func_800F4528_name_81(1, 0);
    data = DataRead(0x1301EC);
    win->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(win->group, 0, win->sprites[0], 0);
    HuSprPriSet(win->group, 0, 0x2010);
    HuSprAttrSet(win->group, 0, 0);
    func_80054904_main(win->group, 0, scr[0], scr[1]);
    HuAudFXPlay(0x202);
    amp = 20.0f;
    for (i = 0; i < 20; i++) {
        func_80054904_main(win->group, 0, scr[0], scr[1] - fabs(sindf(i * 20) * amp));
        amp -= 1.0f;
        if (amp < 0.0f) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_800F4584_name_81(win);
    omDelPrcObj(NULL);
}

Process *func_80105EB4_duel04(Object *arg0) {
    Process *process = omAddPrcObj(func_80105CC4_duel04, 10, 0, 0x40);
    DuelPrcVec *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcVec));

    process->user_data = work;
    work->pos.x = arg0->coords.x;
    work->pos.y = arg0->coords.y;
    work->pos.z = arg0->coords.z;
    return process;
}

extern s32 D_80105620_name_81;
extern u16 D_80101994_name_81;
void func_800D7934_name_81(Vec *, f32);
void func_800FB0B8_name_81(Object *, s32, s32);
void func_80105F24_duel04(void) {
    Process *process = HuPrcCurrentGet();
    DuelPrcArgs *args = HuPrcCurrentGet()->user_data;
    GW_PLAYER *player = (GW_PLAYER *)args->unk_00;
    Object *obj = (Object *)args->unk_04;
    s32 delay = args->unk_08;
    s32 wait = args->unk_0C;
    Vec dest;
    Vec home;

    if (delay - 5 > 0) {
        HuPrcSleep(delay - 5);
    }
    func_80105EB4_duel04((void *)obj);
    HuVecSubtract(&dest, &obj->coords, &player->player_obj->coords);
    if (D_80105620_name_81 == 3 || D_80105620_name_81 == 1) {
        func_800D7934_name_81(&dest, -90.0f);
    } else {
        func_800D7934_name_81(&dest, 90.0f);
    }
    HuVecAdd(&dest, &dest, &obj->coords);
    HuVecCopy3F(&home, &obj->coords);
    func_800FB0B8_name_81(obj, 3, 0);
    D_80101994_name_81++;
    HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, (s32)&dest, &obj->coords, 2.0f));
    HuPrcChildWait();
    delay = wait;
    HuPrcSleep(delay);
    HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, (s32)&home, &obj->coords, 2.0f));
    func_8001C814_main(obj->omObj1->model[0], 0, 4);
    HuPrcChildWait();
    func_800EFB00_name_81(obj);
    func_800D90D0_name_81(obj, -1, 2);
    D_80101994_name_81--;
    omDelPrcObj(NULL);
}

Process *func_801060D4_duel04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F24_duel04, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_80106160_duel04(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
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

void func_80106244_duel04(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

void func_80106264_duel04(Object *obj, GW_PLAYER *player, s32 flags, f32 speed) {
    speed += 0.5f;
    if (flags & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81, speed);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, speed);
    }
}

void func_801062C4_duel04(Object *obj, GW_PLAYER *player, s32 flags) {
    if (flags & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81);
    }
}

void func_8010630C_duel04(void) {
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

Process *func_80106460_duel04(s32 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_8010630C_duel04, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    return process;
}

extern s32 D_80105620_name_81;
extern Object *D_8011B4F0_duel04;
extern Object *D_8011B4F4_duel04;
void func_801064CC_duel04(s32 arg0, s32 arg1) {
    GW_PLAYER *player = MBDGetPlayerStruct(arg0);
    Object *partner;
    Object *obj;

    switch (arg1) {
        case 0:
            if (player->stats.prize.gamblePrize == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 0);
                obj = func_800D8010_name_81(0x28, 0);
                D_8011B4F0_duel04 = obj;
                HuVecCopy3F(&obj->coords, &partner->coords);
                HuVecCopy3F(&obj->rot, &partner->rot);
                func_800D8F0C_name_81(partner);
            }
            if (player->stats.prize.duelNo == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 1);
                obj = func_800D8010_name_81(0x28, 0);
                D_8011B4F4_duel04 = obj;
                HuVecCopy3F(&obj->coords, &partner->coords);
                HuVecCopy3F(&obj->rot, &partner->rot);
                func_800D8F0C_name_81(partner);
            }
            break;
        case 1:
            if (player->stats.prize.gamblePrize == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 0);
                func_800D8F3C_name_81(D_8011B4F0_duel04);
                func_800D8E88_name_81(partner);
            }
            if (player->stats.prize.duelNo == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 1);
                func_800D8F3C_name_81(D_8011B4F4_duel04);
                func_800D8E88_name_81(partner);
            }
            break;
        case 2:
            switch (D_80105620_name_81) {
                case 1:
                case 3:
                    if (player->stats.prize.gamblePrize == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 0);
                        obj = func_800D8010_name_81(0x28, 0);
                        D_8011B4F0_duel04 = obj;
                        HuVecCopy3F(&obj->coords, &partner->coords);
                        HuVecCopy3F(&obj->rot, &partner->rot);
                        func_800D8F0C_name_81(partner);
                    }
                    break;
                case 0:
                case 2:
                    if (player->stats.prize.duelNo == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 1);
                        obj = func_800D8010_name_81(0x28, 0);
                        D_8011B4F4_duel04 = obj;
                        HuVecCopy3F(&obj->coords, &partner->coords);
                        HuVecCopy3F(&obj->rot, &partner->rot);
                        func_800D8F0C_name_81(partner);
                    }
                    break;
            }
            break;
        case 3:
            switch (D_80105620_name_81) {
                case 1:
                case 3:
                    if (player->stats.prize.gamblePrize == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 0);
                        func_800D8F3C_name_81(D_8011B4F0_duel04);
                        func_800D8E88_name_81(partner);
                    }
                    break;
                case 0:
                case 2:
                    if (player->stats.prize.duelNo == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 1);
                        func_800D8F3C_name_81(D_8011B4F4_duel04);
                        func_800D8E88_name_81(partner);
                    }
                    break;
            }
            break;
    }
}

Object *func_80106744_duel04(s32 arg0) {
    Object *obj = func_800D8010_name_81(arg0 & 0xFF, 0);

    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_801067D8_duel04(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81(arg0);
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

#define MODEL_ROTY(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);         \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f

void func_8010682C_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Process *spin[2] = { NULL, NULL };
    Vec mid;
    Object *ghost;
    Object *spark = NULL;
    Object *shadow = NULL;
    s32 effect = -1;
    f32 ang;
    f32 spd;

    func_800FAD04_name_81(0);
    if (arg5 == 1) {
        spark = func_80106744_duel04(0x45);
    }
    ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        shadow = func_800D8010_name_81(0x56, 0);
        func_800D8944_name_81(shadow);
        func_800D8F0C_name_81(shadow);
    }
    func_80106244_duel04();
    HuAudFXPlay(0x25A);
    func_800FAE18_name_81(arg2, 0, 0);
    func_800EFABC_name_81(arg2);
    func_800FAE18_name_81(arg2, 1, 2);
    if (arg5 == 2) {
        HuAudFXPlay(0x1D6);
        ang = 0.0f;
        for (spd = 0.0f; spd <= 30.0f; spd += 2.0f) {
            HuPrcVSleep();
            ang += spd;
            MODEL_ROTY(arg2, ang);
        }
        spin[0] = func_800D9668_name_81(arg2, ang, 30.0f, -1);
        HuVecCopy3F(&shadow->coords, &arg2->coords);
        func_800D8E88_name_81(shadow);
        spin[1] = func_800D9668_name_81(shadow, 0.0f, 30.0f, -1);
        HuPrcSleep(20);
    }
    func_80106160_duel04(arg2, arg3, player, &target, &start, 6.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
    HuVecSubtract(&diff, &arg2->coords, &target);
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 3.0f));
    if (arg5 == 2) {
        HuPrcChildLink(process, func_800EC1E4_name_81(&shadow->coords, &target, &shadow->coords, 3.0f));
    }
    func_80106264_duel04(arg3, player, arg4, 3.0f);
    if (arg4 & 8) {
        func_801060D4_duel04((s32)player, (s32)arg3, HuVecGetLength3F(&diff) / 3.0f, 20);
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
    } else {
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        if (arg5 == 1) {
            func_801067D8_duel04(spark, &arg2->coords);
        }
        if (arg4 & 1) {
            HuVecAdd(&mid, &arg3->coords, &arg2->coords);
            HuVecMulScalar(&mid, 0.5f, &mid);
            func_800DCE40_name_81(0x4A, &mid, NULL, 2.0f);
            if (arg5 == 1) {
                func_80105C68_duel04((s32)&arg3->coords, (s32)&spark->coords, &spark->rot);
                func_801067D8_duel04(spark, &arg3->coords);
            } else {
                effect = func_800DD1E0_name_81(0xB0025, D_8011AED0_duel04);
                func_800DD2DC_name_81(effect, &mid);
            }
        } else {
            HuVecAdd(&mid, &player->player_obj->coords, &arg2->coords);
            HuVecMulScalar(&mid, 0.5f, &mid);
            func_800DCE40_name_81(0x4A, &mid, NULL, 2.0f);
            if (arg5 == 1) {
                func_80105C68_duel04((s32)&player->player_obj->coords, (s32)&spark->coords, &spark->rot);
                func_801067D8_duel04(spark, &player->player_obj->coords);
            } else {
                effect = func_800DD1E0_name_81(0xB0025, D_8011AED0_duel04);
                func_800DD2DC_name_81(effect, &mid);
            }
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &start, &ghost->coords, 3.0f));
    if (arg5 == 2) {
        HuPrcChildLink(process, func_800EC1E4_name_81(&shadow->coords, &start, &shadow->coords, 3.0f));
    }
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (spin[0] != NULL) {
        omDelPrcObj(spin[0]);
    }
    if (arg5 == 2) {
        if (spin[1] != NULL) {
            omDelPrcObj(spin[1]);
        }
        func_800D8F0C_name_81(shadow);
    }
    MODEL_ROTY(arg2, 0.0f);
    func_800FAE18_name_81(arg2, 0, 0);
    func_8001C814_main(arg2->omObj1->model[0], 0, 4);
    func_8001C6A8_main(arg2->omObj1->model[0], 1000.0f);
    func_800EFB00_name_81(arg2);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 1) {
        func_800D8F3C_name_81(spark);
    } else {
        func_800D8F3C_name_81(shadow);
        if (effect != -1) {
            while (func_800DD3B4_name_81(effect) == 0) {
                HuPrcVSleep();
            }
            func_800DD2BC_name_81(effect);
        }
    }
    func_800FADB4_name_81();
}

#define MODEL_ROTY(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);         \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f

void func_8010718C_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    s32 ids[2];
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *shadow = NULL;
    Process *spin;
    Object *spark;
    Object *ghost;
    s32 i;
    Vec *p;
    f32 vy;
    f32 grav;

    ids[0] = 0x48;
    ids[1] = 0x49;
    spin = NULL;
    spark = func_80106744_duel04(ids[arg5 - 1]);
    ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        shadow = func_800D8010_name_81(0x56, 0);
        func_800D8944_name_81(shadow);
        func_800D8F0C_name_81(shadow);
    }
    func_800FAD04_name_81(1);
    func_800D90D0_name_81(arg2, 0, 2);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 7.0f);
    func_80106244_duel04();
    func_80106264_duel04(arg3, player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        HuVecCopy3F(&shadow->coords, &arg2->coords);
        func_800D8E88_name_81(shadow);
        spin = func_800D9668_name_81(shadow, 0.0f, 30.0f, -1);
        func_800EF7C8_name_81(shadow, vy = 3.0f, grav = -0.375f);
        func_800D8E88_name_81(ghost);
        func_800EF7C8_name_81(ghost, vy, grav);
    }
    func_800FAE18_name_81(arg2, 0, 2);
    func_800EF7C8_name_81(arg2, arg5 + 1.0f, -(arg5 + 1.0f) / 8.0f);
    if (arg5 == 2) {
        for (i = 0; i < 8; i++) {
            MODEL_ROTY(arg2, i * 45.0f);
            HuPrcVSleep();
        }
        MODEL_ROTY(arg2, 0.0f);
    } else {
        HuPrcSleep(8);
    }
    arg2->velocity.z = 0.0f;
    func_800FAE18_name_81(arg2, 1, 0);
    if (arg5 == 2) {
        if (spin != NULL) {
            omDelPrcObj(spin);
        }
        func_800D8F0C_name_81(shadow);
        func_800D8F0C_name_81(ghost);
    }
    if (arg4 & 8) {
        func_801060D4_duel04((s32)player, (s32)arg3, 0, 20);
    } else {
        HuPrcSleep(3);
        func_801067D8_duel04(spark, &arg2->coords);
        HuAudFXPlay(0x25B);
        p = &mid;
        if (arg4 & 1) {
            HuVecAdd(p, &arg3->coords, &arg2->coords);
        } else {
            HuVecAdd(p, &player->player_obj->coords, &arg2->coords);
        }
        HuVecMulScalar(p, 0.5f, p);
        mid.y += arg2->velocity.x;
        func_801067D8_duel04(spark, p);
        if (arg5 == 2) {
            func_800DCE40_name_81(0x4B, &mid, NULL, 2.0f);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    func_800EFABC_name_81(arg2);
    arg2->velocity.z = -(arg5 + 1.0f) / 8.0f;
    func_800EF800_name_81(arg2);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, &arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(spark);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 2) {
        func_800D8F3C_name_81(shadow);
    }
    func_800FADB4_name_81();
}

const char D_8011AED0_duel04[] = "obj1";

void func_800F0378_name_81(Object *, char *, s16);
void func_801079BC_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 hit[2] = { 0x54, 0x55 };
    s32 eff[2] = { 0x4E, 0x4A };
    Vec mid;
    Object *spark;
    Object *ghost;
    Object *hook;
    Vec *m;

    func_800FAD04_name_81(2);
    spark = func_80106744_duel04(hit[arg5 - 1]);
    ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    hook = func_800D8010_name_81(0x3F, 0);
    func_800D8F0C_name_81(hook);
    func_800F0378_name_81(arg2, "item_hook", hook->omObj1->model[0]);
    func_800D90D0_name_81(arg2, 0, 2);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 6.0f);
    func_80106244_duel04();
    func_80106264_duel04((s32)arg3, (void *)player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    func_800D8E88_name_81(hook);
    if (arg5 == 2) {
        func_800FAE18_name_81(arg2, 0, 0);
        HuAudFXPlay(0x1D8);
        HuPrcSleep(6);
        func_8001C814_main(arg2->omObj1->model[0], 0, 4);
        func_800EFB00_name_81(arg2);
        func_800FAE18_name_81(arg2, 0, 0);
        HuAudFXPlay(0x1D8);
        HuPrcSleep(6);
        func_8001C814_main(arg2->omObj1->model[0], 0, 4);
        func_800EFB00_name_81(arg2);
    }
    func_800FAE18_name_81(arg2, 0, 0);
    HuAudFXPlay(0x1D8);
    if (arg4 & 8) {
        func_801060D4_duel04((s32)player, (s32)arg3, 0, 20);
    } else {
        HuPrcSleep(9);
        HuAudFXPlay(0x1D7);
        if (arg5 == 2) {
            HuAudFXPlay(0x1F2);
        }
        m = &mid;
        do {
            if (arg4 & 1) {
                HuVecAdd(m, &arg3->coords, &arg2->coords);
            } else {
                HuVecAdd(m, &player->player_obj->coords, &arg2->coords);
            }
            HuVecMulScalar(m, 0.5f, m);
            func_800EB804_name_81(spark);
            func_801067D8_duel04(spark, m);
        } while (0);
        func_800DCE40_name_81(eff[arg5 - 1], &mid, NULL, 2.0f);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
        }
    }
    func_800EFABC_name_81(arg2);
    func_800D8F0C_name_81(hook);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, (void *)&arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(hook);
    func_800D8F3C_name_81(spark);
    func_800D8F3C_name_81(ghost);
    func_800FADB4_name_81();
}

void MBDBackTPLvlSet(s32);
void func_80107EC0_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec off;
    s32 eff[2];
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *flash = NULL;
    Object *spark;
    Object *ghost;
    Object *old;
    f32 angle;

    eff[0] = 0x4F;
    eff[1] = 0x52;
    spark = func_80106744_duel04(eff[arg5 - 1]);
    HuVecCopyXYZ(&spark->scale, 2.0f, 2.0f, 2.0f);
    if (arg5 == 2) {
        HuPrcVSleep();
        flash = func_80106744_duel04(0x5B);
        HuPrcVSleep();
    }
    ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    func_800FAD04_name_81(3);
    if (arg5 == 2) {
        func_800D8F0C_name_81(arg2);
        old = arg2;
        arg2 = func_800D8010_name_81(0x27, 0);
        HuVecCopy3F(&arg2->coords, &old->coords);
        HuVecCopy3F(&arg2->rot, &old->rot);
    }
    func_800FAE98_name_81(arg2, 0, 0, 5, 2);
    HuAudFXPlay(0x1DC);
    HuPrcSleep(20);
    func_80106244_duel04();
    func_80106264_duel04((s32)arg3, (void *)player, arg4, 2.0f);
    if (arg3 != NULL) {
        HuVecCopy3F(&target, &arg3->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        angle = func_800D76D0_name_81(&arg2->rot) + 180.0f;
        off.x = sindf(angle) * 9.0f;
        off.y = 0.0f;
        off.z = cosdf(angle) * 9.0f;
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 2.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 2.0f));
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        HuAudFXPlay(0x256);
        HuVecCopy3F(&target, &player->player_obj->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        func_800EF7C8_name_81(arg2, 7.5f, -0.825f);
        HuPrcChildLink(process, ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)(&arg2->coords, &target, &arg2->coords, 15));
        HuPrcChildWait();
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        angle = func_800D76D0_name_81(&arg2->rot) + 180.0f;
        off.x = sindf(angle) * 6.0f / 2.0f;
        off.y = 0.0f;
        off.z = cosdf(angle) * 6.0f / 2.0f;
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 2.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 2.0f));
        HuAudFXPlay(0x256);
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
    }
    func_800D8F0C_name_81(arg2);
    arg2->coords.y += arg2->velocity.x;
    HuVecAdd(&mid, &player->player_obj->coords, &arg2->coords);
    HuVecMulScalar(&mid, 0.5f, &mid);
    if (arg5 == 2) {
        func_801067D8_duel04(flash, &arg2->coords);
        func_8001C92C_main(flash->omObj1->model[0], 2.0f);
        MBDBackTPLvlSet(0xFF);
        HuPrcVSleep();
        MBDBackTPLvlSet(0x40);
        HuPrcVSleep();
        MBDBackTPLvlSet(0xFF);
        HuPrcVSleep();
        func_801067D8_duel04(spark, &mid);
        MBDBackTPLvlSet(0x40);
        HuPrcVSleep();
    }
    if (arg5 == 1) {
        func_801067D8_duel04(spark, &mid);
        HuAudFXPlay(0x1DD);
    } else {
        HuAudFXPlay(0x1DE);
    }
    MBDBackTPLvlSet(0xFF);
    HuPrcVSleep();
    MBDBackTPLvlSet(0x40);
    func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
    HuPrcSleep(30);
    if (arg5 == 2) {
        func_800D8F3C_name_81(arg2);
        func_800D8F3C_name_81(flash);
    }
    func_800D8F3C_name_81(ghost);
    func_800D8F3C_name_81(spark);
    func_800FADB4_name_81();
}

void func_801084A8_duel04(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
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

#define MODEL_ROTX(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[6], &HmfModelData[(o)->omObj1->model[0]].mtx[5]);          \
    HmfModelData[(o)->omObj1->model[0]].mtx[9] = -HmfModelData[(o)->omObj1->model[0]].mtx[6];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[10] = HmfModelData[(o)->omObj1->model[0]].mtx[5];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[2] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[3] = HmfModelData[(o)->omObj1->model[0]].mtx[4] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[8] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f
#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)

void func_80108554_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *obj;
    Object *dust;
    s32 i;
    f32 vel;
    f32 scale;
    f32 angle;

    if (arg3 == NULL) {
        HuPrcSleep(20);
        return;
    }
    obj = func_80106744_duel04(0x55);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 9.0f);
    for (vel = 0.0f; vel <= 20.0f; vel += 2.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    func_80106244_duel04();
    func_80106264_duel04(arg3, player, arg4, 3.0f);
    MODEL_ROTX(arg2, 20.0f);
    HuVecSubtract(&diff, &target, &arg2->coords);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 10));
    for (i = 20; i > 0; i--) {
        MODEL_ROTX(arg2, i);
        HuPrcVSleep();
    }
    MODEL_ROTX(arg2, 0.0f);
    HuPrcSleep(5);
    for (vel = 20.0f; vel >= 0.0f; vel -= 10.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
    HuAudFXPlay(0x1E7);
    HuAudFXPlay(0x1E8);
    HuPrcSleep(10);
    if (arg3 != NULL) {
        HuPrcSleep(10);
        for (vel = 0.0f; vel <= 24.0f; vel += 2.0f) {
            arg2->velocity.x = vel;
            HuPrcVSleep();
        }
        HuVecCopy3F(&target, &arg3->coords);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
        HuPrcChildWait();
        HuPrcSleep(10);
        if (arg4 & 8) {
            if (arg5 == 1) {
                func_801060D4_duel04((s32)player, (s32)arg3, 0, 0x37);
            } else {
                func_801060D4_duel04((s32)player, (s32)arg3, 0, 0x78);
            }
            for (vel = 24.0f; vel >= 0.0f; vel -= 8.0f) {
                arg2->velocity.x = vel;
                HuPrcVSleep();
            }
            if (arg5 == 1) {
                HuAudFXPlay(0x1E7);
                HuAudFXPlay(0x1E8);
            } else {
                HuAudFXPlay(0x1E9);
            }
            func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
        } else {
            for (vel = 24.0f; vel >= 0.0f; vel -= 8.0f) {
                scale = vel / 24.0f;
                arg2->velocity.x = vel;
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
                if (scale < 0.1f) {
                    scale = 0.1f;
                }
                HuVecCopyXYZ(&arg3->scale, 1.0f, scale, 1.0f);
                HuPrcVSleep();
            }
            HuAudFXPlay((arg5 == 1) ? 0x1F3 : 0x1E9);
            HuVecCopyXYZ(&arg3->scale, 1.0f, 0.1f, 1.0f);
            func_801064CC_duel04(arg1, 2);
            if (arg5 == 1) {
                func_800EB804_name_81(obj);
                func_801067D8_duel04(obj, &arg3->coords);
                func_800DCE40_name_81(0x47, &arg3->coords, NULL, 1.0f);
            } else {
                dust = func_800D8010_name_81(0x5A, 0);
                func_800D974C_name_81(dust);
                HuVecCopy3F(&dust->coords, &arg2->coords);
                effect = func_800DD1E0_name_81(0xB0023, D_8011AED0_duel04);
                func_800DD2DC_name_81(effect, &arg2->coords);
            }
        }
        if (arg5 == 1) {
            func_80106460_duel04(10, 1);
            HuPrcSleep(40);
        } else {
            HuPrcChildLink(process, func_80106460_duel04(5, 2));
            HuPrcChildWait();
            for (i = 0; i < 3; i++) {
                for (vel = 0.0f; vel < 9.0f; vel += 3.0f) {
                    arg2->velocity.x = vel;
                    HuPrcVSleep();
                }
                for (; vel >= 0.0f; vel -= 4.5f) {
                    arg2->velocity.x = vel;
                    HuPrcVSleep();
                }
                if (i == 2) {
                    HuAudFXPlay(0x1F3);
                    func_800EB804_name_81(obj);
                    func_801067D8_duel04(obj, &arg2->coords);
                    func_800DCE40_name_81(0x47, &arg2->coords, NULL, 1.0f);
                } else {
                    HuAudFXPlay(0x1E9);
                    dust = func_800D8010_name_81(0x5A, 0);
                    func_800D974C_name_81(dust);
                    HuVecCopy3F(&dust->coords, &arg2->coords);
                }
                HuPrcChildLink(process, func_80106460_duel04(5, 2));
                HuPrcChildWait();
            }
            angle = func_800D76D0_name_81(&arg2->rot);
            for (i = 0; i < 30; i++) {
                arg2->rot.x = sindf(angle + sindf(i * 60) * (30 - i));
                arg2->rot.z = cosdf(angle + sindf(i * 60) * (30 - i));
                HuPrcVSleep();
            }
            arg2->rot.x = sindf(angle);
            arg2->rot.z = cosdf(angle);
            HuPrcSleep(10);
        }
    }
    for (vel = 0.0f; vel <= 24.0f; vel += 2.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    MODEL_ROTX(arg2, 20.0f);
    HuVecSubtract(&diff, &start, &arg2->coords);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &start, &arg2->coords, 20));
    for (i = 20; i > 0; i--) {
        MODEL_ROTX(arg2, i);
        HuPrcVSleep();
    }
    MODEL_ROTX(arg2, 0.0f);
    HuPrcSleep(5);
    for (vel = 24.0f; vel >= 0.0f; vel -= 6.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuAudFXPlay(0x1E7);
    HuAudFXPlay(0x1E8);
    func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
    func_800ED214_name_81(arg0);
    if (arg3 != NULL && !(arg4 & 8)) {
        func_801064CC_duel04(arg1, 3);
        for (angle = 1.0f, i = 0; i < 1080; i += 54) {
            HuVecCopyXYZ(&arg3->scale, 1.0f, sindf(i) * angle + 1.0f, 1.0f);
            angle -= 0.025f;
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&arg3->scale, 1.0f, 1.0f, 1.0f);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        func_800FAB68_name_81(arg3, -1, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
    }
    func_800D8F3C_name_81(obj);
    if (effect != -1) {
        while (func_800DD3B4_name_81(effect) == 0) {
            HuPrcVSleep();
        }
        func_800DD2BC_name_81(effect);
    }
}

extern s32 D_8010554C_name_81;
void func_80109408_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    Vec pos;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 n;
    s32 i;
    f32 s;

    HuAudFXPlay(0x1F4);
    func_800D90D0_name_81(arg2, 0, 2);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 0.0f);
    HuVecSubtract(&diff, &arg2->coords, &target);
    func_80106244_duel04();
    func_80106264_duel04((s32)arg3, (void *)player, arg4, 3.0f);
    target.y -= 5.0f;
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    n = HuVecGetLength3F(&diff) / 3.0f;
    arg2->flags |= 1;
    if (arg4 & 8) {
        func_801060D4_duel04((s32)player, (s32)arg3, HuVecGetLength3F(&diff) / 3.0f, 20);
        for (i = 0; i < n; i++) {
            func_8001F9E4_main(arg2->omObj1->model[0], 255 - i * 128 / n);
            s = 2.0f * i / n + 1.0f;
            HuVecCopyXYZ(&arg2->scale, s, s, s);
            HuPrcVSleep();
        }
        for (i = 128; i >= 0; i -= 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
    } else {
        for (i = 0; i < n; i++) {
            func_8001F9E4_main(arg2->omObj1->model[0], 255 - i * 128 / 10);
            s = 2.0f * i / n + 1.0f;
            HuVecCopyXYZ(&arg2->scale, s, s, s);
            HuPrcVSleep();
        }
        HuVecCopy3F(&pos, &arg2->coords);
        pos.y += 10.0f;
        func_800DCE40_name_81(0x44, &pos, NULL, 1.0f);
        HuPrcSleep(10);
        func_800DCE40_name_81(0x44, &pos, NULL, 1.0f);
        HuPrcSleep(12);
        for (i = 128; i >= 0; i -= 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_8010554C_name_81 & 8, D_8010571C_name_81);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_8010554C_name_81 & 1, -1);
        }
    }
    if (!(D_80105718_name_81 & 0x10)) {
        func_800ED214_name_81(arg0);
        HuVecCopyXYZ(&arg2->scale, 1.0f, 1.0f, 1.0f);
        for (i = 0; i < 256; i += 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 255);
    }
}

#define SHARED_POS (*(Vec *)&D_80105540_name_81)
#define SET_ALPHA(o, a)                                         \
    func_8001F9E4_main((o)->omObj1->model[0], alpha = (u8)(a)); \
    func_8001F9E4_main((o)->omObj2->model[0], alpha)
#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)
#define F06260P ((Process * (*)(Object *, GW_PLAYER *, s32, f32)) func_80106264_duel04)

void func_8010988C_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec back;
    Vec start;
    Vec target;
    Vec rot;
    Vec mid;
    Vec *p;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 sound = -1;
    s32 i;
    s32 alpha;
    f32 base;
    s32 angle;

    if (arg5 & 0x10) {
        func_80109408_duel04(arg0, arg1, arg2, arg3, arg4, 1);
        return;
    }
    arg5 &= ~0x10;
    func_800D90D0_name_81(arg2, 0, 2);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 6.0f);
    func_80106160_duel04(arg2, arg3, player, &back, &start, 8.0f);
    func_80106244_duel04();
    for (i = 0; i < 10; i++) {
        SET_ALPHA(arg2, ~(i * 255 / 10));
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 0);
    func_8001F9E4_main(arg2->omObj2->model[0], 0);
    HuPrcChildLink(process, F06260P(arg3, player, arg4, 3.0f));
    HuPrcChildWait();
    if (arg5 == 2) {
        sound = HuAudFXPlay(0x1DF);
        func_800EB708_name_81((s32)&D_80105540_name_81, (s32)&arg2->coords, &rot);
        base = func_800D76D0_name_81(&rot);
        angle = base + 90.0f;
        HuVecCopyXYZ(&arg2->coords, SHARED_POS.x + sindf(angle) * 8.0f, SHARED_POS.y, SHARED_POS.z + cosdf(angle) * 8.0f);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
        for (i = 0; i <= 128; i += 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        HuAudFXPlay(0x257);
        for (i = 128; i >= 0; i -= 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_8001F9E4_main(arg2->omObj2->model[0], 0);
        HuPrcVSleep();
        angle = base + -90.0f;
        HuVecCopyXYZ(&arg2->coords, SHARED_POS.x + sindf(angle) * 8.0f, SHARED_POS.y, SHARED_POS.z + cosdf(angle) * 8.0f);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
        for (i = 0; i <= 128; i += 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        HuAudFXPlay(0x257);
        for (i = 128; i >= 0; i -= 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_8001F9E4_main(arg2->omObj2->model[0], 0);
        HuPrcVSleep();
    }
    HuVecCopy3F(&arg2->coords, &back);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
    for (i = 0; i < 255; i += 10) {
        SET_ALPHA(arg2, i);
        HuPrcVSleep();
        if (i == 160) {
            if (sound != -1) {
                HuAudFXStop((s16)sound);
            }
            HuAudFXPlay(0x257);
        }
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 255);
    func_8001F9E4_main(arg2->omObj2->model[0], 255);
    HuPrcSleep((arg5 == 1) ? 10 : 3);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
    if (arg4 & 8) {
        if (arg5 == 1) {
            func_801060D4_duel04((s32)player, (s32)arg3, 0, 20);
        } else {
            func_801060D4_duel04((s32)player, (s32)arg3, 0, 40);
        }
        HuPrcChildWait();
        if (arg5 == 2) {
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
            HuPrcChildWait();
            HuPrcSleep(5);
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
            HuPrcChildWait();
        }
    } else {
        HuPrcChildWait();
        p = &mid;
        if (arg4 & 1) {
            HuVecAdd(p, &arg3->coords, &arg2->coords);
        } else {
            HuVecAdd(p, &player->player_obj->coords, &arg2->coords);
        }
        HuVecMulScalar(p, 0.5f, p);
        mid.y += 3.0f;
        func_800DCE40_name_81(0x59, &mid, NULL, 1.0f);
        HuAudFXPlay(0x1E0);
        if (arg5 == 2) {
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
            HuPrcChildWait();
            HuPrcSleep(5);
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
            HuPrcChildWait();
            func_800DCE40_name_81(0x59, &mid, NULL, 1.0f);
            HuAudFXPlay(0x1E0);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
    HuPrcChildWait();
    for (i = 0; i < 10; i++) {
        SET_ALPHA(arg2, ~(i * 255 / 10));
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 0);
    func_8001F9E4_main(arg2->omObj2->model[0], 0);
    func_800ED214_name_81(arg0);
    for (i = 0; i < 256; i += 10) {
        SET_ALPHA(arg2, i);
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 255);
    func_8001F9E4_main(arg2->omObj2->model[0], 255);
}

#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)
#define F062C0 ((void (*)(Object *, GW_PLAYER *, s32, s32))func_801062C4_duel04)

void func_8010A214_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec rnd;
    Object *bits[16];
    Vec hit;
    Vec from;
    Vec dir;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *spark2 = NULL;
    Object *spark;
    Object *ball;
    s32 i;
    s32 n;
    Vec *p;

    func_800FAD04_name_81(10);
    if (arg5 == 2) {
        spark2 = func_80106744_duel04(0x51);
        HuVecCopyXYZ(&spark2->scale, 2.0f, 2.0f, 2.0f);
        HuPrcVSleep();
    }
    spark = func_80106744_duel04(0x4C);
    HuVecCopyXYZ(&spark->scale, 2.0f, 2.0f, 2.0f);
    HuPrcVSleep();
    if (arg3 != NULL) {
        HuVecCopy3F(&target, &arg3->coords);
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)&arg2->coords, (s32)&target, &arg2->rot);
    ball = func_800D8010_name_81(0x57, 0);
    func_800D8F0C_name_81(ball);
    HuVecCopy3F(&ball->coords, &arg2->coords);
    ball->coords.y += 5.0f;
    target.y += 5.0f;
    if (arg5 == 2) {
        HuVecCopyXYZ(&ball->scale, 2.0f, 2.0f, 2.0f);
        for (i = 0; i < 16; i++) {
            bits[i] = func_800D8B18_name_81(ball);
            HuVecCopy3F(&bits[i]->coords, &ball->coords);
            func_800D8F0C_name_81(bits[i]);
            HuVecCopyXYZ(&bits[i]->scale, 0.5f, 0.5f, 0.5f);
        }
    }
    func_800FAE18_name_81(arg2, 0, 0);
    HuPrcSleep(20);
    func_800D8E88_name_81(ball);
    func_800EF7C8_name_81(ball, 3.0f, -0.18f);
    HuPrcChildLink(process, EBF2C4(&ball->coords, &target, &ball->coords, 30));
    if (arg5 == 2) {
        for (i = 0; i < 16; i++) {
            HuVecCopy3F(&rnd, &target);
            rnd.x += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            rnd.y += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            rnd.z += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            func_800EF7C8_name_81(bits[i], 3.0f, -0.18f);
            HuPrcChildLink(process, EBF2C4(&bits[i]->coords, &rnd, &bits[i]->coords, 30));
        }
    }
    HuAudFXPlay(0x1E1);
    func_80106244_duel04();
    F062C0(arg3, player, arg4, 30);
    if (arg4 & 8) {
        HuVecCopy3F(&hit, &arg3->coords);
        hit.y += 5.0f;
        func_801060D4_duel04((s32)player, (s32)arg3, 25, 40);
        if (arg5 == 1) {
            HuPrcSleep(32);
        } else {
            HuPrcSleep(20);
            func_800D8F0C_name_81(ball);
            HuVecCopy3F(&from, &ball->coords);
            from.y += ball->velocity.x;
            HuVecSubtract(&dir, &arg3->coords, &from);
            HuVecMulScalar(&dir, 0.05f, &dir);
            func_800DCC8C_name_81(0x4E, &from, &dir, 1.5f, 0, 2.4f);
            for (i = 0; i < 16; i++) {
                func_800D8E88_name_81(bits[i]);
                bits[i]->velocity.z = func_800EFE20_name_81(100.0f) / 1000.0f + -0.18f - 0.05f;
                bits[i]->velocity.y += func_800EFE20_name_81(100.0f) / 100.0f;
            }
            HuAudFXPlay(0x1E2);
            HuPrcChildWait();
        }
        func_801067D8_duel04(spark, &hit);
        if (arg5 == 2) {
            func_801067D8_duel04(spark2, &hit);
        }
    } else {
        if (arg5 != 1) {
            HuPrcSleep(20);
            func_800D8F0C_name_81(ball);
            HuVecCopy3F(&hit, &ball->coords);
            hit.y += ball->velocity.x;
            if (arg4 & 1) {
                p = &dir;
                HuVecSubtract(p, &arg3->coords, &hit);
            } else {
                p = &dir;
                HuVecSubtract(p, &player->player_obj->coords, &hit);
            }
            HuVecMulScalar(p, 0.05f, p);
            func_800DCC8C_name_81(0x4E, &hit, &dir, 1.5f, 0, 2.4f);
            for (i = 0; i < 16; i++) {
                func_800D8E88_name_81(bits[i]);
                bits[i]->velocity.z = func_800EFE20_name_81(100.0f) / 1000.0f + -0.18f - 0.05f;
                bits[i]->velocity.y += func_800EFE20_name_81(100.0f) / 100.0f;
            }
            HuAudFXPlay(0x1E2);
        }
        HuPrcChildWait();
        if (arg4 & 1) {
            HuVecCopy3F(&hit, &arg3->coords);
        } else {
            HuVecCopy3F(&hit, &player->player_obj->coords);
        }
        hit.y += 5.0f;
        func_801067D8_duel04(spark, &hit);
        if (arg5 == 2) {
            func_801067D8_duel04(spark2, &hit);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    if (arg5 == 2) {
        while (1) {
            for (n = 0, i = 0; i < 16; i++) {
                if (func_800EF7D4_name_81(bits[i]) == 0) {
                    n++;
                    func_800D8F0C_name_81(bits[i]);
                }
            }
            if (i == n) {
                break;
            }
            HuPrcVSleep();
        }
        for (i = 0; i < 16; i++) {
            func_800D8F3C_name_81(bits[i]);
        }
    }
    func_800D8F3C_name_81(ball);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    HuPrcSleep(30);
    func_800D8F3C_name_81(spark);
    if (arg5 == 2) {
        func_800D8F3C_name_81(spark2);
    }
    func_800FADB4_name_81();
}

extern char D_80119CA8_duel04[];

void func_8010AAB4_duel04(Object *arg0, s32 arg1) {
    Object *model;
    f32 scale;
    f32 angle;

    if (arg1 != 0) {
        D_8011B4F8_duel04 = func_800D8010_name_81(8, (s32)D_80119CA8_duel04);
        func_800D8944_name_81(D_8011B4F8_duel04);
        func_800D8F0C_name_81(D_8011B4F8_duel04);
    } else {
        HuPrcSleep(3);
    }
    model = func_800D8010_name_81(0x21, 0);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &arg0->coords);
    model->coords.y += 5.0f;
    HuAudFXPlay(0x1E3);

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    if (arg1 != 0) {
        HuVecCopy3F(&D_8011B4F8_duel04->coords, &arg0->coords);
        HuVecCopy3F(&D_8011B4F8_duel04->rot, &arg0->rot);
        func_800D8E88_name_81(D_8011B4F8_duel04);
        func_800D8F0C_name_81(arg0);
    }

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800D8F3C_name_81(model);
}

void func_8010AD4C_duel04(Object *arg0) {
    Object *model;
    f32 scale;
    f32 angle;

    model = func_800D8010_name_81(0x21, 0);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &D_8011B4F8_duel04->coords);
    model->coords.y += 5.0f;
    if (GwSystem.current_board_index == 6) {
        HuAudFXPlay(0x1E3);
    }

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    HuVecCopy3F(&arg0->coords, &D_8011B4F8_duel04->coords);
    HuVecCopy3F(&arg0->rot, &D_8011B4F8_duel04->rot);
    func_800D8F3C_name_81(D_8011B4F8_duel04);
    func_800D8E88_name_81(arg0);
    arg0->flags &= 0xFFFE;

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800D8F3C_name_81(model);
}

typedef struct DuelSmokeWork {
    /* 0x000 */ Vec pos[16];
    /* 0x0C0 */ Vec vel[16];
    /* 0x180 */ s16 active[16];
    /* 0x1A0 */ s16 sfx[16];
    /* 0x1C0 */ s16 model[16];
    /* 0x1E0 */ s16 delay;
    /* 0x1E4 */ f32 timer[16];
    /* 0x224 */ f32 scale[16];
} DuelSmokeWork;
void func_800146DC_main(s16, s32, s32);
void func_8010B134_duel04(omObjData *);
typedef struct SprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} SprModelEntry;
extern SprModelEntry *D_800CBB60_main;
s16 func_80014618_main(s16, s32);
void func_80014794_main(s16, s32);
void func_800147FC_main(s16, s32, s32, s32);
void func_8010AFB8_duel04(void) {
    DuelSmokeWork *w;
    void *data;
    s32 i;

    func_800142A0_main(0x1A);
    D_8011B4FC_duel04 = omAddObj(500, 0, 0, -1, func_8010B134_duel04);
    w = D_8011B4FC_duel04->data = HuMemAllocTag(sizeof(DuelSmokeWork), 0x7918);
    data = DataRead(0xB0047);
    for (i = 0; i < 16; i++) {
        if (i == 0) {
            w->sfx[i] = HmfSprModelCreate(data, 0x1A0D, 8);
        } else {
            w->sfx[i] = func_80014618_main(w->sfx[0], 8);
        }
        func_800146DC_main(w->sfx[i], 6, 0x180);
        w->model[i] = D_800CBB60_main[w->sfx[i]].model;
        func_800147FC_main(w->sfx[i], 0xFF, 0x40, 8);
        func_80014794_main(w->sfx[i], 200);
        func_8001C2FC_main(w->model[i], 0x70000000, 0x70000000);
    }
    DataClose(data);
    for (i = 0; i < 16; i++) {
        w->active[i] = 0;
    }
    D_8011B4FC_duel04->work[0] = 0;
    w->delay = 0;
}

void func_800146DC_main(s16, s32, s32);
void func_80014850_main(s16);
void func_800D7828_name_81(Vec *);
void func_8010B134_duel04(omObjData *obj) {
    DuelSmokeWork *w = obj->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (w->active[i] != 0) {
            w->pos[i].x += w->vel[i].x;
            w->pos[i].y += w->vel[i].y;
            w->pos[i].z += w->vel[i].z;
            if (w->pos[i].y < 0.0f) {
                w->pos[i].y = 0.0f;
            }
            Hu3DModelPosSet(w->model[i], w->pos[i].x, w->pos[i].y, w->pos[i].z);
            w->timer[i] -= 2.0f;
            if (w->timer[i] <= 0.0f) {
                w->active[i] = 0;
                func_8001C258_main(w->model[i], 4, 4);
                func_800146DC_main(w->sfx[i], 0, 0x80);
            }
            w->scale[i] += 0.02f;
            if (w->scale[i] >= 3.0f) {
                w->scale[i] = 3.0f;
            }
            Hu3DModelScaleSet(w->model[i], w->scale[i], w->scale[i], w->scale[i]);
        }
    }
    if (obj->work[0] == 1) {
        if (w->delay == 0) {
            for (i = 0; i < 16; i++) {
                if (w->active[i] == 0) {
                    break;
                }
            }
            if (i != 16) {
                w->active[i] = 1;
                w->delay = 1;
                w->vel[i].x = D_8011B4F8_duel04->rot.x;
                w->vel[i].y = -0.8f;
                w->vel[i].z = D_8011B4F8_duel04->rot.z;
                func_800D7828_name_81(&w->vel[i]);
                w->vel[i].x = 2.0f * w->vel[i].x;
                w->vel[i].y = 2.0f * w->vel[i].y;
                w->vel[i].z = 2.0f * w->vel[i].z;
                w->pos[i].x = D_8011B4F8_duel04->rot.x * 10.0f + D_8011B4F8_duel04->coords.x;
                w->pos[i].z = D_8011B4F8_duel04->rot.z * 10.0f + D_8011B4F8_duel04->coords.z;
                w->pos[i].y = D_8011B4F8_duel04->coords.y + 6.0f;
                w->timer[i] = 15.0f;
                w->scale[i] = 0.1f;
                func_8001C258_main(w->model[i], 4, 0);
                func_80014850_main(w->sfx[i]);
                Hu3DModelPosSet(w->model[i], w->pos[i].x, w->pos[i].y, w->pos[i].z);
                Hu3DModelScaleSet(w->model[i], w->scale[i], w->scale[i], w->scale[i]);
                func_8001C8A8_main(w->model[i], 1);
            }
        } else {
            w->delay--;
        }
    }
}

s32 func_8010B484_duel04(void) {
    DuelObjWork *work = D_8011B4FC_duel04->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B4C4_duel04(void) {
    DuelObjWork *work = D_8011B4FC_duel04->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_8011B4FC_duel04);
    func_800166D0_main();
}

void func_8010B52C_duel04(void) {
    D_8011B4FC_duel04->work[0] = 1;
}

void func_8010B540_duel04(void) {
    D_8011B4FC_duel04->work[0] = 0;
}

void func_8010B550_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec pos;
    Vec off;
    Vec rot;
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *ghost;
    f32 ang;
    Vec *p;

    func_800FAD04_name_81(11);
    if (arg4 != 0) {
        ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
        func_8001C8E4_main(ghost->omObj1->model[0], 0);
        func_8001C448_main(ghost->omObj1->model[0]);
        func_800D8944_name_81(ghost);
        func_800D8F0C_name_81(ghost);
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
        func_8010AAB4_duel04(arg2, 1);
        HuAudFXPlay(0x29C);
        func_800D90D0_name_81(D_8011B4F8_duel04, 0, 2);
        HuVecCopy3F(&pos, &D_8011B4F8_duel04->coords);
        HuVecCopy3F(&rot, &D_8011B4F8_duel04->rot);
        if (arg3 != NULL) {
            HuVecCopy3F(&target, &arg3->coords);
        } else {
            HuVecCopy3F(&target, &player->player_obj->coords);
        }
        func_800EB708_name_81((s32)&D_8011B4F8_duel04->coords, (s32)&target, &D_8011B4F8_duel04->rot);
        ang = func_800D76D0_name_81(&D_8011B4F8_duel04->rot) + 180.0f;
        if (arg5 == 1) {
            off.x = sindf(ang) * 6.0f * 2.5f;
            off.y = 0.0f;
            off.z = cosdf(ang) * 6.0f * 2.5f;
        } else {
            off.x = sindf(ang) * 6.0f * 3.0f;
            off.y = 0.0f;
            off.z = cosdf(ang) * 6.0f * 3.0f;
        }
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&D_8011B4F8_duel04->coords, &target, &D_8011B4F8_duel04->coords, 0.5f));
        func_80106244_duel04();
        func_80106264_duel04(arg3, player, arg4, 0.8f);
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &D_8011B4F8_duel04->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 0.5f));
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        if (arg5 == 1) {
            func_800D90D0_name_81(D_8011B4F8_duel04, 3, 0);
            if (arg4 & 8) {
                func_801060D4_duel04((s32)player, (s32)arg3, 0, 50);
            } else {
                HuPrcSleep(8);
                p = &mid;
                if (arg4 & 1) {
                    HuVecAdd(p, &arg3->coords, &D_8011B4F8_duel04->coords);
                } else {
                    HuVecAdd(p, &player->player_obj->coords, &D_8011B4F8_duel04->coords);
                }
                HuVecMulScalar(p, 0.5f, p);
                mid.y += 5.0f;
                effect = func_800DD1E0_name_81(0xB0025, D_8011AED0_duel04);
                func_800DD2DC_name_81(effect, &mid);
                func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
                if (arg4 & 1) {
                    func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
                    HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
                }
                if (arg4 & 2) {
                    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
                    if (!(arg4 & 1)) {
                        HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
                    }
                }
            }
            func_800EFABC_name_81(D_8011B4F8_duel04);
            func_800D90D0_name_81(D_8011B4F8_duel04, -1, 2);
            HuPrcSleep(20);
        } else {
            func_800D90D0_name_81(D_8011B4F8_duel04, 1, 0);
            HuPrcSleep(30);
            func_8010AFB8_duel04();
            func_8010B52C_duel04();
            HuAudFXPlay(0x1E4);
            if (arg4 & 8) {
                func_801060D4_duel04((s32)player, (s32)arg3, 0, 50);
            }
            func_800EFABC_name_81(D_8011B4F8_duel04);
            func_800D90D0_name_81(D_8011B4F8_duel04, 2, 2);
            if (!(arg4 & 8)) {
                func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
                if (arg4 & 1) {
                    func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
                }
                if (arg4 & 2) {
                    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
                }
            }
            HuPrcSleep(30);
            func_8010B540_duel04();
            while ((s16)func_8010B484_duel04() != 0) {
                HuPrcVSleep();
            }
            func_800D918C_name_81(D_8011B4F8_duel04, -1, 0, 5, 2);
            HuPrcSleep(10);
            func_8010B4C4_duel04();
        }
        func_8010AD4C_duel04(arg2);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&pos, &arg2->rot);
        func_800D90D0_name_81(arg2, 0, 2);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &pos, &arg2->coords, 3.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&pos, &ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &pos, &ghost->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(ghost);
        if (arg5 == 1) {
            if (effect != -1) {
                while (func_800DD3B4_name_81(effect) == 0) {
                    HuPrcVSleep();
                }
                func_800DD2BC_name_81(effect);
            }
        }
    } else {
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
        func_8010AAB4_duel04(arg2, 0);
        HuAudFXPlay(0x2A0);
        func_80105EB4_duel04(arg2);
        HuPrcSleep(10);
        func_800FAE18_name_81(arg2, 1, 0);
        func_800EFABC_name_81(arg2);
        func_800D90D0_name_81(arg2, -1, 2);
    }
    func_800FADB4_name_81();
}

#define PARTNER_HIT(o, n, bit)                                                       \
    HuAudFXPlay((D_80105718_name_81 & bit) ? 0x1CE : 0x1E5);                         \
    spin[n] = func_800D9668_name_81(o, func_800D76D0_name_81(&(o)->rot), 50.0f, -1); \
    func_800EF7C8_name_81(o, 7.0f, -0.4f);                                           \
    hit[n] = -1;                                                                     \
    HuVecCopy3F(&fxPos, &(o)->coords);                                               \
    fxPos.y += 5.0f;                                                                 \
    func_800DCE40_name_81(0x4A, &fxPos, NULL, 1.5f)
#define PARTNER_HIT2(o, n)                                                           \
    spin[n] = func_800D9668_name_81(o, func_800D76D0_name_81(&(o)->rot), 50.0f, -1); \
    func_800EF7C8_name_81(o, 7.0f, -0.4f);                                           \
    HuVecCopy3F(&fxPos, &(o)->coords);                                               \
    fxPos.y += 5.0f;                                                                 \
    func_800DCE40_name_81(0x4A, &fxPos, NULL, 1.5f)
#define PARTNER_RESET(o, n)                                                                                           \
    sincosdf(0.0f, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);        \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f;                  \
    omDelPrcObj(spin[n]);                                                                                             \
    spin[n] = NULL

void func_8010BCD8_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *front = NULL;
    Object *back = NULL;
    s32 frontNo = -1;
    s32 backNo = -1;
    Vec target;
    Vec start;
    Vec diff;
    s32 hit[3] = { -1, -1, -1 };
    Process *spin[3] = { NULL, NULL, NULL };
    Vec fxPos;
    Object *obj;
    s32 i;
    f32 scale;
    f32 size;
    f32 amp;

    func_800FAD04_name_81(8);
    obj = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    HuVecCopy3F(&start, &arg2->coords);
    HuVecCopy3F(&target, &player->player_obj->coords);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&target, &arg2->rot);
    HuVecSubtract(&diff, &arg2->coords, &player->player_obj->coords);
    hit[0] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
    if (hit[0] < 0) {
        hit[0] = 0;
    }
    if (player->stats.partners.frontID != -1) {
        front = MBDGetPlayerPartnerRef(arg1, 0);
        frontNo = GwPlayer[arg1].stats.partners.frontID;
        HuVecSubtract(&diff, &arg2->coords, &front->coords);
        hit[1] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
        if (hit[1] < 0) {
            hit[1] = 0;
        }
    }
    if (player->stats.partners.backID != -1) {
        back = MBDGetPlayerPartnerRef(arg1, 1);
        backNo = GwPlayer[arg1].stats.partners.backID;
        HuVecSubtract(&diff, &arg2->coords, &back->coords);
        hit[2] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
        if (hit[2] < 0) {
            hit[2] = 0;
        }
    }
    func_80106244_duel04();
    func_80106264_duel04(arg3, player, 0, 7.0f);
    if (arg5 == 1) {
        func_800FAE18_name_81(arg2, 0, 2);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 7.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&target, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &target, &obj->coords, 7.0f));
        for (i = 0;; i++) {
            if (i == hit[0]) {
                PARTNER_HIT(player->player_obj, 0, 1);
            }
            if (i == hit[1]) {
                PARTNER_HIT(front, 1, 2);
            }
            if (i == hit[2]) {
                PARTNER_HIT(back, 2, 4);
            }
            if (HuPrcChildGet(process) == 0) {
                break;
            }
            HuPrcVSleep();
        }
        if (hit[0] != -1) {
            PARTNER_HIT2(player->player_obj, 0);
        }
        if (hit[1] != -1) {
            PARTNER_HIT2(front, 1);
        }
        if (hit[2] != -1) {
            PARTNER_HIT2(back, 2);
        }
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&start, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &start, &obj->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(obj);
        while (TRUE) {
            if (spin[0] != NULL && func_800EF7D4_name_81(player->player_obj) == 0) {
                PARTNER_RESET(player->player_obj, 0);
            }
            if (spin[1] != NULL && func_800EF7D4_name_81(front) == 0) {
                PARTNER_RESET(front, 1);
            }
            if (spin[2] != NULL && func_800EF7D4_name_81(back) == 0) {
                PARTNER_RESET(back, 2);
            }
            if (spin[0] == NULL && spin[1] == NULL && spin[2] == NULL) {
                break;
            }
            HuPrcVSleep();
        }
    } else {
        target.y = 20.0f;
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 7.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&target, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &target, &obj->coords, 7.0f));
        HuPrcChildWait();
        func_800D8F0C_name_81(obj);
        arg2->velocity.x = arg2->coords.y;
        arg2->coords.y = 0.0f;
        HuPrcSleep(10);
        HuAudFXPlay(0x1E6);
        for (i = 0; i < 20; i++) {
            size = i / 10.0f + 1.0f;
            HuVecCopyXYZ(&arg2->scale, size, size, size);
            HuPrcVSleep();
        }
        HuPrcSleep(10);
        if (front != NULL) {
            func_800DCE10_name_81(0x4C, &front->coords, NULL, 2.0f, 4);
        }
        if (back != NULL) {
            func_800DCE10_name_81(0x4C, &back->coords, NULL, 2.0f, 4);
        }
        func_800DCE10_name_81(0x51, &player->player_obj->coords, NULL, 3.0f, 4);
        func_800EF7C8_name_81(arg2, -1.0f, -2.0f);
        player->stat |= 4;
        for (i = 0; i < 6; i++) {
            scale = (10 - i) * 0.9f / 10.0f + 0.1f;
            if (scale > 1.0f) {
                scale = 1.0f;
            }
            HuVecCopyXYZ(&player->player_obj->scale, 1.0f, scale, 1.0f);
            if (front != NULL) {
                HuVecCopyXYZ(&front->scale, 1.0f, scale, 1.0f);
            }
            if (back != NULL) {
                HuVecCopyXYZ(&back->scale, 1.0f, scale, 1.0f);
            }
            HuPrcVSleep();
        }
        func_801064CC_duel04(arg1, 0);
        func_800EF800_name_81(arg2);
        HuAudFXPlay(0x1F0);
        HuPrcChildLink(process, func_80106460_duel04(10, 1));
        HuPrcChildWait();
        HuPrcSleep(10);
        for (i = 20; i >= 0; i -= 2) {
            size = i / 10.0f + 1.0f;
            HuVecCopyXYZ(&arg2->scale, size, size, size);
            HuPrcVSleep();
        }
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&start, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &start, &obj->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(obj);
        func_801064CC_duel04(arg1, 1);
        for (amp = 1.0f, i = 0; i < 1080; i += 54) {
            HuVecCopyXYZ(&player->player_obj->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            if (front != NULL) {
                HuVecCopyXYZ(&front->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            }
            if (back != NULL) {
                HuVecCopyXYZ(&back->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            }
            amp -= 0.025f;
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&player->player_obj->scale, 1.0f, 1.0f, 1.0f);
        if (front != NULL) {
            HuVecCopyXYZ(&front->scale, 1.0f, 1.0f, 1.0f);
        }
        if (back != NULL) {
            HuVecCopyXYZ(&back->scale, 1.0f, 1.0f, 1.0f);
        }
        player->stat &= ~4;
    }
    func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
    if (arg4 & 0x20) {
        func_800FAB68_name_81(player->player_obj, 4, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 4, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 4, 1, D_80105718_name_81 & 4, backNo);
        }
    } else if (arg4 & 0x10) {
        func_800FAB68_name_81(player->player_obj, 2, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 2, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 2, 1, D_80105718_name_81 & 4, backNo);
        }
    } else {
        func_800FAB68_name_81(player->player_obj, 1, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 1, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 1, 1, D_80105718_name_81 & 4, backNo);
        }
    }
    func_800FADB4_name_81();
}

#define F06260Q ((Process * (*)(s32, void *, s32, f32)) func_80106264_duel04)
Process *func_800EC36C_name_81(Vec *, Vec *, Vec *, f32);
void MBDBackTPLvlSet(s32);
void func_8010CE6C_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec pos;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 se;
    s32 eff[2] = { 0x4D, 0x53 };
    Object *bolt;
    Object *bolt2 = 0;
    Object *fx1 = 0;
    Object *fx2 = 0;
    s32 i;
    s32 t;
    Vec *p;
    func_800FAD04_name_81(6);
    if (arg5 == 2) {
        fx1 = func_80106744_duel04(0x4C);
        HuPrcVSleep();
        fx2 = func_80106744_duel04(0x53);
        HuPrcVSleep();
    }
    if (arg3 != 0) {
        HuVecCopy3F(&target, &arg3->coords);
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)(&arg2->coords), (s32)(&target), (void *)(&arg2->rot));
    bolt = func_800D8010_name_81(0x58, 0);
    func_800D8F0C_name_81(bolt);
    HuPrcVSleep();
    if (arg5 == 2) {
        bolt2 = func_800D8010_name_81(0x53, 0);
        func_800D8F0C_name_81(bolt2);
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2A3);
    func_800FAE98_name_81(arg2, arg5 - 1, 0, 5, 2);
    t = 15;
    if (arg5 == 1) {
        i = 0;
        t = 7;
    }
    p = &bolt->coords;
    HuPrcSleep(t);
    func_800D8E88_name_81(bolt);
    HuVecCopy3F(p, &arg2->coords);
    bolt->velocity.x = 5.0f;
    func_800D8F0C_name_81(bolt);
    func_80106244_duel04();
    func_800D8E88_name_81(bolt);
    HuPrcChildLink(process, func_800EC36C_name_81(p, &target, p, 4.0f));
    HuPrcChildLink(process, F06260Q((s32)arg3, (void *)player, arg4, 4.0f));
    HuVecCopy3F(&pos, &arg2->rot);
    func_800D7828_name_81(&pos);
    HuVecMulScalar(&pos, 6.0f, &pos);
    HuVecAdd(&pos, &pos, p);
    pos.y += 5.0f;
    func_800DCE40_name_81(0x4E, &pos, 0, 0.5f);
    if (arg5 == 2) {
        func_800D8E88_name_81(bolt2);
        func_8001C258_main(bolt2->omObj1->model[0], 0x180, 0);
        func_8001C8E4_main(bolt2->omObj1->model[0], 0x800);
        HuVecCopy3F(&bolt2->coords, p);
        bolt2->velocity.x = 5.0f;
        HuPrcChildLink(process, func_800EC36C_name_81(&bolt2->coords, &target, &bolt2->coords, 4.0f));
        HuAudFXPlay(0x1DA);
    } else {
        HuAudFXPlay(0x1D9);
    }
    if (arg4 & 8) {
        func_801060D4_duel04((s32)player, (s32)arg3, 0, 20);
        HuPrcChildWait();
        func_800FC888_name_81(3);
        func_800D8F0C_name_81(bolt);
        if (arg5 == 2) {
            func_800D8F0C_name_81(bolt2);
        }
    } else {
        HuPrcChildWait();
        func_800D8F0C_name_81(bolt);
        if (arg5 == 2) {
            func_800D8F0C_name_81(bolt2);
        }
        if (arg4 & 1) {
            HuVecCopy3F(&pos, &arg3->coords);
        } else {
            HuVecCopy3F(&pos, &player->player_obj->coords);
        }
        pos.y += bolt->velocity.x;
        if (arg5 == 1) {
            func_800DCE40_name_81(eff[0], &pos, 0, 2.0f);
        } else {
            func_801067D8_duel04(fx1, &pos);
            HuVecCopyXYZ(&fx1->scale, 2.0f, 2.0f, 2.0f);
            func_801067D8_duel04(fx2, &pos);
            HuVecCopyXYZ(&fx2->scale, 2.0f, 2.0f, 2.0f);
        }
        func_800FAC1C_name_81((s32 *)(&D_80105540_name_81));
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            if (arg5 == 2) {
                if (D_80105718_name_81 & 8) {
                    HuAudFXPlay(0x1EF);
                } else {
                    HuAudFXPlay(0x1EE);
                }
            } else {
                HuAudFXPlay((D_80105718_name_81 & 8) ? (0x1CE) : (0x1CD));
            }
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (arg5 == 2) {
                if (!(arg4 & 1)) {
                    if (D_80105718_name_81 & 1) {
                        HuAudFXPlay(0x1EF);
                    } else {
                        HuAudFXPlay(0x1EE);
                    }
                }
            } else if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? (0x1CE) : (0x1CD));
            }
        }
        if (arg5 == 2) {
            for (i = 0; i < 3; i++) {
                MBDBackTPLvlSet(0xFF);
                HuPrcVSleep();
                MBDBackTPLvlSet(0x40);
                HuPrcVSleep();
            }
        }
    }
    func_800D8F3C_name_81(bolt);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    if (arg5 == 2) {
        HuPrcSleep(30);
        func_800D8F3C_name_81(fx1);
        func_800D8F3C_name_81(fx2);
        func_800D8F3C_name_81(bolt2);
    }
    func_800FADB4_name_81();
}

void func_8010D428_duel04(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *spark = NULL;
    Object *ghost;

    if (arg5 == 1) {
        spark = func_80106744_duel04(0x45);
    }
    ghost = func_800D8010_name_81(D_80119C9F_duel04[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    func_800FAD04_name_81(7);
    func_800D90D0_name_81(arg2, 0, 2);
    func_80106160_duel04(arg2, arg3, player, &target, &start, 7.5f);
    func_80106244_duel04();
    func_80106264_duel04((s32)arg3, (void *)player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (arg5 == 1) {
        func_800FAE18_name_81(arg2, 0, 2);
    } else {
        func_800FAE18_name_81(arg2, 1, 0);
    }
    if (arg4 & 8) {
        if (arg5 == 2) {
            HuPrcSleep(10);
        }
        func_801060D4_duel04((s32)player, (s32)arg3, 0, 30);
        if (arg5 == 1) {
            HuPrcSleep(30);
        } else {
            func_800EFABC_name_81(arg2);
        }
    } else {
        HuPrcSleep(arg5 == 1 ? 10 : 17);
        {
            Vec *m = &mid;

            if (arg4 & 1) {
                HuVecAdd(&mid, &arg3->coords, &arg2->coords);
            } else {
                HuVecAdd(m, &player->player_obj->coords, &arg2->coords);
            }
            HuVecMulScalar(m, 0.5f, m);
            mid.y += 5.0f;
            if (arg5 == 1) {
                func_800DCE40_name_81(0x4B, &mid, NULL, 2.0f);
                func_800EB804_name_81(spark);
                func_801067D8_duel04(spark, &mid);
            } else {
                effect = func_800DD1E0_name_81(0xB0024, D_8011AED0_duel04);
                func_800DD2DC_name_81(effect, &mid);
                HuAudFXPlay(0x1DB);
                HuAudFXPlay(0x1F1);
            }
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
        if (arg5 == 2) {
            func_800EFABC_name_81(arg2);
        } else {
            HuPrcSleep(10);
        }
    }
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, (void *)&arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 2) {
        if (effect != -1) {
            while (func_800DD3B4_name_81(effect) == 0) {
                HuPrcVSleep();
            }
            func_800DD2BC_name_81(effect);
        }
    } else {
        func_800D8F3C_name_81(spark);
    }
    func_800FADB4_name_81();
}

void func_8010D960_duel04(void) {
    PartnerFunc funcs[] = {
        func_8010682C_duel04,
        func_8010718C_duel04,
        func_801079BC_duel04,
        func_80107EC0_duel04,
        func_8010988C_duel04,
        func_801084A8_duel04,
        func_8010CE6C_duel04,
        func_8010D428_duel04,
        func_8010BCD8_duel04,
        func_80108554_duel04,
        func_8010A214_duel04,
        func_8010B550_duel04
    };
    PartnerFunc altFuncs[] = {
        NULL,
        NULL,
        NULL,
        NULL,
        func_8010988C_duel04,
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

void func_8010D9F8_duel04(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(27, 0x244, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010DCB8_duel04();
    func_8010DD4C_duel04();
    func_8010E358_duel04();
    func_8010EA74_duel04();
    func_8010D960_duel04();
}

void func_8010DA88_duel04(void) {
    if (GwSystem.playMode & 4) {
        HuAudSeqPlay(0x1F);
    } else {
        HuAudSeqPlay(0x1E);
    }
    Hu3DCamInit(2);
    func_8010D9F8_duel04();
    func_800EA46C_name_81(D_80119E9C_duel04);
    func_800EA46C_name_81(D_8011ADE8_duel04);
    func_800FC5A8_name_81(func_801139D4_duel04);
    func_800FC59C_name_81(func_801187B8_duel04);
    func_800FC590_name_81(func_801198EC_duel04);
    func_800FF640_name_81(0);
}

void func_8010DB10_duel04(void) {
    Hu3DCamInit(1U);
    func_8010D9F8_duel04();
    func_800FF640_name_81(1);
}

void func_8010DB3C_duel04(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    s16 model;
    BellMotion *motion;

    while (TRUE) {
        model = D_8011B500_duel04->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_8011B500_duel04->omObj1->model[0], name);
        angle += D_80119CBC_duel04;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010DC14_duel04(void) {
    func_8002FD8C_main(D_8011B500_duel04->omObj1->model[0], HmfModelData[D_8011B500_duel04->omObj1->model[0]].unk02, D_8011AF88_duel04, 0x4C, 0x46);
    func_8001D33C_main(D_8011B500_duel04->omObj1->model[0], D_8011AF88_duel04)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

void func_8010DCB8_duel04(void) {
    Object *obj = func_800D8010_name_81(0x34, (s32)D_80119CC0_duel04);

    func_800D8944_name_81(obj);
    D_8011B500_duel04 = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBDMasuGet(0x1F)->coords);
    func_8010DC14_duel04();
    D_8011B504_duel04 = omAddPrcObj(func_8010DB3C_duel04, 10, 0, 0);
    omPrcSetStatBit(D_8011B504_duel04, 0xA0);
}

void func_8010DD4C_duel04(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(obj);
    D_8011B508_duel04 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80119CD0_duel04);
    end = MBDMasuGet(D_80119CD2_duel04);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

extern f32 D_8011B50C_duel04;
void func_8010DDFC_duel04(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 a;

    while (TRUE) {
        a = angle;
        angle += 45;
        sincosdf(sindf(a) * D_8011B50C_duel04, &HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[1], &HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[0]);
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[4] = -HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[1];
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[5] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[0];
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[2] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[3] =
            HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[7] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[6] =
                HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[8] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[11] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[13] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[10] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

extern Process *D_80119CD4_duel04;
extern f32 D_8011B50C_duel04;
void func_8010DDFC_duel04(void);
void func_8010DF78_duel04(Vec *arg0) {
    Process *process;
    s32 *angle;

    D_8011B50C_duel04 = 10.0f;
    process = D_80119CD4_duel04 = omAddPrcObj(func_8010DDFC_duel04, 10, 0, 0x40);
    angle = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = angle;
    if (arg0->x <= D_8011B508_duel04->coords.x) {
        *angle = 180;
    } else {
        *angle = 0;
    }
}

extern Process *D_80119CD4_duel04;
extern f32 D_8011B50C_duel04;
void func_8010E018_duel04(void) {
    if (D_80119CD4_duel04 != NULL) {
        while (D_8011B50C_duel04 >= 0.0f) {
            D_8011B50C_duel04 -= 1.0f;
            HuPrcVSleep();
        }
        omDelPrcObj(D_80119CD4_duel04);
        sincosdf(0.0f, &HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[1], &HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[0]);
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[4] = -HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[1];
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[5] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[0];
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[2] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[3] =
            HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[7] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[6] =
                HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[8] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[11] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[13] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[10] = HmfModelData[D_8011B508_duel04->omObj1->model[0]].mtx[15] = 1.0f;
    }
}

const char D_8011AF88_duel04[] = "bell";

void func_8010E1C4_duel04(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_8011B508_duel04->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_8011B508_duel04->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_8011B508_duel04);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_8011B508_duel04->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_8011B508_duel04->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E2DC_duel04(void) {
    omAddPrcObj(func_8010E1C4_duel04, 10, 0, 0);
}

void func_8010E308_duel04(void) {
    func_8001C814_main(D_8011B508_duel04->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_8011B508_duel04->omObj1->model[0], 1.0f);
}

void func_8010E358_duel04(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(obj);
    D_8011B510_duel04 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80119CD8_duel04);
    end = MBDMasuGet(D_80119CDA_duel04);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

extern f32 D_8011B514_duel04;
void func_8010E408_duel04(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 a;

    while (TRUE) {
        a = angle;
        angle += 45;
        sincosdf(sindf(a) * D_8011B514_duel04, &HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[1], &HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[0]);
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[4] = -HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[1];
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[5] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[0];
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[2] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[3] =
            HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[7] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[6] =
                HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[8] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[11] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[13] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[10] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

extern Process *D_80119CDC_duel04;
extern f32 D_8011B514_duel04;
void func_8010E408_duel04(void);
void func_8010E584_duel04(Vec *arg0) {
    Process *process;
    s32 *angle;

    D_8011B514_duel04 = 10.0f;
    process = D_80119CDC_duel04 = omAddPrcObj(func_8010E408_duel04, 10, 0, 0x40);
    angle = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = angle;
    if (arg0->x <= D_8011B510_duel04->coords.x) {
        *angle = 180;
    } else {
        *angle = 0;
    }
}

extern Process *D_80119CDC_duel04;
extern f32 D_8011B514_duel04;
void func_8010E624_duel04(void) {
    if (D_80119CDC_duel04 != NULL) {
        while (D_8011B514_duel04 >= 0.0f) {
            D_8011B514_duel04 -= 1.0f;
            HuPrcVSleep();
        }
        omDelPrcObj(D_80119CDC_duel04);
        sincosdf(0.0f, &HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[1], &HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[0]);
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[4] = -HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[1];
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[5] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[0];
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[2] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[3] =
            HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[7] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[6] =
                HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[8] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[11] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[13] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[10] = HmfModelData[D_8011B510_duel04->omObj1->model[0]].mtx[15] = 1.0f;
    }
}

void func_8010E7D0_duel04(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_8011B510_duel04->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_8011B510_duel04->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_8011B510_duel04);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_8011B510_duel04->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_8011B510_duel04->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010E8E8_duel04(void) {
    omAddPrcObj(func_8010E7D0_duel04, 10, 0, 0);
}

void func_8010E914_duel04(void) {
    func_8001C814_main(D_8011B510_duel04->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_8011B510_duel04->omObj1->model[0], 1.0f);
}

void func_8010E964_duel04(void) {
    Object *obj;

    if (D_8011B518_duel04 == 0) {
        obj = func_800D8010_name_81(0x2F, 0);
        D_8011B518_duel04 = (s32)obj;
        obj->flags |= 2;
        func_8001C814_main(obj->omObj1->model[0], 2, 1);
        HuVecCopy3F(&obj->coords, &MBDMasuGet(0x20)->coords);
    }
    D_80119CE0_duel04 = DataRead(0x13013A);
    D_80119CE4_duel04 = HmfAnimCreate(HmfModelData[((Object *)D_8011B518_duel04)->omObj1->model[0]].hmf, D_80119CE0_duel04, 0, "tura_DEF");
    func_80032FF8_main(D_80119CE4_duel04, 0);
    func_8001C448_main(((Object *)D_8011B518_duel04)->omObj1->model[0]);
    func_800FC5B4_name_81(func_8010EA94_duel04);
}

void func_8010EA74_duel04(void) {
    D_8011B518_duel04 = 0;
    func_8010E964_duel04();
}

void func_8010EA94_duel04(void) {
    if (D_80119CE0_duel04 != NULL) {
        DataClose(D_80119CE0_duel04);
        D_80119CE0_duel04 = NULL;
    }
    if (D_80119CE4_duel04 != -1) {
        func_80033430_main(D_80119CE4_duel04);
        D_80119CE4_duel04 = -1;
    }
}

void func_8010EAF0_duel04(void) {
    f32 t;
    s32 i;

    func_8001C814_main(D_8011B518_duel04->omObj1->model[0], 1, 2);
    func_80032FF8_main(D_80119CE4_duel04, 1);
    func_8001C448_main(D_8011B518_duel04->omObj1->model[0]);
    func_800DD41C_name_81(&D_8011B518_duel04->coords);
    for (i = 0, t = 0.0f; t <= 1.0f; i++) {
        func_8001C92C_main(D_8011B518_duel04->omObj1->model[0], t);
        HuPrcVSleep();
        if (i == 10) {
            func_800DD554_name_81();
        }
        t += 0.05f;
    }
    func_8001C92C_main(D_8011B518_duel04->omObj1->model[0], 1.0f);
}

void func_8010EC0C_duel04(void) {
    f32 t;

    func_800DD564_name_81();
    for (t = 1.0f; t >= 0.0f; t -= 0.05f) {
        func_8001C92C_main(D_8011B518_duel04->omObj1->model[0], t);
        HuPrcVSleep();
    }
    func_8001C92C_main(D_8011B518_duel04->omObj1->model[0], 0.0f);
    func_8001C814_main(D_8011B518_duel04->omObj1->model[0], 2, 1);
    func_80032FF8_main(D_80119CE4_duel04, 0);
    func_8001C448_main(D_8011B518_duel04->omObj1->model[0]);
    func_800DD570_name_81();
}

s32 func_8010ECFC_duel04(void) {
    return (5 - GwPlayer[GwSystem.current_player_index].star) * 10;
}

s16 func_8010ED34_duel04(void) {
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

s16 func_8010EDDC_duel04(s32 index) {
    s16 table[] = {
        70, 10, 50, 20, 30, 90,
        10, 10, 20, 80, 60, 30
    };

    return table[index];
}

typedef struct DuelGameChance {
    /* 0x00 */ s8 game;
    /* 0x01 */ s8 chance;
} DuelGameChance;
extern s8 D_80119CE8_duel04[];
extern s8 D_80119CE9_duel04[];
extern DuelGameChance *D_80119DE4_duel04[];
s32 func_8010EE5C_duel04(void) {
    GW_PLAYER *player;
    s32 game;
    s32 r;
    s32 i;

    player = MBDGetPlayerStruct(-1);
    game = -1;
    r = func_800EFE20_name_81(10.0f);
    switch (player->cpu_difficulty) {
        case 0:
        case 1:
            break;
        case 2:
        case 3:
            if (player->stats.prize.gamblePrize == -1 && player->stats.prize.duelNo == -1) {
                goto chrsel;
            }
            if (r < 6) {
                if (player->stats.prize.gamblePrize != -1) {
                    game = player->stats.prize.gamblePrize;
                }
                if (player->stats.prize.duelNo != -1) {
                    game = player->stats.prize.duelNo;
                }
            } else if (r < 8) {
                for (i = 0; D_80119CE8_duel04[i * 2] != -1; i++) {
                    if (D_80119CE9_duel04[i * 2] > func_800EFE20_name_81(100.0f)) {
                        break;
                    }
                }
                game = D_80119CE8_duel04[i * 2];
            } else {
            chrsel:
                for (i = 0; D_80119DE4_duel04[player->chr][i].game != -1; i++) {
                    if (D_80119DE4_duel04[player->chr][i].chance > func_800EFE20_name_81(100.0f)) {
                        break;
                    }
                }
                game = D_80119DE4_duel04[player->chr][i].game;
            }
            break;
    }
    if (game == -1) {
        game = func_800EFE20_name_81(12.0f);
    }
    return ((u32)game < 12) ? game : 0;
}

void func_8010F078_duel04(void) {
    struct {
        s32 unk0;
    } *data;
    f32 b;
    f32 a;
    s32 win;
    u8 c;
    s32 t;
    s16 x;
    s16 y;

    c = 0x43;
    data = HuPrcCurrentGet()->user_data;
    b = 0.0f;
    a = 90.0f;
    win = data->unk0;
    ((void (*)(s16, s32, s32, s32))func_8005FBF8_main)(win, 0x43, 0x80, 1);
    while (TRUE) {
        if (D_80119E24_duel04 != 0) {
            t = (s16)(sindf(a) * 128.0f);
            if (t < 0) {
                t = -t;
            }
            x = t;
            a += 6.0f;
            if (a > 360.0f) {
                a -= 360.0f;
            }
            t = (s16)(sindf(b) * 64.0f);
            if (t < 0) {
                t = -t;
            }
            y = t;
            b += 3.0f;
            if (b > 360.0f) {
                b -= 360.0f;
            }
            ((void (*)(s16, s32, s32, s32))func_8005FBF8_main)(win, c, x & 0xFF, y & 0xFF);
        }
        HuPrcVSleep();
    }
}

void func_8010F1E8_duel04(void) {
    DuelSprPos3 pos = D_8011AFDC_duel04;
    DuelFile6 files = D_8011AFE8_duel04;
    u8 order[32];
    DuelSfx12 sfx;
    s32 player = *(s32 *)HuPrcCurrentGet()->user_data;
    s32 handle;
    s16 win;
    Process *spin = NULL;
    s32 mode;
    s32 target = -1;
    s32 count = 11;
    DuelItemWindow *w;
    void *data;
    s32 stop;
    s32 wait;
    s32 ang;
    s32 i;
    u8 prev;
    u8 *p;

    mbItemBtnF = 0;
    if (player == 0) {
        mode = GwSystem.playerIndexVisitingBowser & 0xFF;
    } else {
        mode = (GwSystem.playerIndexVisitingBowser / 256) & 0xFF;
    }
    win = func_8005A968_main(60, -160, 200, 160, 0, 0);
    func_8005FBF8_main(win, 0x43, 5, 1);
    func_8005BEE0_main(win, 0xC0);
    if (mode == 2) {
        spin = omAddPrcObj(func_8010F078_duel04, 10, 0, 0x40);
        spin->user_data = HuMemMemoryAlloc(spin->heap, 0x10);
        *(s32 *)spin->user_data = win;
    }
    w = func_800F4528_name_81(3, 0);
    for (i = 0; i < 3; i++) {
        data = DataRead(files.f[player * 3 + i]);
        w->sprites[i] = func_80055810_main(data);
        func_80055024_main(w->group, i, w->sprites[i], 0);
        HuSprPriSet(w->group, i, i + 1);
        HuSprAttrSet(w->group, i, 0);
        func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y);
        DataClose(data);
        if (i == 2) {
            func_80055140_main(w->group, 2, func_800EFE20_name_81(12.0f), 0);
        }
    }
    for (ang = 90; ang < 180; ang += 15) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -200.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -200.0f + 55.0f);
        HuPrcVSleep();
    }
    for (ang = 0; ang < 180; ang += 20) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -50.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -50.0f + 55.0f);
        HuPrcVSleep();
    }
    for (ang = 0; ang < 180; ang += 20) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -30.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -30.0f + 55.0f);
        HuPrcVSleep();
    }
    if (func_800F37B8_name_81(-1) != 0) {
        stop = func_800EFE20_name_81(10.0f) + 10;
        target = func_8010EE5C_duel04();
        if (mode == 2 && target != -1) {
            stop = 5;
        }
    } else {
        stop = -1;
    }
    handle = func_800E1824_name_81(0x13, 0xB9, 0);
    D_80119E24_duel04 = 1;
    prev = 0xFF;
    p = order;
    do {
        func_800E0310_name_81(p, 11);
        if (prev == order[0]) {
            prev = p[count];
            p[count] = order[0];
            order[0] = prev;
            prev = 0xFF;
        }
        for (i = 0; i <= count; i++) {
            HuAudFXPlay(0x1C8);
            prev = p[i];
            func_80055140_main(w->group, 2, p[i], 0);
            func_800550F4_main(w->group, 2, 1);
            wait = (mode == 2) ? 15 : 1;
            do {
                if (stop > 0) {
                    if (mode != 2 || target == -1 || target == p[i]) {
                        if (--stop == 0) {
                            break;
                        }
                    }
                } else if (D_800C9520_main[GwPlayer[player].pad] & 0x8000) {
                    break;
                }
                HuPrcVSleep();
            } while (--wait != 0);
            if (wait != 0) {
                break;
            }
        }
    } while (i == count + 1);
    sfx = D_8011B000_duel04;
    HuAudFXPlay(sfx.s[order[i]]);
    D_80119E24_duel04 = 0;
    if (player == 0) {
        if (mode == 2) {
            GwSystem.playerIndexVisitingBowser &= 0xFF00;
        } else {
            GwSystem.playerIndexVisitingBowser++;
        }
    } else {
        if (mode == 2) {
            GwSystem.playerIndexVisitingBowser &= 0xFF;
        } else {
            GwSystem.playerIndexVisitingBowser += 0x100;
        }
    }
    HuPrcSleep(30);
    D_80119E1C_duel04 = order[i];
    func_800E1854_minigame(handle);
    if (spin != NULL) {
        omDelPrcObj(spin);
    }
    func_800F4584_name_81(w);
    func_8005F364_main(win);
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)

s32 func_8010FA58_duel04(s32 arg0) {
    Vec rot;
    Vec cam;
    Vec pos;
    Object *smoke[4];
    Vec unused[2];
    DuelVecTbl4 offs;
    Vec2f unused2;
    SpaceData *from = MBDMasuGet(D_80119E0A_duel04[arg0 * 6]);
    SpaceData *to = MBDMasuGet(D_80119E0E_duel04[arg0 * 6]);
    GW_PLAYER *player = MBDGetPlayerStruct(arg0);
    Process *process;
    Object *base;
    Object *partner;
    SpaceData *space;
    Vec *back;
    s32 mode;
    s32 i;

    if (arg0 == 0) {
        mode = GwSystem.playerIndexVisitingBowser & 0xFF;
    } else {
        mode = (GwSystem.playerIndexVisitingBowser / 256) & 0xFF;
    }
    if (mode == 2) {
        func_800EB140_name_81(0x16, 0x1F07);
    }
    HuVecCopy3F(&cam, &player->player_obj->coords);
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&cam);
    HuVecCopy3F(&pos, &from->coords);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &pos, &cam, 3.0f));
    func_800F3880_name_81(-1, 0, 2);
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&from->coords, &player->player_obj->rot);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&player->player_obj->coords, &from->coords, &player->player_obj->coords, 3.0f));
    HuPrcChildWait();
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&to->coords, &player->player_obj->rot);
    func_800F3880_name_81(-1, 7, 0);
    HuPrcSleep(8);
    HuAudFXPlay(0x1C9);
    if (arg0 == 0) {
        func_8010DF78_duel04(&player->player_obj->coords);
    } else {
        func_8010E584_duel04(&player->player_obj->coords);
    }
    func_800EFABC_name_81(player->player_obj);
    func_800F3880_name_81(-1, -1, 2);
    D_80119E1C_duel04 = -1;
    process = omAddPrcObj(func_8010F1E8_duel04, 10, 0, 0x40);
    process->user_data = HuMemMemoryAlloc(process->heap, 0x10);
    *(s32 *)process->user_data = arg0;
    space = MBDMasuGet(D_80119E06_duel04[arg0 * 6]);
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&space->coords, &player->player_obj->rot);
    func_800F3880_name_81(-1, 0, 2);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 2.0f));
    HuPrcChildWait();
    func_800F3880_name_81(-1, -1, 2);
    func_800EB7BC_name_81(&rot);
    func_800EBC60_name_81(&player->player_obj->rot, &rot, &player->player_obj->rot, 8);
    HuPrcSleep(8);
    while (D_80119E1C_duel04 == -1) {
        HuPrcVSleep();
    }
    HuVecCopy3F(&pos, &to->coords);
    pos.y += 26.0f;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &pos, &cam, 2.0f));
    HuPrcChildWait();
    if (arg0 == 0) {
        func_8010E018_duel04();
    } else {
        func_8010E624_duel04();
    }
    base = func_800D8010_name_81(0x35, 0);
    func_800D8F0C_name_81(base);
    partner = func_800F8050_name_81(D_80119E1C_duel04);
    HuVecCopy3F(&partner->coords, &to->coords);
    partner->coords.y += 26.0f;
    func_800D8F0C_name_81(partner);
    HuAudFXPlay(0x1CA);
    if (arg0 == 0) {
        func_8010E2DC_duel04();
    } else {
        func_8010E8E8_duel04();
    }
    HuPrcSleep(20);
    offs = D_8011B030_duel04;
    for (i = 0; i < 4; i++) {
        smoke[i] = func_800D8B18_name_81(base);
        func_8001C8E4_main(smoke[i]->omObj1->model[0], 0x800);
        func_8001C258_main(smoke[i]->omObj1->model[0], 0x180, 0);
        func_8001C814_main(smoke[i]->omObj1->model[0], 2, 0);
        HuVecCopy3F(&smoke[i]->coords, &to->coords);
        smoke[i]->velocity.x = 26.0f;
        smoke[i]->coords.x += offs.v[i].x;
        smoke[i]->coords.y += offs.v[i].y;
        smoke[i]->coords.z += offs.v[i].z;
        if (i == 3) {
            func_800D8E88_name_81(partner);
        }
        HuPrcSleep(4);
    }
    HuPrcSleep(25);
    for (i = 0; i < 4; i++) {
        func_800D8F3C_name_81(smoke[i]);
    }
    func_800D8F3C_name_81(base);
    func_800FC888_name_81(5);
    func_800FC8DC_name_81(partner);
    back = &MBDMasuGet(D_80119E0A_duel04[arg0 * 6])->coords;
    func_800EB708_name_81((s32)&partner->coords, (s32)back, &partner->rot);
    partner->velocity.x = partner->coords.y;
    partner->coords.y = 0.0f;
    func_800EF7C8_name_81(partner, 2.0f, -0.255f);
    HuPrcChildLink(HuPrcCurrentGet(), EBF2C4(&partner->coords, back, &partner->coords, 20));
    HuPrcChildWait();
    func_800EF800_name_81(partner);
    if (arg0 == 0) {
        func_8010E308_duel04();
    } else {
        func_8010E914_duel04();
    }
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&cam);
    HuVecCopy3F(&cam, &partner->coords);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &player->player_obj->coords, &cam, 2.0f));
    HuPrcChildWait();
    func_800FC888_name_81(1);
    D_80119E20_duel04 = partner;
    return D_80119E1C_duel04;
}

void func_80110124_duel04(s32 arg0) {
    Vec pos;
    DuelSelB tbl;
    DuelSelH sel;
    DuelVec3 ofs;
    Vec a;
    Vec b;
    Vec c;
    Vec d;
    GW_PLAYER *player;
    Object *partner;
    s32 i;
    s32 result;
    s16 choice;
    s32 flag;

    player = MBDGetPlayerStruct(-1);
    tbl = D_8011B060_duel04;
    sel = D_8011B064_duel04;
    func_800DB3E0_name_81(arg0);
    func_800F38DC_name_81(-1, -1, 2);
    func_800EB7BC_name_81(&pos);
    func_800EBC60_name_81(&player->player_obj->rot, &pos, &player->player_obj->rot, 8);
    HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(2.0f));
    HuPrcChildWait();
    if ((player->stats.partners.frontID != -1 && player->stats.partners.frontPoweredUp == 2) ||
        (player->stats.partners.backID != -1 && player->stats.partners.backPoweredUp == 2)) {
        func_800EAFC4_name_81(0x1F00);
        Duel_PowerDownPartners(arg0);
    }
    func_800EDD50_name_81(&MBDMasuGet(D_80119E06_duel04[arg0 * 6])->coords);
    func_800EE0D0_name_81(0);
    func_800EDF48_name_81();
    HuAudFXPlay(0x159);
    func_800EB140_name_81(0x16, 0x1F01);
    func_800F3880_name_81(-1, 6, 0);
    func_800E14D8_name_81(arg0, 10);
    func_800F7378_name_81(arg0, 10);
    HuPrcSleep(30);
    func_800F3880_name_81(-1, -1, 2);
    if ((*(s32 *)&player->stats.partners.frontID & 0xFFFF0000) == 0xFFFF0000) {
        func_800EB140_name_81(0x16, 0x1F04);
        result = func_8010FA58_duel04(arg0);
    loop1:
        func_800EB1D8_name_81(0x16, 0x1F05);
        if (func_800F37B8_name_81((s16)arg0) == 0) {
            func_8005FE54_main(D_8010555C_name_81, tbl.v[GwPlayer[arg0].pad]);
            sel.v[GwPlayer[arg0].pad] = -1;
            func_8005F744_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3]);
        } else {
            if (func_8010ECFC_duel04() >= func_800EFE20_name_81(100.0f) || ((s32(*)(s16))func_8010EDDC_duel04)(result) >= func_800EFE20_name_81(100.0f)) {
                sel.v[GwPlayer[arg0].pad] = 0x400;
                func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81());
            }
            sel.v[GwPlayer[arg0].pad] = -0x8000;
            func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81());
            func_8005B63C_main(D_8010555C_name_81, 2, 2);
        }
        choice = func_8005E1D8_main(D_8010555C_name_81, 0, 1);
        sel.v[GwPlayer[arg0].pad] = 0;
        func_800EB278_name_81();
        func_800EB29C_name_81();
        if (choice == 2) {
            func_801059D0_duel04();
            goto loop1;
        }
        if (choice == 3) {
            mbItemBtnF = 0;
            func_800FB524_name_81(arg0);
            mbItemBtnF = 1;
            goto loop1;
        }
    } else {
        func_800EB140_name_81(0x16, 0x1F02);
    loop2:
        func_800EB1D8_name_81(0x16, 0x1F03);
        if (func_800F37B8_name_81((s16)arg0) == 0) {
            func_8005FE54_main(D_8010555C_name_81, tbl.v[GwPlayer[arg0].pad]);
            sel.v[GwPlayer[arg0].pad] = -1;
            func_8005F744_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3]);
        } else {
            if (player->stats.partners.backID == -1 || ((s32(*)(void))func_8010ED34_duel04)() >= func_800EFE20_name_81(100.0f)) {
                sel.v[GwPlayer[arg0].pad] = 0x400;
                func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81());
            }
            sel.v[GwPlayer[arg0].pad] = -0x8000;
            func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81());
            func_8005B63C_main(D_8010555C_name_81, 2, 2);
        }
        choice = func_8005E1D8_main(D_8010555C_name_81, 0, 1);
        sel.v[GwPlayer[arg0].pad] = 0;
        func_800EB278_name_81();
        func_800EB29C_name_81();
        if (choice == 2) {
            func_801059D0_duel04();
            goto loop2;
        }
        if (choice == 3) {
            mbItemBtnF = 0;
            func_800FB524_name_81(arg0);
            mbItemBtnF = 1;
            goto loop2;
        }
        partner = MBDGetPlayerPartnerRef(arg0, choice);
        if (partner != NULL) {
            HuVecCopy3F(&pos, &partner->coords);
            pos.y += 2.0f;
            ofs = D_8011B06C_duel04;
            for (i = 0; i < 3; i++) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &ofs.v[i], 3.0f));
            }
            HuPrcVSleep();
            HuAudFXPlay(0x1CB);
            func_800D8F0C_name_81(partner);
            HuPrcChildWait();
            func_800F85A4_name_81(arg0, choice);
            func_800F8358_name_81(arg0);
            func_800F57B0_name_81(arg0);
            func_800F5E2C_name_81(arg0);
        }
        result = func_8010FA58_duel04(arg0);
    }
    func_800ECF1C_name_81(arg0, &a, &b);
    func_800ED118_name_81(arg0, &c, &d);
    func_800D918C_name_81(D_80119E20_duel04, 0, 0, 5, 2);
    if (GwSystem.current_board_index == 2) {
        func_800EF7C8_name_81(D_80119E20_duel04, 2.0f, -0.2f);
    }
    if (choice == 0) {
        HuVecAdd(&a, &player->player_obj->coords, &a);
        func_800EB708_name_81((s32)&D_80119E20_duel04->coords, (s32)&a, &D_80119E20_duel04->rot);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&D_80119E20_duel04->coords, &a, &D_80119E20_duel04->coords, 3.0f));
        HuPrcChildWait();
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBC60_name_81(&D_80119E20_duel04->rot, &c, &D_80119E20_duel04->rot, 7));
    } else {
        HuVecAdd(&b, &player->player_obj->coords, &b);
        func_800EB708_name_81((s32)&D_80119E20_duel04->coords, (s32)&b, &D_80119E20_duel04->rot);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&D_80119E20_duel04->coords, &b, &D_80119E20_duel04->coords, 3.0f));
        HuPrcChildWait();
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBC60_name_81(&D_80119E20_duel04->rot, &d, &D_80119E20_duel04->rot, 7));
    }
    HuPrcChildWait();
    func_800D8F3C_name_81(D_80119E20_duel04);
    func_800F8418_name_81(arg0, result, choice);
    func_800F821C_name_81(arg0, choice);
    func_800F89D0_name_81(arg0, 0, -1, 2);
    func_800F89D0_name_81(arg0, 1, -1, 2);
    func_800ED214_name_81(arg0);
    func_800F5BB4_name_81(arg0);
    func_800F5EB0_name_81(arg0);
    if (player->stats.partners.frontID == player->stats.partners.backID) {
        switch (player->stats.partners.frontID) {
            case 5:
            case 9:
                func_800EB49C_name_81(0x16, 0x1F09, D_80101A1C_name_81[player->stats.partners.frontID], 0, 0, 0, 0);
                func_800EB58C_name_81();
                func_800EB58C_name_81();
                func_800EB58C_name_81();
                func_800EB278_name_81();
                func_800EB29C_name_81();
                player->stats.partners.frontCost--;
                player->stats.partners.backCost--;
                HuAudFXPlay(0x205);
                func_800F7BB4_name_81(arg0, 1);
                func_800F7D94_name_81(arg0, 1);
                break;
            default:
                func_800EB49C_name_81(0x16, 0x1F08, D_80101A1C_name_81[player->stats.partners.frontID], 0, 0, 0, 0);
                func_800EB58C_name_81();
                func_800EB278_name_81();
                func_800EB29C_name_81();
                player->stats.partners.frontPower++;
                player->stats.partners.backPower++;
                HuAudFXPlay(0x205);
                func_800F7BB4_name_81(arg0, 0);
                func_800F7D94_name_81(arg0, 0);
                break;
        }
        if (arg0 == 0) {
            GWBoardFlagSet(0x12);
        } else {
            GWBoardFlagSet(0x13);
        }
    }
    func_800FBDD4_name_81();
    func_800EB140_name_81(0x16, 0x1F06);
    func_800EDF78_name_81();
    func_800EE468_name_81(0);
    func_800EDDBC_name_81();
    func_800DADA0_name_81(arg0);
    HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(1.7f));
    HuPrcChildWait();
}

void func_80110C38_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 0 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110124_duel04(0);
    }
}

void func_80110C94_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if ((s16)MBDGetCurrentPlayerIndex() == 1 && !(player->rev & 4)) {
        func_800F38DC_name_81(-1, -1, 2);
        func_80110124_duel04(1);
    }
}

DuelSprPos3 D_8011AFDC_duel04 __attribute__((section(".rodata"))) = { { { 160, -80 }, { 160, -160 }, { 160, -80 } } };

const DuelFile6 D_8011AFE8_duel04 = { { 0x13011C, 0x13011F, 0x13011E, 0x13011D, 0x130120, 0x13011E } };

const DuelSfx12 D_8011B000_duel04 = { { 602, 603, 664, 598, 599, 605, 675, 676, 674, 487, 677, 672 } };

const DuelVecTbl4 D_8011B030_duel04 = { { { 4.0f, 4.0f, -4.0f }, { -4.0f, -2.0f, -4.0f }, { 4.0f, 0.0f, 4.0f }, { -4.0f, 2.0f, 4.0f } } };

const DuelSelB D_8011B060_duel04 = { { 1, 2, 4, 8 } };

const DuelSelH D_8011B064_duel04 = { { 0, 0, 0, 0 } };

const DuelVec3 D_8011B06C_duel04 = { { { 0.0f, 0.5f, 0.0f }, { -0.5f, 0.5f, 0.0f }, { 0.5f, 0.5f, 0.0f } } };

const char D_8011B090_duel04[] = {
    130, 200, 130, 201, 130, 240, 130, 194, 130, 175, 130, 220, 130, 183, 130, 169, 129, 72, 130, 80, 130,
    111, 130, 220, 130, 166, 141, 115, 129, 64, 129, 131, 131, 109, 131, 82, 131, 109, 131, 82, 129, 132,
    129, 64, 129, 64, 129, 131, 131, 78, 131, 138, 131, 122, 129, 74, 129, 91, 129, 132, 141, 115, 129,
    64, 129, 131, 131, 76, 131, 109, 131, 113, 131, 73, 129, 132, 129, 64, 129, 64, 129, 131, 131, 122,
    129, 74, 131, 128, 130, 214, 130, 162, 129, 132, 141, 115, 129, 64, 129, 131, 131, 101, 131, 140, 131,
    84, 129, 64, 129, 132, 129, 64, 129, 64, 129, 131, 131, 110, 129, 74, 131, 98, 131, 94, 131, 147, 129,
    132, 141, 115, 129, 64, 129, 131, 131, 128, 129, 91, 131, 96, 131, 135, 129, 132, 129, 64, 129, 64,
    129, 131, 131, 116, 131, 137, 131, 143, 129, 91, 129, 132, 141, 115, 129, 64, 129, 131, 131, 143, 131,
    147, 131, 143, 131, 147, 129, 132, 129, 64, 129, 64, 129, 131, 131, 103, 129, 74, 131, 98, 131, 88,
    131, 147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 88, 131, 109, 129, 91, 131, 125, 129, 132, 129,
    64, 129, 64, 129, 131, 131, 126, 131, 106, 131, 78, 131, 110, 129, 132, 141, 115, 0, 0, 0, 0,
};

const char D_8011B178_duel04[] = {
    130, 200, 130, 201, 130, 240, 130, 194, 130, 175, 130, 220, 130, 183, 130, 169, 129, 72, 130, 80, 130,
    111, 130, 164, 130, 181, 130, 235, 141, 115, 129, 64, 129, 131, 131, 109, 131, 82, 131, 109, 131, 82,
    129, 132, 129, 64, 129, 64, 129, 131, 131, 78, 131, 138, 131, 122, 129, 74, 129, 91, 129, 132, 141,
    115, 129, 64, 129, 131, 131, 76, 131, 109, 131, 113, 131, 73, 129, 132, 129, 64, 129, 64, 129, 131,
    131, 122, 129, 74, 131, 128, 130, 214, 130, 162, 129, 132, 141, 115, 129, 64, 129, 131, 131, 101, 131,
    140, 131, 84, 129, 64, 129, 132, 129, 64, 129, 64, 129, 131, 131, 110, 129, 74, 131, 98, 131, 94, 131,
    147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 128, 129, 91, 131, 96, 131, 135, 129, 132, 129, 64,
    129, 64, 129, 131, 131, 116, 131, 137, 131, 143, 129, 91, 129, 132, 141, 115, 129, 64, 129, 131, 131,
    143, 131, 147, 131, 143, 131, 147, 129, 132, 129, 64, 129, 64, 129, 131, 131, 103, 129, 74, 131, 98,
    131, 88, 131, 147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 88, 131, 109, 129, 91, 131, 125, 129,
    132, 129, 64, 129, 64, 129, 131, 131, 126, 131, 106, 131, 78, 131, 110, 129, 132, 141, 115, 0, 0,
};

const char D_8011B260_duel04[] = {
    130, 200, 130, 201, 130, 240, 130, 194, 130, 175, 130, 220, 130, 183, 130, 169, 129, 72, 130, 81, 130,
    111, 130, 220, 130, 166, 141, 115, 129, 64, 129, 131, 131, 109, 131, 82, 131, 109, 131, 82, 129, 132,
    129, 64, 129, 64, 129, 131, 131, 78, 131, 138, 131, 122, 129, 74, 129, 91, 129, 132, 141, 115, 129,
    64, 129, 131, 131, 76, 131, 109, 131, 113, 131, 73, 129, 132, 129, 64, 129, 64, 129, 131, 131, 122,
    129, 74, 131, 128, 130, 214, 130, 162, 129, 132, 141, 115, 129, 64, 129, 131, 131, 101, 131, 140, 131,
    84, 129, 64, 129, 132, 129, 64, 129, 64, 129, 131, 131, 110, 129, 74, 131, 98, 131, 94, 131, 147, 129,
    132, 141, 115, 129, 64, 129, 131, 131, 128, 129, 91, 131, 96, 131, 135, 129, 132, 129, 64, 129, 64,
    129, 131, 131, 116, 131, 137, 131, 143, 129, 91, 129, 132, 141, 115, 129, 64, 129, 131, 131, 143, 131,
    147, 131, 143, 131, 147, 129, 132, 129, 64, 129, 64, 129, 131, 131, 103, 129, 74, 131, 98, 131, 88,
    131, 147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 88, 131, 109, 129, 91, 131, 125, 129, 132, 129,
    64, 129, 64, 129, 131, 131, 126, 131, 106, 131, 78, 131, 110, 129, 132, 141, 115, 0, 0, 0, 0,
};

const char D_8011B348_duel04[] = {
    130, 200, 130, 201, 130, 240, 130, 194, 130, 175, 130, 220, 130, 183, 130, 169, 129, 72, 130, 81, 130,
    111, 130, 164, 130, 181, 130, 235, 141, 115, 129, 64, 129, 131, 131, 109, 131, 82, 131, 109, 131, 82,
    129, 132, 129, 64, 129, 64, 129, 131, 131, 78, 131, 138, 131, 122, 129, 74, 129, 91, 129, 132, 141,
    115, 129, 64, 129, 131, 131, 76, 131, 109, 131, 113, 131, 73, 129, 132, 129, 64, 129, 64, 129, 131,
    131, 122, 129, 74, 131, 128, 130, 214, 130, 162, 129, 132, 141, 115, 129, 64, 129, 131, 131, 101, 131,
    140, 131, 84, 129, 64, 129, 132, 129, 64, 129, 64, 129, 131, 131, 110, 129, 74, 131, 98, 131, 94, 131,
    147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 128, 129, 91, 131, 96, 131, 135, 129, 132, 129, 64,
    129, 64, 129, 131, 131, 116, 131, 137, 131, 143, 129, 91, 129, 132, 141, 115, 129, 64, 129, 131, 131,
    143, 131, 147, 131, 143, 131, 147, 129, 132, 129, 64, 129, 64, 129, 131, 131, 103, 129, 74, 131, 98,
    131, 88, 131, 147, 129, 132, 141, 115, 129, 64, 129, 131, 131, 88, 131, 109, 129, 91, 131, 125, 129,
    132, 129, 64, 129, 64, 129, 131, 131, 126, 131, 106, 131, 78, 131, 110, 129, 132, 141, 115, 0, 0,
};

#define DUEL04_SELECT(win, msg, out, last)                                                       \
    win = func_80061188_main(-1, 0x50, 0x50, 0xA0, 0x69, 0);                                     \
    func_8005B63C_main(win, 0x40, 0x40);                                                         \
    func_80061388_main(win);                                                                     \
    func_8005FBA4_main(buf, (s32)msg);                                                           \
    func_8005B43C_main(win, (s32)buf, -1, -1);                                                   \
    while (func_8005E0C0_main(win) != 0) {                                                       \
        HuPrcVSleep();                                                                           \
    }                                                                                            \
    if (func_800F37B8_name_81(cur) == 0) {                                                       \
        func_8005FE54_main(win, tbl.v[GwPlayer[cur].pad]);                                       \
        sel.v[GwPlayer[cur].pad] = -1;                                                           \
        func_8005F744_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3]);                              \
    } else {                                                                                     \
        if (GwPlayer[cur].chr == 5) {                                                            \
            sel.v[GwPlayer[cur].pad] = 0x400;                                                    \
            func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81()); \
        }                                                                                        \
        sel.v[GwPlayer[cur].pad] = -0x8000;                                                      \
        func_8005F698_main(sel.v[0], sel.v[1], sel.v[2], sel.v[3], func_800EED50_name_81());     \
        func_8005B63C_main(win, 2, 2);                                                           \
    }                                                                                            \
    out = (s16)func_8005E1D8_main(win, 0, last);                                                 \
    func_80061A5C_main(win, 0);                                                                  \
    func_8005F364_main(win)

void func_80110CF8_duel04(void) {
    char buf[0x200];
    DuelSelB tbl;
    DuelSelH sel;
    Vec rot;
    Vec saveRot;
    Vec camPos;
    char num[8];
    Vec fxPos;
    Vec coinPos;
    DuelVec3 ofs;
    s32 cur;
    GW_PLAYER *player;
    Object *partner;
    Object *coin;
    Object *obj;
    s16 win;
    s32 front;
    s32 back;
    s32 count;
    s32 i;
    s32 j;
    s32 m;
    s32 n;
    f32 scale;
    s16 have;

    cur = GwSystem.current_player_index;
    player = MBDGetPlayerStruct(cur);
    tbl = D_8011B060_duel04;
    sel = D_8011B064_duel04;
    if (cur == 0 && GwSystem.current_turn == 1 && player->stats.partners.frontID == -1 && player->stats.partners.backID == -1) {
        DUEL04_SELECT(win, D_8011B090_duel04, front, 1);
        DUEL04_SELECT(win, D_8011B178_duel04, back, 1);
        func_800F8418_name_81(cur, front, 0);
        func_800F8418_name_81(cur, back, 1);
        func_800F8108_name_81(cur);
        func_800ED214_name_81(cur);
        func_800F5BB4_name_81(cur);
        func_800F5EB0_name_81(cur);
        if (D_800D5546_main[0] & 0x1000) {
            Duel_PowerUpPartners(cur);
        }
        DUEL04_SELECT(win, D_8011B260_duel04, front, 0);
        DUEL04_SELECT(win, D_8011B348_duel04, back, 0);
        func_800F8418_name_81(1, front, 0);
        func_800F8418_name_81(1, back, 1);
        func_800F8108_name_81(1);
        func_800ED214_name_81(1);
        func_800F5BB4_name_81(1);
        func_800F5EB0_name_81(1);
        if (D_800D5546_main[0] & 0x1000) {
            Duel_PowerUpPartners(1);
        }
    }
    if ((player->stats.partners.frontID == 6 || player->stats.partners.backID == 6) && func_800EFE20_name_81(100.0f) < 34) {
        count = func_800EFE20_name_81(3.0f) + 2;
        func_800FAD04_name_81(6);
        if (player->stats.partners.backID == 6) {
            partner = MBDGetPlayerPartnerRef(cur, 1);
        } else {
            partner = MBDGetPlayerPartnerRef(cur, 0);
        }
        HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(2.0f));
        HuPrcChildWait();
        HuVecCopy3F(&camPos, &player->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&camPos);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&camPos, &partner->coords, &camPos, 2.0f));
        HuPrcChildWait();
        func_800EB708_name_81((s32)&partner->coords, (s32)&player->player_obj->coords, &rot);
        HuVecCopy3F(&saveRot, &partner->rot);
        func_800EBC60_name_81(&partner->rot, &rot, &partner->rot, 8);
        HuPrcSleep(8);
        for (i = 0; i < 31; i += 5) {
            func_8008A120_main(HmfModelData[partner->omObj1->model[0]].mtx, -i);
            partner->velocity.x += 1.0f;
            HuPrcVSleep();
        }
        func_800FAE98_name_81(partner, 2, 0, 5, 2);
        coin = NULL;
        for (i = 0; i < count; i++) {
            if (coin != NULL) {
                for (j = 6; j < 12; j++) {
                    scale = j / 6.0f + 0.5f;
                    if (scale > 1.0f) {
                        scale = 1.0f;
                    }
                    HuVecCopyXYZ(&coin->scale, scale, scale, scale);
                    func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
                    HuPrcVSleep();
                }
            } else {
                HuPrcSleep(3);
                HuVecCopy3F(&fxPos, &partner->coords);
                fxPos.y += 12.0f;
                func_800DCE40_name_81(0x4E, &fxPos, NULL, 1.0f);
                HuPrcSleep(1);
            }
            if (coin != NULL) {
                func_800F7378_name_81(cur, 1);
                func_800D8F3C_name_81(coin);
                HuVecCopy3F(&fxPos, &partner->coords);
                fxPos.y += 12.0f;
                func_800DCE40_name_81(0x4E, &fxPos, NULL, 1.0f);
            }
            coin = func_800D8010_name_81(0x1C, NULL);
            coin->velocity.x = 13.0f;
            HuVecCopy3F(&coin->coords, &partner->coords);
            HuVecCopyXYZ(&coin->scale, 0.0f, 0.0f, 0.0f);
            func_800EF7C8_name_81(coin, 2.0f, -0.2f);
            ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)(&coin->coords, &player->player_obj->coords, &coin->coords, 10);
            HuAudFXPlay(0x200);
            for (j = 0; j < 6; j++) {
                scale = j / 6.0f;
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
                HuVecCopyXYZ(&coin->scale, scale, scale, scale);
                func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
                HuPrcVSleep();
            }
        }
        for (j = 6; j < 12; j++) {
            scale = j / 6.0f;
            if (scale > 1.0f) {
                scale = 1.0f;
            }
            HuVecCopyXYZ(&coin->scale, scale, scale, scale);
            func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
            HuPrcVSleep();
        }
        func_800F7378_name_81(cur, 1);
        func_800D8F3C_name_81(coin);
        func_800D90D0_name_81(partner, -1, 2);
        for (i = 30; i >= 0; i -= 10) {
            func_8008A120_main(HmfModelData[partner->omObj1->model[0]].mtx, -i);
            partner->velocity.x -= 2.0f;
            HuPrcVSleep();
        }
        partner->velocity.x = 0.0f;
        func_800EBC60_name_81(&partner->rot, &saveRot, &partner->rot, 4);
        HuPrcSleep(4);
        func_800FADB4_name_81();
        sprintf(num, "%d", count);
        func_800EADBC_name_81(0x4F0C, num, 0, 0, 0, 0);
        func_800EAF70_name_81(cur);
        func_800EAF94_name_81();
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&camPos, &player->player_obj->coords, &camPos, 2.0f));
        HuPrcChildWait();
        func_800FC888_name_81(1);
    }
    if (GwSystem.current_turn != 1) {
        count = func_800F8980_name_81(cur);
        have = GwPlayer[cur].coin;
        if (have < count) {
            func_800E14D8_name_81(cur, -have);
            func_800F7378_name_81(cur, -have);
            HuPrcSleep(30);
            for (m = 0; m < 2; m++) {
                obj = MBDGetPlayerPartnerRef(cur, m);
                if (obj != NULL) {
                    HuVecCopy3F(&coinPos, &obj->coords);
                    coinPos.y += 2.0f;
                    ofs = D_8011B06C_duel04;
                    for (n = 0; n < 3; n++) {
                        HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &coinPos, &ofs.v[n], 3.0f));
                    }
                    func_800D8F0C_name_81(obj);
                }
            }
            HuPrcVSleep();
            HuAudFXPlay(0x1CB);
            HuPrcChildWait();
            func_800F85A4_name_81(cur, 0);
            func_800F85A4_name_81(cur, 1);
            func_800F82EC_name_81(cur);
            func_800F57B0_name_81(cur);
            func_800F5E2C_name_81(cur);
            func_800EAFC4_name_81(0x1E01);
            return;
        }
        if (count != 0) {
            func_800E14D8_name_81(cur, -count);
            func_800F7378_name_81(cur, -count);
            HuPrcSleep(30);
        }
    }
}

void func_80111EB8_duel04(void) {
    Vec pos;
    char buf[8];
    GW_PLAYER *player;
    SpaceData *space;
    BellMotion *mot;
    s32 i;
    f32 f;
    s16 model;
    GW_SYSTEM *sys = &GwSystem;

    player = MBDGetPlayerStruct(-1);
    space = MBDMasuGet(0x1F);
    func_80119840_duel04();
    func_800DB3E0_name_81(sys->current_player_index);
    func_800F38DC_name_81(-1, -1, 2);
    HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(2.0f));
    HuVecCopy3F(&pos, &player->player_obj->coords);
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&pos);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&pos, &space->coords, &pos, 4.0f));
    func_800D90D0_name_81(D_8011B500_duel04, 2, 0);
    model = D_8011B500_duel04->omObj1->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, D_8011AF88_duel04, 0x4C, 0x46);
    func_8002FD8C_main(D_8011B500_duel04->omObj1->model[0], D_8011B500_duel04->omObj1->motion[2], D_8011AF88_duel04, 0x4C, 0x46);
    i = 0;
    func_8001D33C_main(D_8011B500_duel04->omObj1->model[0], D_8011AF88_duel04)->unk_14 = (GwSystem.bank_coins - 5) * 60;
    while (TRUE) {
        if (func_800D9234_name_81(D_8011B500_duel04) & 1) {
            break;
        }
        i++;
        if (i == 8) {
            HuAudFXPlay(0x1C5);
        }
        HuPrcVSleep();
    }
    model = D_8011B500_duel04->omObj1->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, D_8011AF88_duel04, 0x4C, 0x46);
    mot = func_8001D33C_main(D_8011B500_duel04->omObj1->model[0], D_8011AF88_duel04);
    mot->unk_14 = (GwSystem.bank_coins - 5) * 60;
    HuAudFXPlay(0x1C7);
    for (f = 0.0f; f >= -60.0f; f -= 4.0f) {
        mot->unk_14 = (GwSystem.bank_coins - 5) * 60 + f;
        HuPrcVSleep();
    }
    HuPrcChildWait();
    if (GwSystem.bank_coins != 0) {
        GwSystem.bank_coins--;
    }
    func_8010DC14_duel04();
    D_80119CBC_duel04 = 12.0f;
    if (GwSystem.bank_coins != 0) {
        HuAudFXPlay(0x207);
        func_800D918C_name_81(D_8011B500_duel04, 0, 0, 5, 2);
        func_8002FD8C_main(D_8011B500_duel04->omObj1->model[0], D_8011B500_duel04->omObj1->motion[0], D_8011AF88_duel04, 0x4C, 0x46);
        func_8001C92C_main(D_8011B500_duel04->omObj1->model[0], (5.0f - GwSystem.bank_coins) / 4.0f + 1.0f);
        HuPrcSleep(24);
        func_800D90D0_name_81(D_8011B500_duel04, -1, 2);
    } else {
        HuAudFXPlay(0x1C6);
        func_800D918C_name_81(D_8011B500_duel04, 1, 0, 5, 2);
        func_8002FD8C_main(D_8011B500_duel04->omObj1->model[0], D_8011B500_duel04->omObj1->motion[1], D_8011AF88_duel04, 0x4C, 0x46);
        func_8001C92C_main(D_8011B500_duel04->omObj1->model[0], 1.0f);
        func_8010DC14_duel04();
        func_800F74E4_name_81(-1);
        func_800EEC40_name_81(&pos);
        if (sys->current_turn < 11) {
            sprintf(buf, "20");
        } else if (sys->current_turn >= 20) {
            sprintf(buf, "40");
        } else {
            sprintf(buf, "30");
        }
        HuAudFXPlay(0x2A7);
        func_800EB49C_name_81(0x15, 0x1F30, buf, 0, 0, 0, 0);
        func_800EB58C_name_81();
        func_800EB278_name_81();
        func_800EB29C_name_81();
        func_80119910_duel04();
        D_80100F44_name_81 = D_8011B500_duel04;
        func_800FD620_name_81();
        HuPrcSleep(-1);
    }
    D_80119CBC_duel04 = 3.0f;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&pos, &player->player_obj->coords, &pos, 4.0f));
    func_800DADA0_name_81(sys->current_player_index);
    HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(1.7f));
    HuPrcChildWait();
    func_800FC888_name_81(1);
    func_801198EC_duel04();
}

void func_801124B0_duel04(void) {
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

void func_801125A0_duel04(void) {
    func_800E18C0_name_81();
    func_800E1960_name_81();
    func_800E1F38_name_81();
    func_800ED214_name_81(0);
    func_800ED214_name_81(1);
}

void func_801125DC_duel04(void) {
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

void func_80112658_duel04(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 10);
    func_800F7378_name_81(sys->current_player_index, 10);
    HuPrcSleep(30);
}

void func_80112694_duel04(void) {
    s8 link;
    s8 idx;
    s8 nextLink = -1;
    s8 nextIdx = -1;

    if ((s16)MBDGetCurrentPlayerIndex() == 0) {
        func_800E9F4C_name_81(0x1b, &link, &idx);
    } else {
        func_800E9F4C_name_81(0x1a, &link, &idx);
    }
    func_801187B0_duel04(&nextLink, &nextIdx);
    func_800E24AC_name_81(link, idx, nextLink, nextIdx);
    func_800ED214_name_81(GwSystem.current_player_index);
    func_80110124_duel04((s16)MBDGetCurrentPlayerIndex());
}

void func_800EA898_name_81(s32, s16);
void func_800EB278_name_81(void);
void func_800EB29C_name_81(void);
extern s32 D_80101200_shared_board[];

void func_80112714_duel04(void) {
    GW_PLAYER *player;
    Object *model;
    void *vib[2];
    f32 scale;
    f32 angle;
    s32 cur;
    s32 other;

    cur = (s16)MBDGetCurrentPlayerIndex();
    other = (cur + 1) & 1;
    player = MBDGetPlayerStruct(-1);
    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuPrcSleep(10);
    HuAudFXPlay(0x1F6);
    func_800EE74C_name_81(1);
    HuPrcSleep(15);

    model = func_800D8010_name_81(0x21, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0);
    HuVecCopy3F(&model->coords, &player->player_obj->coords);
    model->coords.y += 30.0f;
    HuAudFXPlay(0x1F9);
    vib[0] = func_800FFC2C_name_81(0, 3, 5);
    vib[1] = func_800FFC2C_name_81(1, 3, 5);

    angle = 0.0f;
    for (scale = 1.0f; scale < 20.0f; scale = (f32)((f64)scale + 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800EA898_name_81(other, cur);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800FFCCC_name_81(vib[0]);
    func_800FFCCC_name_81(vib[1]);
    func_800D8F3C_name_81(model);
    HuPrcSleep(15);
    HuAudFXPlay(0x159);
    func_800EB49C_name_81(0x16, 0x1F2B, D_80101200_shared_board[GwPlayer[GwSystem.current_player_index ^ 1].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800EDF78_name_81();
    func_800EE468_name_81(2);
    func_800EDDBC_name_81();
    func_800F3880_name_81(-1, 6, 0);
    func_8004ACE0_main(0x2BD, GwSystem.current_player_index);
    func_800EFABC_name_81(player->player_obj);
    func_800F3880_name_81(-1, -1, 2);
}

void func_80112A90_duel04(void) {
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

void func_80112C7C_duel04(void) {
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

void func_80112E68_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 index = MBDGetCurrentPlayerIndex();
    Object *obj;
    void *window;
    f32 ang;

    func_800DD41C_name_81(&player->player_obj->coords);
    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuAudFXPlay(0x1F6);
    func_800EE74C_name_81(1);
    HuAudFXPlay(0x1FD);
    func_800DD554_name_81();
    window = func_800FFC2C_name_81(-1, 1, 5);
    for (ang = 0.0f; ang < 120.0f; ang += 5.0f) {
        if (player->stats.prize.gamblePrize != -1) {
            obj = MBDGetPlayerPartnerRef(index, 0);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        if (player->stats.prize.duelNo != -1) {
            obj = MBDGetPlayerPartnerRef(index, 1);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        HuPrcVSleep();
    }
    Duel_SwapPartnerPositions(index);
    func_800DD564_name_81();
    for (ang = 120.0f; ang > 0.0f; ang -= 5.0f) {
        if (player->stats.prize.gamblePrize != -1) {
            obj = MBDGetPlayerPartnerRef(index, 0);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        if (player->stats.prize.duelNo != -1) {
            obj = MBDGetPlayerPartnerRef(index, 1);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        HuPrcVSleep();
    }
    func_800FFCCC_name_81(window);
    if (player->stats.prize.gamblePrize != -1) {
        obj = MBDGetPlayerPartnerRef(index, 0);
        obj->velocity.x = 0.0f;
        MODEL_ROTY(obj, ang * 10.0f);
    }
    if (player->stats.prize.duelNo != -1) {
        obj = MBDGetPlayerPartnerRef(index, 1);
        obj->velocity.x = 0.0f;
        MODEL_ROTY(obj, ang * 10.0f);
    }
    func_800DD570_name_81();
    HuAudFXPlay(0x159);
    func_800EB140_name_81(0x16, 0x1F2C);
    func_800EDF78_name_81();
    func_800EE468_name_81(1);
    func_800EDDBC_name_81();
}

void func_800EA8DC_name_81(void);

void func_801136A0_duel04(void) {
    GW_PLAYER *player;
    Object *model;
    void *vib[2];
    f32 scale;
    f32 angle;

    player = MBDGetPlayerStruct(-1);
    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuPrcSleep(10);
    HuAudFXPlay(0x1FB);
    func_800EE74C_name_81(4);
    HuPrcSleep(15);

    model = func_800D8010_name_81(0x22, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0);
    HuVecCopy3F(&model->coords, &player->player_obj->coords);
    model->coords.y += 30.0f;
    HuAudFXPlay(0x1FE);
    vib[0] = func_800FFC2C_name_81(0, 2, 5);
    vib[1] = func_800FFC2C_name_81(1, 2, 5);

    angle = 0.0f;
    for (scale = 1.0f; scale < 20.0f; scale = (f32)((f64)scale + 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800EA8DC_name_81();
    func_800EA97C_name_81();

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800FFCCC_name_81(vib[0]);
    func_800FFCCC_name_81(vib[1]);
    func_800D8F3C_name_81(model);
    HuPrcSleep(15);
    HuAudFXPlay(0x159);
    func_800EB140_name_81(0x16, 0x1F2D);
    func_800EDF78_name_81();
    func_800EE468_name_81(2);
    func_800EDDBC_name_81();
    CharFXPlay(0x286, GwPlayer[GwSystem.current_player_index].chr);
    func_800F3880_name_81(-1, 5, 0);
    func_800EFABC_name_81(player->player_obj);
}

void func_80113998_duel04(void) {
    GW_SYSTEM *sys = &GwSystem;

    func_800E14D8_name_81(sys->current_player_index, 20);
    func_800F7378_name_81(sys->current_player_index, 20);
    HuPrcSleep(30);
}

void func_801139D4_duel04(void) {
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
    D_80119E6C_duel04[GwSystem.minigame_index]();
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

s32 func_80113D74_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    s32 side;

    switch (rival->clink) {
        case 0:
            return rival->rev & 1;
        case 1:
            if (walk < 6 && rival->cidx == D_80119ED4_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx < D_80119ED4_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            side = rival->rev & 1;
            return side == 0;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F04_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F04_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return func_800EFE20_name_81(2.0f) != 0;
    }
}

s32 func_80113F04_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    s32 side;

    switch (rival->clink) {
        case 0:
            return rival->rev & 1;
        case 1:
            if (walk < 6 && rival->cidx == D_80119ED4_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx < D_80119ED4_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            side = rival->rev & 1;
            return side == 0;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F04_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F04_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return FALSE;
    }
}

extern u8 D_80119ECC_duel04[];

s32 func_8011407C_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            if (walk < 5 && rival->cidx == D_80119ECC_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx <= D_80119ECC_duel04[walk]) {
                return FALSE;
            }
            if (rival->rev & 1) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 1:
            if (walk < 6 && rival->cidx == D_80119ED4_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 6 || rival->cidx < D_80119ED4_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
            } else if (!(rival->rev & 1)) {
                return FALSE;
            }
            return rival->stats.partners.frontPower != 0;
        case 2:
            return FALSE;
    }
    return FALSE;
}

s32 func_801141DC_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    if (rival->clink != 1) {
        return TRUE;
    }
    if (walk >= 6 || rival->cidx == D_80119ED4_duel04[walk]) {
        return player->stats.partners.frontPower == 0;
    }
    if (walk >= 6 || rival->cidx < D_80119ED4_duel04[walk]) {
        return player->stats.partners.frontPower == 0;
    }
    return TRUE;
}

s32 func_80114294_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            if (walk < 5 && rival->cidx == D_80119ECC_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx <= D_80119ECC_duel04[walk]) {
                return FALSE;
            }
            if (rival->rev & 1) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 1:
            return FALSE;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F04_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F04_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
                return player->stats.partners.frontPower == 0;
            }
            return rival->rev & 1;
    }
    return FALSE;
}

s32 func_801143F8_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            return TRUE;
        case 1:
            return TRUE;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F04_duel04[walk]) {
                return FALSE;
            }
            if (walk < 3 && rival->cidx >= D_80119F04_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return TRUE;
    }
    return TRUE;
}

extern u8 D_80119EE4_duel04[];

s32 func_801144E0_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            return FALSE;
        case 2:
            if (walk < 5 && rival->cidx == D_80119EE4_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx >= D_80119EE4_duel04[walk]) {
                return FALSE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F0C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F0C_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
                return player->stats.partners.frontPower == 0;
            }
            return rival->rev & 1;
    }
    return FALSE;
}

s32 func_8011463C_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            return TRUE;
        case 2:
            return TRUE;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F0C_duel04[walk]) {
                return FALSE;
            }
            if (walk < 3 && rival->cidx >= D_80119F0C_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return TRUE;
    }
    return TRUE;
}

s32 func_80114724_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 2:
            if (walk < 5 && rival->cidx == D_80119EE4_duel04[walk]) {
                return FALSE;
            }
            if (walk < 5 && rival->cidx >= D_80119EE4_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return FALSE;
        case 1:
            if (walk < 6 && rival->cidx == D_80119EDC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EDC_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return TRUE;
                }
            } else if (rival->rev & 1) {
                return TRUE;
            }
            return rival->stats.partners.frontPower == 0;
        case 3:
            return TRUE;
    }
    return TRUE;
}

s32 func_80114884_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 1:
            if (walk >= 6 || rival->cidx == D_80119EDC_duel04[walk]) {
                return player->stats.partners.frontPower != 0;
            }
            if (walk >= 6 || D_80119EDC_duel04[walk] < rival->cidx) {
                return player->stats.partners.frontPower != 0;
            }
            return FALSE;
        case 2:
            return FALSE;
        case 3:
            return FALSE;
    }
    return FALSE;
}

s32 func_80114950_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 2:
            side = rival->rev & 1;
            return side == 0;
        case 1:
            if (walk < 6 && rival->cidx == D_80119EDC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EDC_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            return rival->rev & 1;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F0C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F0C_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return func_800EFE20_name_81(2.0f) != 0;
    }
}

s32 func_80114AE4_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 2:
            side = rival->rev & 1;
            return side == 0;
        case 1:
            if (walk < 6 && rival->cidx == D_80119EDC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EDC_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            return rival->rev & 1;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F0C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F0C_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return FALSE;
    }
}

s32 func_80114C60_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 2:
            return rival->rev & 1;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EF4_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx < D_80119EF4_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            side = rival->rev & 1;
            return side == 0;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F14_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F14_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return func_800EFE20_name_81(2.0f) != 0;
    }
}

s32 func_80114DF4_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 2:
            return rival->rev & 1;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EF4_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx < D_80119EF4_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            side = rival->rev & 1;
            return side == 0;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F14_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F14_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return FALSE;
    }
}

extern u8 D_80119EEC_duel04[];

s32 func_80114F70_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 2:
            if (walk < 5 && rival->cidx == D_80119EEC_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx <= D_80119EEC_duel04[walk]) {
                return FALSE;
            }
            if (rival->rev & 1) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EF4_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 6 || rival->cidx < D_80119EF4_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
            } else if (!(rival->rev & 1)) {
                return FALSE;
            }
            return rival->stats.partners.frontPower != 0;
        case 4:
            return FALSE;
    }
    return FALSE;
}

s32 func_801150D0_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    if (rival->clink != 3) {
        return TRUE;
    }
    if (walk >= 6 || rival->cidx == D_80119EF4_duel04[walk]) {
        return player->stats.partners.frontPower == 0;
    }
    if (walk >= 6 || rival->cidx < D_80119EF4_duel04[walk]) {
        return player->stats.partners.frontPower == 0;
    }
    return TRUE;
}

s32 func_80115188_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 2:
            if (walk < 5 && rival->cidx == D_80119EEC_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx <= D_80119EEC_duel04[walk]) {
                return FALSE;
            }
            if (rival->rev & 1) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 3:
            return FALSE;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F14_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F14_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
                return player->stats.partners.frontPower == 0;
            }
            return rival->rev & 1;
    }
    return FALSE;
}

s32 func_801152F0_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            return TRUE;
        case 3:
            return TRUE;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F14_duel04[walk]) {
                return FALSE;
            }
            if (walk < 3 && rival->cidx >= D_80119F14_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return TRUE;
    }
    return TRUE;
}

extern u8 D_80119EC4_duel04[];

s32 func_801153D8_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            if (walk < 5 && rival->cidx == D_80119EC4_duel04[walk]) {
                return TRUE;
            }
            if (walk < 5 && rival->cidx >= D_80119EC4_duel04[walk]) {
                return FALSE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 3:
            return FALSE;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F1C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F1C_duel04[walk]) {
                if (rival->rev & 1) {
                    return FALSE;
                }
                return player->stats.partners.frontPower == 0;
            }
            return rival->rev & 1;
    }
    return FALSE;
}

s32 func_8011553C_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            return TRUE;
        case 3:
            return TRUE;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F1C_duel04[walk]) {
                return FALSE;
            }
            if (walk < 3 && rival->cidx >= D_80119F1C_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return TRUE;
    }
    return TRUE;
}

s32 func_80115624_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 0:
            if (walk < 5 && rival->cidx == D_80119EC4_duel04[walk]) {
                return FALSE;
            }
            if (walk < 5 && rival->cidx >= D_80119EC4_duel04[walk]) {
                return TRUE;
            }
            if (!(rival->rev & 1)) {
                return player->stats.partners.frontPower == 0;
            }
            return FALSE;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EFC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EFC_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return TRUE;
                }
            } else if (rival->rev & 1) {
                return TRUE;
            }
            return rival->stats.partners.frontPower == 0;
        case 7:
            return TRUE;
    }
    return TRUE;
}

s32 func_80115780_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    if (rival->clink != 3) {
        return FALSE;
    }
    if (walk >= 6 || rival->cidx == D_80119EFC_duel04[walk]) {
        return player->stats.partners.frontPower != 0;
    }
    if (walk >= 6 || D_80119EFC_duel04[walk] < rival->cidx) {
        return player->stats.partners.frontPower != 0;
    }
    return FALSE;
}

s32 func_80115834_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 0:
            side = rival->rev & 1;
            return side == 0;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EFC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EFC_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            return rival->rev & 1;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F1C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F1C_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return func_800EFE20_name_81(2.0f) != 0;
    }
}

s32 func_801159C4_duel04(void) {
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 side;

    switch (rival->clink) {
        case 0:
            side = rival->rev & 1;
            return side == 0;
        case 3:
            if (walk < 6 && rival->cidx == D_80119EFC_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 6 || rival->cidx > D_80119EFC_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            return rival->rev & 1;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F1C_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx < D_80119F1C_duel04[walk]) {
                if (!(rival->rev & 1)) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            return rival->rev & 1;
        default:
            return FALSE;
    }
}

extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F18_duel04[];
extern u8 D_80119EC2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F20_duel04[];
extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119F10_duel04[];

// DECLS_END
s32 func_80115B3C_duel04(void) {
    s32 cur = MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 4:
            if (!(rival->rev & 1)) {
                if (cur == 0) {
                    return FALSE;
                }
                return func_800EFE20_name_81(100.0f) < 50;
            }
            if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                return FALSE;
            }
            return TRUE;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F18_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || D_80119F18_duel04[walk] < rival->cidx) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (cur != 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            return FALSE;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EEA_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EEA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EF2_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EF2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        default:
            if (cur == 0) {
                return FALSE;
            }
            break;
        case 5:
        case 7:
            return FALSE;
    }
    return func_800EFE20_name_81(100.0f) < 50;
}

extern u8 D_80119EC2_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F10_duel04[];
extern u8 D_80119F20_duel04[];

static inline s32 func_80115DA8_tail(GW_PLAYER *player, GW_PLAYER *rival, s32 walk, s32 cur) {
    switch (rival->clink) {
        case 5:
            if (walk < 3 && rival->cidx == D_80119F10_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx > D_80119F10_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            break;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EDA_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EDA_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                // TRUE either way, but the check is needed to match
                if (rival->stats.partners.frontPower != 0) {
                    return TRUE;
                }
                return TRUE;
            }
            return rival->stats.partners.frontPower != 0;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EE2_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EE2_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                // TRUE either way, but the check is needed to match
                if (rival->stats.partners.frontPower != 0) {
                    return TRUE;
                }
                return TRUE;
            }
            return rival->stats.partners.frontPower != 0;
    }
    return cur == 0;
}

s32 func_80115DA8_duel04(void) {
    s32 cur = (s16)MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 4:
            if (rival->rev & 1) {
                if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                    return cur == 0;
                }
                return FALSE;
            }
            return cur == 0;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F20_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || rival->cidx > D_80119F20_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            break;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EFA_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EFA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EC2_duel04[walk]) {
                if (cur != 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EC2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
    }
    return func_80115DA8_tail(player, rival, walk, cur);
}

extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F18_duel04[];
extern u8 D_80119EC2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F20_duel04[];
extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119F10_duel04[];

// DECLS_END
s32 func_80116168_duel04(void) {
    s32 cur = MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 5:
            if (!(rival->rev & 1)) {
                if (cur == 0) {
                    return func_800EFE20_name_81(100.0f) < 50;
                }
                return FALSE;
            }
            if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                return FALSE;
            }
            return TRUE;
        case 7:
            if (walk < 3 && rival->cidx == D_80119F20_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || D_80119F20_duel04[walk] < rival->cidx) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (cur == 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            break;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EFA_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EFA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            break;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EC2_duel04[walk]) {
                if (cur != 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EC2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            break;
        default:
            if (cur == 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            break;
        case 4:
        case 6:
            break;
    }
    return FALSE;
}

extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119F18_duel04[];

static inline s32 func_801163C0_tail(GW_PLAYER *player, GW_PLAYER *rival, s32 walk, s32 cur) {
    switch (rival->clink) {
        case 6:
            if (walk < 3 && rival->cidx == D_80119F18_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx > D_80119F18_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            break;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EEA_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EEA_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                // TRUE either way, but the check is needed to match
                if (rival->stats.partners.frontPower != 0) {
                    return TRUE;
                }
                return TRUE;
            }
            return rival->stats.partners.frontPower != 0;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EF2_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EF2_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                // TRUE either way, but the check is needed to match
                if (rival->stats.partners.frontPower != 0) {
                    return TRUE;
                }
                return TRUE;
            }
            return rival->stats.partners.frontPower != 0;
    }
    return cur == 0;
}

s32 func_801163C0_duel04(void) {
    s32 cur = (s16)MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 5:
            if (rival->rev & 1) {
                if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                    return cur == 0;
                }
                return FALSE;
            }
            return cur == 0;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F08_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || rival->cidx > D_80119F08_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            break;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119ECA_duel04[walk]) {
                if (cur == 0) {
                    return TRUE;
                }
                return player->stats.partners.frontPower != 0;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119ECA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119ED2_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119ED2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
    }
    return func_801163C0_tail(player, rival, walk, cur);
}

extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F18_duel04[];
extern u8 D_80119EC2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F20_duel04[];
extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119F10_duel04[];

// DECLS_END
s32 func_8011678C_duel04(void) {
    s32 cur = MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 6:
            if (!(rival->rev & 1)) {
                if (cur == 0) {
                    return func_800EFE20_name_81(100.0f) < 50;
                }
                return FALSE;
            }
            if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                return FALSE;
            }
            return TRUE;
        case 4:
            if (walk < 3 && rival->cidx == D_80119F08_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || D_80119F08_duel04[walk] < rival->cidx) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (cur == 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            break;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119ECA_duel04[walk]) {
                if (cur == 0) {
                    return TRUE;
                }
                return player->stats.partners.frontPower != 0;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119ECA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            break;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119ED2_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119ED2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur == 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            break;
        default:
            if (cur == 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            break;
        case 5:
        case 7:
            break;
    }
    return FALSE;
}

extern u8 D_80119EC2_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F10_duel04[];
extern u8 D_80119F20_duel04[];

static inline s32 func_801169EC_tail(GW_PLAYER *player, GW_PLAYER *rival, s32 walk, s32 cur) {
    switch (rival->clink) {
        case 7:
            if (walk < 3 && rival->cidx == D_80119F20_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx > D_80119F20_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            break;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EFA_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EFA_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                return rival->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EC2_duel04[walk]) {
                if (cur != 0) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EC2_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                return rival->stats.partners.frontPower != 0;
            }
            return TRUE;
    }
    return cur != 0;
}

s32 func_801169EC_duel04(void) {
    s32 cur = (s16)MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 pad[8];

    switch (rival->clink) {
        case 6:
            if (rival->rev & 1) {
                if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                    return cur != 0;
                }
                return FALSE;
            }
            return cur != 0;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F10_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || rival->cidx > D_80119F10_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            break;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EDA_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EDA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EE2_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EE2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
    }
    return func_801169EC_tail(player, rival, walk, cur);
}

extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F18_duel04[];
extern u8 D_80119EC2_duel04[];
extern u8 D_80119EFA_duel04[];
extern u8 D_80119F20_duel04[];
extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119EDA_duel04[];
extern u8 D_80119EE2_duel04[];
extern u8 D_80119F10_duel04[];

// DECLS_END
s32 func_80116DA0_duel04(void) {
    s32 cur = MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;

    switch (rival->clink) {
        case 7:
            if (!(rival->rev & 1)) {
                if (cur == 0) {
                    return FALSE;
                }
                return func_800EFE20_name_81(100.0f) < 50;
            }
            if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                return FALSE;
            }
            return TRUE;
        case 5:
            if (walk < 3 && rival->cidx == D_80119F10_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || D_80119F10_duel04[walk] < rival->cidx) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (cur != 0) {
                return func_800EFE20_name_81(100.0f) < 50;
            }
            return FALSE;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EDA_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EDA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EE2_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EE2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        default:
            if (cur == 0) {
                return FALSE;
            }
            break;
        case 4:
        case 6:
            return FALSE;
    }
    return func_800EFE20_name_81(100.0f) < 50;
}

extern u8 D_80119ECA_duel04[];
extern u8 D_80119ED2_duel04[];
extern u8 D_80119EEA_duel04[];
extern u8 D_80119EF2_duel04[];
extern u8 D_80119F08_duel04[];
extern u8 D_80119F18_duel04[];

static inline s32 func_80117004_tail(GW_PLAYER *player, GW_PLAYER *rival, s32 walk, s32 cur) {
    switch (rival->clink) {
        case 4:
            if (walk < 3 && rival->cidx == D_80119F08_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 3 || rival->cidx > D_80119F08_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower == 0;
                }
                return FALSE;
            }
            break;
        case 0:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119ECA_duel04[walk]) {
                if (cur == 0) {
                    return FALSE;
                }
                return player->stats.partners.frontPower == 0;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119ECA_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                return rival->stats.partners.frontPower != 0;
            }
            return TRUE;
        case 1:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119ED2_duel04[walk]) {
                return FALSE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119ED2_duel04[walk])) {
                return player->stats.partners.frontPower == 0;
            }
            if (cur == 0) {
                return rival->stats.partners.frontPower != 0;
            }
            return TRUE;
    }
    return cur != 0;
}

s32 func_80117004_duel04(void) {
    s32 cur = (s16)MBDGetCurrentPlayerIndex();
    s32 other = (s16)(MBDGetCurrentPlayerIndex() ^ 1);
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    GW_PLAYER *rival = MBDGetPlayerStruct(other);
    s32 walk = mbWalkNum;
    s32 pad[8];

    switch (rival->clink) {
        case 7:
            if (rival->rev & 1) {
                if (walk >= 8 || rival->stats.partners.frontPower == 0) {
                    return cur != 0;
                }
                return FALSE;
            }
            return cur != 0;
        case 6:
            if (walk < 3 && rival->cidx == D_80119F18_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 3 || rival->cidx > D_80119F18_duel04[walk]) {
                if (rival->rev & 1) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            break;
        case 2:
            if (walk >= 3 && walk < 7 && rival->cidx == D_80119EEA_duel04[walk]) {
                if (cur == 0) {
                    return player->stats.partners.frontPower != 0;
                }
                return TRUE;
            }
            if (walk >= 7 || (walk >= 3 && rival->cidx > D_80119EEA_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if (!(rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
        case 3:
            if (walk >= 3 && walk < 8 && rival->cidx == D_80119EF2_duel04[walk]) {
                return TRUE;
            }
            if (walk >= 8 || (walk >= 3 && rival->cidx > D_80119EF2_duel04[walk])) {
                return player->stats.partners.frontPower != 0;
            }
            if (cur != 0) {
                if ((rival->rev & 1) && rival->stats.partners.frontPower != 0) {
                    return FALSE;
                }
                return TRUE;
            }
            return FALSE;
    }
    return func_80117004_tail(player, rival, walk, cur);
}

s16 MBDMasuLinkMasuIdGet(u16, u16);
void func_800ECE10_name_81(void);
void func_800ECD88_name_81(s32, s32, s32);
void func_800ECDE8_name_81(void);
void func_800ED788_name_81(s32);
void func_800D6CA0_name_81(s32);
void func_800D7250_name_81(s32, s32);
void func_800D742C_name_81(s32, s32, s32);
s32 func_800D7518_name_81(s32);
s32 func_800D76A0_name_81(s32, void *);
s16 func_800D97B0_name_81(void *);
extern u8 D_80119FC0_duel04[];
extern u8 D_8011A074_duel04[];
extern u8 D_8011A128_duel04[];
extern u8 D_8011AB9C_duel04[];
extern u8 D_8011ABA4_duel04[];
extern u8 D_8011ABAC_duel04[];

void func_801173C8_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 masu;
    s32 h;
    s32 res;
    s32 i;

    masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);
    func_800ECE10_name_81();
    switch (masu) {
        case 20:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 1, 0);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011AB9C_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_80119FC0_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(22, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            }
            break;
        case 22:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 0, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABA4_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A074_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(18, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
        default:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 0, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABAC_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A128_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(22, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
    }
}

extern u8 D_8011A1DC_duel04[];
extern u8 D_8011A290_duel04[];
extern u8 D_8011A350_duel04[];
extern u8 D_8011ABC4_duel04[];
extern u8 D_8011ABCC_duel04[];
extern u8 D_8011ABD4_duel04[];

void func_801176F0_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 masu;
    s32 h;
    s32 res;
    s32 i;

    masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);
    func_800ECE10_name_81();
    switch (masu) {
        case 0xE:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 2, 0);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABC4_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A1DC_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(12, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            }
            break;
        case 0xC:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 1, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABCC_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A290_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(11, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
        default:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 1, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABD4_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A350_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(12, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
    }
}

extern u8 D_8011A410_duel04[];
extern u8 D_8011A4C4_duel04[];
extern u8 D_8011A578_duel04[];
extern u8 D_8011ABEC_duel04[];
extern u8 D_8011ABF4_duel04[];
extern u8 D_8011ABFC_duel04[];

void func_80117A14_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 masu;
    s32 h;
    s32 res;
    s32 i;

    masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);
    func_800ECE10_name_81();
    switch (masu) {
        case 8:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 3, 0);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABEC_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A410_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(6, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            }
            break;
        case 6:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 2, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABF4_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A4C4_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(5, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
        default:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 2, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ABFC_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A578_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(6, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
    }
}

extern u8 D_8011A62C_duel04[];
extern u8 D_8011A6E0_duel04[];
extern u8 D_8011A7A0_duel04[];
extern u8 D_8011AC14_duel04[];
extern u8 D_8011AC1C_duel04[];
extern u8 D_8011AC24_duel04[];

void func_80117D38_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 masu;
    s32 h;
    s32 res;
    s32 i;

    masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);
    func_800ECE10_name_81();
    switch (masu) {
        case 3:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 0, 0);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011AC14_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A62C_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(24, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            }
            break;
        case 24:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 3, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011AC1C_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A6E0_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(1, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
        default:
            func_800F38DC_name_81(-1, -1, 2);
            func_800ECD88_name_81(-1, 3, 4);
            HuPrcVSleep();
            func_80105A58_duel04();
            h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011AC24_duel04);
            func_800D742C_name_81(h, GwSystem.current_player_index, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                s32 n = func_800D97B0_name_81(D_8011A7A0_duel04);
                for (i = 0; i < n; i++) {
                    func_800D7250_name_81(h, -2);
                }
                func_800D7250_name_81(h, -4);
            }
            res = func_800D7518_name_81(h);
            func_800D6CA0_name_81(h);
            func_80105B10_duel04();
            if (res != 0) {
                func_800E9F4C_name_81(24, &player->nlink, &player->nidx);
                func_800ED788_name_81(GwSystem.current_player_index);
            } else {
                func_800ECDE8_name_81();
            }
            break;
    }
}

void func_80118060_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x21, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(3, &player->nnlink, &player->nnidx);
    }
}

void func_801180B4_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x1E, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(0x12, &player->nnlink, &player->nnidx);
    }
}

void func_80118108_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(30, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(20, &player->nnlink, &player->nnidx);
    }
}

void func_8011815C_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x25, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(0xB, &player->nnlink, &player->nnidx);
    }
}

void func_801181B0_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x25, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(0xE, &player->nnlink, &player->nnidx);
    }
}

void func_80118204_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x22, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(5, &player->nnlink, &player->nnidx);
    }
}

void func_80118258_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x22, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(8, &player->nnlink, &player->nnidx);
    }
}

void func_801182AC_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x21, &player->nlink, &player->nidx);
        func_800E9F4C_name_81(1, &player->nnlink, &player->nnidx);
    }
}

void func_80118300_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 event;

    if (!(player->rev & 1)) {
        event = 0x20;
    } else {
        func_800E9F4C_name_81(0x1e, &player->nlink, &player->nidx);
        event = 0x14;
    }
    func_800E9F4C_name_81(event, &player->nnlink, &player->nnidx);
}

void func_8011835C_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 mesNo;

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(32, &player->nlink, &player->nidx);
        mesNo = 7;
    } else {
        mesNo = 30;
    }
    func_800E9F4C_name_81(mesNo, &player->nnlink, &player->nnidx);
}

void func_801183B4_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 event;

    if (!(player->rev & 1)) {
        event = 0x20;
    } else {
        func_800E9F4C_name_81(0x25, &player->nlink, &player->nidx);
        event = 0xe;
    }
    func_800E9F4C_name_81(event, &player->nnlink, &player->nnidx);
}

void func_80118410_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 mesNo;

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(32, &player->nlink, &player->nidx);
        mesNo = 25;
    } else {
        mesNo = 37;
    }
    func_800E9F4C_name_81(mesNo, &player->nnlink, &player->nnidx);
}

void func_80118468_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 event;

    if (!(player->rev & 1)) {
        event = 0x20;
    } else {
        func_800E9F4C_name_81(0x22, &player->nlink, &player->nidx);
        event = 0x8;
    }
    func_800E9F4C_name_81(event, &player->nnlink, &player->nnidx);
}

void func_801184C4_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 mesNo;

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(32, &player->nlink, &player->nidx);
        mesNo = 19;
    } else {
        mesNo = 34;
    }
    func_800E9F4C_name_81(mesNo, &player->nnlink, &player->nnidx);
}

void func_8011851C_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 event;

    if (!(player->rev & 1)) {
        event = 0x20;
    } else {
        func_800E9F4C_name_81(0x21, &player->nlink, &player->nidx);
        event = 0x3;
    }
    func_800E9F4C_name_81(event, &player->nnlink, &player->nnidx);
}

void func_80118578_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 event;

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x20, &player->nlink, &player->nidx);
        event = 0xD;
    } else {
        event = 0x21;
    }
    func_800E9F4C_name_81(event, &player->nnlink, &player->nnidx);
}

void func_801185D0_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x1E, &player->nnlink, &player->nnidx);
    }
}

void func_8011860C_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x21, &player->nnlink, &player->nnidx);
    }
}

void func_80118648_duel04(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (!(temp_v0->rev & 1)) {
        func_800E9F4C_name_81(0x21, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_80118684_duel04(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    if (temp_v0->rev & 1) {
        func_800E9F4C_name_81(0x22, &temp_v0->nnlink, &temp_v0->nnidx);
    }
}

void func_801186C0_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x22, &player->nnlink, &player->nnidx);
    }
}

void func_801186FC_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x25, &player->nnlink, &player->nnidx);
    }
}

void func_80118738_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (!(player->rev & 1)) {
        func_800E9F4C_name_81(0x25, &player->nnlink, &player->nnidx);
    }
}

void func_80118774_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);

    if (player->rev & 1) {
        func_800E9F4C_name_81(0x1E, &player->nnlink, &player->nnidx);
    }
}

void func_801187B0_duel04(s8 *link, s8 *idx) {
}

s32 func_801187B8_duel04(void) {
    s32 current = GwSystem.current_player_index;
    s32 other = (current + 1) & 1;
    GW_PLAYER *player = MBDGetPlayerStruct(current);
    GW_PLAYER *opponent = MBDGetPlayerStruct(other);

    if (player->nlink == opponent->clink && player->nidx == opponent->cidx) {
        s32 dir;
        if (player->rev & 1) {
            s32 b = opponent->rev & 1;
            dir = b == 0;
        } else {
            dir = opponent->rev & 1;
        }
        return -dir & 3;
    }
    return -1;
}

extern u8 D_8011ADBC_duel04[];
extern u8 D_8011A7F4_duel04[];
extern u8 D_8011A86C_duel04[];
extern u8 D_8011ADC4_duel04[];
extern u8 D_8011A8E4_duel04[];
extern u8 D_8011A950_duel04[];
extern u8 D_8011ADCC_duel04[];
extern u8 D_8011A9BC_duel04[];
extern u8 D_8011AA1C_duel04[];
extern u8 D_8011ADD4_duel04[];
extern u8 D_8011AA88_duel04[];
extern u8 D_8011AAF4_duel04[];

void func_80118850_duel04(void) {
    GW_PLAYER *player;
    s32 masu;
    s32 cur;
    s32 result;
    s32 win;
    s32 count;
    s32 i;

    player = MBDGetPlayerStruct(-1);
    masu = MBDMasuLinkMasuIdGet(player->blink, player->bidx);
    cur = MBDGetCurrentPlayerIndex();
    func_800ECE10_name_81();
    switch (masu) {
        case 19: {
            s16 idx = cur;

            func_800F38DC_name_81(-1, -1, 2);
            func_800E9F4C_name_81(7, &player->nlink, &player->nidx);
            HuPrcVSleep();
            func_80105A58_duel04();
            win = func_800D76A0_name_81(idx, D_8011ADBC_duel04);
            func_800D742C_name_81(win, idx, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                count = func_800D97B0_name_81(D_8011A7F4_duel04);
                if (count != 0) {
                    count = 1;
                    if (func_800D97B0_name_81(D_8011A86C_duel04) != 0) {
                        count = 2;
                    }
                } else {
                    count = 0;
                }
                for (i = 0; i < count; i++) {
                    func_800D7250_name_81(win, -2);
                }
                func_800D7250_name_81(win, -4);
            }
            result = func_800D7518_name_81(win);
            func_800D6CA0_name_81(win);
            func_80105B10_duel04();
            if (result != 0) {
                if (result == 1) {
                    func_800E9F4C_name_81(25, &player->nlink, &player->nidx);
                } else {
                    func_800E9F4C_name_81(13, &player->nlink, &player->nidx);
                }
                func_800ED788_name_81(cur);
            }
            func_800ECDE8_name_81();
            break;
        }
        case 13: {
            s16 idx = cur;

            func_800F38DC_name_81(-1, -1, 2);
            func_800E9F4C_name_81(25, &player->nlink, &player->nidx);
            HuPrcVSleep();
            func_80105A58_duel04();
            win = func_800D76A0_name_81(idx, D_8011ADC4_duel04);
            func_800D742C_name_81(win, idx, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                count = func_800D97B0_name_81(D_8011A8E4_duel04);
                if (count != 0) {
                    count = 1;
                    if (func_800D97B0_name_81(D_8011A950_duel04) != 0) {
                        count = 2;
                    }
                } else {
                    count = 0;
                }
                for (i = 0; i < count; i++) {
                    func_800D7250_name_81(win, -2);
                }
                func_800D7250_name_81(win, -4);
            }
            result = func_800D7518_name_81(win);
            func_800D6CA0_name_81(win);
            func_80105B10_duel04();
            if (result != 0) {
                if (result == 1) {
                    func_800E9F4C_name_81(19, &player->nlink, &player->nidx);
                } else {
                    func_800E9F4C_name_81(7, &player->nlink, &player->nidx);
                }
                func_800ED788_name_81(cur);
            }
            func_800ECDE8_name_81();
            break;
        }
        case 7: {
            s16 idx = cur;

            func_800F38DC_name_81(-1, -1, 2);
            func_800E9F4C_name_81(19, &player->nlink, &player->nidx);
            HuPrcVSleep();
            func_80105A58_duel04();
            win = func_800D76A0_name_81(idx, D_8011ADCC_duel04);
            func_800D742C_name_81(win, idx, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                count = func_800D97B0_name_81(D_8011A9BC_duel04);
                if (count != 0) {
                    count = 1;
                    if (func_800D97B0_name_81(D_8011AA1C_duel04) != 0) {
                        count = 2;
                    }
                } else {
                    count = 0;
                }
                for (i = 0; i < count; i++) {
                    func_800D7250_name_81(win, -2);
                }
                func_800D7250_name_81(win, -4);
            }
            result = func_800D7518_name_81(win);
            func_800D6CA0_name_81(win);
            func_80105B10_duel04();
            if (result != 0) {
                if (result == 1) {
                    func_800E9F4C_name_81(13, &player->nlink, &player->nidx);
                } else {
                    func_800E9F4C_name_81(25, &player->nlink, &player->nidx);
                }
                func_800ED788_name_81(cur);
            }
            func_800ECDE8_name_81();
            break;
        }
        case 25: {
            s16 idx = cur;

            func_800F38DC_name_81(-1, -1, 2);
            func_800E9F4C_name_81(13, &player->nlink, &player->nidx);
            HuPrcVSleep();
            func_80105A58_duel04();
            win = func_800D76A0_name_81(idx, D_8011ADD4_duel04);
            func_800D742C_name_81(win, idx, 0);
            if (func_800F37B8_name_81(-1) != 0) {
                count = func_800D97B0_name_81(D_8011AA88_duel04);
                if (count != 0) {
                    count = 1;
                    if (func_800D97B0_name_81(D_8011AAF4_duel04) != 0) {
                        count = 2;
                    }
                } else {
                    count = 0;
                }
                for (i = 0; i < count; i++) {
                    func_800D7250_name_81(win, -2);
                }
                func_800D7250_name_81(win, -4);
            }
            result = func_800D7518_name_81(win);
            func_800D6CA0_name_81(win);
            func_80105B10_duel04();
            if (result != 0) {
                if (result == 1) {
                    func_800E9F4C_name_81(7, &player->nlink, &player->nidx);
                } else {
                    func_800E9F4C_name_81(19, &player->nlink, &player->nidx);
                }
                func_800ED788_name_81(cur);
            }
            func_800ECDE8_name_81();
            break;
        }
    }
}
void func_8010EAF0_duel04(void);
void func_8010EC0C_duel04(void);
void func_800DADA0_name_81(s16);
void func_800DB3E0_name_81(s16);

void func_80118D14_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 index = MBDGetCurrentPlayerIndex();
    Object *obj;
    void *window;
    f32 ang;

    func_800DB3E0_name_81(index);
    HuAudFXPlay(0x1EB);
    func_8010EAF0_duel04();
    window = func_800FFC2C_name_81(-1, 1, 6);
    for (ang = 0.0f; ang < 120.0f; ang += 5.0f) {
        player->player_obj->velocity.x = ang;
        MODEL_ROTY(player->player_obj, ang * 10.0f);
        if (player->stats.prize.gamblePrize != -1) {
            obj = MBDGetPlayerPartnerRef(index, 0);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        if (player->stats.prize.duelNo != -1) {
            obj = MBDGetPlayerPartnerRef(index, 1);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        HuPrcVSleep();
    }
    Duel_SwapPartnerPositions(index);
    for (ang = 120.0f; ang > 0.0f; ang -= 5.0f) {
        player->player_obj->velocity.x = ang;
        MODEL_ROTY(player->player_obj, ang * 10.0f);
        if (player->stats.prize.gamblePrize != -1) {
            obj = MBDGetPlayerPartnerRef(index, 0);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        if (player->stats.prize.duelNo != -1) {
            obj = MBDGetPlayerPartnerRef(index, 1);
            obj->velocity.x = ang;
            MODEL_ROTY(obj, ang * 10.0f);
        }
        HuPrcVSleep();
    }
    func_800FFCCC_name_81(window);
    player->player_obj->velocity.x = 0.0f;
    MODEL_ROTY(player->player_obj, ang * 10.0f);
    if (player->stats.prize.gamblePrize != -1) {
        obj = MBDGetPlayerPartnerRef(index, 0);
        obj->velocity.x = 0.0f;
        MODEL_ROTY(obj, ang * 10.0f);
    }
    if (player->stats.prize.duelNo != -1) {
        obj = MBDGetPlayerPartnerRef(index, 1);
        obj->velocity.x = 0.0f;
        MODEL_ROTY(obj, ang * 10.0f);
    }
    func_8010EC0C_duel04();
    func_800DADA0_name_81(index);
}

void func_80119840_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 dest;

    switch (MBDMasuLinkMasuIdGet(player->blink, player->bidx)) {
        case 7:
            dest = 19;
            break;
        case 25:
            dest = 13;
            break;
        case 19:
            dest = 7;
            break;
        case 13:
            dest = 25;
            break;
        default:
            return;
    }
    func_800E9F4C_name_81(dest, &player->nlink, &player->nidx);
}

void func_801198EC_duel04(void) {
    func_80118D14_duel04();
    func_80118850_duel04();
}

typedef struct DuelCameraPoints {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec at;
    /* 0x18 */ Vec pos;
} DuelCameraPoints;
void func_800E27D4_name_81(s32, Vec *, Vec *, Vec *);

void func_80119910_duel04(void) {
    s8 player = GwSystem.current_player_index ^ 1;
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    SpaceData *spaceA;
    DuelCameraPoints cam;

    func_800E9F4C_name_81(0x20, &gwPlayer->clink, &gwPlayer->cidx);
    func_800E9F4C_name_81(0x13, &gwPlayer->nlink, &gwPlayer->nidx);
    func_800E9F4C_name_81(0xD, &gwPlayer->blink, &gwPlayer->bidx);
    gwPlayer->rev = 0;
    gwPlayer->nnlink = -2;
    gwPlayer->nnidx = -2;
    spaceA = MBDMasuGet(0x20);
    HuVecAdd(&cam.center, &spaceA->coords, &MBDMasuGet(0x1F)->coords);
    HuVecMulScalar(&cam.center, 0.5f, &cam.center);
    HuVecCopy3F(&cam.at, &cam.center);
    cam.at.z -= 12.0f;
    HuVecCopy3F(&cam.pos, &cam.center);
    cam.pos.x += 12.0f;
    func_800E27D4_name_81(player, &cam.center, &cam.at, &cam.pos);
}

void func_80119A30_duel04(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 cur = MBDGetCurrentPlayerIndex();
    s32 h;
    s32 res;
    s32 i;
    s32 n;
    Process *p;

    if (player->nnlink == -2 && player->nnidx == -2) {
        player->nnlink = -1;
        player->nnidx = -1;
        func_800F38DC_name_81(-1, -1, 2);
        HuPrcVSleep();
        func_80105A58_duel04();
        h = func_800D76A0_name_81(GwSystem.current_player_index, D_8011ADDC_duel04);
        func_800D742C_name_81(h, GwSystem.current_player_index, 0);
        n = func_800F37B8_name_81(-1);
        if (n != 0) {
            if (func_800D97B0_name_81(D_8011AB30_duel04) == 0) {
                n = 0;
            } else if (func_800D97B0_name_81(D_8011AB54_duel04) == 0) {
                n = 1;
            } else {
                n = 2;
                if (func_800D97B0_name_81(D_8011AB78_duel04)) {
                    n |= 1;
                }
            }
            for (i = 0; i < n; i++) {
                func_800D7250_name_81(h, -2);
            }
            func_800D7250_name_81(h, -4);
        }
        res = func_800D7518_name_81(h);
        func_800D6CA0_name_81(h);
        func_80105B10_duel04();
        switch (res) {
            case 0:
                break;
            case 1:
                func_800E9F4C_name_81(13, &player->nlink, &player->nidx);
                func_800E9F4C_name_81(19, &player->blink, &player->bidx);
                p = func_800ED70C_name_81(cur, 1);
                if (p != NULL) {
                    HuPrcChildLink(HuPrcCurrentGet(), p);
                }
                p = func_800EDC6C_name_81(cur, 0);
                if (p != NULL) {
                    HuPrcChildLink(HuPrcCurrentGet(), p);
                }
                HuPrcChildWait();
                break;
            case 2:
                func_800E9F4C_name_81(7, &player->nlink, &player->nidx);
                func_800ED788_name_81(cur);
                break;
            case 3:
                func_800E9F4C_name_81(25, &player->nlink, &player->nidx);
                func_800ED788_name_81(cur);
                break;
        }
        func_800ECDE8_name_81();
    }
}
