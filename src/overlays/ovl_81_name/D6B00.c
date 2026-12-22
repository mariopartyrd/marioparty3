#include "common.h"
#include "ovl_81.h"

typedef struct Name81Slot {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
} Name81Slot;

typedef struct Name81Alloc {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ Vec *unk0C;
} Name81Alloc; // sizeof 0x10

extern s32 D_800A12C4_main;
extern s32 D_800A12C0_main;
extern s32 D_80101220_name_81;
extern UnkBoard D_80105560_name_81[16];
extern u16 D_800D5558_main[];
extern Name81Slot D_80105564_name_81[];

void func_800EED5C_name_81(s32);
void func_800EEDA0_name_81(s32, s32, s32);
void func_800EF0D8_name_81(s32, s32, s32, s32);
void func_800EF3F8_name_81(s32, s32);
s32 func_800EF7D4_name_81(Object *arg0);
static void func_800EF8EC_name_81(omObjData *func);
s32 func_800EFEC8_name_81(s32, Vec *, f32, s32);
s32 func_800D9234_name_81(void *);
void func_8001EF6C_main(s16, s16, s32);
void func_8001C258_main(s16, s32, s32);
f32 func_800D76D0_name_81(Vec *arg0);
void func_800EB708_name_81(Vec *, Vec *, Vec *);
f32 func_800D76D0_name_81(Vec *);

void func_800EED30_name_81(s32 arg0) {
    D_800A12C4_main = arg0;
    func_800EED5C_name_81(arg0);
}

s32 func_800EED50_name_81(void) {
    return D_800A12C4_main;
}

void func_800EED5C_name_81(s32 arg0) {
    D_800A12C0_main = arg0;
}

void func_800EED68_name_81(s32 arg0, s32 arg1) {
    func_800EEDA0_name_81(arg0, arg1, 0);
}

void func_800EED84_name_81(s32 arg0, s32 arg1) {
    func_800EEDA0_name_81(arg0, arg1, 1);
}

void func_800EEDA0_name_81(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp18[MB_MAX_PLAYERS];
    s32 hasCom = 0;
    u8 sp20[MB_MAX_PLAYERS] = { 1, 2, 4, 8 };
    s32 sp2C;
    s32 i;

    hasCom = 0;
    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == arg1) {
            if (GwPlayer[i].stat & 1) {
                hasCom = 1;
                sp18[GwPlayer[i].pad] = -0x8000;
            } else {
                func_8005FE54_main(arg0, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (hasCom != 0) {
        func_8005B63C_main(arg0, 2, 2);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        D_800A12C0_main = D_800A12C4_main;
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    if (arg2 == 0) {
        while (func_8005E0C0_main(arg0) != 0) {
            HuPrcVSleep();
        }
    } else {
        while ((func_8005E0C0_main(arg0) != 0) && !(func_8005B68C_main(arg0) & 0x200)) {
            HuPrcVSleep();
        }
        D_800CC69C_main[arg0].unk20 = 7;
    }
    func_8005F904_main();
}

void func_800EF0A0_name_81(s32 arg0, s32 arg1, s32 arg2) {
    func_800EF0D8_name_81(arg0, arg1, arg2, 0);
}

void func_800EF0BC_name_81(s32 arg0, s32 arg1, s32 arg2) {
    func_800EF0D8_name_81(arg0, arg1, arg2, 1);
}

void func_800EF0D8_name_81(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS] = { 1, 2, 4, 8 };
    u8 mask;
    s32 i;

    mask = 0;
    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if ((i == arg1) || (i == arg2)) {
            if (GwPlayer[i].stat & 1) {
                sp18[GwPlayer[i].pad] = -0x8000;
            } else {
                mask |= sp20[GwPlayer[i].pad];
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (mask) {
        func_8005FE54_main(arg0, mask);
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    } else {
        func_8005B63C_main(arg0, 2, 2);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], D_800A12C0_main);
        D_800A12C0_main = D_800A12C4_main;
    }

    if (arg3 == 0) {
        while (func_8005E0C0_main(arg0) != 0) {
            HuPrcVSleep();
        }
    } else {
        while ((func_8005E0C0_main(arg0) != 0) && !(func_8005B68C_main(arg0) & 0x200)) {
            HuPrcVSleep();
        }
        D_800CC69C_main[arg0].unk20 = 7;
    }
    func_8005F904_main();
}

void func_800EF3B4_name_81(s32 arg0) {
    func_800EF3F8_name_81(arg0, 0);
}

void func_800EF3D0_name_81(s32 arg0) {
    func_800EF3F8_name_81(arg0, 1);
}

void func_800EF3EC_name_81(s32 arg0) {
    D_80101220_name_81 = arg0;
}

void func_800EF3F8_name_81(s32 arg0, s32 arg1) {
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS] = { 1, 2, 4, 8 };
    u8 mask;
    s32 i;

    mask = 0;
    for (i = 0; i < D_80101220_name_81; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }

    if (i == D_80101220_name_81) {
        func_8005B63C_main(arg0, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_800A12C0_main);
        D_800A12C0_main = D_800A12C4_main;
        if (arg1 == 0) {
            while (func_8005E0C0_main(arg0) != 0) {
                HuPrcVSleep();
            }
        } else {
            while ((func_8005E0C0_main(arg0) != 0) && !(func_8005B68C_main(arg0) & 0x200)) {
                HuPrcVSleep();
            }
            D_800CC69C_main[arg0].unk20 = 7;
        }
    } else {
        for (i = 0; i < D_80101220_name_81; i++) {
            if (GwPlayer[i].stat & 1) {
                sp18[GwPlayer[i].pad] = 0;
            } else {
                mask |= sp20[GwPlayer[i].pad];
                sp18[GwPlayer[i].pad] = -1;
            }
        }
        func_8005FE54_main(arg0, mask);
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
        if (arg1 == 0) {
            while (func_8005E0C0_main(arg0) != 0) {
                HuPrcVSleep();
            }
        } else {
            while ((func_8005E0C0_main(arg0) != 0) && !(func_8005B68C_main(arg0) & 0x200)) {
                HuPrcVSleep();
            }
            D_800CC69C_main[arg0].unk20 = 7;
        }
    }
    func_8005F904_main();
}

void func_800EF754_name_81(s32 arg0) {
    func_8005FE54_main(arg0, 0xF);
    func_8005F744_main(-1, -1, -1, -1);
    while ((func_8005E0C0_main(arg0)) != 0) {
        HuPrcVSleep();
    }
    func_8005F904_main();
}

void func_800EF7C8_name_81(Object *arg0, f32 arg1, f32 arg2) {
    arg0->velocity.y = arg1;
    arg0->velocity.z = arg2;
}

s32 func_800EF7D4_name_81(Object *arg0) {
    if (arg0->velocity.z == 0.0f) {
        return 0;
    } else {
        return 1;
    }
}

void func_800EF800_name_81(Object *arg0) {
    while (func_800EF7D4_name_81(arg0) != 0) {
        HuPrcVSleep();
    }
}

void func_800EF840_name_81(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        D_80105564_name_81[i].unk00 = 0;
        D_80105564_name_81[i].unk04 = 0;
    }
}

void func_800EF880_name_81(void) {
    UnkBoard *temp_s1;
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80105560_name_81); i++) {
        temp_s1 = &D_80105560_name_81[i];
        if (temp_s1->unk_08 != NULL) {
            omDelObj(temp_s1->unk_08);
            temp_s1->unk_08 = NULL;
        }
    }
}

void func_800EF8EC_name_81(omObjData *func) {
    UnkBoard *temp_s0;

    temp_s0 = &D_80105560_name_81[func->work[0]];
    if (HmfModelData[temp_s0->unk_04->omObj1->model[0]].unk40 ==
        D_800CCF58_main[HmfModelData[temp_s0->unk_04->omObj1->model[0]].unk02].unk02) {
        func_800D918C_name_81(temp_s0->unk_04, temp_s0->unk_00, 0, 0xA, (u16)temp_s0->unk_02);
        temp_s0->unk_04 = NULL;
        temp_s0->unk_08 = NULL;
        omDelObj(func);
    }
}

u32 func_800EF9C4_name_81(Object *arg0, s16 arg1, s16 arg2) {
    omObjData *obj;
    UnkBoard *temp_s1;
    s32 i;
    s32 ret;

    for (i = 0; i < ARRAY_COUNT(D_80105560_name_81); i++) {
        temp_s1 = &D_80105560_name_81[i];
        if (temp_s1->unk_08 == NULL) {
            break;
        }
    }

    if (i != ARRAY_COUNT(D_80105560_name_81)) {
        obj = omAddObj(0x2000, 0, 0, -1, func_800EF8EC_name_81);
        temp_s1->unk_08 = obj;
        obj->work[0] = i;
        temp_s1->unk_04 = arg0;
        temp_s1->unk_00 = arg1;
        temp_s1->unk_02 = arg2;
        ret = i;
    } else {
        ret = -1;
    }
    return ret;
}

void func_800EFA8C_name_81(Object *arg0, s16 arg1, s32 arg2) {
    func_800D918C_name_81(arg0, arg1, 0, 0xA, arg2 & 0xFFFF);
}

void func_800EFABC_name_81(void *arg0) {
    while (!(func_800D9234_name_81(arg0) & 1)) {
        HuPrcVSleep();
    }
}

void func_800EFB00_name_81(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(func_800D92A8_name_81(arg0) & 1));
}

s32 func_800EFB3C_name_81(s32 player) {
    s32 scores[2];
    s32 i;
    s32 rank;

    for (i = 0; i < 2; i++) {
        scores[i] = GwPlayer[i].star * 1000 + GwPlayer[i].coin;
    }
    for (i = 0, rank = 0; i < 2; i++) {
        if (i != player) {
            rank += scores[player] < scores[i];
        }
    }
    return rank;
}

s32 func_800EFBE8_name_81(s32 arg0) {
    return GwPlayer[arg0].star * 1000 + GwPlayer[arg0].coin;
}

void func_800EFC28_name_81(void) {
    s32 i;

    HuPrcSleep(2);
    for (i = 0; i < 2; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }

    if (i == 2) {
        HuPrcSleep(30);
        return;
    }

    while (1) {
        for (i = 0; i < 2; i++) {
            if (!(GwPlayer[i].stat & 1) &&
                (D_800D5558_main[GwPlayer[i].pad] & (A_BUTTON | B_BUTTON))) {
                break;
            }
        }

        if (i == 2) {
            HuPrcVSleep();
        } else {
            break;
        }
    }
}

void func_800EFD24_name_81(void) {
    s32 i;

    HuPrcSleep(2);
    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }

    if (i == MB_MAX_PLAYERS) {
        HuPrcSleep(30);
        return;
    }

    while (1) {
        for (i = 0; i < MB_MAX_PLAYERS; i++) {
            if (!(GwPlayer[i].stat & 1) &&
                (D_800D5558_main[GwPlayer[i].pad] & (A_BUTTON | B_BUTTON))) {
                break;
            }
        }

        if (i == MB_MAX_PLAYERS) {
            HuPrcVSleep();
        } else {
            break;
        }
    }
}

s32 func_800EFE20_name_81(f32 arg0) { // 800EEF80 in party mode
    // rand8 returns an unsigned byte
    u8 randomByte1 = rand8();
    u8 randomByte2 = rand8();
    s32 shiftedByte1 = (randomByte1 << 8);

    // Normalize the 16-bit number to the range [0, 1), then multiply by arg0
    s32 scaledRandom = ((randomByte2 | shiftedByte1) / 65536.0f) * arg0;

    return scaledRandom;
}

s32 func_800EFE8C_name_81(s32 arg0, Vec *arg1, f32 arg2) {
    return func_800EFEC8_name_81(arg0, arg1, arg2, arg0 + 0x18);
}

void func_800EFEAC_name_81(s32 arg0, Vec *arg1, f32 arg2) {
    s32 buf[4];

    func_800EFEC8_name_81(arg0, arg1, arg2, (s32)buf);
}

s32 func_800EFEC8_name_81(s32 arg0, Vec *target, f32 speed, s32 arg3) {
    f32 dist = HuVecDistance(&((Object *)arg0)->coords, target);

    if (dist == 0.0f) {
        return 1;
    }
    func_800EB708_name_81(&((Object *)arg0)->coords, target, (Vec *)arg3);
    if (speed <= dist) {
        ((Object *)arg0)->coords.x += speed * ((Vec *)arg3)->x;
        ((Object *)arg0)->coords.y += speed * ((Vec *)arg3)->y;
        ((Object *)arg0)->coords.z += speed * ((Vec *)arg3)->z;
        return 0;
    }
    HuVecCopy3F(&((Object *)arg0)->coords, target);
    return 1;
}

Name81Alloc *func_800EFFBC_name_81(s32 arg0, f32 arg1, s16 arg2, Vec *arg3) {
    Name81Alloc *p = HuMemMemoryAllocPerm(sizeof(Name81Alloc));

    p->unk00 = arg0;
    p->unk04 = arg2;
    p->unk06 = 0;
    p->unk08 = arg1;
    p->unk0C = arg3;
    return p;
}

s32 func_800F001C_name_81(Name81Alloc *p) {
    u16 prev;

    if (func_800EFE8C_name_81(p->unk00, &p->unk0C[p->unk06], p->unk08) == 0) {
        return FALSE;
    }
    prev = p->unk06;
    if (++p->unk06 >= p->unk04) {
        p->unk06 = prev;
    }
    return TRUE;
}

s32 func_800F008C_name_81(Object *obj, Vec *target, f32 speed) {
    Vec dir;
    f32 goal;
    f32 angle;
    f32 diff;

    speed *= 1.2f;
    func_800EB708_name_81(&obj->coords, target, &dir);
    goal = func_800D76D0_name_81(&dir);
    angle = func_800D76D0_name_81(&obj->rot);
    diff = goal - angle;
    if (fabs(diff) > speed) {
        if (diff < 0.0f) {
            diff += 360.0f;
        }
        if (diff < 180.0f) {
            if (speed < diff) {
                angle += speed;
            } else {
                angle += diff;
            }
        } else {
            if (speed < 360.0f - diff) {
                angle -= speed;
            } else {
                angle -= 360.0f - diff;
            }
        }
    } else {
        angle = goal;
    }
    dir.x = sindf(angle);
    dir.z = cosdf(angle);
    obj->rot = dir;
    return angle == goal;
}

void func_800F0208_name_81(Vec *pos, f32 from, f32 to, u32 frames) {
    f32 step;

    frames = frames * 1.2f;
    step = (to - from) / frames;
    while (TRUE) {
        from += step;
        if (step >= 0.0f) {
            if (from >= to) {
                from = to;
            }
        } else if (from <= to) {
            from = to;
        }
        MBDCameraZoomSet(from);
        MBDCameraPos3DSet(pos);
        if (step >= 0.0f ? from >= to : from <= to) {
            break;
        }
        HuPrcVSleep();
    }
}

void func_800F0378_name_81(Object *obj, s32 arg1, s16 model) {
    func_8001EF6C_main(model, obj->omObj1->model[0], arg1);
    func_8001C258_main(model, 0x4000, 0x4000);
}

void func_800F03C8_name_81(s16 arg0) {
    func_8001C258_main(arg0, 0x4000, 0);
}

s16 func_800F03F0_name_81(s16 x, s16 y, s16 w, s16 h) {
    s16 win = func_8005A968_main(x, y, w, h, 0, 0);
    s32 id = win;

    func_8005BEE0_main(id, 200);
    func_80060144_main(win);
    func_8005B63C_main(id, 64, 64);
    func_8005BDFC_main(id, 0);
    return win;
}
