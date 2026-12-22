#include "common.h"
#include "ovl_81.h"

SpaceData *MBDMasuGet(s16 spaceIdx);

typedef struct UnkVecStruct2 {
    Vec unk_00;
    Vec coords; //?
    Vec *unk_18;
    f32 unk_1C;
} UnkVecStruct2; // sizeof 0x20

void func_800EB680_name_81(s16 playerNo, s16 spaceIdx, Vec *out);

GW_PLAYER *MBDGetPlayerStruct(s32 playerNo);

f32 func_800D7CEC_name_81(Vec *vec_1, Vec *vec_2);
f32 func_800D76D0_name_81(Vec *arg0);

typedef struct UnkStar {
    /* 0x00 */ char unk_00[8];
    /* 0x08 */ Vec pos;
} UnkStar; // sizeof?

typedef struct UnkStarWork {
    /* 0x00 */ char pad00[0xC];
    /* 0x0C */ Vec unk_0C;
} UnkStarWork; /* size >= 0x18 */

typedef struct UnkChillyWaters {
    Vec coords;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    Object *unk_18;
    u16 unk_1C;
    char unk_1E[2];
} UnkChillyWaters; // sizeof 0x20

typedef struct UnkThing {
    Object *unk_00;
    Object *unk_04;
    s32 unk_08;
    s32 unk_0C;
    char unk_10[0x10];
} UnkThing;

typedef struct SnowmanMoveWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec dest;
    /* 0x18 */ Vec *out;
    /* 0x1C */ f32 speed;
} SnowmanMoveWork;
void func_800EC11C_name_81(void);

void func_800EC298_name_81(void);

typedef struct UnkProcess {
    /* 0x00 */ Vec vec1;
    /* 0x0C */ Vec vec2;
    /* 0x18 */ Vec *outVec;
    /* 0x1C */ s32 interpolationTime;
} UnkProcess;

void func_800EC548_name_81(s16, Vec *, Vec *, Vec *, Vec *);

void func_800EF7C8_name_81(Object *, f32, f32);

s16 MBDMasuLinkMasuIdGet(u16, u16);

typedef struct UnkVecStruct {
    Vec unk_00;
    Vec coords; //?
    Vec *unk_18;
    s32 unk_1C;
    s32 unk_20;
} UnkVecStruct; // sizeof 0x24
void func_800EBB00_name_81(void);

extern s32 D_801011E0_name_81[];
void func_800EED30_name_81(s32 arg0);

typedef struct NameEventArgs {
    /* 0x00 */ s32 id;
    /* 0x04 */ s32 arg;
    /* 0x08 */ char unk08[8];
} NameEventArgs;
void func_800ED31C_name_81(void);

Process *func_800ED70C_name_81(s32, s32);

Process *func_800EDC6C_name_81(s32, s32);

typedef struct NamePrcArgs {
    /* 0x00 */ s32 arg0;
    /* 0x04 */ s32 arg1;
    /* 0x08 */ char unk08[8];
} NamePrcArgs; // sizeof 0x10
void func_800ED7EC_name_81(void);

typedef struct NamePrcFloatArgs {
    /* 0x00 */ f32 value;
    /* 0x04 */ f32 speed;
    /* 0x08 */ char unk08[8];
} NamePrcFloatArgs; // sizeof 0x10
void func_800EC6F4_name_81(void);

void func_800EC99C_name_81(void);

void func_800EB680_name_81(s16 playerNo, s16 spaceIdx, Vec *out) {
    SpaceData *space = MBDMasuGet(spaceIdx);

    out->x = space->coords.x;
    out->y = space->coords.y;
    out->z = space->coords.z;
}

void func_800EB6C4_name_81(s16 playerNo, s16 spaceIdx) {
    func_800EB680_name_81(playerNo, spaceIdx, &GwPlayer[playerNo].player_obj->coords);
}

void func_800EB708_name_81(Vec *arg0, Vec *arg1, Vec *arg2) {
    HuVecSubtract(arg2, arg1, arg0);
    func_800D7828_name_81(arg2);
}

void func_800EB740_name_81(s16 playerIdx, Vec *arg1) {
    Object *playerObj;

    playerObj = MBDGetPlayerStruct(playerIdx)->player_obj;
    func_800EB708_name_81(&playerObj->coords, arg1, &playerObj->rot);
}

void func_800EB780_name_81(Object *obj, s16 spaceIdx) {
    func_800EB708_name_81(&obj->coords, &MBDMasuGet(spaceIdx)->coords, &obj->rot);
}

void func_800EB7BC_name_81(Vec *out) {
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 1.0f;
}

void func_800EB7D8_name_81(s16 playerNo) {
    func_800EB7BC_name_81(&MBDGetPlayerStruct(playerNo)->player_obj->rot);
}

void func_800EB804_name_81(Object *obj) {
    Vec sp10;
    Vec sp20;

    HuVecSubtract(&sp10, &gCameraList->pos, &obj->coords);
    HuVecCopyXYZ(&sp20, sp10.x, 0.0f, sp10.z);
    obj->omObj1->rot.x = -func_800D7CEC_name_81(&sp10, &sp20);
    func_800EB708_name_81(&obj->coords, &gCameraList->pos, &sp10);
    obj->omObj1->rot.y = func_800D76D0_name_81(&sp10);
    obj->omObj1->rot.z = 0;
}

void func_800EB8B0_name_81(s16 playerNoOne, s16 playerNoTwo) {
    GW_PLAYER *playerOne = MBDGetPlayerStruct(playerNoOne);
    GW_PLAYER *playerTwo = MBDGetPlayerStruct(playerNoTwo);
    u8 prev_clink;
    u8 prev_cidx;
    u8 prev_nlink;
    u8 prev_nidx;
    u8 prev_blink;
    u8 prev_bidx;
    u8 prev_nnlink;
    u8 prev_nnidx;
    u8 prev_rev;

    prev_clink = playerOne->clink;
    playerOne->clink = playerTwo->clink;
    playerTwo->clink = prev_clink;
    prev_cidx = playerOne->cidx;
    playerOne->cidx = playerTwo->cidx;
    playerTwo->cidx = prev_cidx;
    prev_nlink = playerOne->nlink;
    playerOne->nlink = playerTwo->nlink;
    playerTwo->nlink = prev_nlink;
    prev_nidx = playerOne->nidx;
    playerOne->nidx = playerTwo->nidx;
    playerTwo->nidx = prev_nidx;
    prev_blink = playerOne->blink;
    playerOne->blink = playerTwo->blink;
    playerTwo->blink = prev_blink;
    prev_bidx = playerOne->bidx;
    playerOne->bidx = playerTwo->bidx;
    playerTwo->bidx = prev_bidx;
    prev_nnlink = playerOne->nnlink;
    playerOne->nnlink = playerTwo->nnlink;
    playerTwo->nnlink = prev_nnlink;
    prev_nnidx = playerOne->nnidx;
    playerOne->nnidx = playerTwo->nnidx;
    playerTwo->nnidx = prev_nnidx;
    prev_rev = playerOne->rev;
    prev_nnidx = playerTwo->rev;
    playerOne->rev = prev_nnidx;
    playerTwo->rev = prev_rev;
}

s16 func_800EB984_name_81(void) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 2; i++) {
        total += MBDGetPlayerStruct(i)->star;
    }
    return total;
}

s16 func_800EB9D4_name_81(s8 arg0) {
    u8 randByte = rand8();
    s32 chance = arg0;
    return (randByte * 99 >> 8) < chance;
}

s16 func_800EBA1C_name_81(void) {
    GW_SYSTEM *system = &GwSystem;

    return system->total_turns - system->current_turn + 1;
}

s32 func_800EBA50_name_81(s16 arg0, f32 arg1) {
    Vec sp10;
    s32 var_v0;

    sp10.x = D_800CBB6E_main[arg0];
    sp10.y = 0.0f;
    sp10.z = D_800D20A1_main[arg0];

    if (!(arg1 <= HuVecGetLength3F(&sp10))) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    return var_v0;
}

void func_800EBAD4_name_81(s32 index) {
    func_800EED30_name_81(D_801011E0_name_81[(s16)index]);
}

void func_800EBB00_name_81(void) {
    UnkVecStruct *temp_s0 = HuPrcCurrentGet()->user_data;
    s32 temp_s1 = temp_s0->unk_1C;
    f32 var_f22 = func_800D76D0_name_81(&temp_s0->unk_00);
    f32 var_f20 = func_800D76D0_name_81(&temp_s0->coords) - var_f22;
    f32 temp_f2;

    if (var_f20 < -180.0f) {
        var_f20 += 360.0f;
    }
    if (var_f20 > 180.0f) {
        var_f20 -= 360.0f;
    }

    temp_f2 = (f32)temp_s1;
    var_f20 = var_f20 / temp_f2;

    if (temp_s0->unk_20 != 0) {
        if (var_f20 >= 0.0f) {
            var_f20 += 720.0f / temp_f2;
        } else {
            var_f20 -= 720.0f / temp_f2;
        }
    }

    for (var_f22 = 0.0f; temp_s0->unk_1C != 0;) {
        HuVecCopy3F(temp_s0->unk_18, &temp_s0->unk_00);
        var_f22 += var_f20;
        func_800D7934_name_81(temp_s0->unk_18, var_f22);
        temp_s0->unk_1C--;
        HuPrcVSleep();
    }

    omDelPrcObj(NULL);
}

Process *func_800EBC60_name_81(Vec *arg0, Vec *arg1, Vec *arg2, s32 arg3) {
    Process *temp_v0 = omAddPrcObj(func_800EBB00_name_81, 0x4002U, 0, 0x80);
    UnkVecStruct *temp_v0_2 = HuMemMemoryAlloc(temp_v0->heap, sizeof(UnkVecStruct));

    temp_v0->user_data = temp_v0_2;
    HuVecCopyXYZ(&temp_v0_2->unk_00, arg0->x, 0.0f, arg0->z);
    HuVecCopyXYZ(&temp_v0_2->coords, arg1->x, 0.0f, arg1->z);
    temp_v0_2->unk_18 = arg2;
    temp_v0_2->unk_1C = arg3;
    temp_v0_2->unk_20 = 0;
    return temp_v0;
}

Process *func_800EBD1C_name_81(Vec *arg0, Vec *arg1, Vec *arg2, s32 arg3) {
    Process *temp_v0 = omAddPrcObj(func_800EBB00_name_81, 0x4002U, 0, 0x80);
    UnkVecStruct *temp_v0_2 = HuMemMemoryAlloc(temp_v0->heap, sizeof(UnkVecStruct));

    temp_v0->user_data = temp_v0_2;
    HuVecCopyXYZ(&temp_v0_2->unk_00, arg0->x, 0.0f, arg0->z);
    HuVecCopyXYZ(&temp_v0_2->coords, arg1->x, 0.0f, arg1->z);
    temp_v0_2->unk_18 = arg2;
    temp_v0_2->unk_1C = arg3;
    temp_v0_2->unk_20 = 1;
    return temp_v0;
}

void func_800EBDDC_name_81(s16 playerNo, s32 arg1, s16 masuAbsIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    Vec sp10;

    HuVecSubtract(&sp10, &MBDMasuGet(masuAbsIndex)->coords, &player->player_obj->coords);
    func_800D7828_name_81(&sp10);
    func_800EBC60_name_81(&player->player_obj->rot, &sp10, &player->player_obj->rot, arg1);
}

void func_800EBE60_name_81(omObjData *obj) {
    UnkProcess *temp_s0 = HuPrcCurrentGet()->user_data;
    s32 interpolationTime = temp_s0->interpolationTime;

    while (temp_s0->interpolationTime) {
        HuVecSubtract(temp_s0->outVec, &temp_s0->vec2, &temp_s0->vec1);
        HuVecMulScalar(temp_s0->outVec, 1.0f - ((1.0f / (f32)interpolationTime) * (f32)(temp_s0->interpolationTime - 1)), temp_s0->outVec);
        HuVecAdd(temp_s0->outVec, temp_s0->outVec, &temp_s0->vec1);
        temp_s0->interpolationTime--;
        HuPrcVSleep();
    }

    omDelPrcObj(NULL);
}

Process *func_800EBF2C_name_81(Vec *arg0, Vec *arg1, Vec *outVec, s32 interpolationTime) {
    Process *interpolationProcess = omAddPrcObj(func_800EBE60_name_81, 0x4002, 0, 0x50);
    UnkProcess *temp_v0_2 = HuMemMemoryAlloc(interpolationProcess->heap, sizeof(UnkProcess));

    interpolationProcess->user_data = temp_v0_2;
    temp_v0_2->vec1 = *arg0;
    temp_v0_2->vec2 = *arg1;
    temp_v0_2->outVec = outVec;
    temp_v0_2->interpolationTime = interpolationTime;
    return interpolationProcess;
}

void func_800EBFE0_name_81(s16 arg0, s32 arg1) {
    Vec sp10;
    Vec sp20;
    Vec sp30;
    GW_PLAYER *player;
    Process *proc;

    player = MBDGetPlayerStruct(arg0);
    func_800EB680_name_81(arg0, MBDMasuLinkMasuIdGet(player->clink, player->cidx), &sp10);
    func_800EB680_name_81(arg0, MBDMasuLinkMasuIdGet(player->nlink, player->nidx), &sp20);
    if (!(player->rev & 4)) {
        func_800EB708_name_81(&sp10, &sp20, &sp30);
    } else {
        func_800EB708_name_81(&sp20, &sp10, &sp30);
    }
    func_800EBC60_name_81(&player->player_obj->rot, &sp30, &player->player_obj->rot, arg1);
    proc = func_800EBF2C_name_81(&sp10, &sp20, &player->player_obj->coords, arg1);
    HuPrcChildLink(HuPrcCurrentGet(), proc);
    HuPrcChildWait();
}

void func_800EC114_name_81(void) {
}

void func_800EC11C_name_81(void) {
    UnkVecStruct2 *temp_s0 = HuPrcCurrentGet()->user_data;
    f32 temp_f20 = temp_s0->unk_1C;
    Vec *temp_s1 = &temp_s0->coords;

    while (!(HuVecDistance(&temp_s0->unk_00, temp_s1) < temp_f20)) {
        HuVecSubtract(temp_s0->unk_18, temp_s1, &temp_s0->unk_00);
        func_800D7828_name_81(temp_s0->unk_18);
        HuVecMulScalar(temp_s0->unk_18, temp_f20, temp_s0->unk_18);
        HuVecAdd(temp_s0->unk_18, temp_s0->unk_18, &temp_s0->unk_00);
        HuVecCopy3F(&temp_s0->unk_00, temp_s0->unk_18);
        HuPrcVSleep();
    }

    HuVecCopy3F(temp_s0->unk_18, &temp_s0->coords);
    omDelPrcObj(NULL);
}

Process *func_800EC1E4_name_81(Vec *arg0, Vec *arg1, Vec *out, f32 speed) {
    Process *temp_v0;
    SnowmanMoveWork *temp_v0_2;

    temp_v0 = omAddPrcObj(func_800EC11C_name_81, 0x4002, 0, 0x50);
    temp_v0_2 = HuMemMemoryAlloc(temp_v0->heap, sizeof(SnowmanMoveWork));
    temp_v0->user_data = temp_v0_2;
    temp_v0_2->pos = *arg0;
    temp_v0_2->dest = *arg1;
    temp_v0_2->out = out;
    temp_v0_2->speed = speed;
    return temp_v0;
}

void func_800EC298_name_81(void) {
    SnowmanMoveWork *work = HuPrcCurrentGet()->user_data;
    s32 done = FALSE;
    f32 speed = work->speed;
    Vec *dest = &work->dest;

    while (TRUE) {
        HuVecSubtract(work->out, dest, &work->pos);
        func_800D7828_name_81(work->out);
        HuVecMulScalar(work->out, speed, work->out);
        HuVecAdd(work->out, work->out, &work->pos);
        HuVecCopy3F(&work->pos, work->out);
        if (HuVecDistance(&work->pos, dest) < speed) {
            done = TRUE;
        }
        if (done) {
            break;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

Process *func_800EC36C_name_81(Vec *arg0, Vec *arg1, Vec *out, f32 speed) {
    Process *temp_v0;
    SnowmanMoveWork *temp_v0_2;

    temp_v0 = omAddPrcObj(func_800EC298_name_81, 0x4002, 0, 0x50);
    temp_v0_2 = HuMemMemoryAlloc(temp_v0->heap, sizeof(SnowmanMoveWork));
    temp_v0->user_data = temp_v0_2;
    temp_v0_2->pos = *arg0;
    temp_v0_2->dest = *arg1;
    temp_v0_2->out = out;
    temp_v0_2->speed = speed;
    return temp_v0;
}

void func_800EC420_name_81(s16 arg0, f32 arg1) {
    Vec sp10;
    Vec sp20;
    GW_PLAYER *player;
    Process *proc;

    player = MBDGetPlayerStruct(arg0);
    func_800EB680_name_81(arg0, MBDMasuLinkMasuIdGet(player->clink, player->cidx), &sp10);
    func_800EB680_name_81(arg0, MBDMasuLinkMasuIdGet(player->nlink, player->nidx), &sp20);
    if (!(player->rev & 4)) {
        func_800EB708_name_81(&sp10, &sp20, &player->player_obj->rot);
    } else {
        func_800EB708_name_81(&sp20, &sp10, &player->player_obj->rot);
    }
    proc = func_800EC1E4_name_81(&sp10, &sp20, &player->player_obj->coords, arg1);
    HuPrcChildLink(HuPrcCurrentGet(), proc);
    HuPrcChildWait();
}

void func_800EC548_name_81(s16 playerNo, Vec *cur, Vec *next, Vec *after, Vec *dir) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    s16 id;

    func_800EB680_name_81(playerNo, MBDMasuLinkMasuIdGet(player->clink, player->cidx), cur);
    func_800EB680_name_81(playerNo, MBDMasuLinkMasuIdGet(player->nlink, player->nidx), next);
    if (player->nnlink >= 0 && player->nnidx >= 0) {
        func_800EB680_name_81(playerNo, MBDMasuLinkMasuIdGet(player->nnlink, player->nnidx), after);
    } else {
        if (!(player->rev & 1)) {
            id = MBDMasuLinkMasuIdGet(player->nlink, player->nidx + 1);
        } else {
            id = MBDMasuLinkMasuIdGet(player->nlink, player->nidx - 1);
        }
        func_800EB680_name_81(playerNo, id, after);
    }
    if (!(player->rev & 4)) {
        func_800EB708_name_81(cur, next, dir);
    } else {
        func_800EB708_name_81(next, cur, dir);
    }
}

void func_800EC6F4_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    f32 *args = HuPrcCurrentGet()->user_data;
    s16 player = args[0];
    f32 speed = args[1];
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    Process *proc;
    Object *partner;
    f32 heading;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 0);
    if (!(gwPlayer->rev & 4)) {
        HuVecCopy3F(&from, &partner->coords);
        HuVecCopy3F(&to, &mid);
        HuVecCopy3F(&partner->rot, &dir);
    } else {
        func_800EB708_name_81(&gwPlayer->player_obj->coords, &partner->coords, &partner->rot);
        HuVecCopy3F(&from, &partner->coords);
        HuVecCopy3F(&to, &start);
    }
    HuPrcChildLink(proc, func_800EC36C_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    if (gwPlayer->rev & 4) {
        heading = func_800D76D0_name_81(&dir);
    } else {
        func_800EB708_name_81(&mid, &end, &dir);
        heading = func_800D76D0_name_81(&dir);
    }
    angle = heading + 0.0f;
    to.x = sindf(angle) * 12.0f + mid.x;
    to.z = cosdf(angle) * 12.0f + mid.z;
    to.y = mid.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800EC91C_name_81(s16 value, f32 speed) {
    Process *process = omAddPrcObj(func_800EC6F4_name_81, 0x4003, 0, 0x40);
    NamePrcFloatArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NamePrcFloatArgs));

    process->user_data = args;
    args->value = value;
    args->speed = speed;
    return process;
}

void func_800EC99C_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    f32 *args = HuPrcCurrentGet()->user_data;
    s16 player = args[0];
    f32 speed = args[1];
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    Process *proc;
    Object *partner;
    f32 heading;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 1);
    if (!(gwPlayer->rev & 4)) {
        func_800EB708_name_81(&partner->coords, &gwPlayer->player_obj->coords, &partner->rot);
        HuVecCopy3F(&from, &partner->coords);
        HuVecCopy3F(&to, &start);
    } else {
        HuVecCopy3F(&partner->rot, &dir);
        HuVecCopy3F(&from, &partner->coords);
        HuVecCopy3F(&to, &mid);
    }
    HuPrcChildLink(proc, func_800EC36C_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    if (!(gwPlayer->rev & 4)) {
        heading = func_800D76D0_name_81(&dir);
    } else {
        func_800EB708_name_81(&end, &mid, &dir);
        heading = func_800D76D0_name_81(&dir);
    }
    angle = heading + 180.0f;
    to.x = sindf(angle) * 12.0f + mid.x;
    to.z = cosdf(angle) * 12.0f + mid.z;
    to.y = mid.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800ECBB4_name_81(s16 value, f32 speed) {
    Process *process = omAddPrcObj(func_800EC99C_name_81, 0x4003, 0, 0x40);
    NamePrcFloatArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NamePrcFloatArgs));

    process->user_data = args;
    args->value = value;
    args->speed = speed;
    return process;
}

void func_800ECC34_name_81(s16 playerNo, f32 speed) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    Process *proc = HuPrcCurrentGet();

    if (player->stats.partners.frontID != -1) {
        HuPrcChildLink(proc, func_800EC91C_name_81(playerNo, speed));
    }
    if (player->stats.partners.backID != -1) {
        HuPrcChildLink(proc, func_800ECBB4_name_81(playerNo, speed));
    }
    func_800EC420_name_81(playerNo, speed);
    player->nnlink = -1;
    player->nnidx = -1;
}

void func_800ECD0C_name_81(s16 playerNo, s16 link, s16 idx) {
    GW_PLAYER *player;

    player = MBDGetPlayerStruct(playerNo);
    if (link > -1) {
        player->clink = link;
        player->nlink = link;
        player->blink = link;
    }
    if (idx > -1) {
        player->cidx = idx;
        player->nidx = idx + 1;
        player->bidx = idx - 1;
    }
}

void func_800ECD88_name_81(s16 playerNo, s16 arg1, s16 arg2) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);

    if (arg1 > -1) {
        player->nlink = arg1;
    }
    if (arg2 > -1) {
        player->nidx = arg2;
    }
}

void func_800ECDE8_name_81(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    temp_v0->rev |= 1;
}

void func_800ECE10_name_81(void) {
    GW_PLAYER *temp_v0;

    temp_v0 = MBDGetPlayerStruct(-1);
    temp_v0->rev &= 0xFE;
}

void func_800ECE38_name_81(s32 arg0) {
    Vec sp10;
    Vec sp20;
    GW_PLAYER *player;
    s16 id;

    player = MBDGetPlayerStruct(arg0);
    id = MBDMasuLinkMasuIdGet(player->clink, player->cidx);
    func_800EB680_name_81(arg0, id, &sp10);
    func_800EB680_name_81(arg0, MBDMasuLinkMasuIdGet(player->nlink, player->nidx), &sp20);
    if (!(player->rev & 4)) {
        func_800EB708_name_81(&sp10, &sp20, &player->player_obj->rot);
    } else {
        func_800EB708_name_81(&sp20, &sp10, &player->player_obj->rot);
    }
}

void func_800ECF1C_name_81(s32 playerIndex, Vec *frontDir, Vec *backDir) {
    Vec start;
    Vec mid;
    Vec end;
    Vec dir;
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    s16 playerNo = playerIndex;

    func_800EC548_name_81(playerNo, &start, &mid, &end, &dir);
    func_800EB680_name_81(playerNo, MBDMasuLinkMasuIdGet(player->blink, player->bidx), &end);
    if (!(player->rev & 4)) {
        f32 frontAngle;
        f32 backAngle;

        func_800EB708_name_81(&start, &mid, &dir);
        frontAngle = func_800D76D0_name_81(&dir) + 0.0f;
        frontDir->x = sindf(frontAngle) * 12.0f;
        frontDir->z = cosdf(frontAngle) * 12.0f;
        frontDir->y = 0.0f;
        func_800EB708_name_81(&end, &start, &dir);
        backAngle = func_800D76D0_name_81(&dir) + 180.0f;
        backDir->x = sindf(backAngle) * 12.0f;
        backDir->z = cosdf(backAngle) * 12.0f;
        backDir->y = 0.0f;
    } else {
        f32 frontAngle;
        f32 backAngle;

        func_800EB708_name_81(&start, &end, &dir);
        frontAngle = func_800D76D0_name_81(&dir) + 0.0f;
        frontDir->x = sindf(frontAngle) * 12.0f;
        frontDir->z = cosdf(frontAngle) * 12.0f;
        frontDir->y = 0.0f;
        func_800EB708_name_81(&mid, &start, &dir);
        backAngle = func_800D76D0_name_81(&dir) + 180.0f;
        backDir->x = sindf(backAngle) * 12.0f;
        backDir->z = cosdf(backAngle) * 12.0f;
        backDir->y = 0.0f;
    }
}

void func_800ED118_name_81(s32 playerIndex, Vec *frontDir, Vec *backDir) {
    Vec start;
    Vec mid;
    Vec end;
    Vec dir;
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    s16 playerNo = playerIndex;

    func_800EC548_name_81(playerNo, &start, &mid, &end, &dir);
    func_800EB680_name_81(playerNo, MBDMasuLinkMasuIdGet(player->blink, player->bidx), &end);
    if (!(player->rev & 4)) {
        func_800EB708_name_81(&start, &mid, frontDir);
        func_800EB708_name_81(&end, &start, backDir);
    } else {
        func_800EB708_name_81(&start, &end, frontDir);
        func_800EB708_name_81(&mid, &start, backDir);
    }
}

void func_800ED214_name_81(s32 playerIndex) {
    Vec sp10;
    Vec sp20;
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    Object *partner;

    func_800ECF1C_name_81(playerIndex, &sp10, &sp20);

    if (player->stats.partners.frontID != PARTNER_NONE) {
        partner = MBDGetPlayerPartnerRef(playerIndex, PARTNER_FRONT);
        HuVecCopy3F(&partner->coords, &player->player_obj->coords);
        HuVecAdd(&partner->coords, &partner->coords, &sp10);
        func_800D7828_name_81(&sp10);
        HuVecCopy3F(&partner->rot, &sp10);
    }

    if (player->stats.partners.backID != PARTNER_NONE) {
        partner = MBDGetPlayerPartnerRef(playerIndex, PARTNER_BACK);
        HuVecCopy3F(&partner->coords, &player->player_obj->coords);
        HuVecAdd(&partner->coords, &partner->coords, &sp20);
        func_800D7828_name_81(&sp20);
        func_800D7934_name_81(&sp20, 180.0f);
        HuVecCopy3F(&partner->rot, &sp20);
    }
}

void func_800ED31C_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    s32 *args = HuPrcCurrentGet()->user_data;
    s32 time = args[1];
    s16 player = args[0];
    Process *proc;
    Object *partner;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 0);
    func_800EB708_name_81(&start, &mid, &dir);
    angle = func_800D76D0_name_81(&dir) + 0.0f;
    to.x = sindf(angle) * 12.0f + start.x;
    to.z = cosdf(angle) * 12.0f + start.z;
    to.y = start.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EBF2C_name_81(&from, &to, &partner->coords, time));
    func_800EF7C8_name_81(partner, 5.0f, -5.0f / (time / 2));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800ED4AC_name_81(s16 id, s32 arg) {
    Process *process = omAddPrcObj(func_800ED31C_name_81, 0x4003, 0, 0x40);
    NameEventArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NameEventArgs));

    process->user_data = args;
    args->id = id;
    args->arg = arg;
    return process;
}

void func_800ED520_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    f32 *args = HuPrcCurrentGet()->user_data;
    s16 player = args[0];
    f32 speed = args[1];
    Process *proc;
    Object *partner;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 0);
    func_800EB708_name_81(&start, &mid, &dir);
    angle = func_800D76D0_name_81(&dir) + 0.0f;
    to.x = sindf(angle) * 12.0f + start.x;
    to.z = cosdf(angle) * 12.0f + start.z;
    to.y = start.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800ED68C_name_81(s16 value, f32 speed) {
    Process *process = omAddPrcObj(func_800ED520_name_81, 0x4003, 0, 0x40);
    NamePrcFloatArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NamePrcFloatArgs));

    process->user_data = args;
    args->value = value;
    args->speed = speed;
    return process;
}

Process *func_800ED70C_name_81(s32 player, s32 instant) {
    Process *process = NULL;

    if (MBDGetPlayerStruct(player)->stats.partners.frontID != -1) {
        if (instant) {
            process = func_800ED4AC_name_81(player, 15);
        } else {
            process = func_800ED68C_name_81(player, 3.0f);
        }
    }
    return process;
}

void func_800ED788_name_81(s32 arg0) {
    Process *process;

    if (GwSystem.current_board_index == 3) {
        process = func_800ED70C_name_81(arg0, 1);
    } else {
        process = func_800ED70C_name_81(arg0, 0);
    }
    if (process != NULL) {
        HuPrcChildLink(HuPrcCurrentGet(), process);
        HuPrcChildWait();
    }
}

void func_800ED7EC_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    s32 *args = HuPrcCurrentGet()->user_data;
    s16 player = args[0];
    s32 speed = args[1];
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    Process *proc;
    Object *partner;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    func_800EB680_name_81(player, MBDMasuLinkMasuIdGet(gwPlayer->blink, gwPlayer->bidx), &end);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 1);
    func_800EB708_name_81(&end, &start, &dir);
    angle = func_800D76D0_name_81(&dir) + 180.0f;
    to.x = sindf(angle) * 12.0f + start.x;
    to.z = cosdf(angle) * 12.0f + start.z;
    to.y = start.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EBF2C_name_81(&from, &to, &partner->coords, speed));
    func_800EF7C8_name_81(partner, 5.0f, -5.0f / (speed / 2));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800ED9C4_name_81(s16 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_800ED7EC_name_81, 0x4003, 0, 0x40);
    NamePrcArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NamePrcArgs));

    process->user_data = args;
    args->arg0 = arg0;
    args->arg1 = arg1;
    return process;
}

void func_800EDA38_name_81(void) {
    Vec start;
    Vec mid;
    Vec end;
    Vec from;
    Vec to;
    Vec dir;
    f32 *args = HuPrcCurrentGet()->user_data;
    s16 player = args[0];
    f32 speed = args[1];
    GW_PLAYER *gwPlayer = MBDGetPlayerStruct(player);
    Process *proc;
    Object *partner;
    f32 angle;

    func_800EC548_name_81(player, &start, &mid, &end, &dir);
    func_800EB680_name_81(player, MBDMasuLinkMasuIdGet(gwPlayer->blink, gwPlayer->bidx), &end);
    proc = HuPrcCurrentGet();
    partner = MBDGetPlayerPartnerRef(player, 1);
    func_800EB708_name_81(&end, &start, &dir);
    angle = func_800D76D0_name_81(&dir) + 180.0f;
    to.x = sindf(angle) * 12.0f + start.x;
    to.z = cosdf(angle) * 12.0f + start.z;
    to.y = start.y;
    HuVecCopy3F(&from, &partner->coords);
    HuVecCopy3F(&partner->rot, &dir);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&from, &to, &partner->coords, speed));
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

Process *func_800EDBEC_name_81(s16 value, f32 speed) {
    Process *process = omAddPrcObj(func_800EDA38_name_81, 0x4003, 0, 0x40);
    NamePrcFloatArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NamePrcFloatArgs));

    process->user_data = args;
    args->value = value;
    args->speed = speed;
    return process;
}

Process *func_800EDC6C_name_81(s32 player, s32 instant) {
    Process *process = NULL;

    if (MBDGetPlayerStruct(player)->stats.partners.backID != -1) {
        if (instant) {
            process = func_800ED9C4_name_81(player, 15);
        } else {
            process = func_800EDBEC_name_81(player, 3.0f);
        }
    }
    return process;
}

void func_800EDCE8_name_81(s32 arg0) {
    Process *process;

    if (GwSystem.current_board_index == 3) {
        process = func_800EDC6C_name_81(arg0, 1);
    } else {
        process = func_800EDC6C_name_81(arg0, 0);
    }
    if (process != NULL) {
        HuPrcChildLink(HuPrcCurrentGet(), process);
        HuPrcChildWait();
    }
}
