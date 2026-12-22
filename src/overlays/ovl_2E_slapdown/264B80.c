#include "common.h"
typedef struct SlapdownWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ char unk_1C[0x24];
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ char unk_44[0x40];
} SlapdownWork; // sizeof 0x84

typedef struct SlapdownStep {
    f32 x;
    f32 z;
} SlapdownStep;

extern s32 D_8010A6A0_slapdown[];
extern f32 D_8010A720_slapdown[];
extern f32 D_8010A730_slapdown[];
extern SlapdownStep D_8010A7B0_slapdown[];
extern SlapdownStep D_8010A7D0_slapdown[];
extern s16 D_8010AA10_slapdown;
extern s16 D_8010AA16_slapdown[];
extern s16 D_8010AA30_slapdown;
extern s16 D_8010AA32_slapdown;
extern s16 D_8010AA74_slapdown;
extern s16 D_8010AA98_slapdown;
extern s16 D_8010AAA0_slapdown;
void func_80106780_slapdown(omObjData *obj);

extern u8 D_8010AA6E_slapdown;
extern s16 D_8010AA52_slapdown;
extern void *D_8010AA9C_slapdown;

void func_8010A550_slapdown(void);

void func_801066E4_slapdown(void);
void func_80108064_slapdown(void);
void func_80108420_slapdown(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_80109E58_slapdown(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010AAB0_slapdown[50];

void func_80106608_slapdown(omObjData *);

void func_8010820C_slapdown(omObjData *);

extern void *D_8010AA58_slapdown[5];
extern s16 D_8010AA12_slapdown;

extern char D_8010A984_slapdown[];

extern s16 D_8010AAF0_slapdown;
extern u16 D_8010AAF2_slapdown;
extern f32 D_8010AAF4_slapdown;
extern f32 D_8010AAF8_slapdown;
void func_8000BC48_main(u16, s32);

extern void *D_8010AA20_slapdown[];
extern s16 D_8010AA90_slapdown[];
void func_80033354_main(s16);

extern void *D_8010AA78_slapdown[];
extern s16 D_8010AA38_slapdown[];

void func_8010924C_slapdown(omObjData *);
extern SlapdownWork D_8010B26C_slapdown[];

f32 func_801059BC_slapdown(f32, f32);

extern s32 D_8010A888_slapdown;

void func_80107DCC_slapdown(void);
void func_80108E44_slapdown(void);
void func_80109EE8_slapdown(omObjData *);
extern s16 D_8010AA10_slapdown;
extern s16 D_8010AA14_slapdown;
extern s16 D_8010AA30_slapdown;
extern s16 D_8010AA32_slapdown;
extern s16 D_8010AA6C_slapdown;
extern s16 D_8010AA70_slapdown;
extern s16 D_8010AA72_slapdown;
extern s16 D_8010AA74_slapdown;
extern s16 D_8010AA76_slapdown;
extern s16 D_8010AA98_slapdown;
extern s16 D_8010AA9A_slapdown;
extern s16 D_8010AAA0_slapdown;
extern s16 D_8010AA16_slapdown[];
extern f32 D_8010AA4C_slapdown;
extern u8 D_8010AA50_slapdown;

void func_801080FC_slapdown(omObjData *);

extern s16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_8010A3E0_slapdown(void);
extern const s16 D_8010AA08_slapdown[];

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010A88C_slapdown[];

extern f32 D_8010A7F0_slapdown[];
extern f32 D_8010A814_slapdown[];
void func_801084BC_slapdown(omObjData *);

void func_8000BE5C_main(u16, f32, f32);

void func_801096E4_slapdown(void);
void func_801099C0_slapdown(void);
extern SlapdownWork D_8010ABB8_slapdown[];

extern SlapdownStep D_8010A838_slapdown[];
extern SlapdownStep D_8010A858_slapdown[];
extern s32 D_8010A878_slapdown[];
void func_8000BF00_main(u16, f32);
void func_80108FE4_slapdown(omObjData *);

extern s32 D_800A178C_main[][6];
extern f32 D_8010A6C0_slapdown[];
extern f32 D_8010A6D0_slapdown[];
extern f32 D_8010A6E0_slapdown[];
extern f32 D_8010A6F0_slapdown[];
extern f32 D_8010A700_slapdown[];
extern f32 D_8010A710_slapdown[];
extern s32 D_8010A744_slapdown[][2];
extern SlapdownWork D_8010B05C_slapdown[];

extern SlapdownWork D_8010B05C_slapdown[];

extern SlapdownWork D_8010ABB8_slapdown[];

void func_801059A0_slapdown(void) {
    func_8010A550_slapdown();
}

f32 func_801059BC_slapdown(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_slapdown(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_slapdown(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010AAB0_slapdown; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B3C_slapdown(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_slapdown(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 zoom;
    f32 rot;
    f32 dx;
    f32 dz;

    dx = fabs(x0 - x1) * 5.0;
    dz = fabs(z0 - z1) * 5.0;
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_slapdown(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

void func_80105CBC_slapdown(s32 arg0) {
    s16 no = arg0;
    s16 i;

    if ((u16)arg0 >= 4) {
        osSyncPrintf("\n ConNo False! \n");
        return;
    }
    if (D_800CDA7C_main[no] & 0x400) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_slapdown(CRotM[i].x, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x800) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_slapdown(CRotM[i].x, -1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x200) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_slapdown(CRotM[i].y, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x100) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_slapdown(CRotM[i].y, -1.0f);
        }
    }
    if ((u16)D_800CDA7C_main[no] & 0x8000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x4000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 2) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 1) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 8) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 4) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x2000) {
        osSyncPrintf("\n");
        for (i = 0; i < 1; i++) {
            osSyncPrintf("CameraNo / %d   Zoom / %f\n", i, CZoomM[i]);
            osSyncPrintf("Rot:   X / %f   Y / %f   Z / %f\n", CRotM[i].x, CRotM[i].y, CRotM[i].z);
            osSyncPrintf("Center:   X / %f   Y / %f   Z / %f\n", CenterM[i].x, CenterM[i].y, CenterM[i].z);
        }
    }
}

void func_80106290_slapdown(u8 arg0) {
    D_8010AA6E_slapdown = arg0;
}

void func_8010629C_slapdown(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

void func_80106338_slapdown(omObjData *obj, s16 motion, s16 attr, s16 flag, s16 *current) {
    if (*current != motion) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, flag);
        *current = motion;
    }
}

void func_801063D4_slapdown(f32 x, f32 z, f32 goalX, f32 goalZ, f32 *outX, f32 *outZ, f32 speed) {
    f32 dx = goalX - x;
    f32 dz = goalZ - z;
    f32 absX;
    f32 absZ;
    f32 n;
    f32 d;
    f32 m;

    // does nothing, but this test of both values is needed to match
    if (dx == 0.0f && dz == 0.0f) {
    }
    absX = fabsf(dx);
    absZ = fabsf(dz);
    if (absX >= absZ) {
        if (dx >= 0.0f) {
            *outX = -speed;
        } else {
            *outX = speed;
        }
        n = dz;
        d = speed;
        m = absX;
        if (d == 0.0f) {
            d = 1.0f;
        }
        d = m / d;
        if (d == 0.0f) {
            d = 1.0f;
        }
        *outZ = -(n / d);
    } else {
        if (dz >= 0.0f) {
            *outZ = -speed;
        } else {
            *outZ = speed;
        }
        n = dx;
        d = speed;
        m = absZ;
        if (d == 0.0f) {
            d = 1.0f;
        }
        d = m / d;
        if (d == 0.0f) {
            d = 1.0f;
        }
        *outX = -(n / d);
    }
}

f32 func_80106534_slapdown(f32 cur, f32 target, f32 step) {
    f32 diff = target - cur;
    f32 delta;

    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff < step) {
        return target;
    }
    if (cur < target) {
        if (diff > 180.0f) {
            cur = func_801059BC_slapdown(cur, -step);
        } else {
            cur = func_801059BC_slapdown(cur, step);
        }
    } else if (target < cur) {
        if (diff > 180.0f) {
            delta = step;
        } else {
            delta = -step;
        }
        cur = func_801059BC_slapdown(cur, delta);
    }
    return cur;
}

void func_80106600_slapdown(void) {
}

void func_80106608_slapdown(omObjData *obj) {
    D_8010AAF0_slapdown = func_8000B838_main(0x4F0000);
    D_8010AAF2_slapdown = InitEspriteSlot(D_8010AAF0_slapdown, 0, 0);
    func_8000BC48_main(D_8010AAF2_slapdown, 0x4000);
    D_8010AAF4_slapdown = 160.0f;
    D_8010AAF8_slapdown = 120.0f;
    func_8000BBD4_main(D_8010AAF2_slapdown, 160, 120);
    obj->func = func_80106600_slapdown;
}

void func_801066A4_slapdown(void) {
    omObjData *obj = omAddObj(50, 1, 0, -1, func_80106608_slapdown);

    obj->work[0] = 0;
    D_8010AAB0_slapdown[0].obj = obj;
}

void func_801066E4_slapdown(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        DataClose(D_8010AA20_slapdown[i]);
    }
    for (i = 0; i < 4; i++) {
        func_80033354_main(D_8010AA90_slapdown[i]);
    }
}

typedef struct SlapdownCpuRate {
    /* 0x00 */ s16 normal;
    /* 0x02 */ s16 late;
} SlapdownCpuRate;
extern SlapdownCpuRate D_8010A760_slapdown[];

void func_80106780_slapdown(omObjData *obj) {
    if (D_8010AA30_slapdown == 1 && D_8010AA74_slapdown < 50) {
        if ((rand8() + rand8()) % D_8010A760_slapdown[GwPlayer[obj->work[0]].cpu_difficulty].normal == 0 || D_8010AA74_slapdown < 2) {
            D_800D5558_main[obj->work[3]] |= 0x8000;
        }
    } else {
        if ((rand8() + rand8()) % D_8010A760_slapdown[GwPlayer[obj->work[0]].cpu_difficulty].late == 0) {
            D_800D5558_main[obj->work[3]] |= 0x8000;
        }
    }
}

void func_80106900_slapdown(omObjData *obj) {
    SlapdownWork *wk[4];
    omObjData *ob[4];
    SlapdownWork *w;
    s16 i;
    s16 j;
    s16 max;
    s16 found;
    s16 any;

    w = (SlapdownWork *)&D_8010AAB0_slapdown[obj->work[0] + 11];
    for (i = 0; i < 4; i++) {
        wk[i] = (SlapdownWork *)&D_8010AAB0_slapdown[i + 11];
        ob[i] = wk[i]->obj;
    }
    switch (D_8010AA6E_slapdown) {
        case 3:
        case 4:
        case 5:
            if (GwPlayer[obj->work[0]].stat & 1) {
                func_80105B3C_slapdown(obj->work[0]);
                if (D_8010AA6E_slapdown == 5) {
                    func_80106780_slapdown(obj);
                }
            }
            if (obj->work[0] == 3) {
                if (D_8010AA74_slapdown > 0) {
                    for (i = 0; i < 4; i++) {
                        if (*(s32 *)&wk[i]->unk_04 == 0) {
                            if (D_800D5558_main[ob[i]->work[3]] & 0x8000) {
                                wk[i]->unk_06 = 1;
                            }
                        }
                    }
                }
                any = 0;
                for (i = 0; i < 4; i++) {
                    if ((wk[i]->unk_06 != 0) & (wk[i]->unk_06 < 99)) {
                        any = 1;
                    }
                }
                if (any == 1) {
                    max = 1;
                    for (i = 0; i < 4; i++) {
                        if (max < wk[i]->unk_06 && wk[i]->unk_06 < 99) {
                            max = wk[i]->unk_06;
                        }
                    }
                    if (D_8010AA74_slapdown % 3 == 0) {
                        j = rand8() % 4;
                        while (1) {
                            if (wk[j]->unk_06 == max) {
                                func_8004AC98_main(0x47B, ob[j]->work[0]);
                                func_80106338_slapdown(ob[j], 2, 2, 0, &wk[j]->unk_04);
                                func_8001C92C_main(ob[j]->model[4], 1.0f);
                                wk[j]->unk_06 = 99;
                                wk[j]->unk_08 = D_8010AA98_slapdown;
                                D_8010AA98_slapdown++;
                                if (D_8010AA30_slapdown == 1) {
                                    wk[j]->unk_0A = D_8010AA74_slapdown;
                                } else {
                                    wk[j]->unk_0A = -1;
                                    D_8010AAA0_slapdown++;
                                }
                                break;
                            }
                            j++;
                            if (j >= 4) {
                                j = 0;
                            }
                        }
                        for (i = 0; i < 4; i++) {
                            if (j != i) {
                                if ((wk[i]->unk_06 != 0) & (wk[i]->unk_06 < 99)) {
                                    wk[i]->unk_06++;
                                }
                            }
                        }
                    }
                }
                for (i = 0; i < 4; i++) {
                    if (wk[i]->unk_04 == 2 && HmfModelData[ob[i]->model[0]].unk40 >= 10.0f) {
                        func_8001C6A8_main(ob[i]->model[0], 9.0f);
                        func_8001C92C_main(ob[i]->model[0], 0.0f);
                        if (wk[i]->unk_0E == 0) {
                            wk[i]->unk_0E = 1;
                        }
                    }
                }
                D_8010AA10_slapdown = 0;
                for (i = 0; i < 4; i++) {
                    if ((wk[i]->unk_06 != 0) & (wk[i]->unk_06 != 100)) {
                        D_8010AA10_slapdown = 1;
                    }
                }
            }
            switch (w->unk_0E) {
                case 0:
                    w->unk_18 = 0.0f;
                    break;
                case 1:
                    w->unk_18 = func_801059BC_slapdown(w->unk_18, 20.0f);
                    switch (w->unk_08) {
                        case 0:
                            if (w->unk_18 >= 93.0f) {
                                w->unk_18 = 93.0f;
                                w->unk_0E = 50;
                                func_8001C6A8_main(obj->model[2], 8.0f);
                                func_8001C92C_main(obj->model[2], 1.0f);
                                func_8004AC98_main(0x47C, obj->work[0]);
                            }
                            break;
                        case 1:
                            if (w->unk_18 >= 91.0f) {
                                w->unk_18 = 91.0f;
                                w->unk_0E = 50;
                                func_8001C6A8_main(obj->model[2], 8.0f);
                                func_8001C92C_main(obj->model[2], 1.0f);
                                func_8004AC98_main(0x47C, obj->work[0]);
                            }
                            break;
                        case 2:
                            if (w->unk_18 >= 89.0f) {
                                w->unk_18 = 89.0f;
                                w->unk_0E = 50;
                                func_8001C6A8_main(obj->model[2], 8.0f);
                                func_8001C92C_main(obj->model[2], 1.0f);
                                func_8004AC98_main(0x47C, obj->work[0]);
                            }
                            break;
                        case 3:
                            if (w->unk_18 >= 87.0f) {
                                w->unk_18 = 87.0f;
                                w->unk_0E = 50;
                                func_8001C6A8_main(obj->model[2], 8.0f);
                                func_8001C92C_main(obj->model[2], 1.0f);
                                func_8004AC98_main(0x47C, obj->work[0]);
                            }
                            break;
                    }
                    break;
                case 50:
                    if (D_8010AA74_slapdown < -29) {
                        if (D_8010AA30_slapdown != 1) {
                            w->unk_0E = 99;
                        } else {
                            w->unk_0E = 100;
                        }
                    }
                    break;
                case 99:
                    if (w->unk_18 <= 15.0f || w->unk_18 >= 345.0f) {
                        w->unk_18 = 0.0f;
                        w->unk_0E = 100;
                    } else {
                        w->unk_18 = func_801059BC_slapdown(w->unk_18, -15.0f);
                    }
                    break;
                case 100:
                    w->unk_06 = 100;
                    if (w->unk_0A == -1) {
                        switch (w->unk_0C) {
                            case 0:
                                if (D_8010AA16_slapdown[obj->work[0]] == -1) {
                                    D_8010AA16_slapdown[obj->work[0]] = func_8004AC98_main(0x47E, obj->work[0]);
                                    func_8004ACE0_main(0x286, obj->work[0]);
                                }
                                obj->rot.y = func_801059BC_slapdown(obj->rot.y, 20.0f);
                                if (GwPlayer[obj->work[0]].chr != 5) {
                                    obj->trans.x += D_8010A7B0_slapdown[obj->work[1]].x;
                                    obj->trans.z += D_8010A7B0_slapdown[obj->work[1]].z;
                                } else {
                                    obj->trans.x += D_8010A7D0_slapdown[obj->work[1]].x;
                                    obj->trans.z += D_8010A7D0_slapdown[obj->work[1]].z;
                                }
                                func_8010629C_slapdown(obj, 3, 0, 5, 2, &w->unk_04);
                                func_8001C92C_main(obj->model[0], 1.0f);
                                if ((s16)obj->rot.y == D_8010A720_slapdown[obj->work[1]]) {
                                    w->unk_0C = 1;
                                    obj->rot.y = D_8010A720_slapdown[obj->work[1]];
                                }
                                break;
                            case 1:
                                func_8010629C_slapdown(obj, 3, 0, 5, 1, &w->unk_04);
                                break;
                        }
                    }
                    break;
            }
            break;
        case 6:
            if (w->unk_0A == -1) {
                switch (w->unk_0C) {
                    case 0:
                        if (D_8010AA16_slapdown[obj->work[0]] == -1) {
                            D_8010AA16_slapdown[obj->work[0]] = func_8004AC98_main(0x47E, obj->work[0]);
                            func_8004ACE0_main(0x286, obj->work[0]);
                        }
                        obj->rot.y = func_801059BC_slapdown(obj->rot.y, 20.0f);
                        if (GwPlayer[obj->work[0]].chr != 5) {
                            obj->trans.x += D_8010A7B0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7B0_slapdown[obj->work[1]].z;
                        } else {
                            obj->trans.x += D_8010A7D0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7D0_slapdown[obj->work[1]].z;
                        }
                        func_8010629C_slapdown(obj, 3, 0, 5, 2, &w->unk_04);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        if ((s16)obj->rot.y == D_8010A720_slapdown[obj->work[1]]) {
                            w->unk_0C = 1;
                            obj->rot.y = D_8010A720_slapdown[obj->work[1]];
                        }
                        break;
                    case 1:
                        func_8010629C_slapdown(obj, 3, 0, 5, 1, &w->unk_04);
                        break;
                }
            }
            break;
        case 7:
        case 8:
            if (w->unk_16 == 0) {
                switch (w->unk_0C) {
                    case 0:
                        obj->rot.y = func_801059BC_slapdown(obj->rot.y, 20.0f);
                        if (GwPlayer[obj->work[0]].chr != 5) {
                            obj->trans.x += D_8010A7B0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7B0_slapdown[obj->work[1]].z;
                        } else {
                            obj->trans.x += D_8010A7D0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7D0_slapdown[obj->work[1]].z;
                        }
                        func_8010629C_slapdown(obj, 1, 0, 3, 2, &w->unk_04);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        if ((s16)obj->rot.y == D_8010A720_slapdown[obj->work[1]]) {
                            w->unk_0C = 1;
                            obj->rot.y = D_8010A720_slapdown[obj->work[1]];
                        }
                        break;
                    case 1:
                        if (D_8010AA6E_slapdown == 8 && D_8010AA74_slapdown >= 0) {
                            func_8010629C_slapdown(obj, 4, 0, 5, 0, &w->unk_04);
                            func_80045ED0_main((D_8010A6A0_slapdown[GwPlayer[obj->work[0]].chr] << 16) | 0x30);
                            w->unk_0C = 2;
                        } else {
                            func_8010629C_slapdown(obj, 0, 0, 5, 1, &w->unk_04);
                        }
                        break;
                    case 2:
                        break;
                }
            } else {
                switch (w->unk_0C) {
                    case 0:
                        obj->rot.y = func_801059BC_slapdown(obj->rot.y, 20.0f);
                        if (GwPlayer[obj->work[0]].chr != 5) {
                            obj->trans.x += D_8010A7B0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7B0_slapdown[obj->work[1]].z;
                        } else {
                            obj->trans.x += D_8010A7D0_slapdown[obj->work[1]].x;
                            obj->trans.z += D_8010A7D0_slapdown[obj->work[1]].z;
                        }
                        func_8010629C_slapdown(obj, 3, 0, 3, 2, &w->unk_04);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        if ((s16)obj->rot.y == D_8010A720_slapdown[obj->work[1]]) {
                            w->unk_0C = 1;
                            obj->rot.y = D_8010A720_slapdown[obj->work[1]];
                        }
                        break;
                    case 1:
                        if (D_8010AA6E_slapdown == 8 && D_8010AA32_slapdown != 0 && D_8010AA74_slapdown >= 0) {
                            func_8010629C_slapdown(obj, 5, 0, 5, 0, &w->unk_04);
                            if (D_8010AA16_slapdown[obj->work[0]] != -1) {
                                HuAudFXStop(D_8010AA16_slapdown[obj->work[0]]);
                            }
                            w->unk_0C = 2;
                        } else {
                            func_8010629C_slapdown(obj, 3, 0, 5, 1, &w->unk_04);
                        }
                        break;
                    case 2:
                        break;
                }
            }
            if (obj->work[0] == 3 && D_8010AA32_slapdown == 0) {
                found = 0;
                for (i = 0; i < 4; i++) {
                    if (wk[i]->unk_16 != 0) {
                        if (wk[i]->unk_04 != 3 || (s16)ob[i]->rot.y != D_8010A720_slapdown[ob[i]->work[1]]) {
                            found = 1;
                        }
                    }
                }
                if (found == 0) {
                    D_8010AA32_slapdown = 1;
                }
            }
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[2], w->unk_18, D_8010A730_slapdown[obj->work[1]], 0.0f);
}

void func_80107858_slapdown(omObjData *obj) {
    SlapdownWork *slot = &D_8010B05C_slapdown[obj->work[0]];
    s8 chr = GwPlayer[obj->work[0]].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2A9);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x14));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 8));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x30));
    if (chr != 3) {
        func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x38));
    } else {
        func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x3A));
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    slot->unk_04 = 0;
    if (chr != 5) {
        obj->trans.x = D_8010A6C0_slapdown[obj->work[1]];
        obj->trans.y = 75.0f;
        obj->trans.z = D_8010A6D0_slapdown[obj->work[1]];
    } else {
        obj->trans.x = D_8010A6E0_slapdown[obj->work[1]];
        obj->trans.y = 75.0f;
        obj->trans.z = D_8010A6F0_slapdown[obj->work[1]];
    }
    obj->rot.x = 0.0f;
    obj->rot.y = D_8010A720_slapdown[obj->work[1]];
    obj->rot.z = 0.0f;
    obj->model[1] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    obj->model[2] = func_8000B108_main(0x4F0018, 0x2A9);
    D_8010AA20_slapdown[obj->work[1]] = DataRead(D_8010A744_slapdown[obj->work[1]][0]);
    D_8010AA90_slapdown[obj->work[1]] = HmfAnimCreate(HmfModelData[obj->model[2]].hmf, D_8010AA20_slapdown[obj->work[1]], 0, "s246_07_DEF");
    func_8001C448_main(obj->model[2]);
    func_8001C514_main(obj->model[2]);
    func_8001C6A8_main(obj->model[2], 0.0f);
    func_8001C92C_main(obj->model[2], 0.0f);
    switch (obj->work[1]) {
        case 0:
            Hu3DModelPosSet(obj->model[2], -285.0f, 100.0f, -285.0f);
            break;
        case 1:
            Hu3DModelPosSet(obj->model[2], 285.0f, 100.0f, -285.0f);
            break;
        case 2:
            Hu3DModelPosSet(obj->model[2], 285.0f, 100.0f, 285.0f);
            break;
        case 3:
            Hu3DModelPosSet(obj->model[2], -285.0f, 100.0f, 285.0f);
            break;
    }
    Hu3DModelRotSet(obj->model[2], 0.0f, D_8010A730_slapdown[obj->work[1]], 0.0f);
    obj->model[3] = func_8000B108_main(0x4F0017, 0x2A9);
    Hu3DModelPosSet(obj->model[3], D_8010A700_slapdown[obj->work[1]], 0.0f, D_8010A710_slapdown[obj->work[1]]);
    Hu3DModelRotSet(obj->model[3], 0.0f, D_8010A720_slapdown[obj->work[1]], 0.0f);
    obj->model[4] = func_8000B108_main(0x4F001A, 0x2A9);
    Hu3DModelPosSet(obj->model[4], D_8010A700_slapdown[obj->work[1]], 0.0f, D_8010A710_slapdown[obj->work[1]]);
    Hu3DModelRotSet(obj->model[4], 0.0f, D_8010A720_slapdown[obj->work[1]], 0.0f);
    func_8001C6A8_main(obj->model[4], 0.0f);
    func_8001C92C_main(obj->model[4], 0.0f);
    slot->unk_0A = -2;
    obj->func = func_80106900_slapdown;
}

extern SlapdownWork D_8010B05C_slapdown[];
void func_80107858_slapdown(omObjData *);

void func_80107DCC_slapdown(void) {
    s16 order[4];
    omObjData *obj;
    SlapdownWork *slot;
    s32 player;
    s16 i;
    s16 j;
    s16 k;

    for (i = 0; i < 4; i++) {
        order[i] = i;
    }
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                player = 0;
                break;
            case 1:
                player = 1;
                break;
            case 2:
                player = 2;
                break;
            case 3:
                player = 3;
                break;
            default:
                player = 0;
                break;
        }
        slot = &D_8010B05C_slapdown[i];
        obj = omAddObj(250, 10, 60, -1, func_80107858_slapdown);
        obj->work[0] = (u16)player;
        obj->work[3] = GwPlayer[(u16)player].pad;
        slot->obj = obj;
        k = rand8() % (4 - i);
        obj->work[1] = order[k];
        order[k] = -1;
        for (j = 1; j < 4 - i; j++) {
            if (order[j - 1] == -1) {
                order[j - 1] = order[j];
                order[j] = -1;
            }
        }
    }
}

void func_80107FDC_slapdown(omObjData *obj, s16 index) {
    func_80033354_main(D_8010AA12_slapdown);
    D_8010AA12_slapdown = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010AA58_slapdown[index], 0, D_8010A984_slapdown);
}

void func_80108064_slapdown(void) {
    s16 i;

    for (i = 0; i < 5; i++) {
        DataClose(D_8010AA58_slapdown[i]);
    }
    func_80033354_main(D_8010AA12_slapdown);
}

void func_801080D0_slapdown(void) {
    DataClose(D_8010AA9C_slapdown);
    func_80033354_main(D_8010AA52_slapdown);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2E_slapdown/264B80", D_8010A984_slapdown);

typedef struct SlapdownJudge {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 timer;
    /* 0x06 */ s16 sound;
} SlapdownJudge;
extern SlapdownJudge D_8010AB34_slapdown;

void func_801080FC_slapdown(omObjData *obj) {
    SlapdownJudge *judge = &D_8010AB34_slapdown;

    switch (D_8010AA6E_slapdown) {
        case 0:
            break;
        case 1:
            if (judge->timer < 60) {
                if (judge->sound == 0) {
                    HuAudFXPlay(0x479);
                    judge->sound = 1;
                }
                judge->timer++;
                func_80107FDC_slapdown(obj, judge->timer % 5);
            } else {
                if (judge->sound == 1) {
                    HuAudFXPlay(0x47F);
                    judge->sound = 2;
                }
                func_80107FDC_slapdown(obj, D_8010AA72_slapdown);
                D_8010AA50_slapdown = 1;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
        case 9:
            break;
    }
}

void func_8010820C_slapdown(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4F0019, 0x2A9);
    D_8010AA58_slapdown[0] = DataRead(0x4F0011);
    D_8010AA58_slapdown[1] = DataRead(0x4F0012);
    D_8010AA58_slapdown[2] = DataRead(0x4F0013);
    D_8010AA58_slapdown[3] = DataRead(0x4F0014);
    D_8010AA58_slapdown[4] = DataRead(0x4F0015);
    D_8010AA12_slapdown = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010AA58_slapdown[0], 0, "s246_19_DEF");
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    D_8010AA72_slapdown = rand8() % 5;
    obj->func = func_801080FC_slapdown;
}

void func_80108340_slapdown(void) {
    omObjData *obj = omAddObj(150, 1, 0, -1, func_8010820C_slapdown);

    obj->work[0] = 0;
    D_8010AAB0_slapdown[1].obj = obj;
}

void func_80108380_slapdown(omObjData *obj, s32 anim) {
    func_80033354_main(D_8010AA38_slapdown[obj->work[0]]);
    D_8010AA38_slapdown[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010AA78_slapdown[(s16)anim], 0, D_8010A984_slapdown);
}

void func_80108420_slapdown(void) {
    s16 i;

    for (i = 0; i < 6; i++) {
        DataClose(D_8010AA78_slapdown[i]);
    }
    for (i = 0; i < 9; i++) {
        func_80033354_main(D_8010AA38_slapdown[i]);
    }
}

void func_801084BC_slapdown(omObjData *obj) {
    SlapdownWork *wk[9];
    omObjData *ob[9];
    SlapdownWork *w = &D_8010ABB8_slapdown[obj->work[0]];
    s16 i;
    s16 j;

    for (i = 0; i < 9; i++) {
        wk[i] = &D_8010ABB8_slapdown[i];
        ob[i] = wk[i]->obj;
    }
    if (obj->work[0] == 0) {
        D_8010AA4C_slapdown = func_801059BC_slapdown(D_8010AA4C_slapdown, 25.0f);
    }
    switch (D_8010AA6E_slapdown) {
        case 2:
            if (obj->work[0] == 8 && D_8010AA9A_slapdown == 0) {
                D_8010AA9A_slapdown = 1;
                j = rand8() % 9;
                if (wk[j]->unk_06 == D_8010AA72_slapdown) {
                    j = rand8() % 9;
                    if (wk[j]->unk_06 == D_8010AA72_slapdown) {
                        D_8010AA30_slapdown = 1;
                    } else {
                        D_8010AA30_slapdown = 0;
                    }
                } else {
                    D_8010AA30_slapdown = 0;
                }
                wk[j]->unk_04 = 1;
            }
            break;
        case 3:
            obj->rot.z = D_8010AA4C_slapdown;
            D_8010AA76_slapdown = 1;
            if (D_8010AA74_slapdown <= 60 && obj->work[0] == 8) {
                for (i = 0; i < 9; i++) {
                    if (wk[i]->unk_04 == 1) {
                        D_8010AA50_slapdown = 3;
                    }
                }
            }
            break;
        case 4:
            if (w->unk_04 == 1) {
                switch (w->unk_08) {
                    case 0:
                        obj->rot.z = D_8010AA4C_slapdown;
                        if (D_8010AA4C_slapdown >= 150.0f) {
                            if (D_8010AA4C_slapdown <= 180.0f) {
                                w->unk_08 = 1;
                            }
                        }
                        break;
                    case 1:
                        obj->rot.z = D_8010AA4C_slapdown;
                        if (D_8010AA4C_slapdown >= 0.0f) {
                            if (D_8010AA4C_slapdown <= 30.0f) {
                                HuAudFXPlay(0x480);
                                func_80108380_slapdown(obj, w->unk_06);
                                obj->rot.z = 0.0f;
                                D_8010AA50_slapdown = 4;
                                w->unk_08 = 0;
                            }
                        }
                        break;
                }
            } else {
                if (D_8010AA76_slapdown == 3) {
                    D_8010AA76_slapdown = 1;
                }
                obj->rot.z = D_8010AA4C_slapdown;
            }
            break;
        case 5:
            if (w->unk_04 == 1) {
                if (D_8010AA74_slapdown <= 0) {
                    obj->rot.z = 0.0f;
                    if (D_8010AA10_slapdown == 0) {
                        if (D_8010AA30_slapdown != 1) {
                            w->unk_04 = 99;
                            if (D_8010AAA0_slapdown < 3) {
                                func_80108380_slapdown(obj, 5);
                                D_8010AA50_slapdown = 5;
                            } else {
                                w->unk_04 = 100;
                                D_8010AA50_slapdown = 5;
                            }
                        } else {
                            w->unk_04 = 100;
                            D_8010AA50_slapdown = 5;
                        }
                    }
                }
            } else {
                if (D_8010AA74_slapdown <= 0) {
                    switch (w->unk_08) {
                        case 0:
                            obj->rot.z = D_8010AA4C_slapdown;
                            if (D_8010AA4C_slapdown >= 0.0f) {
                                if (D_8010AA4C_slapdown <= 30.0f) {
                                    w->unk_08 = 1;
                                }
                            }
                            break;
                        case 1:
                            if (D_8010AA76_slapdown == 1) {
                                D_8010AA76_slapdown = 0;
                            }
                            obj->rot.z = 0.0f;
                            break;
                    }
                } else {
                    obj->rot.z = D_8010AA4C_slapdown;
                }
            }
            if (obj->work[0] == 8 && D_8010AA50_slapdown == 5 && D_8010AA30_slapdown != 1) {
                j = rand8() % 9;
                while (1) {
                    if (wk[j]->unk_04 == 0) {
                        break;
                    }
                    j++;
                    if (j >= 9) {
                        j = 0;
                    }
                }
                wk[j]->unk_04 = 1;
                for (i = 0; i < 9; i++) {
                    wk[i]->unk_08 = 0;
                }
            }
            break;
        case 6:
        case 7:
            if (w->unk_04 == 100) {
                obj->rot.z = 0.0f;
            } else {
                switch (w->unk_08) {
                    case 0:
                        if (obj->rot.z >= 0.0f && obj->rot.z <= 30.0f) {
                            w->unk_08 = 1;
                        } else {
                            obj->rot.z = D_8010AA4C_slapdown;
                        }
                        break;
                    case 1:
                        if (D_8010AA76_slapdown == 1) {
                            D_8010AA76_slapdown = 0;
                        }
                        obj->rot.z = 0.0f;
                        break;
                }
            }
            break;
    }
    if (obj->work[0] == 8) {
        switch (D_8010AA76_slapdown) {
            case 0:
                if (D_8010AA14_slapdown != -1) {
                    HuAudFXStop(D_8010AA14_slapdown);
                    D_8010AA14_slapdown = -1;
                    D_8010AA76_slapdown = 2;
                }
                break;
            case 1:
                if (D_8010AA14_slapdown == -1) {
                    D_8010AA14_slapdown = HuAudFXPlay(0x47A);
                }
                break;
            case 2:
                HuAudFXPlay(0x480);
                D_8010AA76_slapdown = 3;
                break;
        }
    }
}

extern SlapdownWork D_8010ABB8_slapdown[];

void func_80108BAC_slapdown(omObjData *obj) {
    SlapdownWork *wk[9];
    omObjData *ob[9];
    s16 i;
    s16 n;

    for (i = 0; i < 9; i++) {
        wk[i] = &D_8010ABB8_slapdown[i];
        ob[i] = wk[i]->obj;
    }
    obj->model[0] = func_8000B108_main(0x4F0016, 0x2A9);
    obj->trans.x = D_8010A7F0_slapdown[obj->work[1]];
    obj->trans.y = 35.7455f;
    obj->trans.z = D_8010A814_slapdown[obj->work[1]];
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    if (obj->work[0] == 8) {
        D_8010AA78_slapdown[0] = DataRead(0x4F0001);
        D_8010AA78_slapdown[1] = DataRead(0x4F0002);
        D_8010AA78_slapdown[2] = DataRead(0x4F0003);
        D_8010AA78_slapdown[3] = DataRead(0x4F0004);
        D_8010AA78_slapdown[4] = DataRead(0x4F0005);
        D_8010AA78_slapdown[5] = DataRead(0x4F0006);
        wk[0]->unk_06 = D_8010AA72_slapdown;
        n = 1;
        for (i = 0; i < 5; i++) {
            if (i != D_8010AA72_slapdown) {
                wk[n]->unk_06 = i;
                wk[n + 1]->unk_06 = i;
                n += 2;
            }
        }
        for (i = 0; i < 9; i++) {
            D_8010AA38_slapdown[ob[i]->work[0]] = HmfAnimCreate(HmfModelData[ob[i]->model[0]].hmf, D_8010AA78_slapdown[5], 0, D_8010A984_slapdown);
            func_8001C448_main(ob[i]->model[0]);
            func_8001C514_main(ob[i]->model[0]);
        }
    }
    obj->func = func_801084BC_slapdown;
}
void func_80108BAC_slapdown(omObjData *);

void func_80108E44_slapdown(void) {
    s16 pool[9];
    SlapdownWork *entry;
    omObjData *obj;
    s16 i;
    s16 j;
    s16 k;

    for (i = 0; i < 9; i++) {
        pool[i] = i;
    }
    for (i = 0; i < 9; i++) {
        entry = &D_8010ABB8_slapdown[i];
        obj = omAddObj(200, 1, 0, -1, func_80108BAC_slapdown);
        obj->work[0] = i;
        entry->obj = obj;
        k = rand8() % (9 - i);
        obj->work[1] = pool[k];
        pool[k] = -1;
        for (j = 1; j < (9 - i); j++) {
            if (pool[j - 1] == (-1)) {
                pool[j - 1] = pool[j];
                pool[j] = -1;
            }
        }
    }
}

void func_80108FE4_slapdown(omObjData *obj) {
    SlapdownWork *wk[4];
    omObjData *ob[4];
    SlapdownWork *slot = &D_8010B26C_slapdown[obj->work[0]];
    s16 i;

    for (i = 0; i < 4; i++) {
        wk[i] = &D_8010B05C_slapdown[i];
        ob[i] = wk[i]->obj;
    }
    switch (D_8010AA6E_slapdown) {
        case 7:
        case 8:
        case 9:
            switch (slot->unk_04) {
                case 0:
                    for (i = 0; i < 4; i++) {
                        if (ob[i]->work[1] == obj->work[0] && wk[i]->unk_0A != -1 && wk[i]->unk_0A != -2) {
                            func_8000BB54_main(slot->unk_42);
                            switch (wk[i]->unk_16) {
                                case 0:
                                    func_8000BB54_main(slot->unk_06);
                                    break;
                                case 1:
                                    func_8000BB54_main(slot->unk_08);
                                    break;
                                case 2:
                                    func_8000BB54_main(slot->unk_0A);
                                    break;
                                case 3:
                                    func_8000BB54_main(slot->unk_0C);
                                    break;
                            }
                            slot->unk_04 = 1;
                        }
                    }
                    break;
                case 1:
                    if (slot->unk_18 < 1.0f) {
                        slot->unk_18 += 0.05f;
                    } else {
                        slot->unk_04 = 2;
                    }
                    break;
                case 2:
                    break;
            }
            break;
    }
    func_8000BE5C_main(slot->unk_42, slot->unk_18, slot->unk_18);
    func_8000BE5C_main(slot->unk_06, slot->unk_18, slot->unk_18);
    func_8000BE5C_main(slot->unk_08, slot->unk_18, slot->unk_18);
    func_8000BE5C_main(slot->unk_0A, slot->unk_18, slot->unk_18);
    func_8000BE5C_main(slot->unk_0C, slot->unk_18, slot->unk_18);
}

void func_8010924C_slapdown(omObjData *obj) {
    SlapdownWork *slot = &D_8010B26C_slapdown[obj->work[0]];
    s16 i;

    if ((obj->work[0] == 0) | (obj->work[0] == 3)) {
        slot->unk_40 = func_8000B838_main(0x4F000C);
        slot->unk_42 = InitEspriteSlot(slot->unk_40, 0, 0);
        if (obj->work[0] == 3) {
            func_8000BF00_main(slot->unk_42, 180.0f);
        }
    } else {
        slot->unk_40 = func_8000B838_main(0x4F000B);
        slot->unk_42 = InitEspriteSlot(slot->unk_40, 0, 0);
        if (obj->work[0] == 2) {
            func_8000BF00_main(slot->unk_42, 180.0f);
        }
    }
    func_8000BC48_main(slot->unk_42, 0);
    func_8000BBD4_main(slot->unk_42, D_8010A838_slapdown[obj->work[0]].x, D_8010A838_slapdown[obj->work[0]].z);
    func_8000BB94_main(slot->unk_42);
    func_8000BCC8_main(slot->unk_42, 0xEEEE);
    for (i = 0; i < 4; i++) {
        slot->unk_40 = func_8000B838_main(D_8010A878_slapdown[i]);
        switch (i) {
            case 0:
                slot->unk_06 = InitEspriteSlot(slot->unk_40, 0, 0);
                func_8000BC48_main(slot->unk_06, 0);
                func_8000BBD4_main(slot->unk_06, D_8010A858_slapdown[obj->work[0]].x, D_8010A858_slapdown[obj->work[0]].z);
                func_8000BB94_main(slot->unk_06);
                func_8000BCC8_main(slot->unk_06, 0xAAAA);
                break;
            case 1:
                slot->unk_08 = InitEspriteSlot(slot->unk_40, 0, 0);
                func_8000BC48_main(slot->unk_08, 0);
                func_8000BBD4_main(slot->unk_08, D_8010A858_slapdown[obj->work[0]].x, D_8010A858_slapdown[obj->work[0]].z);
                func_8000BB94_main(slot->unk_08);
                func_8000BCC8_main(slot->unk_08, 0xAAAA);
                break;
            case 2:
                slot->unk_0A = InitEspriteSlot(slot->unk_40, 0, 0);
                func_8000BC48_main(slot->unk_0A, 0);
                func_8000BBD4_main(slot->unk_0A, D_8010A858_slapdown[obj->work[0]].x, D_8010A858_slapdown[obj->work[0]].z);
                func_8000BB94_main(slot->unk_0A);
                func_8000BCC8_main(slot->unk_0A, 0xAAAA);
                break;
            case 3:
                slot->unk_0C = InitEspriteSlot(slot->unk_40, 0, 0);
                func_8000BC48_main(slot->unk_0C, 0);
                func_8000BBD4_main(slot->unk_0C, D_8010A858_slapdown[obj->work[0]].x, D_8010A858_slapdown[obj->work[0]].z);
                func_8000BB94_main(slot->unk_0C);
                func_8000BCC8_main(slot->unk_0C, 0xAAAA);
                break;
        }
    }
    slot->unk_18 = 0.1f;
    obj->func = func_80108FE4_slapdown;
}

void func_80109640_slapdown(void) {
    s16 i;
    SlapdownWork *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_8010B26C_slapdown[i];
        obj = omAddObj(0x12C, 1, 0, -1, func_8010924C_slapdown);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_801096E4_slapdown(void) {
    SlapdownWork *wk[4];
    omObjData *ob[4];
    s16 i;
    s16 j;
    s16 rank;
    s16 min;
    s16 found;
    s16 scored = 0;
    s16 missed = 0;

    for (i = 0; i < 4; i++) {
        wk[i] = &D_8010B05C_slapdown[i];
        ob[i] = wk[i]->obj;
        wk[i]->unk_16 = -1;
        /* No effect, but needed to match: found is reset before it is used. */
        if (wk[i]->unk_0A == -1) {
            found = 1;
        }
        if (wk[i]->unk_0A == -2) {
            missed++;
        }
        if (wk[i]->unk_0A >= 0) {
            scored++;
        }
    }
    if (scored == 0) {
        if (missed == 1) {
            for (i = 0; i < 4; i++) {
                if (wk[i]->unk_0A == -1) {
                    wk[i]->unk_16 = 1;
                } else {
                    wk[i]->unk_16 = 0;
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                wk[i]->unk_16 = 3;
            }
        }
    } else {
        rank = 3;
        found = 0;
        for (i = 0; i < 4; i++) {
            if (wk[i]->unk_0A == -1) {
                wk[i]->unk_16 = rank;
                found = 1;
            }
        }
        min = 9999;
        for (i = 0; i < 4; i++) {
            if (wk[i]->unk_0A == -2) {
                wk[i]->unk_16 = rank;
                found = 1;
            }
        }
        if (found) {
            rank--;
        }
        for (j = 0; j < 4; j++) {
            for (i = 0; i < 4; i++) {
                if (wk[i]->unk_16 == -1) {
                    if (wk[i]->unk_0A < min) {
                        min = wk[i]->unk_0A;
                    }
                }
            }
            for (i = 0; i < 4; i++) {
                if (wk[i]->unk_16 == -1 && wk[i]->unk_0A == min) {
                    wk[i]->unk_16 = rank;
                    rank--;
                }
            }
            min = 9999;
        }
    }
}

void func_801099C0_slapdown(void) {
    SlapdownWork *wk[4];
    omObjData *ob[4];
    s16 min[4];
    s16 rank[4];
    s16 i;
    s16 found;

    for (i = 0; i < 4; i++) {
        min[i] = 4;
        rank[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        wk[i] = &D_8010B05C_slapdown[i];
        ob[i] = wk[i]->obj;
        if (min[0] > wk[i]->unk_16) {
            min[0] = wk[i]->unk_16;
        }
    }
    for (i = 0; i < 4; i++) {
        if (min[0] < wk[i]->unk_16 && min[1] > wk[i]->unk_16) {
            min[1] = wk[i]->unk_16;
        }
    }
    for (i = 0; i < 4; i++) {
        if (min[1] < wk[i]->unk_16 && min[2] > wk[i]->unk_16) {
            min[2] = wk[i]->unk_16;
        }
    }
    for (i = 0; i < 4; i++) {
        if (min[2] < wk[i]->unk_16 && min[3] > wk[i]->unk_16) {
            min[3] = wk[i]->unk_16;
        }
    }
    for (i = 0; i < 4; i++) {
        if (min[0] == wk[i]->unk_16) {
            rank[i] = 0;
        }
        if (min[1] == wk[i]->unk_16) {
            rank[i] = 1;
        }
        if (min[2] == wk[i]->unk_16) {
            rank[i] = 2;
        }
        if (min[3] == wk[i]->unk_16) {
            rank[i] = 3;
        }
    }
    found = 0;
    for (i = 0; i < 4; i++) {
        if (wk[i]->unk_16 != 3) {
            found = 1;
        }
    }
    if (found == 0) {
        for (i = 0; i < 4; i++) {
            rank[i] = 3;
        }
        D_8010AAA0_slapdown = 4;
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[ob[i]->work[0]].bonusCoin = rank[i];
        wk[i]->unk_16 = rank[i];
    }
}

void func_80109D54_slapdown(void) {
    u32 i;

    if (D_8010A888_slapdown == 0) {
        D_8010A888_slapdown = 1;
        for (i = 0; i < 1; i++) {
            CZoomM[i] = 2037.5552f;
            CRotM[i].x = 311.9663f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = -42.5f;
            CenterM[i].z = -160.0f;
        }
    }
}

void func_80109E14_slapdown(void) {
    func_80108064_slapdown();
    func_80108420_slapdown();
    func_801066E4_slapdown();
    HuAudFXStop(-1);
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_80109E58_slapdown(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_80109E14_slapdown;
    }
}

void func_80109E90_slapdown(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_80109E58_slapdown;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_80109EE8_slapdown(omObjData *obj) {
    SlapdownWork *w;
    s16 i;

    switch (D_8010AA6E_slapdown) {
        case 0:
            func_80106290_slapdown(1);
            D_8010AA74_slapdown = 0;
            HuAudFXPlay(0x47D);
            break;
        case 1:
            if (D_8010AA50_slapdown == 1) {
                func_80106290_slapdown(2);
                GMesCreate(7);
                D_8010AA74_slapdown = 0;
            }
            break;
        case 2:
            if (D_8010AA74_slapdown >= 63) {
                HuAudSeqPlay(0x38);
            } else {
                D_8010AA74_slapdown++;
            }
            if (GMesStatGet() == 0) {
                func_80106290_slapdown(3);
                D_8010AA74_slapdown = 90;
            }
            break;
        case 3:
            D_8010AA74_slapdown--;
            if (D_8010AA50_slapdown == 3) {
                func_80106290_slapdown(4);
            }
            break;
        case 4:
            if (D_8010AA74_slapdown > -30) {
                D_8010AA74_slapdown--;
            }
            if (D_8010AA50_slapdown == 4) {
                func_80106290_slapdown(5);
            }
            break;
        case 5:
            if (D_8010AA74_slapdown > -30) {
                D_8010AA74_slapdown--;
            }
            if (D_8010AA50_slapdown == 5) {
                if (D_8010AA30_slapdown != 1) {
                    if (D_8010AAA0_slapdown < 3) {
                        func_80106290_slapdown(4);
                        D_8010AA74_slapdown = 60;
                        for (i = 0; i < 9; i++) {
                            w = &D_8010ABB8_slapdown[i];
                            if (w->unk_04 == 1) {
                                if (w->unk_06 == D_8010AA72_slapdown) {
                                    D_8010AA30_slapdown = 1;
                                } else {
                                    D_8010AA30_slapdown = 0;
                                }
                                break;
                            }
                        }
                    } else {
                        func_80106290_slapdown(6);
                        D_8010AA74_slapdown = 15;
                    }
                } else {
                    func_80106290_slapdown(6);
                    D_8010AA74_slapdown = 15;
                }
            }
            break;
        case 6:
            if (D_8010AA76_slapdown == 3) {
                if (D_8010AA74_slapdown < 0) {
                    func_80106290_slapdown(7);
                    GMesCreate(0x12);
                    HuAudSeqFadeOut(120);
                    func_801096E4_slapdown();
                    func_801099C0_slapdown();
                    D_8010AA74_slapdown = -15;
                } else {
                    D_8010AA74_slapdown--;
                }
            }
            break;
        case 7:
            if (GMesStatGet() == 0) {
                if (D_8010AA74_slapdown >= 0) {
                    func_80106290_slapdown(8);
                    if (D_8010AAA0_slapdown >= 4) {
                        D_8010AA74_slapdown = 132;
                    } else {
                        D_8010AA74_slapdown = 98;
                    }
                } else {
                    D_8010AA74_slapdown++;
                }
            }
            break;
        case 8:
            if (D_8010AAA0_slapdown >= 4) {
                if (D_8010AA74_slapdown == 132) {
                    HuAudSeqPlay(0x6B);
                }
            } else {
                if (D_8010AA74_slapdown == 98) {
                    HuAudSeqPlay(0x65);
                }
            }
            if (D_8010AA74_slapdown > 0) {
                D_8010AA74_slapdown--;
            } else {
                D_8010AA74_slapdown = 0;
                func_80106290_slapdown(9);
            }
            break;
        case 9:
            if (D_8010AA74_slapdown == 0) {
                WipeCreateOut(0, 20);
                obj->func = func_80109E58_slapdown;
                D_8010AA74_slapdown++;
            }
            break;
    }
}

void func_8010A2B8_slapdown(omObjData *obj) {
    s16 i;

    WipeCreateIn(0xFF, 16);
    func_80109D54_slapdown();
    func_801066A4_slapdown();
    func_80108340_slapdown();
    func_80108E44_slapdown();
    func_80107DCC_slapdown();
    func_80109640_slapdown();
    D_8010AA74_slapdown = 0;
    D_8010AA6E_slapdown = 0;
    D_8010AA50_slapdown = 0;
    D_8010AA70_slapdown = 0;
    D_8010AA10_slapdown = 0;
    D_8010AA30_slapdown = 0;
    D_8010AA72_slapdown = 0;
    D_8010AAA0_slapdown = 0;
    D_8010AA9A_slapdown = 0;
    D_8010AA32_slapdown = 0;
    D_8010AA98_slapdown = 0;
    D_8010AA4C_slapdown = 0.0f;
    D_8010AA6C_slapdown = 0;
    D_8010AA14_slapdown = -1;
    for (i = 0; i < 4; i++) {
        D_8010AA16_slapdown[i] = -1;
    }
    D_8010AA76_slapdown = 0;
    obj->func = func_80109EE8_slapdown;
}

void func_8010A3D8_slapdown(void) {
}

void func_8010A3E0_slapdown(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010A88C_slapdown[i].scissor[0], D_8010A88C_slapdown[i].scissor[1], D_8010A88C_slapdown[i].scissor[2], D_8010A88C_slapdown[i].scissor[3]);
        ViewportSet(i, D_8010A88C_slapdown[i].viewport[0], D_8010A88C_slapdown[i].viewport[1], D_8010A88C_slapdown[i].viewport[2], D_8010A88C_slapdown[i].viewport[3], D_8010A88C_slapdown[i].viewport[4], D_8010A88C_slapdown[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010A88C_slapdown[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010A550_slapdown(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(50);
    omInitObjMan(60, 0);
    func_8004A208_main();
    func_8010A3E0_slapdown();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, -41.0f, 70.0f, 87.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -41.0f, 70.0f, 87.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, -41.0f, 70.0f, 87.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010AA08_slapdown, 0);
    func_80045010_main(D_8010AA08_slapdown, 1);
    omAddObj(1000, 0, 0, -1, func_8010A2B8_slapdown);
    omAddObj(1000, 0, 0, -1, func_80109E90_slapdown);
    func_80105A74_slapdown();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2E_slapdown/264B80", D_8010AA08_slapdown);
