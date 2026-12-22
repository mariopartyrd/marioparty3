#include "common.h"

extern u16 D_800D530C_main;

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_80107DD8_majinlamp(omObjData *);

void func_80107E64_majinlamp(void);

extern omObjData *D_80108350_majinlamp[32];

extern s16 D_80108338_majinlamp;
extern s16 D_8010833A_majinlamp;

void func_80106E74_majinlamp(void);
void func_8010771C_majinlamp(void);

extern s32 D_8010833C_majinlamp;
void func_80107F54_majinlamp(void);
void func_80107E40_majinlamp(void);
void func_80107D98_majinlamp(void);
void func_80107E1C_majinlamp(omObjData *);

extern f32 D_801080D0_majinlamp;
extern f32 D_801080D4_majinlamp;
extern f32 D_801080D8_majinlamp;
extern f32 D_801080DC_majinlamp;
extern f32 D_801080E0_majinlamp;
extern f32 D_801080E4_majinlamp;
extern Vec D_801082E4_majinlamp;
extern Vec D_801082F0_majinlamp;
extern Vec D_801082FC_majinlamp;
extern Vec D_80108308_majinlamp;
extern Vec D_80108314_majinlamp;
extern Vec D_80108320_majinlamp;

extern s16 D_801080E8_majinlamp;
extern s16 D_801080EA_majinlamp;
extern s16 D_801080EC_majinlamp;
extern f32 D_801080F0_majinlamp;
extern Object *D_8010832C_majinlamp;
extern GW_PLAYER *D_80108334_majinlamp;
extern Object *D_80108330_majinlamp;
extern s32 D_80108124_majinlamp;

void func_80107EA0_majinlamp(void);
extern Process *D_801082E0_majinlamp;

extern Vec D_801080F4_majinlamp[4];
extern s16 D_8010833E_majinlamp;
extern s16 D_80108340_majinlamp[2];
Object *MBModelFileCreate(s32, s32, f32, f32, u32 *);
void MBModelDispOn(Object *);
void MBMotionSet(Object *, s16, u16);
void MBPlayerMotionSet(s32, s16, u16);
Process *MBPlayerPosMoveCreate(Vec *, Vec *, Vec *, s32);
void MBVecForwardSet(Vec *);
void func_80007DD8_main(s16);
void func_8008A120_main(f32 *, f32);
Process *func_800ED128_shared_board(Vec *, Vec *, Vec *, s32);

typedef struct MajinLampMotTbl {
    /* 0x00 */ s32 file[8];
} MajinLampMotTbl;
extern s16 D_800C9930_main;
extern u32 *D_80101734_shared_board[];
Object *MBModelCreate(u8, u32 *);
void MBModelDispOff(Object *);
GW_PLAYER *MBPlayerGet(s32);
void MBPlayerModelCreate(s16, u32 *, s32);
void func_800F2388_shared_board(s32, s16, s16, s16, u16);
void MBDlgResultWinExec(s32);
void MBDlgWinExecY(s16, s32, s32);
s16 func_80017AD8_main(s32);

void func_801059A0_majinlamp(void) {
    D_8010833C_majinlamp = GwSystem.current_player_index;
    omInitObjMan(0x50, 0x50);
    func_80107F54_majinlamp();
    func_80107E40_majinlamp();
    func_8005A6B0_main();
    omAddPrcObj(func_80107D98_majinlamp, 0x300, 0x4000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80107E1C_majinlamp);
}

void func_80105A20_majinlamp(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80108350_majinlamp[i] = NULL;
    }
}

void func_80105B14_majinlamp(omObjData *);
void func_80105E2C_majinlamp(omObjData *);
void func_801067EC_majinlamp(omObjData *);

void func_80105A50_majinlamp(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        omObjData *obj = D_80108350_majinlamp[i];

        if (obj == NULL) {
            continue;
        }
        if (obj->func == func_80105B14_majinlamp || obj->func == func_80105E2C_majinlamp || obj->func == func_801067EC_majinlamp) {
            if (D_80108350_majinlamp[i]->stat & 4) {
                D_80108350_majinlamp[i]->data = NULL;
                omDelObj(D_80108350_majinlamp[i]);
            }
        }
    }
}

void func_80105B14_majinlamp(omObjData *obj) {
    Object *target = obj->data;

    obj->work[1]--;
    if (target == NULL) {
        if (obj->work[1] == 0) {
            GwPlayer[obj->work[0]].player_obj->coords.x = obj->trans.x;
            GwPlayer[obj->work[0]].player_obj->coords.y = obj->trans.y;
            GwPlayer[obj->work[0]].player_obj->coords.z = obj->trans.z;
            omDelObj(obj);
            return;
        }
        GwPlayer[obj->work[0]].player_obj->coords.x += obj->scale.x;
        GwPlayer[obj->work[0]].player_obj->coords.y += obj->scale.y;
        GwPlayer[obj->work[0]].player_obj->coords.z += obj->scale.z;
        return;
    }
    if (obj->work[1] == 0) {
        target->coords.x = obj->trans.x;
        target->coords.y = obj->trans.y;
        target->coords.z = obj->trans.z;
        obj->data = NULL;
        omDelObj(obj);
        return;
    }
    target->coords.x += obj->scale.x;
    target->coords.y += obj->scale.y;
    target->coords.z += obj->scale.z;
}

omObjData *func_80105CA8_majinlamp(s32 player, Vec *pos, s32 time, Object *target) {
    omObjData *obj = omAddObj(0x1000, 0, 0, -1, func_80105B14_majinlamp);
    s32 i;

    obj->work[0] = player;
    obj->work[1] = time;
    obj->trans.x = pos->x;
    obj->trans.y = pos->y;
    obj->trans.z = pos->z;
    if (target == NULL) {
        obj->scale.x = (pos->x - GwPlayer[player].player_obj->coords.x) / time;
        obj->scale.y = (pos->y - GwPlayer[player].player_obj->coords.y) / time;
        obj->scale.z = (pos->z - GwPlayer[player].player_obj->coords.z) / time;
    } else {
        obj->scale.x = (pos->x - target->coords.x) / time;
        obj->scale.y = (pos->y - target->coords.y) / time;
        obj->scale.z = (pos->z - target->coords.z) / time;
    }
    obj->data = target;
    for (i = 0; i < 32; i++) {
        if (D_80108350_majinlamp[i] == NULL) {
            D_80108350_majinlamp[i] = obj;
            break;
        }
    }
    return obj;
}

#define MJL_ARC(o, f) (sinf((f32)(o)->work[1] * 180.0f / (f32)(o)->work[2] * M_DTOR) * (o)->rot.f - sinf((f32)((o)->work[1] + 1) * 180.0f / (f32)(o)->work[2] * M_DTOR) * (o)->rot.f)

void func_80105E2C_majinlamp(omObjData *arg0) {
    Object *obj = arg0->data;

    arg0->work[1]--;
    if (obj == NULL) {
        if (arg0->work[1] == 0) {
            GwPlayer[arg0->work[0]].player_obj->coords.x = arg0->trans.x;
            GwPlayer[arg0->work[0]].player_obj->coords.y = arg0->trans.y;
            GwPlayer[arg0->work[0]].player_obj->coords.z = arg0->trans.z;
            omDelObj(arg0);
            return;
        }
        GwPlayer[arg0->work[0]].player_obj->coords.x += arg0->scale.x;
        GwPlayer[arg0->work[0]].player_obj->coords.y += arg0->scale.y;
        GwPlayer[arg0->work[0]].player_obj->coords.z += arg0->scale.z;
        GwPlayer[arg0->work[0]].player_obj->coords.x += MJL_ARC(arg0, x);
        GwPlayer[arg0->work[0]].player_obj->coords.y += MJL_ARC(arg0, y);
        GwPlayer[arg0->work[0]].player_obj->coords.z += MJL_ARC(arg0, z);
    } else {
        if (arg0->work[1] == 0) {
            obj->coords.x = arg0->trans.x;
            obj->coords.y = arg0->trans.y;
            obj->coords.z = arg0->trans.z;
            arg0->data = NULL;
            omDelObj(arg0);
            return;
        }
        obj->coords.x += arg0->scale.x;
        obj->coords.y += arg0->scale.y;
        obj->coords.z += arg0->scale.z;
        obj->coords.x += MJL_ARC(arg0, x);
        obj->coords.y += MJL_ARC(arg0, y);
        obj->coords.z += MJL_ARC(arg0, z);
    }
}

void func_80105E2C_majinlamp(omObjData *);

omObjData *func_80106634_majinlamp(s32 target, Vec *pos, s32 time, Vec *rot) {
    s32 player = -1;
    omObjData *obj = omAddObj(0x1000, 0, 0, -1, func_80105E2C_majinlamp);
    s32 i;

    if (target >= 0) {
        player = target;
        target = 0;
        obj->work[0] = player;
    }
    obj->work[1] = time;
    obj->work[2] = time;
    obj->trans.x = pos->x;
    obj->trans.y = pos->y;
    obj->trans.z = pos->z;
    if (target == 0) {
        obj->scale.x = (pos->x - GwPlayer[player].player_obj->coords.x) / time;
        obj->scale.y = (pos->y - GwPlayer[player].player_obj->coords.y) / time;
        obj->scale.z = (pos->z - GwPlayer[player].player_obj->coords.z) / time;
    } else {
        obj->scale.x = (pos->x - ((Object *)target)->coords.x) / time;
        obj->scale.y = (pos->y - ((Object *)target)->coords.y) / time;
        obj->scale.z = (pos->z - ((Object *)target)->coords.z) / time;
    }
    obj->rot.x = rot->x;
    obj->rot.y = rot->y;
    obj->rot.z = rot->z;
    obj->data = (void *)target;
    for (i = 0; i < 32; i++) {
        if (D_80108350_majinlamp[i] == NULL) {
            D_80108350_majinlamp[i] = obj;
            break;
        }
    }
    return obj;
}

void func_801067EC_majinlamp(omObjData *obj) {
    Object *target = obj->data;

    obj->work[1]--;
    if (target == NULL) {
        if (obj->work[1] == 0) {
            GwPlayer[obj->work[0]].player_obj->rot.x = obj->rot.x;
            GwPlayer[obj->work[0]].player_obj->rot.y = obj->rot.y;
            GwPlayer[obj->work[0]].player_obj->rot.z = obj->rot.z;
            omDelObj(obj);
            return;
        }
        obj->scale.y += obj->scale.x;
        GwPlayer[obj->work[0]].player_obj->rot.x = sinf(obj->scale.y * (M_PI / 180.0));
        GwPlayer[obj->work[0]].player_obj->rot.y = 0.0f;
        GwPlayer[obj->work[0]].player_obj->rot.z = cosf(obj->scale.y * (M_PI / 180.0));
    } else {
        if (obj->work[1] == 0) {
            target->rot.x = obj->rot.x;
            target->rot.y = obj->rot.y;
            target->rot.z = obj->rot.z;
            obj->data = NULL;
            omDelObj(obj);
            return;
        }
        obj->scale.y += obj->scale.x;
        target->rot.x = sinf(obj->scale.y * (M_PI / 180.0));
        target->rot.y = 0.0f;
        target->rot.z = cosf(obj->scale.y * (M_PI / 180.0));
    }
}

void MBVecDirGet(Vec *arg0, Vec *arg1, Vec *arg2);
f32 MBVecAngleGet(Vec *arg0);

omObjData *func_801069B8_majinlamp(s32 player, Vec *target, s32 time, Object *model) {
    Vec dir;
    omObjData *obj;
    f32 start;
    f32 end;
    s32 i;

    if (model == NULL) {
        MBVecDirGet(&GwPlayer[player].player_obj->coords, target, &dir);
    } else {
        MBVecDirGet(&model->coords, target, &dir);
    }
    obj = omAddObj(0x1000, 0, 0, -1, func_801067EC_majinlamp);
    obj->work[0] = player;
    obj->work[1] = time;
    obj->rot.x = dir.x;
    obj->rot.y = dir.y;
    obj->rot.z = dir.z;
    if (model == NULL) {
        start = MBVecAngleGet(&GwPlayer[player].player_obj->rot);
        end = MBVecAngleGet(&dir);
        if (end < start) {
            if (start - end >= 180.0f) {
                end += 360.0f;
            }
        } else if (end - start >= 180.0f) {
            start += 360.0f;
        }
    } else {
        start = MBVecAngleGet(&model->rot);
        end = MBVecAngleGet(&dir);
        if (end < start) {
            if (start - end >= 180.0f) {
                end += 360.0f;
            }
        } else if (end - start >= 180.0f) {
            start += 360.0f;
        }
    }
    obj->scale.y = start;
    obj->scale.x = (end - start) / time;
    obj->data = model;
    for (i = 0; i < 32; i++) {
        if (D_80108350_majinlamp[i] == NULL) {
            D_80108350_majinlamp[i] = obj;
            break;
        }
    }
    return obj;
}

void func_8001E888_main(s16, s32, f32, s32, s32, char *, s32);

void func_80106BB0_majinlamp(omObjData *obj) {
    func_8001E888_main(D_80108330_majinlamp->omObj1->model[0], 0, obj->trans.x, 64, 64, "bg_in", 0);
    obj->trans.x += 1.0f;
    if (D_80108124_majinlamp != 0) {
        func_8001E888_main(D_80108330_majinlamp->omObj1->model[0], 0, obj->trans.y, 64, 64, "bg_out", 0);
        obj->trans.y += 1.0f;
    }
    if (obj->trans.x >= 64.0f) {
        obj->trans.x -= 64.0f;
    }
    if (obj->trans.y >= 64.0f) {
        obj->trans.y -= 64.0f;
    }
    if (obj->trans.x <= -64.0f) {
        obj->trans.x += 64.0f;
    }
    if (obj->trans.y <= -64.0f) {
        obj->trans.y += 64.0f;
    }
}

typedef struct MajinLampBob {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ f32 angle;
} MajinLampBob;

void func_80106D3C_majinlamp(MajinLampBob *bob) {
    if (D_801080EC_majinlamp != 0) {
        D_8010832C_majinlamp->velocity.x = sindf(bob->angle) * 30.0f;
        bob->angle += 2.0f;
        if (bob->angle >= 360.0f) {
            bob->angle -= 360.0f;
        }
    }
    if (D_801080E8_majinlamp != 0) {
        D_80108334_majinlamp->player_obj->velocity.x = D_801080F0_majinlamp * D_8010832C_majinlamp->scale.x + D_8010832C_majinlamp->velocity.x;
        HuVecCopy3F(&D_80108334_majinlamp->player_obj->coords, &D_8010832C_majinlamp->coords);
        HuVecCopy3F(&D_80108334_majinlamp->player_obj->scale, &D_8010832C_majinlamp->scale);
    }
    if (D_801080EA_majinlamp != 0) {
        D_80108334_majinlamp->player_obj->rot.x = D_8010832C_majinlamp->rot.x;
        D_80108334_majinlamp->player_obj->rot.z = D_8010832C_majinlamp->rot.z;
    }
}

const MajinLampMotTbl D_80108270_majinlamp = { { 0x000200A4, 0x000300A4, 0x000700A4, 0x000400A4, 0x000500A4, 0x000600A4, 0x000800A4, 0x0009001B } };
const MajinLampMotTbl D_80108290_majinlamp = { { 0x000200AB, 0x000300AB, 0x000700AB, 0x000400AB, 0x000500AB, 0x000600AB, 0x000800AB, 0x00090027 } };

void func_80106E74_majinlamp(void) {
    void *data;
    omObjData *obj;
    f32 speed;
    f32 angle;
    s32 i;

    D_80108338_majinlamp = HuSprGrpCreate(1, 5);
    data = DataRead(0x1301BF);
    D_8010833A_majinlamp = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108338_majinlamp, 0, D_8010833A_majinlamp, 0);
    HuSprPriSet(D_80108338_majinlamp, 0, 10);
    func_800550F4_main(D_80108338_majinlamp, 0, 1);
    HuSprAttrSet(D_80108338_majinlamp, 0, 0x5000);
    func_80054904_main(D_80108338_majinlamp, 0, 160, 120);
    HuSprScaleSet(D_80108338_majinlamp, 0, 50.0f, 50.0f);
    D_80108334_majinlamp = MBPlayerGet(D_8010833C_majinlamp);
    MBPlayerModelCreate(D_8010833E_majinlamp, D_80101734_shared_board[GwPlayer[D_8010833C_majinlamp].chr], 2);
    ({
        MajinLampMotTbl mot[2];

        mot[0] = D_80108270_majinlamp;
        mot[1] = D_80108290_majinlamp;
        D_80108340_majinlamp[0] = func_80017790_main(D_80108334_majinlamp->player_obj->omObj1->model[0], 2, GwPlayer[D_8010833C_majinlamp].chr, mot[0].file[GwPlayer[D_8010833C_majinlamp].chr]);
        D_80108340_majinlamp[1] = func_80017AD8_main(mot[1].file[GwPlayer[D_8010833C_majinlamp].chr]);
        func_80017954_main(D_80108334_majinlamp->player_obj->omObj1->model[0], 2, GwPlayer[D_8010833C_majinlamp].chr, D_80108340_majinlamp[0]);
    });
    MBPlayerMotionSet(D_8010833C_majinlamp, 4, 2);
    HuVecCopyXYZ(&D_80108334_majinlamp->player_obj->coords, 150.0f, -100.0f, 3000.0f);
    D_80108334_majinlamp->player_obj->flags |= 1;
    D_8010832C_majinlamp = MBModelCreate(0x25, NULL);
    HuVecCopyXYZ(&D_8010832C_majinlamp->coords, -150.0f, -50.0f, 3000.0f);
    obj = omAddObj(0x1000, 0, 0, -1, (void (*)(omObjData *))func_80106D3C_majinlamp);
    obj->rot.y = 0.0f;
    obj->scale.x = 0.0f;
    D_800C9930_main = func_8004A5C4_main(60);
    HuAudFXPlay(0x129);
    WipeColorSet(255, 255, 255);
    WipeCreateIn(11, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(30);
    func_800F2388_shared_board(D_8010833C_majinlamp, -1, 0, 10, 2);
    HuPrcSleep(15);
    MBDlgResultWinExec(0x3A17);
    D_801080EC_majinlamp = 0;
    speed = 20.0f;
    while (D_8010832C_majinlamp->velocity.x < 1000.0f) {
        D_8010832C_majinlamp->velocity.x += speed;
        speed += 5.0f;
        HuPrcVSleep();
    }
    HuVecCopyXYZ(&D_8010832C_majinlamp->coords, -1600.0f, -100.0f, 1600.0f);
    D_801080EC_majinlamp = 1;
    func_8008A120_main(HmfModelData[D_8010832C_majinlamp->omObj1->model[0]].mtx, 60.0f);
    D_8010832C_majinlamp->rot.x = sindf(45.0f);
    D_8010832C_majinlamp->rot.z = cosdf(45.0f);
    speed = 50.0f;
    while (D_8010832C_majinlamp->coords.x < 0.0f) {
        D_8010832C_majinlamp->coords.x += speed * 2.0f;
        D_8010832C_majinlamp->coords.z += speed * 2.0f;
        speed -= 1.6f;
        if (speed <= 5.0f) {
            speed = 5.0f;
        }
        HuPrcVSleep();
    }
    MBPlayerMotionSet(D_8010833C_majinlamp, 2, 0);
    {
        Vec land = { 0.0f, -90.0f, 3200.0f };

        MBPlayerPosMoveCreate(&D_80108334_majinlamp->player_obj->coords, &land, &D_80108334_majinlamp->player_obj->coords, 20);
        D_80108334_majinlamp->player_obj->velocity.y = 30.0f;
        D_80108334_majinlamp->player_obj->velocity.z = -2.5f;
        HuPrcSleep(20);
        D_80108334_majinlamp->player_obj->velocity.y = D_80108334_majinlamp->player_obj->velocity.z = 0.0f;
        D_801080F0_majinlamp = D_80108334_majinlamp->player_obj->coords.y - D_8010832C_majinlamp->coords.y - 15.0f;
        D_801080E8_majinlamp = 1;
        D_801080EA_majinlamp = 1;
        MBPlayerMotionSet(D_8010833C_majinlamp, -1, 2);
        {
            Vec look = { 500.0f, 0.0f, 4000.0f };

            func_801069B8_majinlamp(D_8010833C_majinlamp, &look, 5, NULL);
            HuPrcSleep(5);
            MBDlgWinExecY(-1, 0x3A18, 40);
            HuAudFXPlay(0x12B);
            {
                Vec away = { 200.0f, 200.0f, 5000.0f };
                Vec arc = { 0.0f, 0.0f, -200.0f };

                func_801069B8_majinlamp(0, &away, 30, D_8010832C_majinlamp);
                func_80106634_majinlamp((s32)D_8010832C_majinlamp, &away, 30, &arc);
            }
        }
    }
    angle = 60.0f;
    for (i = 0; i < 30; i++) {
        func_8008A120_main(HmfModelData[D_8010832C_majinlamp->omObj1->model[0]].mtx, angle);
        func_8008A120_main(HmfModelData[D_80108334_majinlamp->player_obj->omObj1->model[0]].mtx, angle - 60.0f);
        angle -= 2.0f;
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    WipeColorSet(255, 255, 255);
    WipeCreateOut(11, 2);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    MBModelDispOff(D_80108334_majinlamp->player_obj);
    MBModelDispOff(D_8010832C_majinlamp);
    func_80055458_main(D_80108338_majinlamp, 0, 0);
}

void func_8010771C_majinlamp(void) {
    Vec prev[2];
    Vec move[2];
    s16 sound;
    s32 i;

    D_80108330_majinlamp = MBModelFileCreate(0x1301F6, -1, 1.0f, 0.0f, NULL);
    HuVecCopyXYZ(&D_80108330_majinlamp->scale, 2.0f, 2.0f, 2.0f);
    func_8001C954_main(D_80108330_majinlamp->omObj1->model[0]);
    func_8001C92C_main(D_80108330_majinlamp->omObj1->model[0], 0.25f);
    HuVecCopyXYZ(&D_80108330_majinlamp->scale, 4.0f, 4.0f, 4.0f);
    func_8001C8A8_main(D_80108330_majinlamp->omObj1->model[0], 2);
    omAddObj(0x1000, 0, 0, -1, func_80106BB0_majinlamp);
    D_801080D0_majinlamp = 45.0f;
    D_801080DC_majinlamp = 100.0f;
    D_801080E0_majinlamp = 10.0f;
    D_801080E4_majinlamp = 20000.0f;
    func_8008A120_main(HmfModelData[D_8010832C_majinlamp->omObj1->model[0]].mtx, 60.0f);
    func_8008A120_main(HmfModelData[D_80108334_majinlamp->player_obj->omObj1->model[0]].mtx, 0.0f);
    HuVecCopy3F(&D_80108334_majinlamp->player_obj->coords, &D_801080F4_majinlamp[0]);
    HuVecCopy3F(&D_8010832C_majinlamp->coords, &D_801080F4_majinlamp[0]);
    MBMotionSet(D_80108334_majinlamp->player_obj, -1, 2);
    MBVecForwardSet(&D_80108334_majinlamp->player_obj->rot);
    MBVecForwardSet(&D_8010832C_majinlamp->rot);
    D_801080F0_majinlamp = 0.0f;
    D_801080E8_majinlamp = 1;
    D_801080EA_majinlamp = 1;
    WipeColorSet(255, 255, 255);
    WipeCreateIn(11, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    sound = HuAudFXPlay(0x12A);
    MBModelDispOn(D_80108334_majinlamp->player_obj);
    MBModelDispOn(D_8010832C_majinlamp);
    for (i = 0; i <= 180; i += 2) {
        HuVecCopy3F(&prev[0], &D_80108334_majinlamp->player_obj->coords);
        HuVecCopy3F(&D_80108334_majinlamp->player_obj->coords, &D_801080F4_majinlamp[0]);
        HuVecSubtract(&move[0], &D_801080F4_majinlamp[2], &D_801080F4_majinlamp[0]);
        HuVecMulScalar(&move[0], sindf(i / 2), &move[0]);
        HuVecAdd(&D_80108334_majinlamp->player_obj->coords, &move[0], &D_80108334_majinlamp->player_obj->coords);
        move[1].x = -sindf(i * 2) * (500 - i);
        move[1].y = -sindf(i * 2) * (300 - i);
        move[1].z = 0.0f;
        HuVecAdd(&D_80108334_majinlamp->player_obj->coords, &move[1], &D_80108334_majinlamp->player_obj->coords);
        MBVecDirGet(&prev[0], &D_80108334_majinlamp->player_obj->coords, &D_80108334_majinlamp->player_obj->rot);
        HuVecCopy3F(&D_8010832C_majinlamp->coords, &D_80108334_majinlamp->player_obj->coords);
        HuVecCopy3F(&D_8010832C_majinlamp->rot, &D_80108334_majinlamp->player_obj->rot);
        HuPrcVSleep();
    }
    D_80108124_majinlamp = 1;
    D_801080EA_majinlamp = 0;
    MBVecForwardSet(&move[1]);
    HuVecCopy3F(&move[0], &D_80108334_majinlamp->player_obj->rot);
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&D_80108334_majinlamp->player_obj->rot, &move[1], &D_80108334_majinlamp->player_obj->rot, 10));
    HuPrcChildWait();
    func_80007DD8_main(sound);
    func_8004ACE0_main(0x2BD, D_8010833E_majinlamp);
    func_80017954_main(D_80108334_majinlamp->player_obj->omObj1->model[0], 2, GwPlayer[D_8010833C_majinlamp].chr, D_80108340_majinlamp[1]);
    MBPlayerMotionSet(D_8010833C_majinlamp, 5, 2);
    HuPrcSleep(50);
    MBVecDirGet(&D_80108334_majinlamp->player_obj->coords, &D_801080F4_majinlamp[3], &move[0]);
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&D_80108334_majinlamp->player_obj->rot, &move[0], &D_80108334_majinlamp->player_obj->rot, 10));
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&D_8010832C_majinlamp->rot, &move[0], &D_8010832C_majinlamp->rot, 10));
    HuPrcChildWait();
    D_801080EA_majinlamp = 1;
    HuPrcSleep(10);
    HuAudFXPlay(0x12B);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&D_80108334_majinlamp->player_obj->coords, &D_801080F4_majinlamp[3], &D_80108334_majinlamp->player_obj->coords, 20));
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&D_8010832C_majinlamp->coords, &D_801080F4_majinlamp[3], &D_8010832C_majinlamp->coords, 20));
    HuPrcSleep(10);
    WipeColorSet(255, 255, 255);
    WipeCreateOut(11, 20);
    HuPrcChildWait();
}

void func_80107D98_majinlamp(void) {
    func_80106E74_majinlamp();
    func_8010771C_majinlamp();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107DD8_majinlamp(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        func_801080C4_majinlamp();
        func_80107E64_majinlamp();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_80107E1C_majinlamp(omObjData *arg0) {
    if (D_800D530C_main != 0) {
        arg0->func = func_80107DD8_majinlamp;
    }
}

void func_80107E40_majinlamp(void) {
    MBModelInit();
    func_800F26E8_shared_board();
}

void func_80107E64_majinlamp(void) {
    HuSprKill(D_8010833A_majinlamp);
    HuSprGrpKill(D_80108338_majinlamp);
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_80107EA0_majinlamp(void) {
    while (TRUE) {
        Hu3DCamSetPerspective(0, D_801080D0_majinlamp, D_801080D4_majinlamp, D_801080D8_majinlamp);
        Hu3DCamSetPositionOrientation(0, &D_801082E4_majinlamp, &D_801082F0_majinlamp, &D_801082FC_majinlamp);
        Hu3DCamUpdateMtx(0);
        Hu3DCamSetPerspective(1, D_801080DC_majinlamp, D_801080E0_majinlamp, D_801080E4_majinlamp);
        Hu3DCamSetPositionOrientation(1, &D_80108308_majinlamp, &D_80108314_majinlamp, &D_80108320_majinlamp);
        Hu3DCamUpdateMtx(1);
        HuPrcVSleep();
    }
}

void func_80107F54_majinlamp(void) {
    Hu3DCamInit(2);
    D_801082E0_majinlamp = omAddPrcObj(func_80107EA0_majinlamp, 0x1001, 0, 0);
    omPrcSetStatBit(D_801082E0_majinlamp, 0x80);
    HuVecCopyXYZ(&D_801082E4_majinlamp, 0.0f, 0.0f, 5000.0f);
    HuVecCopyXYZ(&D_801082F0_majinlamp, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_801082FC_majinlamp, 0.0f, 1.0f, 0.0f);
    Hu3DCamSetPerspective(0, D_801080D0_majinlamp, D_801080D4_majinlamp, D_801080D8_majinlamp);
    Hu3DCamSetPositionOrientation(0, &D_801082E4_majinlamp, &D_801082F0_majinlamp, &D_801082FC_majinlamp);
    Hu3DCamUpdateMtx(0);
    HuVecCopyXYZ(&D_80108308_majinlamp, 0.0f, 0.0f, 5000.0f);
    HuVecCopyXYZ(&D_80108314_majinlamp, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_80108320_majinlamp, 0.0f, 1.0f, 0.0f);
    Hu3DCamSetPerspective(1, D_801080DC_majinlamp, D_801080E0_majinlamp, D_801080E4_majinlamp);
    Hu3DCamSetPositionOrientation(1, &D_80108308_majinlamp, &D_80108314_majinlamp, &D_80108320_majinlamp);
    Hu3DCamUpdateMtx(1);
}

void func_801080C4_majinlamp(void) {
}
