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
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x14];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53[6];
    /* 0x59 */ s8 player;
    /* 0x5A */ u8 unk5A;
    /* 0x5B */ u8 unk5B;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ char unk60[0x2C];
    /* 0x8C */ f32 floorY;
    /* 0x90 */ char unk90[0x18];
    /* 0xA8 */ u16 squashTime;
    /* 0xAA */ char unkAA[2];
    /* 0xAC */ f32 squashScale;
    /* 0xB0 */ f32 height;
    /* 0xB4 */ char unkB4[4];
    /* 0xB8 */ f32 frameMax;
    /* 0xBC */ char unkBC[2];
    /* 0xBE */ u16 blinkTime;
    /* 0xC0 */ char unkC0[2];
    /* 0xC2 */ u8 blinkFrame;
    /* 0xC3 */ char unkC3[0xD];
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

s32 func_800E4A90_minigame(omObjData *obj) {
    MinigameE5848Work *work = obj->data;
    s32 ret;
    u16 id;

    if (work->unkD0 == 0xFFFF) {
        return 1;
    }
    id = func_800E4A80_minigame(obj);
    switch (id) {
        case 0:
        case 11:
        case 24:
            ret = 2;
            break;
        case 16:
            ret = 0x20000;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            ret = 4;
            break;
        case 25:
        case 27:
            ret = 8;
            break;
        case 26:
            ret = 0x10;
            break;
        case 6:
            ret = 0x20;
            break;
        case 20:
            ret = 0x80;
            break;
        case 5:
            ret = 0x40;
            break;
        case 7:
            ret = 0x100;
            break;
        case 8:
            ret = 0x200;
            break;
        case 21:
            ret = 0x10000;
            break;
        case 18:
        case 19:
        case 28:
        case 30:
        case 31:
        case 33:
        case 34:
            ret = 0x8000;
            break;
        case 9:
        case 12:
        case 29:
            ret = 0x400;
            break;
        case 10:
        case 23:
            ret = 0x800;
            break;
        case 13:
        case 14:
        case 15:
            ret = 0x1000;
            break;
        case 17:
            ret = 0x2000;
            break;
        case 32:
            ret = 0x4000;
            break;
        case 35:
            ret = 0x40000;
            break;
        case 36:
            ret = 0x80000;
            break;
        case 37:
            ret = 0x100000;
            break;
        default:
            ret = id >= 38 ? 0x200000 : 0;
            break;
    }
    work->unk5C = ret;
    return ret;
}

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

void func_800E4C88_minigame(omObjData *obj, u8 part, f32 x, f32 y, f32 z, f32 rx, f32 ry) {
    u8 mdl = obj->model[part];
    f32 frame;

    if (obj->mdlcnt <= part) {
        return;
    }
    if (mdl != 0) {
        frame = HmfModelData[mdl].unk40;
        if (frame >= D_800CCF58_main[HmfModelData[mdl].unk02].unk02) {
            if (HmfModelData[mdl].hmf->unk98 != NULL) {
                HmfModelData[mdl].hmf->unk98->unk08 = 0.0f;
            }
            func_8001C6A8_main(mdl, 0.0f);
        }
        func_8001C258_main(mdl, 4, 0);
        Hu3DModelPosSet(mdl, x, y, z);
        Hu3DModelRotSet(mdl, rx, ry, 0.0f);
    }
}

void func_800E4D9C_minigame(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *data = obj->data;
    u16 *motion = obj->motion;
    s16 flag = (data->unkD8 & 1) ? 2 : 0;
    s16 id;
    s16 model;

    if (data->unkE8[22].unk00 & 4) {
        id = motion[22] & 0x3FFF;
        model = obj->model[0];
        func_8001EED8_main(model, id, flag);
    } else {
        id = HmfModelData[obj->motion[22] & 0x3FFF].unk02;
        model = obj->model[0];
        func_8001EED8_main(model, id, flag);
    }
}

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

extern u16 D_800EC288_minigame;
void func_8001F038_main(HmfModel *, u16);
void func_800E561C_minigame(omObjData *, u8);

void func_800E5138_minigame(omObjData *obj) {
    MinigameE5848Work *work = obj->data;
    u16 start;
    u16 end;
    u16 time;
    f32 width;
    f32 height;
    f32 t;
    s16 attr;

    if (work->flags & 7) {
        work->squashTime += 2;
        if (work->flags & 2) {
            start = 60;
            end = 106;
            height = 0.6f;
            width = work->squashScale * 1.4f;
        } else {
            start = 120;
            end = 166;
            height = 0.1f;
            width = work->squashScale * 1.6f;
            if (work->squashTime >= 120 && (work->flags & 1)) {
                work->flags = (work->flags & ~1) | 4;
            }
        }
        if (work->squashTime < end) {
            if (work->squashTime <= start) {
                obj->scale.x = obj->scale.z = width;
                obj->scale.y = height;
            } else if (work->squashTime <= start + 10) {
                t = work->squashTime - start;
                obj->scale.y = t * 0.05f + 0.2;
                obj->scale.z = obj->scale.x = 1.8 - t * 0.08f;
            } else if (work->squashTime <= start + 20) {
                t = work->squashTime - (start + 10);
                obj->scale.y = 0.9 - t * 0.05f;
                obj->scale.z = obj->scale.x = t * 0.05f + 1.0;
            } else if (work->squashTime <= start + 30) {
                t = work->squashTime - (start + 20);
                obj->scale.y = t * 0.05f + 0.7;
                obj->scale.z = obj->scale.x = 1.4 - t * 0.04f;
            } else if (work->squashTime <= start + 38) {
                t = work->squashTime - (start + 30);
                obj->scale.y = 1.3 - t * 0.1f;
                obj->scale.z = obj->scale.x = t * 0.02f + 1.0;
            } else {
                t = work->squashTime - (start + 38);
                obj->scale.y = t * 0.1f + 0.3;
                obj->scale.z = obj->scale.x = 1.1 - t * 0.01f;
            }
        } else {
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            work->flags &= ~7;
            work->squashTime = 0;
        }
    } else if (work->floorY != 65536.0f) {
        if (work->unk38 == 1000.0f) {
            if (obj->scale.y <= 0.5f) {
                func_800E561C_minigame(obj, 1);
            } else {
                obj->scale.y = work->height;
                obj->scale.x = obj->scale.z = (1.0f - work->height) * 2.0f + 1.0f;
            }
        }
    } else {
        work->height = obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    }
    if (work->blinkTime != 0) {
        time = work->blinkTime;
        work->blinkTime--;
        if (work->blinkTime == 0) {
            if (D_800EC288_minigame != 0) {
                work->blinkTime = time;
            } else {
                work->blinkFrame = 1;
            }
        }
        attr = (work->blinkFrame & 1) ? 0 : 4;
        func_8001C258_main(obj->model[0], 4, attr);
        if (attr != 0) {
            func_8001F038_main(&HmfModelData[obj->model[0]], 2);
        }
        work->blinkFrame = (work->blinkFrame + 1) & 3;
    }
    func_800E4C2C_minigame(obj);
}

void func_800E561C_minigame(omObjData *arg0, u8 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk50 |= arg1;
    temp_data->unkA8 = 0;
}

void func_800E5638_minigame(MinigameTimerC *arg0, u16 arg1, u16 arg2, u16 arg3, s16 arg4) {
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

s32 func_800E5690_minigame(omObjData *obj, u16 motion) {
    MinigameE5848Work *work = obj->data;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;
    u16 unk00;
    u16 unk02;
    s16 unk04;

    if (work->unk52 != 0) {
        return 0;
    }
    entry = &work->unkE8[(u16)func_800E4A80_minigame(obj)];
    if (work->unkD0 != 0xFFFF) {
        if (entry->unk00 & 2) {
            return 0;
        }
        if (func_800E567C_minigame((func_800E1BA8_minigame_ObjData *)work, motion) != 0) {
            return 0;
        }
    }
    entry = &work->unkE8[motion];
    if ((u16)obj->motion[motion] == 0xFFFF) {
        return 0;
    }
    unk00 = entry->unk00;
    unk02 = entry->unk02;
    unk04 = entry->unk04;
    work->unkD0 = 0;
    work->unkD2 = 1;
    func_800E5638_minigame(&work->timer, unk00, motion, unk02, unk04);
    work->unkD6 = 1;
    return 1;
}

s32 func_800E5798_minigame(omObjData *obj, u16 motion) {
    MinigameE5848Work *work = obj->data;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;
    u16 unk00;
    u16 unk02;
    s16 unk04;

    if (work->unk52 != 0 || (entry = &work->unkE8[motion], (u16)obj->motion[motion] == 0xFFFF)) {
        return 0;
    }
    unk00 = entry->unk00;
    unk02 = entry->unk02;
    unk04 = entry->unk04;
    work->unkD0 = 0;
    work->unkD2 = 1;
    func_800E5638_minigame(&work->timer, unk00, motion, unk02, unk04);
    work->unkD6 = 1;
    return 1;
}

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

extern s32 D_800EB820_minigame[][7];
extern s32 D_800A178C_main[][6];

void func_800E5B08_minigame(omObjData *obj, u16 index, s32 dataNum, s16 attr, u16 arg4, s32 slot) {
    s16 motion = func_8000B13C_main(dataNum);
    func_800E1BA8_minigame_ObjData *data;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;
    s32 chr;
    s32 file;

    if (motion >= 0) {
        data = obj->data;
        obj->motion[index] = motion;
        entry = &data->unkE8[index];
        entry->unk00 = attr;
        entry->unk02 = arg4;
        chr = GwPlayer[data->unk59].chr;
        file = D_800EB820_minigame[chr][(s16)slot] | D_800A178C_main[chr][0];
        entry->unk04 = func_800E5A98_minigame(obj, file);
        entry->unk08 = file;
    }
}

void func_800E5C18_minigame(omObjData *obj, u16 index, s32 dataNum, s32 attr, u16 arg4, s32 slot) {
    s16 motion = func_8001F1FC_main(DataRead(dataNum), 0x18);
    func_800E1BA8_minigame_ObjData *data;
    func_800E1BA8_minigame_UnkE8_ObjData *entry;
    s32 chr;
    s32 file;

    if (motion >= 0) {
        data = obj->data;
        obj->motion[index] = motion;
        entry = &data->unkE8[index];
        entry->unk00 = attr | 4;
        entry->unk02 = arg4;
        chr = GwPlayer[data->unk59].chr;
        file = D_800EB820_minigame[chr][(s16)slot] | D_800A178C_main[chr][0];
        entry->unk04 = func_800E5A98_minigame(obj, file);
        entry->unk08 = file;
    }
}
