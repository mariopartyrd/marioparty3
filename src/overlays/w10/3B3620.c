#include "common.h"
#include "game/board.h"

extern s16 D_8010B8FC_w10;
extern s16 D_8010BA4C_w10;
extern s16 D_8010BA4E_w10;
extern s32 D_8010BA24_w10;
extern Object *D_8010BA2C_w10;

void func_80105AB8_w10(void);
void func_80105B90_w10(void);

void func_800FF840_shared_board(Vec *);

extern Object *D_8010BA68_w10;
extern Object *D_8010BA6C_w10;

extern Object *D_8010BA70_w10;
extern Object *D_8010BA74_w10;

GW_PLAYER *MBPlayerGet(s32 playerIndex);

GW_PLAYER *MBPlayerGet(s32 playerIndex);
void MBStatusColorSet(s32, s32);

typedef struct W10SprWork {
    /* 0x00 */ s16 grpId;
    /* 0x02 */ s16 sprId[3];
} W10SprWork;

s32 MBCameraStopCheck(void);
void MBCameraSpeedSet(f32);

extern s32 D_8010BA38_w10[2];
void func_80105C48_w10(s16);

extern s16 D_8010BA54_w10;

typedef struct W10WindowArgs {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 window;
} W10WindowArgs;
void func_800EE614_shared_board(s32);

typedef struct W10Window {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 window;
} W10Window;

Object *MBModelCreate(u8, u32 *);
SpaceData *MBMasuGet(s16);
void MBModelDispOff(Object *);

void MBGuidePosSet(UnkMBGuideData *arg0, s16 arg1, s16 arg2);

void MBMotionSet(Object *, s32, s32);
u16 MBMotionCheck(Object *);

Process *MBCameraZoomMotStart(f32);
void func_800DCD64_shared_board(s8, s16);
Process *func_800DD6C4_shared_board(s8);

extern s32 D_8010B8E8_w10[];

Object *MBModelLinkCreate(Object *src);
void MBModelTempAllocFree(Object *arg0);
extern Object *D_8010BA30_w10;
extern Vec D_8010B818_w10[];
extern Vec D_8010B854_w10[];

extern Object *D_8010BA90_w10;
extern s32 D_8010BA94_w10;

void MBMoveNextMasuSet(s16 playerNo, s16 arg1, s16 arg2);
s32 MBPlayerComCheck(s16 playerNo);
void MBPlayerMotionSet(s32 playerNo, s16 arg1, u16 arg2);
void func_800D6CA0_shared_board(void *arg0);
s32 func_800D7250_shared_board(void *arg0, s32 arg1);
s32 func_800D742C_shared_board(void *arg0, s16 playerNo, s32 arg2);
s32 func_800D7518_shared_board(void *arg0);
void *func_800D76A0_shared_board(s16 arg0, s16 *arg1);
extern s16 D_8010B890_w10[];
extern s16 D_8010B898_w10[];

UnkBoard8 *func_800F2C48_shared_board(s16 arg0, s16 arg1);
void func_800F2CA4_shared_board(UnkBoard8 *arg0);

void func_801059D0_w10(void) {
    GwSystem.current_board_index = 6;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x47, 0, 0x192U);
}

extern u8 D_8010B7F0_w10[][2];

void func_80105A0C_w10(void) {
    s32 i;
    u8 *tbl;

    omInitObjMan(10, 0);
    MBMoveMasuSet(0, 0, 0);
    MBMoveMasuSet(1, 0, 0);
    MBMoveMasuSet(2, 0, 0);
    MBMoveMasuSet(3, 0, 0);
    for (i = 0, tbl = D_8010B7F0_w10[0]; i < 4; i++) {
        MBPlayerGet(i)->chr = tbl[i * 2 + 1];
    }
    omOvlReturnEx(1);
}

extern s32 D_8010BA28_w10;
s32 func_800EDB98_shared_board(Object *, f32, f32);

void func_80105AB8_w10(void) {
    Object *obj;

    if (D_8010BA24_w10 == 0) {
        obj = MBModelCreate(0x3A, NULL);
        func_800461B4_main(obj->omObj1->model[0]);
        MBModelTempAllocFree(obj);
        D_8010BA24_w10 = (s32)obj;
        obj->flags |= 2;
        HuVecCopyXYZ(&obj->scale, 0.6f, 0.6f, 0.6f);
        obj->velocity.x = 10.0f;
        D_8010BA28_w10 = func_800EDB98_shared_board(obj, 6.0f, 2.0f);
        HuVecCopy3F(&obj->coords, &MBMasuGet(0x25)->coords);
    }
}

void func_80105B70_w10(void) {
    D_8010BA24_w10 = 0;
    func_80105AB8_w10();
}

void func_80105B90_w10(void) {
    Object *obj;

    if (D_8010BA2C_w10 == NULL) {
        obj = MBModelCreate(10, NULL);
        func_8001FA68_main(obj->omObj1->model[0]);
        func_8001FA68_main(obj->omObj2->model[0]);
        D_8010BA2C_w10 = obj;
        obj->flags |= 2;
        obj->velocity.x = 15.0f;
        HuVecCopy3F(&obj->coords, &MBMasuGet(0x24)->coords);
        MBModelDispOff(obj);
    }
}

void func_80105C28_w10(void) {
    D_8010BA2C_w10 = 0;
    func_80105B90_w10();
}

void func_80105C48_w10(s16 index) {
    Object *obj;

    if (D_8010BA38_w10[index] != 0) {
        return;
    }
    if (D_8010BA30_w10 == NULL) {
        obj = MBModelCreate(0x1E, NULL);
        MBModelTempAllocFree(obj);
        D_8010BA30_w10 = obj;
    } else {
        obj = MBModelLinkCreate(D_8010BA30_w10);
    }
    D_8010BA38_w10[index] = (s32)obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBMasuGet(0x2F)->coords);
    HuVecAdd(&obj->coords, &D_8010B818_w10[index], &obj->coords);
    obj->omObj1->rot.x = D_8010B854_w10[index].x;
    obj->omObj1->rot.z = D_8010B854_w10[index].z;
}

void func_80105D6C_w10(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_8010BA38_w10[i] = 0;
        func_80105C48_w10(i);
    }
}

void func_80105DC4_w10(void) {
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    HuPrcSleep(3);
}

void func_80105E08_w10(void) {
}

void func_80105E10_w10(void) {
    void *win;
    s32 sel;
    s32 i;
    s32 count;

    MBPlayerMotionSet(-1, -1, 2);
    func_80105DC4_w10();
    win = func_800D76A0_shared_board(-1, D_8010B890_w10);
    func_800D742C_shared_board(win, -1, 0);
    if (MBPlayerComCheck(-1)) {
        count = D_8010B898_w10[GwSystem.boardData.halfWordBytes[0]++];
        for (i = 0; i < count; i++) {
            func_800D7250_shared_board(win, -2);
        }
        func_800D7250_shared_board(win, -4);
    }
    sel = func_800D7518_shared_board(win);
    func_800D6CA0_shared_board(win);
    func_80105E08_w10();
    if (sel == 0) {
        MBMoveNextMasuSet(-1, 1, 0);
    } else {
        MBMoveNextMasuSet(-1, 2, 0);
    }
    omDelPrcObj(NULL);
}

void func_80105F20_w10(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        MBPlayerGet(i)->stat |= 1;
    }
}

void func_80105F64_w10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F292C_shared_board());
    HuPrcChildWait();
}

void func_80105FA0_w10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F29EC_shared_board());
    HuPrcChildWait();
}

extern s32 D_8010B8C0_w10[];

W10SprWork *func_80105FDC_w10(s16 index, s16 x, s16 y) {
    W10SprWork *work = HuMemMemoryAllocTemp(sizeof(W10SprWork));
    void *data;

    work->grpId = HuSprGrpCreate(3, 0);
    data = DataRead(0x130000);
    work->sprId[0] = func_80055810_main(data);
    func_80055024_main(work->grpId, 0, work->sprId[0], 0);
    HuSprPriSet(work->grpId, 0, 11);
    HuSprAttrSet(work->grpId, 0, 0x1000);
    func_80054904_main(work->grpId, 0, x + 5, y);
    DataClose(data);
    data = DataRead(0x130001);
    work->sprId[1] = func_80055810_main(data);
    func_80055024_main(work->grpId, 1, work->sprId[1], 0);
    HuSprPriSet(work->grpId, 1, 12);
    HuSprAttrSet(work->grpId, 1, 0x1000);
    func_80054904_main(work->grpId, 1, x + 5, y);
    func_80055458_main(work->grpId, 1, 0xFF);
    func_80055420_main(work->grpId, 1, 0x1F, 0xB0, 0x3F);
    DataClose(data);
    data = DataRead(D_8010B8C0_w10[index]);
    work->sprId[2] = func_80055810_main(data);
    func_80055024_main(work->grpId, 2, work->sprId[2], 0);
    HuSprPriSet(work->grpId, 2, 10);
    HuSprAttrSet(work->grpId, 2, 0x1000);
    func_80054904_main(work->grpId, 2, x, y);
    DataClose(data);
    return work;
}

void func_801061E8_w10(W10SprWork *work) {
    HuSprKill(work->sprId[0]);
    HuSprKill(work->sprId[1]);
    HuSprKill(work->sprId[2]);
    HuSprGrpKill(work->grpId);
    HuMemMemoryFreeTemp(work);
}

void func_80106230_w10(s16 index, s16 x, s16 y) {
    void *data;

    D_8010BA4C_w10 = HuSprGrpCreate(1, 0);
    data = DataRead(D_8010B8E8_w10[index]);
    D_8010BA4E_w10 = func_80055810_main(data);
    func_80055024_main(D_8010BA4C_w10, 0, D_8010BA4E_w10, 0);
    HuSprPriSet(D_8010BA4C_w10, 0, 11);
    HuSprAttrSet(D_8010BA4C_w10, 0, 0x1000);
    func_80054904_main(D_8010BA4C_w10, 0, x, y);
    DataClose(data);
}

extern s16 D_8010BA50_w10;
extern s16 D_8010BA52_w10;

void func_80106314_w10(s16 x, s16 y) {
    void *data;
    f32 scale;

    D_8010BA50_w10 = HuSprGrpCreate(1, 0);
    data = DataRead(0x130015);
    D_8010BA52_w10 = func_80055810_main(data);
    func_80055024_main(D_8010BA50_w10, 0, D_8010BA52_w10, 0);
    HuSprPriSet(D_8010BA50_w10, 0, 12);
    HuSprAttrSet(D_8010BA50_w10, 0, 0x1000);
    func_80055420_main(D_8010BA50_w10, 0, 0, 0xFF, 0);
    func_80054904_main(D_8010BA50_w10, 0, x, y);
    HuSprScaleSet(D_8010BA50_w10, 0, 1.0f, 0.0f);
    DataClose(data);
    for (scale = 0.0f; scale < 1.0f; scale += 1.0f / 6.0f) {
        HuSprScaleSet(D_8010BA50_w10, 0, 1.0f, scale);
        HuPrcVSleep();
    }
    HuSprScaleSet(D_8010BA50_w10, 0, 1.0f, 1.0f);
}

void func_8010649C_w10(void) {
    HuSprKill(D_8010BA4E_w10);
    HuSprGrpKill(D_8010BA4C_w10);
}

extern s16 D_8010BA50_w10;
extern s16 D_8010BA52_w10;

void func_801064C8_w10(void) {
    f32 scale;

    for (scale = 1.0f; scale > 0.0f; scale -= 1.0f / 6.0f) {
        HuSprScaleSet(D_8010BA50_w10, 0, 1.0f, scale);
        HuPrcVSleep();
    }
    HuSprScaleSet(D_8010BA50_w10, 0, 1.0f, 0.0f);
    HuSprKill(D_8010BA52_w10);
    HuSprGrpKill(D_8010BA50_w10);
}

extern Vec D_8010BA58_w10;
void MBCameraPos3DSet(Vec *pos);
void func_800E6FCC_shared_board(void);

void func_80106574_w10(void) {
    D_8010BA54_w10 = -1;
    MBPlayerPosFixSet(0, 1);
    MBPlayerPosFixSet(1, 1);
    MBPlayerPosFixSet(2, 1);
    MBPlayerPosFixSet(3, 1);
    WipeCreateIn(2, 16);
    WipeColorSet(255, 255, 255);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_800E6FCC_shared_board();
    while (TRUE) {
        if (D_8010BA54_w10 < 0) {
            if (D_8010BA54_w10 == -2) {
                MBCameraPos3DSet(&D_8010BA58_w10);
            } else {
                MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
            }
        } else {
            MBCameraPos3DSet(&MBMasuGet(D_8010BA54_w10)->coords);
        }
        HuPrcVSleep();
    }
}

void func_80106670_w10(s16 arg0) {
    D_8010BA54_w10 = arg0;
    MBCameraSpeedSet(4.0f);
}

void func_8010669C_w10(void) {
    HuPrcSleep(3);
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    MBCameraSpeedSet(-1.0f);
}

void func_801066E8_w10(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        GW_PLAYER *player = MBPlayerGet(i);

        player->color = 0;
        player->stat &= ~2;
    }
}

void func_80106730_w10(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        MBStatusColorSet(i, MBPlayerGet(i)->color);
    }
}

void MBPlayerForwardSet(s16 playerNo);
void MBPlayerPosFixSet(s32 playerNo, s32 arg1);
void MBCameraZoomSet(f32 zoom);

void func_80106774_w10(void) {
    GW_PLAYER *player;
    s32 i;
    s8 next;

    next = GwSystem.current_player_index + 1;
    // The do-while is needed to match (keeps the address from being shared).
    do {
        do {
        } while (0);
        GwSystem.current_player_index = next;
    } while (0);
    if (next >= 4) {
        GwSystem.current_player_index = 0;
    }
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        MBPlayerForwardSet(i);
        MBMotionSet(player->player_obj, -1, 2);
        MBPlayerPosFixSet(i, 1);
    }
    MBCameraZoomSet(1.0f);
}

void func_8010681C_w10(Vec *arg0) {
    func_800FF840_shared_board(arg0);
}

void func_80106838_w10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, MBTelopCreate(GwSystem.current_player_index));
    HuPrcChildWait();
}

void func_8010687C_w10(s16 arg0) {
    Process *new_var;
    Process *self;
    Process *child;
    if (self || GwSystem.current_player_index) {
        func_800DCD64_shared_board(GwSystem.current_player_index, arg0);
        new_var = HuPrcCurrentGet();
        self = new_var;
    } else {
        func_800DCD64_shared_board(GwSystem.current_player_index, arg0);
        new_var = HuPrcCurrentGet();
        self = new_var;
    }
    do {
        HuPrcChildLink(self, MBCameraZoomMotStart(1.3f));
        child = func_800DD6C4_shared_board(GwSystem.current_player_index);
        HuPrcChildWait();
        HuPrcChildLink(self, child);
    } while (0);
    HuPrcChildWait();
}

s16 MBMasuLinkMasuIdGet(u16 linkIdx, u16 spaceIdx);
s32 func_800DCD9C_shared_board(s32 arg0);
s32 func_800F9A68_shared_board(s32 arg0);
void func_800DBFBC_shared_board(s32 arg0);
void func_800EB97C_shared_board(s16 arg0);
Process *func_800ED1E4_shared_board(Vec *arg0, Vec *arg1, Vec *arg2, s32 arg3);
void func_800F591C_shared_board(s32 arg0);

void func_80106908_w10(void) {
    Vec dir;
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player;
    SpaceData *space;
    s16 masu;
    s16 steps;
    s16 link;
    s16 idx;
    s32 i;

    player = MBPlayerGet(-1);
    masu = 0;
    steps = func_800DCD9C_shared_board(system->current_player_index);
    MBPlayerMotionSet(-1, 0, 2);
    while (steps != 0) {
        link = player->clink;
        idx = player->cidx;
        player->clink = player->nlink;
        player->cidx = player->nidx;
        for (i = 0; i < 4; i++) {
            MBPlayerPosFixSet(i, 0xA);
        }
        player->clink = link;
        player->cidx = idx;
        space = MBMasuGet(MBMasuLinkMasuIdGet(player->nlink, player->nidx));
        if ((space->unk_02 & 0x8000) || func_800F9A68_shared_board(system->current_player_index)) {
            func_8004ACE0_main(0x3A, system->current_player_index);
            MBPlayerMotionSet(-1, 2, 0);
            player->player_obj->velocity.y = 4.0f;
            player->player_obj->velocity.z = -0.5f;
            switch (system->walk_speed) {
                case 0:
                    player->player_obj->velocity.y = 8.0f;
                    player->player_obj->velocity.z = -2.0f;
                    MBPlayerPosMoveSet(system->current_player_index, 7);
                    break;
                case 1:
                    player->player_obj->velocity.y = 4.0f;
                    player->player_obj->velocity.z = -0.5f;
                    MBPlayerPosMoveSet(system->current_player_index, 0xF);
                    break;
                case 2:
                    player->player_obj->velocity.y = 2.0f;
                    player->player_obj->velocity.z = -0.125f;
                    MBPlayerPosMoveSet(system->current_player_index, 0x1E);
                    break;
            }
        } else {
            if (player->player_obj->unk46 != 0) {
                MBPlayerMotionSet(-1, 0, 2);
            }
            switch (system->walk_speed) {
                case 0:
                    func_8001C92C_main(player->player_obj->omObj1->model[0], 2.0f);
                    MBPlayerPosMoveSet(system->current_player_index, 5);
                    break;
                case 1:
                    func_8001C92C_main(player->player_obj->omObj1->model[0], 1.0f);
                    MBPlayerPosMoveSet(system->current_player_index, 0xA);
                    break;
                case 2:
                    func_8001C92C_main(player->player_obj->omObj1->model[0], 0.75f);
                    MBPlayerPosMoveSet(system->current_player_index, 0xF);
                    break;
            }
            func_8001C92C_main(player->player_obj->omObj1->model[0], 1.0f);
        }
        player->clink = player->nlink;
        player->cidx = player->nidx;
        player->nidx = player->nidx + 1;
        masu = MBMasuLinkMasuIdGet(player->clink, player->cidx);
        space = MBMasuGet(masu);
        MBMasuCurSet(masu);
        switch (space->space_type) {
            case 1:
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
            case 9:
            case 12:
            case 15:
                steps--;
                func_800DBFBC_shared_board(system->current_player_index);
                func_800EB97C_shared_board(masu);
                break;
        }
        if (steps != 0) {
            switch (space->space_type) {
                case 1:
                case 2:
                case 4:
                case 5:
                case 6:
                case 7:
                case 9:
                case 12:
                case 15:
                    HuAudFXPlay(0x101);
                    break;
                case 14:
                    HuAudFXPlay(0x123);
                    break;
            }
        } else {
            switch (space->space_type) {
                case 4:
                case 6:
                    HuAudFXPlay(0x108);
                    break;
                case 1:
                    HuAudFXPlay(0x121);
                    break;
                case 2:
                    HuAudFXPlay(0x122);
                    break;
                case 12:
                    HuAudFXPlay(0x124);
                    break;
                case 5:
                    HuAudFXPlay(0x12F);
                    break;
                case 9:
                case 15:
                    HuAudFXPlay(0x12E);
                    break;
                case 7:
                    HuAudFXPlay(0x130);
                    break;
                case 14:
                    HuAudFXPlay(0x123);
                    break;
            }
        }
        MBMasuEventCall(masu, 1);
    }
    MBPlayerMotionSet(-1, -1, 2);
    MBMasuEventCall(masu, 3);
    MBVecForwardSet(&dir);
    func_800ED1E4_shared_board(&player->player_obj->rot, &dir, &player->player_obj->rot, 8);
    func_800F591C_shared_board(system->current_player_index);
}

s16 MBMasuLinkMasuIdGet(u16, u16);

void func_80106DEC_w10(void) {
    GW_SYSTEM *sys = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    SpaceData *space = MBMasuGet(MBMasuLinkMasuIdGet(player->clink, player->cidx));

    MBPlayerMasuColorSet(-1, space->space_type);
    MBStatusColorSet(sys->current_player_index, player->color);
    switch (space->space_type) {
        case 1:
            MBCoinChangeCreate(sys->current_player_index, 3);
            MBCoinTakeCreate(sys->current_player_index, 3);
            HuPrcSleep(30);
            break;
        case 2:
            MBCoinChangeCreate(sys->current_player_index, -3);
            MBCoinTakeCreate(sys->current_player_index, -3);
            HuPrcSleep(30);
            break;
    }
}

void func_80106ED8_w10(W10Window *win, s32 mesNo) {
    func_8005B43C_main(win->window, mesNo, -1, -1);
    func_80060C14_main(win->window, 1);
    func_800EE614_shared_board(win->window);
    func_80060EA8_main(win->window, 1);
    func_8005D294_main(win->window);
    HuPrcVSleep();
}

void func_80106F40_w10(W10Window *win, s32 mesNo) {
    func_8005B43C_main(win->window, mesNo, -1, -1);
    func_80060C14_main(win->window, 1);
}

void func_80106F7C_w10(W10WindowArgs *args, s32 mesNo) {
    func_8005B43C_main(args->window, mesNo, -1, -1);
    func_80060C14_main(args->window, 1);
    while (func_8005E0C0_main(args->window) != 0) {
        HuPrcVSleep();
    }
}

void func_80106FE0_w10(W10WindowArgs *args) {
    func_800EE614_shared_board(args->window);
    func_80060EA8_main(args->window, 1);
    func_8005D294_main(args->window);
    HuPrcVSleep();
}

void func_80107028_w10(W10WindowArgs *args, s32 mesNo) {
    func_8005FE54_main(args->window, 15);
    func_8005F744_main(-1, -1, -1, -1);
    func_8005B43C_main(args->window, mesNo, -1, -1);
    while (func_8005E0C0_main(args->window) != 0) {
        HuPrcVSleep();
    }
    func_8005F904_main();
}

void func_801070B8_w10(Object **objp) {
    Object *obj = *objp;

    obj->velocity.y = 4.0f;
    obj->velocity.z = -0.6f;
    MBMotionSet(*objp, 0, 0);
    HuPrcSleep(3);
    while (!MBMotionCheck(*objp)) {
        HuPrcVSleep();
    }
    MBMotionSet(*objp, -1, 2);
}

void func_8010714C_w10(UnkMBGuideData *arg0, s16 arg1) {
    s32 i;
    Object *obj;
    s16 temp_s2;
    s16 temp = arg0->spriteGroup;

    obj = arg0->obj;
    obj->velocity.y = 4.0f;
    obj->velocity.z = -0.5f;
    temp_s2 = (arg1 - temp) / 14;

    for (i = 0; i < 14; i++) {
        temp = arg0->spriteGroup;
        MBGuidePosSet(arg0, (temp + temp_s2), 0);
        HuPrcVSleep();
    }
    MBGuidePosSet(arg0, arg1, 0);
}

void func_80107228_w10(void) {
    Object **objp = HuPrcCurrentGet()->user_data;
    s16 request;

    while (TRUE) {
        HuPrcVSleep();
        if (D_8010B8FC_w10 == -1) {
            continue;
        }
        if (D_8010B8FC_w10 == -2) {
            D_8010B8FC_w10 = -1;
            MBMotionShiftSet(*objp, -1, 0, 10, 0);
        } else {
            MBMotionShiftSet(*objp, D_8010B8FC_w10, 0, 10, 0);
        }
        request = D_8010B8FC_w10;
        D_8010B8FC_w10 = -1;
        while (!MBMotionCheck(*objp) && D_8010B8FC_w10 == -1) {
            HuPrcVSleep();
        }
        switch (request) {
            case 1:
                MBMotionSet(*objp, 3, 2);
                break;
            case 2:
                MBMotionSet(*objp, 4, 2);
                break;
            default:
                MBMotionSet(*objp, -1, 2);
                break;
        }
    }
}

void func_80107344_w10(s16 arg0) {
    D_8010B8FC_w10 = arg0;
}

void func_80107350_w10(omObjData *arg0) {
    D_8010BA68_w10->coords.y = -sindf(arg0->rot.x) * 3.0f;
    D_8010BA6C_w10->coords.y = -sindf(arg0->rot.x) * 3.0f;
    arg0->rot.x += 3.0f;
}

void func_801073C8_w10(omObjData *arg0) {
    D_8010BA70_w10->coords.y = sindf(arg0->rot.x) * 3.0f;
    D_8010BA74_w10->coords.y = sindf(arg0->rot.x) * 3.0f;
    arg0->rot.x += 10.0f;
}

void MBModelKill(Object *arg0);
Object *MBModelFileCreate(s32, s32, f32, f32, u32 *);

void func_80107444_w10(void) {
    s32 *state;
    GW_PLAYER *player;
    s32 eff;
    s32 wait;
    omObjData *obj;

    state = HuPrcCurrentGet()->user_data;
    player = MBPlayerGet(-1);
    D_8010BA68_w10 = MBModelCreate(9, NULL);
    D_8010BA6C_w10 = MBModelFileCreate(0x1301C8, -1, 1.0f, 0.0f, NULL);
    eff = (s16)func_8000CED8_main(0xB0004, 0xAA9);
    HuAudFXPlay(0x119);
    func_8001C8A8_main(eff, 1);
    func_8000CD00_main(eff, 1.0f, 20.0f, 1.0f);
    func_8000D018_main(eff, 15.0f);
    MBModelTempAllocFree(D_8010BA68_w10);
    D_8010BA68_w10->flags |= 1;
    MBModelTempAllocFree(D_8010BA6C_w10);
    HuVecCopy3F(&D_8010BA68_w10->coords, &player->player_obj->coords);
    HuVecCopy3F(&D_8010BA6C_w10->coords, &player->player_obj->coords);
    D_8010BA68_w10->velocity.x = 120.0f;
    D_8010BA6C_w10->velocity.x = 120.0f;

    while (D_8010BA68_w10->velocity.x > 50.0f) {
        func_8000CFA4_main(eff, D_8010BA68_w10->coords.x, D_8010BA68_w10->velocity.x - 10.0f, D_8010BA68_w10->coords.z);
        HuPrcVSleep();
        D_8010BA68_w10->velocity.x -= 4.0f;
        D_8010BA6C_w10->velocity.x -= 4.0f;
    }
    obj = omAddObj(0x1F4, 0, 0, -1, func_80107350_w10);
    obj->rot.x = 180.0f;

    wait = 1;
    if (state != NULL) {
        *state = wait;
    } else {
        *state = wait;
    }
    do {
        HuPrcVSleep();
    } while (*state == wait);
    while (D_8010BA68_w10->velocity.x < 120.0f) {
        func_8000CFA4_main(eff, D_8010BA68_w10->coords.x, D_8010BA68_w10->velocity.x - 10.0f, D_8010BA68_w10->coords.z);
        HuPrcVSleep();
        D_8010BA68_w10->velocity.x += 4.0f;
        D_8010BA6C_w10->velocity.x += 4.0f;
    }
    *state = 3;
    func_8000D044_main(eff);
    MBModelKill(D_8010BA68_w10);
    MBModelKill(D_8010BA6C_w10);
    omDelObj(obj);
    omDelPrcObj(NULL);
}

void func_80107780_w10(void) {
    s32 *state;
    GW_PLAYER *player;
    s32 eff;
    s32 wait;
    omObjData *obj;

    state = HuPrcCurrentGet()->user_data;
    player = MBPlayerGet(-1);
    D_8010BA68_w10 = MBModelCreate(0x39, NULL);
    D_8010BA6C_w10 = MBModelFileCreate(0x130203, -1, 1.0f, 0.0f, NULL);
    eff = (s16)func_8000CED8_main(0xB0005, 0xAA9);
    HuAudFXPlay(0x11A);
    func_8001C8A8_main(eff, 1);
    func_8000CD00_main(eff, 1.0f, 20.0f, 1.0f);
    func_8000D018_main(eff, 15.0f);
    MBModelTempAllocFree(D_8010BA68_w10);
    D_8010BA68_w10->flags |= 1;
    MBModelTempAllocFree(D_8010BA6C_w10);
    HuVecCopy3F(&D_8010BA68_w10->coords, &player->player_obj->coords);
    HuVecCopy3F(&D_8010BA6C_w10->coords, &player->player_obj->coords);
    D_8010BA68_w10->velocity.x = 120.0f;
    D_8010BA6C_w10->velocity.x = 120.0f;

    while (D_8010BA68_w10->velocity.x > 50.0f) {
        func_8000CFA4_main(eff, D_8010BA68_w10->coords.x, D_8010BA68_w10->velocity.x - 10.0f, D_8010BA68_w10->coords.z);
        HuPrcVSleep();
        D_8010BA68_w10->velocity.x -= 4.0f;
        D_8010BA6C_w10->velocity.x -= 4.0f;
    }
    obj = omAddObj(0x1F4, 0, 0, -1, func_80107350_w10);
    obj->rot.x = 180.0f;

    wait = 1;
    if (state != NULL) {
        *state = wait;
    } else {
        *state = wait;
    }
    do {
        HuPrcVSleep();
    } while (*state == wait);
    while (D_8010BA68_w10->velocity.x < 120.0f) {
        func_8000CFA4_main(eff, D_8010BA68_w10->coords.x, D_8010BA68_w10->velocity.x - 10.0f, D_8010BA68_w10->coords.z);
        HuPrcVSleep();
        D_8010BA68_w10->velocity.x += 4.0f;
        D_8010BA6C_w10->velocity.x += 4.0f;
    }
    *state = 3;
    func_8000D044_main(eff);
    MBModelKill(D_8010BA68_w10);
    MBModelKill(D_8010BA6C_w10);
    omDelObj(obj);
    omDelPrcObj(NULL);
}

void func_80107ABC_w10(void) {
    s32 *state;
    GW_PLAYER *player;
    omObjData *obj;
    s32 wait;

    state = HuPrcCurrentGet()->user_data;
    player = MBPlayerGet(-1);
    D_8010BA70_w10 = MBModelCreate(0xC, NULL);
    Hu3DModelScaleSet(D_8010BA70_w10->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    func_8001FDE8_main(D_8010BA70_w10->omObj1->model[0]);

    D_8010BA70_w10->flags |= 1;
    D_8010BA74_w10 = MBModelCreate(0x1F, NULL);

    Hu3DModelScaleSet(D_8010BA74_w10->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    HuVecCopy3F(&D_8010BA70_w10->coords, &player->player_obj->coords);
    HuVecCopy3F(&D_8010BA74_w10->coords, &player->player_obj->coords);

    D_8010BA70_w10->velocity.x = 120.0f;
    D_8010BA74_w10->velocity.x = 122.0f;

    while (D_8010BA70_w10->velocity.x > 30.0f) {
        HuPrcVSleep();
        D_8010BA70_w10->velocity.x -= 2.0f;
        D_8010BA74_w10->velocity.x -= 2.0f;
    }
    obj = omAddObj(0x1F4, 0, 0, -1, func_801073C8_w10);
    obj->rot.x = 180.0f;

    wait = 1;
    if (state != NULL) {
        *state = wait;
    } else {
        *state = wait;
    }
    do {
        HuPrcVSleep();
    } while (*state == wait);
    while (D_8010BA70_w10->velocity.x < 120.0f) {
        HuPrcVSleep();
        D_8010BA70_w10->velocity.x += 2.0f;
        D_8010BA74_w10->velocity.x += 2.0f;
    }
    *state = 3;
    MBModelKill(D_8010BA70_w10);
    MBModelKill(D_8010BA74_w10);
    omDelObj(obj);
    omDelPrcObj(NULL);
}

void func_80107D64_w10(void) {
    s32 *state = HuPrcCurrentGet()->user_data;
    s32 waiting;
    GW_PLAYER *player = MBPlayerGet(-1);
    Process *proc;

    D_8010BA68_w10 = MBModelCreate(0x3E, 0);
    MBModelTempAllocFree(D_8010BA68_w10);
    HuVecCopy3F(&D_8010BA68_w10->coords, &player->player_obj->coords);
    D_8010BA68_w10->velocity.x = 100.0f;
    do {
        D_8010BA68_w10->velocity.x -= 2.0f;
        HuPrcVSleep();
    } while (D_8010BA68_w10->velocity.x >= 30.0f);
    waiting = 1;
    proc = func_800EDB98_shared_board(D_8010BA68_w10, 5.0f, 2.0f);
    *state = waiting;
    do {
        HuPrcVSleep();
    } while (*state == 1);
    omDelPrcObj(proc);
    while (D_8010BA68_w10->velocity.x < 100.0f) {
        D_8010BA68_w10->velocity.x += 2.0f;
        HuPrcVSleep();
    }
    *state = 3;
    MBModelKill(D_8010BA68_w10);
    omDelPrcObj(0);
}

extern s32 D_8010B918_w10;
void func_800D9A40_shared_board(Object *arg0);
u16 func_800D9E80_shared_board(Object *arg0);
extern u32 D_8010B900_w10;
extern u32 D_8010B908_w10;

void func_80107F0C_w10(void) {
    s32 *state;
    Object *m1;
    Object *m2;
    f32 k;
    f32 t;
    s16 id;
    s32 num;

    state = HuPrcCurrentGet()->user_data;
    num = D_8010B918_w10;
    id = num ? 0x31 : 0x30;
    HuAudFXPlay(0x114);
    m1 = MBModelCreate(id, NULL);
    MBModelTempAllocFree(m1);
    HuVecCopyXYZ(&m1->rot, 0.0f, 0.0f, 1.0f);
    m1->scale.y = 0.0f;
    MBMotionSet(m1, -1, 1);
    func_800D9A40_shared_board(m1);
    HuVecCopy3F(&m1->coords, &MBMasuGet(0x2B)->coords);
    if (D_8010B918_w10) {
        m2 = MBModelCreate(0x39, &D_8010B908_w10);
    } else {
        m2 = MBModelCreate(0x1B, &D_8010B900_w10);
    }
    MBModelTempAllocFree(m2);
    HuVecCopy3F(&m2->rot, &m1->rot);
    HuVecCopy3F(&m2->coords, &m1->coords);
    m2->scale.y = m2->scale.x = m2->scale.z = 1.2f;
    MBModelDispOff(m2);
    k = 1.0f / sindf(50.0f);
    for (t = 0.0f; t < 90.0f; t += 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    for (; t > 50.0f; t -= 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    m1->scale.y = m1->scale.x = m1->scale.z = 1.0f;
    func_800D9A40_shared_board(m2);
    MBMotionSet(m1, -1, 0);
    func_8001C92C_main(m1->omObj1->model[0], 1.2f);
    while (!MBMotionCheck(m1)) {
        HuPrcVSleep();
    }
    MBMotionSet(m2, 0, 0);
    HuAudFXPlay(D_8010B918_w10 ? 0x2A0 : 0x298);
    while (!MBMotionCheck(m2)) {
        HuPrcVSleep();
    }
    MBMotionSet(m2, -1, 2);
    num = 1;
    *state = num;
    while (*state == num) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x115);
    MBMotionSet(m1, -1, 4);
    func_8001C92C_main(m1->omObj1->model[0], 1.2f);
    func_8001C6A8_main(m1->omObj1->model[0], D_800CCF58_main[HmfModelData[m1->omObj1->model[0]].unk02].unk02);
    while (!func_800D9E80_shared_board(m1)) {
        HuPrcVSleep();
    }
    MBModelDispOff(m2);
    k = 1.0f / sindf(50.0f);
    for (t = 50.0f; t < 90.0f; t += 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    for (t = 90.0f; t > 0.0f; t -= 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    m1->scale.y = 0.0f;
    m1->scale.x = 0.0f;
    m1->scale.z = 0.0f;
    MBModelKill(m1);
    MBModelKill(m2);
    *state = 3;
    omDelPrcObj(NULL);
}

extern s32 D_8010BA80_w10[4];

void func_801084CC_w10(void) {
    s32 spr[3][4];
    s32 base;
    s32 num;
    s32 grp;
    Process *proc;
    Unk3 *help;
    void *data;
    s32 cgrp;
    f32 f;
    f32 angle;
    f32 step;
    s32 i;
    s32 j;
    s32 count;
    s32 flag;
    s32 done;
    s32 alpha;

    i = 0;
    proc = HuPrcCurrentGet();
    data = DataRead(0x1300F7);
    base = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300F8);
    spr[0][0] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FB);
    spr[0][1] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300F9);
    spr[0][2] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FA);
    spr[0][3] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FC);
    num = func_80055810_main(data);
    DataClose(data);
    do {
        data = DataRead((GwPlayer[i].chr + 8) | 0x210000);
        spr[1][i] = func_80055810_main(data);
        DataClose(data);
        i++;
    } while (i < 4);

    grp = HuSprGrpCreate(1, 5);
    func_80055024_main(grp, 0, base, 0);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x1008);
    HuSprPriSet(grp, 0, 0x1000);
    func_80054904_main(grp, 0, 0xA0, 0x5A);

    f = 0.0f;
    step = 30.0f;
    count = 0;
    flag = 0;
    while (TRUE) {
        if (f >= 90.0f && flag == 0) {
            flag = 1;
            count++;
        }
        if (f >= 360.0f) {
            flag = 0;
            f -= 360.0f;
        }
        if (f >= 180.0f && f <= 360.0f) {
            HuSprAttrSet(grp, 0, 2);
        } else {
            HuSprAttrReset(grp, 0, 2);
        }
        angle = f;
        if (f >= 180.0f) {
            angle = f - 180.0f;
        }
        HuSprScaleSet(grp, 0, 1.0f, sindf(angle));
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        f += step;
    }
    HuSprAttrReset(grp, 0, 2);
    HuSprScaleSet(grp, 0, 1.0f, 1.0f);

    help = func_800E210C_shared_board(0x14, 0xA0, 1);
    for (i = 0; i < 4; i++) {
        cgrp = spr[2][i] = HuSprGrpCreate(6, 5);
        func_80055024_main(cgrp, 0, num, 0);
        func_800550F4_main(cgrp, 0, 0);
        HuSprAttrReset(cgrp, 0, 0xFFFF);
        if (D_8010BA80_w10[i] != 0) {
            HuSprAttrSet(cgrp, 0, 8);
        } else {
            HuSprAttrSet(cgrp, 0, 0x8000);
        }
        HuSprPriSet(cgrp, 0, 0x1000);
        func_800554C4_main(cgrp, 0, -1);
        func_80055024_main(cgrp, 1, spr[1][i], 0);
        func_800550F4_main(cgrp, 1, 0);
        HuSprAttrReset(cgrp, 1, 0xFFFF);
        if (D_8010BA80_w10[i] != 0) {
            HuSprAttrSet(cgrp, 1, 8);
        } else {
            HuSprAttrSet(cgrp, 1, 0x8000);
        }
        HuSprPriSet(cgrp, 1, 0x1000);
        func_80054904_main(cgrp, 1, 0, -9);
        func_800554C4_main(cgrp, 1, 0);
        for (j = 0; j < 4; j++) {
            func_80055024_main(cgrp, j + 2, spr[0][j], 0);
            func_800550F4_main(cgrp, j + 2, 1);
            HuSprAttrReset(cgrp, j + 2, 0xFFFF);
            if (D_8010BA80_w10[i] == j + 1) {
                HuSprAttrSet(cgrp, j + 2, 8);
            } else {
                HuSprAttrSet(cgrp, j + 2, 0x8000);
            }
            HuSprPriSet(cgrp, j + 2, 0x1000);
            func_80054904_main(cgrp, j + 2, 0, 9);
            func_800554C4_main(cgrp, j + 2, 0);
        }
        func_80054904_main(cgrp, 0, i * 70 + 55, 200);
    }
    HuPrcSleep(20);

    f = 90.0f;
    count = 0;
    done = 0;
    flag = 0;
    alpha = 255;
    while (TRUE) {
        if (f >= 360.0f && flag == 0) {
            flag = 1;
            count++;
        }
        if (f >= 360.0f) {
            flag = 0;
            f -= 360.0f;
        }
        if (done == 0 && count != 0) {
            if (f >= 90.0f && f < 180.0f) {
                done = 1;
            }
        }
        if (done != 0) {
            alpha -= 21;
            if (alpha <= 0) {
                alpha = 0;
            }
        }
        func_80055458_main(grp, 0, alpha);
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        f += step;
    }
    HuSprScaleSet(grp, 0, 1.0f, 0.0f);
    HuSprGrpKill(grp);
    HuSprKill(base);
    proc->user_data = (void *)1;

    i = 0;
    while (TRUE) {
        switch (D_8010BA80_w10[i]) {
            case 0:
                for (j = 0; j < 6; j++) {
                    HuSprAttrSet(spr[2][i], j, 0x8000);
                }
                break;
            case 1:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 2, 0x8000);
                break;
            case 2:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 3, 0x8000);
                break;
            case 3:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 4, 0x8000);
                break;
            case 4:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 5, 0x8000);
                break;
            default:
                goto end;
        }
        i++;
        if (i >= 4) {
            i = 0;
            HuPrcVSleep();
        }
    }
end:
    MBHelpWinKill(help);
    HuSprKill(num);
    for (i = 0; i < 4; i++) {
        HuSprKill(spr[0][i]);
        HuSprKill(spr[1][i]);
        HuSprGrpKill(spr[2][i]);
    }
    omDelPrcObj(NULL);
}

void func_80108F28_w10(void) {
    Object *obj;

    D_8010BA94_w10 = 0;
    obj = MBModelCreate(0x4E, NULL);
    D_8010BA90_w10 = obj;
    MBModelTempAllocFree(obj);
    HuVecCopy3F(&obj->coords, &MBMasuGet(0x2E)->coords);
    HuVecCopyXYZ(&obj->rot, 0.0f, 0.0f, -1.0f);
    obj->velocity.x = 15.0f;
    while (D_8010BA94_w10 == 0) {
        HuPrcVSleep();
    }
    while (D_8010BA94_w10 != 0) {
        obj->omObj1->rot.z -= 15.0f;
        if (obj->omObj1->rot.z < 0.0f) {
            obj->omObj1->rot.z += 360.0f;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

typedef struct W10RunWork {
    /* 0x00 */ s32 player;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 place;
    /* 0x0C */ s32 unk0C;
} W10RunWork; // sizeof 0x10
typedef struct W10Offset {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
} W10Offset; // sizeof 8
extern W10Offset D_8010B91C_w10[];
Process *func_800ED128_shared_board(Vec *arg0, Vec *arg1, Vec *arg2, s32 arg3);
void func_800ED20C_shared_board(s32, s32, s32);
Process *func_800ED5E0_shared_board(Vec *arg0, Vec *arg1, Vec *arg2, f32 arg3);
Process *func_800ED75C_shared_board(Vec *arg0, Vec *arg1, Vec *arg2, f32 arg3);
void func_800EE688_shared_board(Object *arg0, f32 arg1, f32 arg2);
void func_800EE6C0_shared_board(Object *);
void func_800F2388_shared_board(s32 playerNo, s16 arg1, s16 arg2, s16 arg3, u16 arg4);

void func_80109050_w10(void) {
    Vec pos;
    W10RunWork *work;
    Object *target;
    GW_PLAYER *player;
    Object *obj;
    Process *process;
    SpaceData *from;
    SpaceData *to;
    s32 place;

    work = HuPrcCurrentGet()->user_data;
    target = D_8010BA90_w10;
    player = MBPlayerGet(work->player);
    obj = player->player_obj;
    place = work->place;
    process = HuPrcCurrentGet();
    func_800ED20C_shared_board((s16)work->player, 8, 0x2E);
    while (HuVecDistance(&obj->coords, &target->coords) > place * 20.0f + 30.0f + 20.0f) {
        HuPrcVSleep();
    }
    D_8010BA80_w10[work->player] = 2;
    while (HuVecDistance(&obj->coords, &target->coords) > place * 20.0f + 30.0f) {
        HuPrcVSleep();
    }
    if (work->player == 1) {
        D_8010BA80_w10[1] = 3;
        func_8004ACE0_main(0x274, work->player);
        func_8004ACE0_main(0x3A, work->player);
        if (work->player == GwSystem.current_player_index) {
            MBPlayerMotionSet(-1, 2, 0);
        } else {
            MBMotionSet(obj, 2, 0);
        }
        func_800EE688_shared_board(obj, 7.0f, -0.45f);
        func_800EE6C0_shared_board(obj);
        func_8004ACE0_main(0x31, work->player);
        func_800F2388_shared_board(work->player, -1, 0, 5, 2);
        if (work->player == GwSystem.current_player_index) {
            MBPlayerMotionSet(-1, -1, 2);
        } else {
            MBMotionSet(obj, -1, 2);
        }
    } else {
        D_8010BA80_w10[work->player] = 4;
        func_8004ACE0_main(0x286, work->player);
        if (work->player == GwSystem.current_player_index) {
            MBPlayerMotionSet(-1, 1, 2);
        } else {
            MBMotionSet(obj, 1, 2);
        }
        from = MBMasuGet(0x26);
        to = MBMasuGet(0x10);
        HuVecCopy3F(&pos, &from->coords);
        MBVecDirGet(&obj->coords, &pos, &obj->rot);
        HuPrcChildLink(process, func_800ED75C_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
        HuPrcChildWait();
        HuVecCopy3F(&pos, &to->coords);
        pos.x += D_8010B91C_w10[place].x;
        pos.z += D_8010B91C_w10[place].z;
        MBVecDirGet(&obj->coords, &pos, &obj->rot);
        HuPrcChildLink(process, func_800ED5E0_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
        HuPrcChildWait();
        if (work->player == GwSystem.current_player_index) {
            MBPlayerMotionSet(-1, -1, 2);
        } else {
            MBMotionSet(obj, -1, 2);
        }
        HuVecCopyXYZ(&pos, 0.0f, 0.0f, 1.0f);
        func_800ED128_shared_board(&player->player_obj->rot, &pos, &player->player_obj->rot, 5);
        HuPrcSleep(5);
    }
    omDelPrcObj(NULL);
}

extern s32 D_8010B7F8_w10;
extern s32 D_8010B810_w10;
extern u32 D_8010B910_w10;
extern s32 D_8010B918_w10;
extern s32 D_8010BA20_w10;
extern UnkMBGuideData *D_8010BA64_w10;
extern Process *D_8010BA78_w10;
void MBCameraFocusVecSet(Vec *arg0);
void MBExit(void);
UnkMBGuideData *MBGuideCreate(u32 *arg0, s32 arg1);
void MBGuideFaceCreate(Object *arg0, s16 arg1, s16 arg2, s32 arg3);
void MBGuideFaceSet(Object *arg0, s32 arg1);
void MBGuideKill(UnkMBGuideData *arg0);
void MBMgCallClose(void);
void MBMgCallListCreate(s32 arg0);
Process *MBMgCallTutorialCreate(void);
void MBModelDispOn(Object *arg0);
s32 MBStatusDispMoveSet(s32 arg0);
void MBStatusHideAll(void);
void MBVecNormalize(Vec *vec);
void MBVsSprCreate(void);
void MBVsSprKill(void);
void func_800D9A40_shared_board(Object *arg0);
u16 func_800D9E80_shared_board(Object *arg0);
void func_800E00EC_shared_board(void);
Process *func_800ED5E0_shared_board(Vec *arg0, Vec *arg1, Vec *arg2, f32 arg3);
s32 func_800F5278_shared_board(void);
void func_800F7108_shared_board(void);
void func_800F884C_shared_board(void);
void func_80106774_w10(void);
void func_80106908_w10(void);
void func_80107D64_w10(void);
void func_80107F0C_w10(void);
void func_80109050_w10(void);
void func_8010AF68_w10(W10Window *win);
#define W10_MES(n) func_80106ED8_w10((W10Window *)D_8010BA64_w10, n)
#define W10_STEP(n)          \
    func_801061E8_w10(spr);  \
    func_80106DEC_w10();     \
    func_80105F64_w10();     \
    func_80106774_w10();     \
    func_8010681C_w10(NULL); \
    func_80105FA0_w10();     \
    func_80106730_w10();     \
    func_80106838_w10();     \
    func_8010687C_w10(n);    \
    func_80106908_w10();     \
    HuPrcVSleep()

void MBGuidePosSet(UnkMBGuideData *arg0, s16 arg1, s16 arg2);

void func_80109444_w10(void) {
    s32 flag;
    Vec *pp;
    Vec *dp;
    Process *prc;
    W10SprWork *spr;
    SpaceData *from;
    SpaceData *to;
    Object *m1;
    Object *m2;
    Vec *src;
    SpaceData *masu;
    Vec *v;
    Process *p;
    s32 *w1;
    s32 *w2;
    s32 *w3;
    f32 t;
    f32 k;
    s16 se;
    s32 i;
    s32 j;

    prc = HuPrcCurrentGet();
    GwSystem.boardData.halfWordBytes[0] = 0;
    func_80105F20_w10();
    D_8010BA64_w10 = MBGuideCreate(0, 0);
    func_8005C060_main(D_8010BA64_w10->amount, 4, 0, 0xB0, 0xC0);
    HuVecCopyXYZ(&D_8010BA64_w10->obj->scale, 1.1f, 1.1f, 1.1f);
    D_8010BA64_w10->obj->coords.x -= 1.0f;
    D_8010BA64_w10->obj->coords.y -= 2.0f;
    MBGuideFaceCreate(D_8010BA64_w10->obj, 2, 0xF, D_8010B7F8_w10);
    MBGuidePosSet(D_8010BA64_w10, 0x42, 0);
    func_8005B63C_main(D_8010BA64_w10->amount, 0x40, 0x40);
    func_801066E8_w10();
    func_80106730_w10();
    HuPrcSleep(3);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(3);
    W10_MES(0x1608);
    func_80106838_w10();
    W10_MES(0x1609);
    func_8010687C_w10(1);
    W10_MES(0x160A);
    func_80106908_w10();
    HuPrcVSleep();
    W10_MES(0x160B);
    spr = func_80105FDC_w10(0, 0x64, 0x5A);
    W10_MES(0x160C);
    W10_STEP(2);
    spr = func_80105FDC_w10(1, 0x64, 0x5A);
    W10_MES(0x160D);
    func_80107344_w10(-2);
    W10_STEP(3);
    spr = func_80105FDC_w10(2, 0x64, 0x5A);
    W10_MES(0x160E);
    W10_STEP(5);
    spr = func_80105FDC_w10(3, 0x64, 0x5A);
    W10_MES(0x160F);
    func_801061E8_w10(spr);
    func_80106DEC_w10();
    HuPrcSleep(0xA);
    W10_MES(0x1610);
    func_80105F64_w10();
    func_80106774_w10();
    func_8010681C_w10(NULL);
    func_80105FA0_w10();
    func_801066E8_w10();
    func_80106730_w10();
    func_80106838_w10();
    func_8010687C_w10(4);
    func_80106908_w10();
    HuPrcVSleep();
    spr = func_80105FDC_w10(4, 0x64, 0x5A);
    W10_MES(0x1611);
    W10_STEP(5);
    spr = func_80105FDC_w10(5, 0x64, 0x5A);
    W10_MES(0x1612);
    flag = 0;
    omAddPrcObj(func_80107444_w10, 0x4800, 0, 0)->user_data = &flag;
    do {
        HuPrcVSleep();
    } while (flag == 0);
    W10_MES(0x1613);
    flag = 2;
    do {
        HuPrcVSleep();
    } while (flag == 2);
    HuPrcSleep(4);
    flag = 0;
    omAddPrcObj(func_80107780_w10, 0x4800, 0, 0)->user_data = &flag;
    do {
        HuPrcVSleep();
    } while (flag == 0);
    W10_MES(0x1614);
    flag = 2;
    do {
        HuPrcVSleep();
    } while (flag == 2);
    W10_STEP(1);
    spr = func_80105FDC_w10(9, 0x64, 0x5A);
    flag = 0;
    omAddPrcObj(func_80107ABC_w10, 0x4800, 0, 0)->user_data = &flag;
    while (flag == 0) {
        HuPrcVSleep();
    }
    W10_MES(0x1615);
    flag = 2;
    do {
        HuPrcVSleep();
    } while (flag == 2);
    W10_STEP(1);
    spr = func_80105FDC_w10(6, 0x64, 0x5A);
    flag = 0;
    omAddPrcObj(func_80107D64_w10, 0x4800, 0, 0)->user_data = &flag;
    while (flag == 0) {
        HuPrcVSleep();
    }
    W10_MES(0x1616);
    flag = 2;
    do {
        HuPrcVSleep();
    } while (flag == 2);
    func_801061E8_w10(spr);
    func_80106DEC_w10();
    func_80105F64_w10();
    func_80106774_w10();
    func_8010681C_w10(NULL);
    func_80105FA0_w10();
    func_80106730_w10();
    func_80106838_w10();
    func_8010687C_w10(1);
    func_80106908_w10();
    func_8010AF68_w10(D_8010BA64_w10);
    func_80106DEC_w10();
    func_800F7108_shared_board();
    W10_MES(0x161A);
    MBStatusDispMoveSet(4);
    func_8010714C_w10(D_8010BA64_w10, -30);
    while (func_800F5278_shared_board() != 0) {
        HuPrcVSleep();
    }
    W10_MES(0x161B);
    HuPrcChildLink(prc, MBMgCallTutorialCreate());
    HuPrcChildWait();
    MBStatusColorSet(0, 1);
    MBStatusColorSet(1, 1);
    MBStatusColorSet(2, 1);
    MBStatusColorSet(3, 1);
    HuPrcSleep(0x1E);
    MBStatusDispMoveSet(2);
    MBVsSprCreate();
    while (func_800F5278_shared_board() != 0) {
        HuPrcVSleep();
    }
    W10_MES(0x161C);
    MBVsSprKill();
    MBStatusColorSet(0, 2);
    MBStatusColorSet(1, 1);
    MBStatusColorSet(2, 2);
    MBStatusColorSet(3, 1);
    MBStatusDispMoveSet(2);
    MBVsSprCreate();
    while (func_800F5278_shared_board() != 0) {
        HuPrcVSleep();
    }
    W10_MES(0x161D);
    MBVsSprKill();
    MBStatusColorSet(0, 1);
    MBStatusColorSet(1, 2);
    MBStatusColorSet(2, 2);
    MBStatusColorSet(3, 2);
    MBStatusDispMoveSet(2);
    MBVsSprCreate();
    while (func_800F5278_shared_board() != 0) {
        HuPrcVSleep();
    }
    W10_MES(0x161E);
    MBStatusColorSet(0, 2);
    MBStatusColorSet(1, 1);
    MBStatusColorSet(2, 1);
    MBStatusColorSet(3, 1);
    W10_MES(0x161F);
    HuPrcSleep(0xF);
    HuPrcSleep(1);
    GwSystem.minigame_index = -1;
    MBMgCallListCreate(-1);
    W10_MES(0x1620);
    func_800E00EC_shared_board();
    MBStatusDispMoveSet(5);
    while (GwSystem.minigame_index == -1) {
        HuPrcVSleep();
    }
    MBVsSprKill();
    MBMgCallClose();
    W10_MES(0x1621);
    MBStatusHideAll();
    func_800E6FCC_shared_board();
    func_8001FDE8_main(MBPlayerGet(0)->player_obj->omObj1->model[0]);
    func_8001FDE8_main(MBPlayerGet(1)->player_obj->omObj1->model[0]);
    func_8001FDE8_main(MBPlayerGet(2)->player_obj->omObj1->model[0]);
    func_8001FDE8_main(MBPlayerGet(3)->player_obj->omObj1->model[0]);
    func_8010714C_w10(D_8010BA64_w10, 105);
    W10_MES(0x1622);
    func_80106670_w10(0x2D);
    func_8010669C_w10();
    {
        Vec dir;
        Vec pos;

        from = MBMasuGet(0x2D);
        to = MBMasuGet(0x15);
        HuAudFXPlay(0x114);
        m1 = MBModelCreate(0x32, NULL);
        MBModelTempAllocFree(m1);
        dp = &dir;
        HuVecSubtract(dp, &to->coords, &from->coords);
        MBVecNormalize(dp);
        HuVecCopy3F(&m1->rot, dp);
        m1->scale.y = 0.0f;
        HuVecCopy3F(&m1->coords, &from->coords);
        MBMotionSet(m1, -1, 1);
        func_800D9A40_shared_board(m1);
        m2 = MBModelCreate(0x35, &D_8010B910_w10);
        MBModelTempAllocFree(m2);
        HuVecCopy3F(&m2->rot, dp);
        HuVecCopy3F(&m2->coords, &from->coords);
        m2->scale.y = m2->scale.x = m2->scale.z = 1.2f;
        MBModelDispOff(m2);
        k = 1.0f / sindf(50.0f);
        for (t = 0.0f; t < 90.0f; t += 11.25f) {
            m1->scale.y = sindf(t) * k;
            m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        for (; t > 50.0f; t -= 11.25f) {
            m1->scale.y = sindf(t) * k;
            m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        m1->scale.z = m1->scale.x = m1->scale.y = 1.0f;
        func_800D9A40_shared_board(m2);
        MBMotionSet(m1, -1, 0);
        func_8001C92C_main(m1->omObj1->model[0], 1.2f);
        while (!MBMotionCheck(m1)) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x259);
        MBMotionSet(m2, 0, 0);
        while (!MBMotionCheck(m2)) {
            HuPrcVSleep();
        }
        MBMotionSet(m2, -1, 2);
        W10_MES(0x1623);
        HuPrcSleep(0xA);
        HuAudFXPlay(0x115);
        MBMotionSet(m1, -1, 4);
        func_8001C92C_main(m1->omObj1->model[0], 1.2f);
        func_8001C6A8_main(m1->omObj1->model[0], D_800CCF58_main[HmfModelData[m1->omObj1->model[0]].unk02].unk02);
        while (!func_800D9E80_shared_board(m1)) {
            HuPrcVSleep();
        }
        MBModelDispOff(m2);
        k = 1.0f / sindf(50.0f);
        for (t = 50.0f; t < 90.0f; t += 11.25f) {
            m1->scale.y = sindf(t) * k;
            m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        for (t = 90.0f; t > 0.0f; t -= 11.25f) {
            m1->scale.y = sindf(t) * k;
            m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        m1->scale.y = 0.0f;
        m1->scale.x = 0.0f;
        m1->scale.z = 0.0f;
        MBModelKill(m1);
        MBModelKill(m2);
        func_80106670_w10(0x2A);
        func_8010669C_w10();
        W10_MES(0x1624);
        HuPrcSleep(0xA);
        flag = 0;
        D_8010B918_w10 = 0;
        omAddPrcObj(func_80107F0C_w10, 0x4800, 0, 0)->user_data = &flag;
        while (flag == 0) {
            HuPrcVSleep();
        }
        func_80106F7C_w10((W10WindowArgs *)D_8010BA64_w10, 0x1625);
        flag = 2;
        do {
            HuPrcVSleep();
        } while (flag != 3);
        flag = 0;
        D_8010B918_w10 = 1;
        omAddPrcObj(func_80107F0C_w10, 0x4800, 0, 0)->user_data = &flag;
        while (flag == 0) {
            HuPrcVSleep();
        }
        func_80107028_w10((W10WindowArgs *)D_8010BA64_w10, 0x1626);
        flag = 2;
        do {
            HuPrcVSleep();
        } while (flag != 3);
        W10_MES(0x1627);
        W10_MES(0x1628);
        func_80106670_w10(0x25);
        func_8010669C_w10();
        HuAudFXPlay(0x159);
        W10_MES(0x1629);
        HuPrcSleep(0xA);
        func_80106670_w10(0x24);
        func_8010669C_w10();
        HuAudFXPlay(0x125);
        m2 = MBModelCreate(0x33, NULL);
        func_8001C448_main(m2->omObj1->model[0]);
        MBModelTempAllocFree(m2);
        HuVecCopyXYZ(&m2->rot, 1.0f, 0.0f, 0.0f);
        m2->scale.y = 0.0f;
        HuVecCopy3F(&m2->coords, &MBMasuGet(0x24)->coords);
        MBMotionSet(m2, -1, 1);
        MBModelDispOn(m2);
        k = 1.0f / sindf(50.0f);
        for (t = 0.0f; t < 90.0f; t += 11.25f) {
            m2->scale.y = sindf(t) * k;
            m2->scale.x = sindf(t) * k * 0.99f + 0.01f;
            m2->scale.z = sindf(t) * k * 0.99f + 0.01f;
            HuPrcVSleep();
        }
        for (; t > 50.0f; t -= 11.25f) {
            m2->scale.y = sindf(t) * k;
            m2->scale.x = sindf(t) * k * 0.99f + 0.01f;
            m2->scale.z = sindf(t) * k * 0.99f + 0.01f;
            HuPrcVSleep();
        }
        m2->scale.z = m2->scale.x = m2->scale.y = 1.0f;
        MBMotionSet(m2, -1, 0);
        func_8001C92C_main(m2->omObj1->model[0], 1.2f);
        while (!MBMotionCheck(m2)) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x257);
        i = 0;
        MBModelDispOn(D_8010BA2C_w10);
        for (; i < 256; i += 12) {
            func_8001F9E4_main(D_8010BA2C_w10->omObj1->model[0], i);
            func_8001F9E4_main(D_8010BA2C_w10->omObj2->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(D_8010BA2C_w10->omObj1->model[0], 255);
        func_8001F9E4_main(D_8010BA2C_w10->omObj2->model[0], 255);
        W10_MES(0x162A);
        for (i = 255; i >= 0; i -= 12) {
            func_8001F9E4_main(D_8010BA2C_w10->omObj1->model[0], i);
            func_8001F9E4_main(D_8010BA2C_w10->omObj2->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(D_8010BA2C_w10->omObj1->model[0], 0);
        func_8001F9E4_main(D_8010BA2C_w10->omObj2->model[0], 0);
        MBModelDispOff(D_8010BA2C_w10);
        HuAudFXPlay(0x126);
        MBMotionSet(m2, -1, 4);
        func_8001C92C_main(m2->omObj1->model[0], 1.2f);
        func_8001C6A8_main(m2->omObj1->model[0], D_800CCF58_main[HmfModelData[m2->omObj1->model[0]].unk02].unk02);
        while (!func_800D9E80_shared_board(m2)) {
            HuPrcVSleep();
        }
        k = 1.0f / sindf(50.0f);
        for (t = 50.0f; t < 90.0f; t += 11.25f) {
            m2->scale.y = sindf(t) * k;
            m2->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m2->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        for (t = 90.0f; t > 0.0f; t -= 11.25f) {
            m2->scale.y = sindf(t) * k;
            m2->scale.x = sindf(t) * k * 0.2f + 0.8f;
            m2->scale.z = sindf(t) * k * 0.2f + 0.8f;
            HuPrcVSleep();
        }
        m2->scale.y = 0.0f;
        m2->scale.x = 0.0f;
        m2->scale.z = 0.0f;
        MBModelKill(m2);
        func_8010714C_w10(D_8010BA64_w10, -30);
        func_80106670_w10(0x22);
        func_8010669C_w10();
        D_8010BA20_w10 = 1;
        for (j = 0; j < 4; j++) {
            D_8010BA80_w10[j] = 0;
        }
        D_8010BA78_w10 = omAddPrcObj(func_801084CC_w10, 0x4800, 0, 0);
        while (D_8010BA78_w10->user_data == NULL) {
            HuPrcVSleep();
        }
        W10_MES(0x162B);
        W10_MES(0x162C);
        D_8010BA80_w10[0] = 1;
        D_8010BA80_w10[1] = 1;
        D_8010BA80_w10[2] = 1;
        p = omAddPrcObj(func_80109050_w10, 0x4800, 0, 0x40);
        w1 = HuMemMemoryAlloc(p->heap, 0x20);
        p->user_data = w1;
        w1[0] = 0;
        w1[1] = 0;
        w1[2] = 0;
        w1[3] = 0;
        p = omAddPrcObj(func_80109050_w10, 0x4800, 0, 0x40);
        w2 = HuMemMemoryAlloc(p->heap, 0x20);
        p->user_data = w2;
        w2[0] = 1;
        w2[1] = 0;
        w2[2] = 0;
        w2[3] = 0;
        p = omAddPrcObj(func_80109050_w10, 0x4800, 0, 0x40);
        w3 = HuMemMemoryAlloc(p->heap, 0x20);
        p->user_data = w3;
        w3[0] = 2;
        w3[1] = 0;
        w3[2] = 1;
        w3[3] = 0;
        se = HuAudFXPlay(0x185);
        D_8010BA94_w10 = 1;
        masu = MBMasuGet(0x26);
        pp = &pos;
        src = &masu->coords;
        HuVecCopy3F(pp, src);
        pos.x += 100.0f;
        v = &D_8010BA90_w10->coords;
        HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(v, pp, v, 2.0f));
        func_80106670_w10(-2);
        HuVecCopy3F(&D_8010BA58_w10, &MBMasuGet(0x22)->coords);
        MBCameraFocusVecSet(&D_8010BA58_w10);
        HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&D_8010BA58_w10, src, &D_8010BA58_w10, 2.0f));
        HuPrcChildWait();
        func_8004AEF0_main(se, 0x1E);
        D_8010BA80_w10[0] = -1;
        D_8010BA20_w10 = 0;
        func_8010714C_w10(D_8010BA64_w10, 105);
        W10_MES(0x162D);
        func_80106314_w10(0xA0, 0x4C);
        HuPrcSleep(0xA);
        func_80106230_w10(0, 0xA0, 0x4C);
        W10_MES(0x162E);
        func_8010649C_w10();
        func_80106230_w10(1, 0xA0, 0x4C);
        W10_MES(0x162F);
        func_8010649C_w10();
        func_80106230_w10(2, 0xA0, 0x4C);
        W10_MES(0x1630);
        func_8010649C_w10();
        HuPrcSleep(0xA);
        func_801064C8_w10();
        HuPrcSleep(0xA);
        W10_MES(0x1631);
        W10_MES(0x1632);
        MBGuideFaceSet(D_8010BA64_w10->obj, D_8010B810_w10);
        HuPrcSleep(0x1E);
        HuAudSeqFadeOut(0x3C);
        WipeCreateOut(2, 0x10);
        WipeColorSet(0xFF, 0xFF, 0xFF);
        HuPrcSleep(0x10);
        MBGuideKill(D_8010BA64_w10);
        MBExit();
        func_800F884C_shared_board();
        omOvlReturnEx(1);
        omOvlKill();
        HuPrcVSleep();
    }
}

Process *func_800DDDD4_shared_board(s32);
Process *func_800DE7E4_shared_board(s32);
Process *func_800DE414_shared_board(s32, s32);
u8 func_800DE84C_shared_board(void);
void func_800DE858_shared_board(void);
void func_800DE868_shared_board(void);

void func_8010AF68_w10(W10Window *win) {
    GW_SYSTEM *sys = &GwSystem;
    Process *self = HuPrcCurrentGet();
    Process *proc;

    HuPrcChildLink(self, MBCameraZoomMotStart(1.6f));
    proc = func_800DDDD4_shared_board(sys->current_player_index);
    func_800DE858_shared_board();
    HuPrcChildWait();
    func_80106F40_w10(win, 0x1617);
    func_800DE868_shared_board();
    while (!func_800DE84C_shared_board()) {
        HuPrcVSleep();
    }
    func_80106FE0_w10((W10WindowArgs *)win);
    func_800DE868_shared_board();
    HuPrcChildLink(self, proc);
    HuPrcChildWait();
    proc = func_800DE7E4_shared_board(sys->current_player_index);
    func_800DE858_shared_board();
    func_800DE868_shared_board();
    while (!func_800DE84C_shared_board()) {
        HuPrcVSleep();
    }
    HuPrcChildLink(self, proc);
    HuPrcChildWait();
    func_80106ED8_w10(win, 0x1618);
    proc = func_800DE414_shared_board(sys->current_player_index, 0);
    func_800DE858_shared_board();
    func_800DE868_shared_board();
    while (!func_800DE84C_shared_board()) {
        HuPrcVSleep();
    }
    HuPrcChildLink(self, proc);
    HuPrcChildWait();
    func_80106ED8_w10(win, 0x1619);
    HuPrcChildLink(self, MBCameraZoomMotStart(1.3f));
    HuPrcChildWait();
    HuPrcSleep(1);
}

s16 func_8010B12C_w10(s32 player) {
    UnkBoard8 *back;
    UnkBoard8 *frame;
    void *data;
    s16 size[2];
    s16 win;
    s16 choice;

    func_8004A9DC_main(0x60);
    back = func_800F2C48_shared_board(1, 0);
    data = DataRead(0x13025D);
    back->model[0] = func_80055810_main(data);
    func_80055024_main(back->spriteGroup, 0, back->model[0], 0);
    HuSprPriSet(back->spriteGroup, 0, 9);
    HuSprAttrSet(back->spriteGroup, 0, 0x1000);
    func_80054904_main(back->spriteGroup, 0, 0xA0, 0x78);
    HuSprScaleSet(back->spriteGroup, 0, 40.0f, 30.0f);
    func_80055484_main(back->spriteGroup, 0, 0, 0, 0, 0xC0);
    DataClose(data);
    frame = func_800F2C48_shared_board(2, 0);
    data = DataRead(0x130009);
    frame->model[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(frame->spriteGroup, 0, frame->model[0], 0);
    HuSprPriSet(frame->spriteGroup, 0, 8);
    HuSprAttrSet(frame->spriteGroup, 0, 0x1000);
    func_80054904_main(frame->spriteGroup, 0, 0x9E, 0x78);
    func_80055420_main(frame->spriteGroup, 0, 0x89, 0xCA, 0xB2);
    func_80060394_main(1, size, 0x1633);
    win = func_8005A968_main(0x49, 0x4B, size[0], size[1], 0, 2);
    func_8005BE30_main(win, 5);
    func_8005BEE0_main(win, 0);
    func_80060144_main(win);
    func_8005C060_main(win, 7, 0, 0, 0xE0);
    func_8005C060_main(win, 0, 0x89, 0xCA, 0xB2);
    func_8005C060_main(win, 4, 0, 0x80, 0);
    func_8005FBF8_main(win, 0x89, 0xCA, 0xB2);
    func_8005B43C_main(win, 0x1633, -1, -1);
    func_8005BDFC_main(win, 0);
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    func_8005FE54_main(win, 1 << player);
    choice = func_8005E1D8_main(win, 0, 0);
    func_8005F364_main(win);
    func_8004A9DC_main(0x7F);
    func_800F2CA4_shared_board(back);
    func_800F2CA4_shared_board(frame);
    return choice == 1;
}

s16 MBPlayerTurnGet(void);
void func_800DE874_shared_board(s32);
void func_800DE8D8_shared_board(s32);
void func_800F884C_shared_board(void);
s16 func_8010B12C_w10(s32 player);
extern s32 D_8010BA20_w10;

extern u8 D_800CC0BA_main;
extern s8 HmfPauseF;

void func_8010B434_w10(void) {
    Vec2f pos;
    s32 turn;
    s32 i;

    D_8010BA20_w10 = 0;
    while (1) {
        HuPrcVSleep();
        if (WipeStatGet() != 0 || D_800CC0BA_main == 3) {
            continue;
        }
        turn = MBPlayerTurnGet();
        for (i = 0; i < 4; i++) {
            if (!(D_800C9520_main[i] & 0x1000) || D_8010BA20_w10 != 0) {
                continue;
            }
            func_800DE874_shared_board(turn);
            MBCameraPos2DGet(&pos);
            MBCameraPos2DSet(&pos);
            D_800CB99C_main = 1;
            func_80049FB8_main();
            HmfPauseF = 1;
            if (func_8010B12C_w10(i)) {
                HuAudSeqFadeOut(90);
                WipeCreateOut(0, 16);
                HuPrcSleep(17);
                omDelPrcObj(D_8010BA28_w10);
                MBExit();
                func_800F884C_shared_board();
                omOvlReturnEx(1);
                omOvlKill();
                HuPrcVSleep();
            }
            HmfPauseF = 0;
            func_8004A0E0_main();
            D_800CB99C_main = 0;
            func_800DE8D8_shared_board(turn);
            break;
        }
    }
}

void MBObjectSetup(s32 arg0, s16 arg1, s32 arg2, s32 unused);
void MBVecDirGet(Vec *arg0, Vec *arg1, Vec *arg2);
f32 MBVecAngleGet(Vec *arg0);
void MBMasuArrowAngleAdd(f32 arg0);
void MBMasuEventTblAdd(void *arg0);
void MBPlayerPosMasuSet(s16 playerNo, s16 spaceIdx);
void MBPlayerForwardSet(s16 playerNo);
s16 MBMasuLinkMasuIdGet(u16 linkIdx, u16 spaceIdx);
void func_800EBDAC_shared_board(void);
void func_800E6FBC_shared_board(void);
void func_800E9730_shared_board(f32 arg0);
void MBCameraSpeedSet(f32 arg0);
void func_80109444_w10(void);
void func_8010B434_w10(void);
extern s32 D_8010B8B0_w10[];

void func_8010B5A4_w10(void) {
    Vec dir;
    SpaceData *space;
    GW_PLAYER *player;
    s16 masu;
    s32 i;

    Hu3DCamInit(2);
    omInitObjMan(0x50, 0x28);
    func_8004A208_main();
    HmfLightMaxSet(1);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -100.0f, 100.0f, 300.0f);
    MBObjectSetup(0x15, 0x240, 0, 0);
    space = MBMasuGet(0x2A);
    MBVecDirGet(&space->coords, &MBMasuGet(0x2B)->coords, &dir);
    MBMasuArrowAngleAdd(MBVecAngleGet(&dir) + 180.0f);
    for (i = 0; i < 4; i++) {
        MBPlayerGet(i)->coin = 10;
    }
    func_80105B70_w10();
    func_80105C28_w10();
    func_80105D6C_w10();
    MBMasuEventTblAdd(D_8010B8B0_w10);
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        masu = MBMasuLinkMasuIdGet(player->clink, player->cidx);
        MBPlayerPosMasuSet(i, masu);
        MBPlayerForwardSet(i);
    }
    func_800EBDAC_shared_board();
    func_800E6FBC_shared_board();
    func_800E9730_shared_board(1.0f);
    MBCameraSpeedSet(-1.0f);
    MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
    omAddPrcObj(func_80109444_w10, 0xEFFF, 0, 0);
    omAddPrcObj(func_80106574_w10, 0x1005, 0, 0);
    omPrcSetStatBit(omAddPrcObj(func_8010B434_w10, 0x1005, 0, 0), 0x80);
    omAddPrcObj(func_80108F28_w10, 0x4800, 0, 0);
}
