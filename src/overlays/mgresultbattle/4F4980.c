#include "common.h"
#include "game/gamework_data.h"
#include "game/object.h"
#include "game/wipe.h"
#include "../ovl_80_shared_board/FA250.h"

void func_80105E0C_mgresultbattle(void);
void func_80105F78_mgresultbattle(Gfx **, s32, s32);
void func_80105EF4_mgresultbattle(void);
void func_801060A4_mgresultbattle(void);
void func_80106660_mgresultbattle(void);
void func_80106BA0_mgresultbattle(void);
void func_80107400_mgresultbattle(void);
void func_80107D10_mgresultbattle(void);
void func_80108130_mgresultbattle(void);
void MBBackCreate(s32, s32);
void func_80105CAC_mgresultbattle(omObjData *);
void func_80105E64_mgresultbattle(omObjData *);
void func_80105F50_mgresultbattle(void);

extern u8 D_80108F8C_mgresultbattle[4];
extern s32 D_80108908_mgresultbattle[];
void func_80107610_mgresultbattle(void);
extern void (*D_80108F94_mgresultbattle)(void);
void func_801082C0_mgresultbattle(void);
extern void (*D_80108F88_mgresultbattle)(void);
extern s8 D_801088D8_mgresultbattle;

extern s32 D_801088E0_mgresultbattle[4];

typedef struct MRBHookObj {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void); // same storage as D_80108F94_mgresultbattle
} MRBHookObj;

extern MRBHookObj D_80108F90_mgresultbattle;

extern u16 D_80108F30_mgresultbattle[];
extern u16 D_80108F38_mgresultbattle[][3];

extern omObjData *D_80108F7C_mgresultbattle;

extern s8 D_801088D0_mgresultbattle;
extern s32 D_801088D4_mgresultbattle;
void func_801075FC_mgresultbattle(void);
void MBPlayerCoinAdd(s32, s32);

typedef struct MRBPlayerObj {
    omObjData *obj;
    void (*func)();
} MRBPlayerObj;

extern MRBPlayerObj D_80108F50_mgresultbattle[4];
extern Vec D_801089D0_mgresultbattle[4];
extern s32 D_800A178C_main[][6];
void func_80106908_mgresultbattle(void);
void func_80106910_mgresultbattle(void);

extern const char D_801089B4_mgresultbattle[];

typedef struct MrbSpark {
    /* 0x00 */ u8 state;
    /* 0x02 */ u16 sprA;
    /* 0x04 */ u16 sprB;
    /* 0x08 */ s32 delay;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 speed;
} MrbSpark;
extern MrbSpark D_80108A30_mgresultbattle[40];

typedef struct MrbSprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} MrbSprModelEntry;

extern MrbSprModelEntry *D_800CBB60_main;
extern omObjData *D_80108F74_mgresultbattle;
extern void (*D_80108F78_mgresultbattle)(omObjData *);
s16 func_80014618_main(s16, s32);
void func_8001C2FC_main(s16, s32, s32);
void func_80106E98_mgresultbattle(void);
void func_80106ED0_mgresultbattle(omObjData *);
void func_80014714_main(s16, s32);

void func_80106BA0_mgresultbattle(void) {
    omObjData *obj;
    void *data;
    u16 sprA;
    u16 sprB;
    s32 i;

    obj = omAddObj(0x14, 0x58, 8, -1, NULL);
    D_80108F74_mgresultbattle = obj;
    data = DataRead(0x210026);
    sprA = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[sprA].model, 0x70000000, 0x70000000);
    data = DataRead(0xC);
    sprB = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[sprB].model, 0x70000000, 0x70000000);
    for (i = 0; i < 40; i++) {
        D_80108A30_mgresultbattle[i].state = 1;
        D_80108A30_mgresultbattle[i].sprA = func_80014618_main(sprA, 8);
        D_80108A30_mgresultbattle[i].sprB = func_80014618_main(sprB, 8);
        D_80108A30_mgresultbattle[i].delay = 0;
        D_80108A30_mgresultbattle[i].unk18 = 0.0f;
        D_80108A30_mgresultbattle[i].speed = 0.0f;
        obj->model[i + 1] = D_800CBB60_main[D_80108A30_mgresultbattle[i].sprA].model;
        func_8001C92C_main(obj->model[i + 1], 2.0f);
        Hu3DModelScaleSet(D_800CBB60_main[i + 1].model, 3.0f, 3.0f, 3.0f);
        func_8001C258_main(obj->model[i + 1], 4, 4);
        obj->model[i + 41] = D_800CBB60_main[D_80108A30_mgresultbattle[i].sprB].model;
        Hu3DModelScaleSet(D_800CBB60_main[i + 41].model, 3.0f, 3.0f, 3.0f);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80106E98_mgresultbattle);
    D_80108F78_mgresultbattle = func_80106ED0_mgresultbattle;
    while (1) {
        D_80108F78_mgresultbattle(obj);
        HuPrcVSleep();
    }
}

void func_80106E98_mgresultbattle(void) {
}

void func_80106EA0_mgresultbattle(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_801088E0_mgresultbattle[i] = 0;
    }
}

void func_80106ED0_mgresultbattle(omObjData *obj) {
    s32 i;
    s32 j;

    for (i = 0; i < 40; i++) {
        switch (D_80108A30_mgresultbattle[i].state) {
            case 1:
                break;
            case 4:
                if (--D_80108A30_mgresultbattle[i].delay > 0) {
                    break;
                }
                D_80108A30_mgresultbattle[i].state = 2;
            case 2:
                Hu3DModelScaleSet(obj->model[i + 1], 1.5f, 1.5f, 1.5f);
                func_8001C258_main(obj->model[i + 1], 4, 0);
                Hu3DModelPosSet(obj->model[i + 1], D_80108A30_mgresultbattle[i].pos.x, D_80108A30_mgresultbattle[i].pos.y, D_80108A30_mgresultbattle[i].pos.z);
                D_80108A30_mgresultbattle[i].pos.y -= D_80108A30_mgresultbattle[i].unk18;
                D_80108A30_mgresultbattle[i].unk18 += 4.0f;
                if (D_80108A30_mgresultbattle[i].pos.y <= D_80108A30_mgresultbattle[i].speed) {
                    HuAudFXPlay(0x106);
                    for (j = 0; j < 4; j++) {
                        if (!(GwPlayer[(s8)D_80108F8C_mgresultbattle[j]].stat & 1) && D_801088E0_mgresultbattle[j] == 0) {
                            if (((D_801089D0_mgresultbattle[j].x - D_80108A30_mgresultbattle[i].pos.x) > 0.0f
                                     ? (D_801089D0_mgresultbattle[j].x - D_80108A30_mgresultbattle[i].pos.x)
                                     : -(D_801089D0_mgresultbattle[j].x - D_80108A30_mgresultbattle[i].pos.x)) < 100.0f) {
                                omVibrate((s8)D_80108F8C_mgresultbattle[j], 5, 0, 5);
                                D_801088E0_mgresultbattle[j] = 1;
                                break;
                            }
                        }
                    }
                    D_80108A30_mgresultbattle[i].state = 1;
                    func_8001C258_main(obj->model[i + 1], 4, 4);
                    func_80014714_main(D_80108A30_mgresultbattle[i].sprB, 0);
                    Hu3DModelPosSet(obj->model[i + 41], D_80108A30_mgresultbattle[i].pos.x, D_80108A30_mgresultbattle[i].speed, D_80108A30_mgresultbattle[i].pos.z);
                    func_8001C258_main(obj->model[i + 41], 4, 0);
                }
                break;
        }
    }
}

void func_80107260_mgresultbattle(f32 x, f32 y, f32 z, s32 n, f32 speed) {
    s32 cnt;
    s32 i;

    cnt = 0;
    for (i = 0; i < 40; i++) {
        if (D_80108A30_mgresultbattle[i].state == 1) {
            D_80108A30_mgresultbattle[i].state = 4;
            D_80108A30_mgresultbattle[i].delay = cnt++;
            D_80108A30_mgresultbattle[i].pos.x = x + (u8)(rand8() % 50);
            D_80108A30_mgresultbattle[i].pos.y = y;
            D_80108A30_mgresultbattle[i].pos.z = z + (u8)(rand8() % 50);
            D_80108A30_mgresultbattle[i].unk18 = 0.0f;
            D_80108A30_mgresultbattle[i].speed = speed;
        }
        if (cnt >= n) {
            break;
        }
    }
}

void func_801075EC_mgresultbattle(void);
void func_801075F4_mgresultbattle(void);
void func_80107CA4_mgresultbattle(void);

void func_80107400_mgresultbattle(void) {
    omObjData *obj;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80108F90_mgresultbattle.obj = obj;
    obj->model[1] = func_8000B108_main(0xA00A5, 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->model[2] = func_8000B108_main(0x1B0000, 0x2B9);
    func_8001C258_main(obj->model[2], 0x4000, 0x4000);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001EF6C_main(obj->model[2], obj->model[1], D_801089B4_mgresultbattle);
    obj->model[3] = func_8000B108_main(0x130200, 0x2B9);
    func_8001C814_main(obj->model[3], 2, 2);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, 0xA00A6);
    func_8000B460_main(obj, 1, 0xA00B6);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_80107CA4_mgresultbattle();
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_801075EC_mgresultbattle);
    D_80108F90_mgresultbattle.func = func_801075F4_mgresultbattle;
    while (1) {
        ((void (*)(omObjData *))D_80108F94_mgresultbattle)(obj);
        HuPrcVSleep();
    }
}

void func_801075EC_mgresultbattle(void) {
}

void func_801075F4_mgresultbattle(void) {
}

void func_801075FC_mgresultbattle(void) {
    D_80108F94_mgresultbattle = func_80107610_mgresultbattle;
}

extern s32 D_80108F70_mgresultbattle;
extern s32 D_801089C0_mgresultbattle[];
void func_80107B5C_mgresultbattle(f32 x, f32 y, f32 z);
void func_80107BDC_mgresultbattle(f32 rotZ);
void func_80107C44_mgresultbattle(void);
void func_801082AC_mgresultbattle(void);

void func_80107610_mgresultbattle(void) {
    s32 weight[4];
    Vec2f p;
    f32 ang;
    f32 t;
    f32 sway;
    s32 n;
    s32 i;
    s32 sum;
    s32 r;
    s32 coins;

    n = 3;
    func_80107C44_mgresultbattle();
    sway = 0.0f;
    HuAudFXPlay(0x25B);
    t = 0.0f;
    func_80106EA0_mgresultbattle();
    for (i = 0; i < 60; i++) {
        ang = t * 2.6666667f + 10.0f;
        t += 1.0f;
        p.x = cosdf(ang) * 750.0f;
        p.y = -sindf(ang) * 400.0f;
        func_80107B5C_mgresultbattle(p.x + 0.0f, p.y + 950.0f, 0.0f);
        func_80107BDC_mgresultbattle(sindf(sway) * 25.0f);
        sway += 1.5f;
        if (n >= 0 && p.x + 0.0f <= D_801089D0_mgresultbattle[n].x) {
            coins = GwPlayer[(s8)D_80108F8C_mgresultbattle[n]].gameCoin;
            if (coins > 0) {
                if (coins > 10) {
                    coins = 10;
                }
                func_80107260_mgresultbattle(D_801089D0_mgresultbattle[n].x, p.y + 950.0f + 0.0f, 0.0f, coins,
                                             HmfModelData[D_80108F50_mgresultbattle[n].obj->model[1]].pos.y + 160.0f);
            }
            n--;
        }
        HuPrcVSleep();
    }
    sway = 0.0f;
    if (D_80108F70_mgresultbattle > 0) {
        HuPrcSleep(30);
        sum = 0;
        func_80106EA0_mgresultbattle();
        for (i = 0; i < 4; i++) {
            weight[i] = D_801089C0_mgresultbattle[GwPlayer[i].bonusCoin];
            sum += weight[i];
        }
        r = ((rand8() << 8) | rand8()) % sum + 1;
        sum = 0;
        n = 4;
        for (i = 0; i < 4; i++) {
            sum += weight[i];
            if (sum >= r) {
                n = i;
                break;
            }
        }
        GwPlayer[(s8)D_80108F8C_mgresultbattle[n]].gameCoin += D_80108F70_mgresultbattle;
        t = 0.0f;
        for (i = 0; i < 40; i++) {
            ang = t * 4.0f + 10.0f;
            t += 1.0f;
            p.x = -cosdf(ang) * 750.0f;
            p.y = -sindf(ang) * 400.0f;
            func_80107B5C_mgresultbattle(p.x + 0.0f, p.y + 950.0f, 0.0f);
            func_80107BDC_mgresultbattle(-sindf(sway) * 25.0f);
            sway += 1.5f;
            if (n >= 0 && p.x + 0.0f >= D_801089D0_mgresultbattle[n].x) {
                coins = D_80108F70_mgresultbattle;
                if (coins > 0) {
                    if (coins > 10) {
                        coins = 10;
                    }
                    func_80107260_mgresultbattle(D_801089D0_mgresultbattle[n].x, p.y + 950.0f + 0.0f, 0.0f, coins,
                                                 HmfModelData[D_80108F50_mgresultbattle[n].obj->model[1]].pos.y + 160.0f);
                }
                n = -1;
            }
            HuPrcVSleep();
        }
    }
    func_80107CA4_mgresultbattle();
    func_801082AC_mgresultbattle();
    D_80108F90_mgresultbattle.func = func_801075F4_mgresultbattle;
}

void func_80107B5C_mgresultbattle(f32 x, f32 y, f32 z) {
    omObjData *obj = D_80108F90_mgresultbattle.obj;

    Hu3DModelPosSet(obj->model[1], x, y, z);
    Hu3DModelPosSet(obj->model[3], x, y, z);
}

void func_80107BDC_mgresultbattle(f32 rotZ) {
    omObjData *obj = D_80108F90_mgresultbattle.obj;

    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, rotZ);
    Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, rotZ);
}

void func_80107C44_mgresultbattle(void) {
    omObjData *obj = D_80108F90_mgresultbattle.obj;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C258_main(obj->model[3], 4, 0);
}

void func_80107CA4_mgresultbattle(void) {
    omObjData *obj = D_80108F90_mgresultbattle.obj;

    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
}
