#include "common.h"
#include "overlays/minigame.h"
#include "game/data.h"
#include "game/hmfman.h"
#include "include_asm.h"

typedef struct MinigameTimerC {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 unk0C;
} MinigameTimerC;

typedef struct MinigameE5848Work {
    /* 0x00 */ char unk00[0x50];
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[7];
    /* 0x59 */ s8 player;
    /* 0x5A */ u8 unk5A;
    /* 0x5B */ u8 unk5B;
    /* 0x5C */ char unk5C[0x5C];
    /* 0xB8 */ f32 frameMax;
    /* 0xBC */ char unkBC[0x14];
    /* 0xD0 */ u16 unkD0;
    /* 0xD2 */ u16 unkD2;
    /* 0xD4 */ char unkD4[2];
    /* 0xD6 */ u16 unkD6;
    /* 0xD8 */ MinigameTimerC timer;
    /* 0xE8 */ func_800E1BA8_minigame_UnkE8_ObjData *unkE8;
} MinigameE5848Work;
void func_800E4D9C_minigame(omObjData *);
f32 func_8001F358_main(s16);
void func_80017954_main(s16, s16, s16, s16);
s32 func_800E5798_minigame(omObjData *, u16);
void func_800E58F8_minigame(omObjData *, s32, s32);

s16 func_8000B13C_main(s32);
s16 func_80017AD8_main(s32);

extern D_800CCF58_main_Struct *D_800CCF58_main;

s32 func_800E4A80_minigame(omObjData *arg0) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    return temp_data->unkDA & 0x3FFF;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E4A90_minigame);

void func_800E4BA4_minigame(u8 mdl) {
    f32 frame;

    if (mdl != 0) {
        frame = HmfModelData[mdl].unk40;
        if (frame >= D_800CCF58_main[HmfModelData[mdl].unk02].unk02) {
            func_8001C258_main(mdl, 4, 4);
        }
    }
}

void func_800E4C2C_minigame(omObjData *obj) {
    s32 i;

    for (i = 3; i < 9; i++) {
        if (i >= obj->mdlcnt) {
            break;
        }
        func_800E4BA4_minigame((u8)obj->model[i]);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E4C88_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E4D9C_minigame);

void func_800E4E30_minigame(omObjData *obj) {
    u16 model = obj->model[0];
    MinigameE5848Work *work = obj->data;
    MinigameTimerC *timer;
    f32 frame;
    s16 motion;
    s32 attr;
    u16 interp;
    s16 chr;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;

    if (work->unkD6 != 0) {
        chr = GwPlayer[work->player].chr;
        attr = 0;
        if (work->unkD2 != 0) {
            timer = &work->timer;
            if (timer->unk00 & 4) {
                motion = obj->motion[timer->unk02] & 0x3FFF;
                work->frameMax = func_8001F358_main(motion);
                interp = work->frameMax / 5.0f;
            } else {
                motion = HmfModelData[obj->motion[timer->unk02] & 0x3FFF].unk02;
                work->frameMax = D_800CCF58_main[HmfModelData[obj->motion[timer->unk02] & 0x3FFF].unk02].unk02;
                interp = work->frameMax / 5.0f;
            }
            if (timer->unk00 & 1) {
                attr = 2;
            }
            if (timer->unk06 >= 0) {
                func_80017954_main(work->unk5A, work->unk5B, chr, timer->unk06);
            }
            func_8001C624_main(model, motion, 0, interp, attr);
            HmfModelData[model].unk54 = timer->unk0C;
            if (work->flags & 0x100) {
                func_800E4D9C_minigame(obj);
            }
        }
        work->unkD6 = 0;
    } else {
        entry = &work->unkE8[(u16)func_800E4A80_minigame(obj)];
        if (entry->unk00 & 1) {
            return;
        }
        frame = func_8001C7D0_main(model);
        if (frame == -1.0f) {
            frame = HmfModelData[model].unk40;
        }
        if (frame >= work->frameMax) {
            work->unkD0++;
            if (work->unkD2 <= work->unkD0) {
                work->unkD2 = 0;
                work->unkD0 = 0xFFFF;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E5138_minigame);

void func_800E561C_minigame(omObjData *arg0, u8 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk50 |= arg1;
    temp_data->unkA8 = 0;
}

void func_800E5638_minigame(MinigameTimerC *arg0, s16 arg1, s16 arg2, u16 arg3, u16 arg4) {
    arg0->unk00 = arg1;
    arg0->unk02 = arg2;
    arg0->unk08 = 0;
    arg0->unk0C = arg3;
    arg0->unk06 = arg4;
}

s32 func_800E5664_minigame(omObjData *arg0, u16 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    return temp_data->unkDA == arg1;
}

s32 func_800E567C_minigame(func_800E1BA8_minigame_ObjData *arg0, u16 arg1) {
    return arg0->unkDA == arg1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E5690_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E5798_minigame);

s32 func_800E5848_minigame(omObjData *obj, u16 motion, u16 attr) {
    MinigameE5848Work *work = obj->data;

    if (func_800E5798_minigame(obj, motion) == 1) {
        func_800E58F8_minigame(obj, 0x16, attr);
        work->flags |= 0x100;
        return 1;
    }
    return 0;
}

void func_800E58B4_minigame(omObjData *arg0, s32 arg1, s32 arg2) {
    arg0->motion[arg2] = arg0->motion[arg1];
}

void func_800E58D4_minigame(omObjData *arg0, s32 arg1, s16 arg2, s16 arg3) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;
    func_800E1BA8_minigame_UnkE8_ObjData *temp = &temp_data->unkE8[arg1];

    temp->unk00 = arg2;
    temp->unk02 = arg3;
}

void func_800E58F8_minigame(omObjData *obj, s32 a, s32 b) {
    func_800E1BA8_minigame_ObjData *data = obj->data;
    func_800E1BA8_minigame_UnkE8_ObjData *entryA;
    func_800E1BA8_minigame_UnkE8_ObjData *entryB;
    s32 motion;
    s16 unk00;
    s16 unk02;
    s16 unk04;

    motion = obj->motion[a];
    obj->motion[a] = obj->motion[b];
    obj->motion[b] = motion;
    entryA = &data->unkE8[a];
    entryB = &data->unkE8[b];
    unk02 = entryA->unk02;
    unk00 = entryA->unk00;
    unk04 = entryA->unk04;
    entryA->unk02 = entryB->unk02;
    entryA->unk00 = entryB->unk00;
    entryA->unk04 = entryB->unk04;
    entryB->unk02 = unk02;
    entryB->unk00 = unk00;
    entryB->unk04 = unk04;
}

void func_800E5978_minigame(omObjData *obj, u16 index, s32 dataNum, s16 attr, u16 arg4) {
    s16 motion = func_8000B13C_main(dataNum);
    func_800E1BA8_minigame_ObjData *data;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;

    if (motion >= 0) {
        data = obj->data;
        obj->motion[index] = motion;
        entry = &data->unkE8[index];
        entry->unk00 = attr;
        entry->unk02 = arg4;
    }
}

void func_800E5A00_minigame(omObjData *arg0, u16 arg1, s32 arg2, s32 arg3, u16 arg4) {
    func_800E1BA8_minigame_ObjData *temp_a1;
    func_800E1BA8_minigame_UnkE8_ObjData *temp_v0_2;
    s16 temp_v0;

    temp_v0 = func_8001F1FC_main(DataRead(arg2), 0x18);
    if (temp_v0 < 0) {
        return;
    }
    temp_a1 = (func_800E1BA8_minigame_ObjData *)arg0->data;
    arg0->motion[arg1] = temp_v0;
    temp_v0_2 = &temp_a1->unkE8[arg1];
    temp_v0_2->unk00 = arg3 | 4;
    temp_v0_2->unk02 = arg4;
}

s16 func_800E5A98_minigame(omObjData *obj, s32 dataNum) {
    func_800E1BA8_minigame_ObjData *data = obj->data;
    s32 i;

    for (i = 0; i < obj->mtncnt; i++) {
        if (data->unkE8[i].unk08 == dataNum) {
            return data->unkE8[i].unk04;
        }
    }
    return func_80017AD8_main(dataNum);
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E5B08_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B7600", func_800E5C18_minigame);
