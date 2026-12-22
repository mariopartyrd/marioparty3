#include "common.h"
extern u16 D_8010C0E8_hand_line_sinker;
extern s8 D_8010BF06_hand_line_sinker;
extern u8 D_8010BF18_hand_line_sinker[];
typedef struct HandLineCamPose {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
} HandLineCamPose;
extern HandLineCamPose D_8010BF28_hand_line_sinker;
extern HandLineCamPose D_8010C110_hand_line_sinker;
extern omObjData *D_8010C190_hand_line_sinker;
void func_80108C5C_hand_line_sinker(omObjData *);
void func_80108F44_hand_line_sinker(omObjData *);
void func_80109584_hand_line_sinker(omObjData *);
void func_8000CFD8_main(s16, s32);
void func_8010B5EC_hand_line_sinker(HandLineCamPose *, HandLineCamPose *, s16);

extern omObjData *D_8010C0FC_hand_line_sinker;

void func_80106100_hand_line_sinker(omObjData *, s32);

extern s16 D_8010C0EC_hand_line_sinker;
extern s16 D_8010C0F0_hand_line_sinker;
extern omObjData *D_8010C0F4_hand_line_sinker;
extern omObjData *D_8010C0F8_hand_line_sinker;
extern u16 D_8010C10C_hand_line_sinker;
void func_80105D28_hand_line_sinker(omObjData *);

extern omObjData **D_8010C100_hand_line_sinker;

void func_800335BC_main(char *, void *);
typedef struct HlsTexSize {
    /* 0x00 */ u16 w;
    /* 0x02 */ u16 h;
} HlsTexSize;
extern HlsTexSize D_8010C104_hand_line_sinker;
extern f32 D_8010C108_hand_line_sinker;
void func_80105FA4_hand_line_sinker(omObjData *);

extern s32 D_8010BFA0_hand_line_sinker[2];
extern s16 D_8010C148_hand_line_sinker[2][6];
extern omObjData *D_8010C160_hand_line_sinker[6];
void func_8001C2FC_main(s16 arg0, s32 arg1, s32 arg2);

typedef struct HlsFollow {
    omObjData *target;
    Vec ofs;
} HlsFollow;

typedef struct HlsSound {
    char pad0[0xC];
    f32 x;
    f32 y;
    f32 z;
    char pad18[0x1B4];
    s16 sfx;
} HlsSound;

void func_800E5EA0_minigame(void *);
s16 func_800329B4_main(void *);
void func_80045C2C_main(void);
void func_80047C0C_main(s32, s32);
omObjData **func_80047DBC_main(s32);
void omAddMember(s32, omObjData *);
void func_8001766C_main(void);
void HmfLightStatSet(s32, s32, s32);
void func_80105CF0_hand_line_sinker(omObjData *);
void func_80105EE8_hand_line_sinker(omObjData *);
void func_80106040_hand_line_sinker(omObjData *);
void func_80106070_hand_line_sinker(omObjData *);
void func_801060A0_hand_line_sinker(omObjData *);
void func_801060D0_hand_line_sinker(omObjData *);
void func_8010A5F0_hand_line_sinker(void);
void func_8010B5B0_hand_line_sinker(void);
extern s16 D_800EB930_minigame;
extern s32 D_8010BF00_hand_line_sinker;
extern const s16 D_8010BFB0_hand_line_sinker[];
extern u16 D_8010C0EA_hand_line_sinker;
extern s16 D_8010C12C_hand_line_sinker;

void func_801081D0_hand_line_sinker(omObjData *);
void func_8010A6D0_hand_line_sinker(omObjData *, u16, Vec *, Vec *);

extern s32 D_800A178C_main[][6];
extern HandLineCamPose D_8010BF44_hand_line_sinker;
extern f32 D_8010C0E4_hand_line_sinker;

omObjData *func_80107A3C_hand_line_sinker(void);

void func_80108880_hand_line_sinker(omObjData *, s8 *, s8 *, u16 *);
void func_8010B1E4_hand_line_sinker(omObjData *);
s16 func_8004ACE0_main(s16, s16);

void func_8010AD7C_hand_line_sinker(omObjData *, f32, f32, f32, f32, f32, f32, f32);
void func_8010B0FC_hand_line_sinker(omObjData *, f32);
omObjData *func_801080F0_hand_line_sinker(omObjData *);
s16 func_8004AC98_main(s16, s16);

extern s32 D_800A178C_main[][6];
extern s32 D_8010BF64_hand_line_sinker[];
extern char *D_8010BF88_hand_line_sinker;
extern u16 D_8010BF9C_hand_line_sinker;
u16 func_8000B0D4_main(s32, s32);
s16 func_80017AD8_main(s32);
s32 func_80017B6C_main(s16, s16, s16);
void func_8001EF6C_main(s16, s16, const char *);
s32 func_8010BA80_hand_line_sinker(s32, s32, s32);
void func_8010689C_hand_line_sinker(omObjData *);

void func_801059A0_hand_line_sinker(void) {
    omObjData *objs[4];
    void *data;
    s32 i;

    omInitObjMan(26, 0);
    func_8004A208_main();
    data = DataRead(0x220015);
    D_8010C12C_hand_line_sinker = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_800142A0_main(9);
    func_8001F38C_main(0, 0x28, 0x78);
    D_800CD280_main = 1;
    func_8010B5B0_hand_line_sinker();
    func_8010A5F0_hand_line_sinker();
    func_80045C2C_main();
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x40, 0x40, 0x60);
    HmfLightDirSet(0, 92.0f, 79.0f, 22.0f);
    HmfLightStatSet(0, 1, 1);
    HmfLightColorSet(2, 0x64, 0xFF, 0xFF);
    HmfLightDirSet(2, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_8010C0EA_hand_line_sinker = i;
            break;
        }
    }
    omAddObj(0, 0, 0, -1, func_80105CF0_hand_line_sinker);
    omAddObj(6, 6, 0, -1, func_80105EE8_hand_line_sinker);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    objs[0] = omAddObj(20, 6, 18, -1, func_80106040_hand_line_sinker);
    objs[1] = omAddObj(20, 6, 18, -1, func_80106070_hand_line_sinker);
    objs[2] = omAddObj(20, 6, 18, -1, func_801060A0_hand_line_sinker);
    objs[3] = omAddObj(20, 6, 18, -1, func_801060D0_hand_line_sinker);
    func_80047C0C_main(0, 4);
    for (i = 0; i < 4; i++) {
        if (i == D_8010C0EA_hand_line_sinker) {
            D_8010C0FC_hand_line_sinker = objs[i];
        } else {
            omAddMember(0, objs[i]);
        }
    }
    D_8010C100_hand_line_sinker = func_80047DBC_main(0);
    func_80045010_main(D_8010BFB0_hand_line_sinker, 1);
    func_800E5EA0_minigame(&D_8010BF00_hand_line_sinker);
    D_800EB930_minigame = 45;
    func_8001766C_main();
}

void func_80105CF0_hand_line_sinker(omObjData *obj) {
    D_8010C0EC_hand_line_sinker = 0;
    D_8010C0F8_hand_line_sinker = 0;
    D_8010C0F4_hand_line_sinker = 0;
    D_8010C0F0_hand_line_sinker = 0;
    D_8010C10C_hand_line_sinker = 0;
    obj->func = func_80105D28_hand_line_sinker;
}

const s16 D_8010BFB0_hand_line_sinker[] = { -32160, -32159, -32158, 0 };

typedef struct HlsRodWork {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s32 unk1C;
} HlsRodWork;
extern u16 D_8010BF60_hand_line_sinker;
extern u16 D_8010C0EE_hand_line_sinker;
extern omObjData *D_8010C0FC_hand_line_sinker;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_801093A4_hand_line_sinker(omObjData *);
void func_80109584_hand_line_sinker(omObjData *);
void func_80109B9C_hand_line_sinker(omObjData *);
void func_8010BA64_hand_line_sinker(void);
void func_8010BE6C_hand_line_sinker(s32);

void func_80105D28_hand_line_sinker(omObjData *obj) {
    HlsRodWork *work;

    if (D_8010BF60_hand_line_sinker == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010C0F4_hand_line_sinker == NULL) {
                    D_8010C0EE_hand_line_sinker = 0;
                    D_8010C0F4_hand_line_sinker = omAddObj(4, 0, 0, -1, func_801093A4_hand_line_sinker);
                    HuAudSeqPlay(0);
                }
                break;
            case 1:
                break;
            case 2:
                if (D_8010C10C_hand_line_sinker == 3) {
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                if (D_8010C0F8_hand_line_sinker == NULL) {
                    if (D_8010C10C_hand_line_sinker == 3) {
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109584_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    } else {
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109B9C_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    }
                    D_8010C0F8_hand_line_sinker->work[0] = 0;
                } else if (D_8010C0F8_hand_line_sinker->work[0] == 1) {
                    omDelObj(D_8010C0F8_hand_line_sinker);
                    func_800E6F0C_minigame(4);
                }
                break;
            case 4:
                break;
            case 5:
                WipeCreateOut(0, 20);
                D_8010BF60_hand_line_sinker = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        work = D_8010C0FC_hand_line_sinker->data;
        func_8010BE6C_hand_line_sinker(work->unk1C);
        work->unk1C = 0;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        func_8010BA64_hand_line_sinker();
    }
}

void func_80105EE8_hand_line_sinker(omObjData *obj) {
    obj->data = HuMemAllocTag(0x24, 0x7918);
    obj->model[0] = func_8000B108_main(0x220000, 0x699);
    obj->model[1] = func_8000B108_main(0x220001, 0x1A99);
    obj->model[2] = func_8000B108_main(0x220003, 0x699);
    func_8001C814_main(obj->model[2], 2, 2);
    func_800335BC_main("m201_3mizu_DEF", &D_8010C104_hand_line_sinker);
    func_8001C954_main(obj->model[1]);
    D_8010C108_hand_line_sinker = 0.0f;
    obj->func = func_80105FA4_hand_line_sinker;
}

void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);
extern u8 D_800D6A90_main;

void func_80105FA4_hand_line_sinker(omObjData *obj) {
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010C108_hand_line_sinker += 0.1f;
    }
    func_8001E888_main(obj->model[1], D_8010C108_hand_line_sinker, 0.0f, D_8010C104_hand_line_sinker.w, D_8010C104_hand_line_sinker.h, "m201_00-grid6", 0);
}

void func_80106040_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 0);
}

void func_80106070_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 1);
}

void func_801060A0_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 2);
}

void func_801060D0_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 3);
}

const char D_8010BFF0_hand_line_sinker[] = "c000_049_long-Lure-Line";

const char D_8010C008_hand_line_sinker[] = "Lure-Line_2";

typedef struct HlsData {
    /* 0x00 */ s8 player;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ omObjData *line;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 cpuState;
    /* 0x30 */ f32 cpuAngle;
    /* 0x34 */ f32 cpuPrevAngle;
    /* 0x38 */ u16 cpuTimer;
    /* 0x3A */ u16 cpuButton;
    /* 0x3C */ u16 unk3C;
    /* 0x40 */ omObjData *unk40;
    /* 0x44 */ f32 unk44;
} HlsData; // size 0x48

void func_80106100_hand_line_sinker(omObjData *obj, s32 player) {
    HlsData *data;
    s8 chr;
    s32 model;
    s32 kind;
    u32 i;
    f32 angle;
    f32 dist;
    f32 x;
    f32 z;

    chr = GwPlayer[(u16)player].chr;
    model = D_800A178C_main[chr][0];
    kind = D_800A178C_main[chr][2];
    obj->data = HuMemAllocTag(sizeof(HlsData), 0x7918);
    data = obj->data;
    data->player = player;
    data->unkC = 0;
    data->cpuState = 0;
    data->unk10 = 0;
    data->unk12 = 0;
    data->speed = 0.0f;
    if ((u16)player == D_8010C0EA_hand_line_sinker) {
        obj->model[0] = func_8000B108_main(model | kind, 0x20689);
        func_80017790_main(obj->model[0], 2, chr, func_80017B6C_main(chr, 2, 0));
        func_8001C514_main(obj->model[0]);
        obj->model[5] = func_80017AD8_main(func_80017B6C_main(chr, 2, 1));
        obj->work[0] = 0;
        data->unk8 = 0.0f;
        data->unk1C = func_8010BA80_hand_line_sinker(0xFF, 0xFF, 0xFF);
        data->line = NULL;
        data->unk40 = NULL;
        obj->model[1] = func_8000B108_main(0x220006, 0x20499);
        obj->model[2] = func_8000B108_main(0x220007, 0x20499);
        obj->model[3] = func_8000B108_main(0x22000B, 0x21899);
        obj->model[4] = func_8000B0D4_main(9, 0x689);
        func_8001EF6C_main(obj->model[1], obj->model[0], "item_hook");
        func_8000B460_main(obj, 17, 0x220007);
        func_8000B460_main(obj, 14, 0x220008);
        func_8000B460_main(obj, 15, 0x220009);
        func_8000B460_main(obj, 16, 0x22000A);
        func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x16));
        func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x17));
        func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x40));
        func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x26));
        func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x2A));
        func_8000B460_main(obj, 10, func_80017BB8_main(chr, 1));
        func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0));
        func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x2F));
        func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x36));
        func_8001C5B4_main(obj->model[0], obj->motion[4]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C258_main(obj->model[2], 4, 4);
        func_8001EF6C_main(obj->model[3], obj->model[1], D_8010BF88_hand_line_sinker);
        func_8001C258_main(obj->model[3], 0x4000, 0x4000);
        func_8001C258_main(obj->model[1], 0x4000, 0x4000);
        omSetTra(obj, 0.0f, 100.0f, 900.0f);
        omSetRot(obj, 0.0f, 180.0f, 0.0f);
        Hu3DModelPosSet(obj->model[4], 0.0f, 100.0f, 900.0f);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
        obj->func = func_8010689C_hand_line_sinker;
    } else {
        obj->model[0] = func_8000B108_main(D_8010BF64_hand_line_sinker[chr] | 0x220000, 0x1A99);
        func_8000B460_main(obj, 0, D_8010BF64_hand_line_sinker[chr] | 0x220000);
        func_8000B460_main(obj, 1, 0x220014);
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        func_8001C814_main(obj->model[0], 2, 2);
        omSetSca(obj, 1.0f, 1.0f, 1.0f);
        omSetSca(obj, 1.5f, 1.5f, 1.5f);
        do {
            angle = (rand8() * rand8()) % 360;
            dist = (rand8() * rand8()) % 595;
            x = sindf(angle) * dist;
            z = cosdf(angle) * dist;
            for (i = 0; i < D_8010BF9C_hand_line_sinker; i++) {
                dist = HuSqrtf((D_8010C100_hand_line_sinker[i]->trans.x - x) * (D_8010C100_hand_line_sinker[i]->trans.x - x) + (D_8010C100_hand_line_sinker[i]->trans.z - z) * (D_8010C100_hand_line_sinker[i]->trans.z - z));
                if (dist < 405.0f) {
                    break;
                }
            }
        } while (i != D_8010BF9C_hand_line_sinker);
        omSetTra(obj, x, -240.0f, z);
        D_8010BF9C_hand_line_sinker++;
        obj->rot.y = (rand8() * rand8()) % 360;
        data->cpuPrevAngle = data->cpuAngle = (rand8() * rand8()) % 360;
        data->cpuTimer = 0;
        obj->work[0] = 0;
        obj->func = func_801081D0_hand_line_sinker;
    }
}

typedef struct HlsLineData {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ Vec pos;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ s16 unk24;
    /* 0x026 */ char unk26[2];
    /* 0x028 */ s32 unk28;
    /* 0x02C */ u16 unk2C;
    /* 0x02E */ char unk2E[2];
    /* 0x030 */ Vec points[32];
    /* 0x1B0 */ f32 unk1B0;
    /* 0x1B4 */ f32 unk1B4;
    /* 0x1B8 */ s32 unk1B8;
    /* 0x1BC */ f32 unk1BC;
    /* 0x1C0 */ u16 unk1C0;
    /* 0x1C2 */ char unk1C2[2];
    /* 0x1C4 */ f32 unk1C4;
    /* 0x1C8 */ s16 unk1C8;
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ s16 unk1CC;
    /* 0x1CE */ s16 unk1CE;
    /* 0x1D0 */ u16 unk1D0;
    /* 0x1D2 */ char unk1D2[2];
} HlsLineData; // size 0x1D4

void func_80107420_hand_line_sinker(omObjData *, s8 *, s8 *, u16 *);
void func_80107B24_hand_line_sinker(omObjData *);
f32 func_801092B8_hand_line_sinker(s8, s8);
void func_80047E90_main(s32, s32);
s32 func_800E6E8C_minigame(void);
double fabs(double);

void func_8010689C_hand_line_sinker(omObjData *obj) {
    s8 sx;
    s8 sy;
    u16 btn;
    Vec pos;
    HlsData *data;
    HlsLineData *lw;
    HmfModel *m;
    u32 flags;
    s8 x;
    s8 y;
    u16 pad;
    f32 angle;
    f32 a;
    f32 r;
    f32 dist;

    flags = obj->unk10;
    data = obj->data;
    pad = GwPlayer[data->player].pad;
    if (GwPlayer[data->player].stat & 1) {
        func_80107420_hand_line_sinker(obj, &sx, &sy, &btn);
    } else {
        sx = D_800CBB6E_main[pad];
        sy = D_800D20A1_main[pad];
        btn = D_800D5558_main[pad];
    }
    if ((func_800E6E8C_minigame() & 0xFF) != 2) {
        sy = 0;
        sx = 0;
        btn = 0;
    }
    y = sy;
    x = sx;
    angle = atan2df(y, x);
    switch (obj->work[0]) {
        case 0:
            if (x != 0 || y != 0) {
                obj->rot.y = angle + 270.0f;
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (obj->rot.y < 135.0f) {
                    obj->rot.y = 135.0f;
                }
                if (obj->rot.y > 225.0f) {
                    obj->rot.y = 225.0f;
                }
                Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                Hu3DModelRotSet(obj->model[3], 0.0f, obj->rot.y, 0.0f);
                data->unk8 = func_801092B8_hand_line_sinker(x, y);
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                } else {
                    obj->work[0] = 1;
                }
            }
            break;
        case 1:
            if (x != 0 || y != 0) {
                obj->rot.y = angle + 270.0f;
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (obj->rot.y < 135.0f) {
                    obj->rot.y = 135.0f;
                }
                if (obj->rot.y > 225.0f) {
                    obj->rot.y = 225.0f;
                }
                Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                Hu3DModelRotSet(obj->model[3], 0.0f, obj->rot.y, 0.0f);
                data->unk8 = func_801092B8_hand_line_sinker(x, y);
            }
            if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                obj->work[0] = 0;
            } else if (btn & 0x8000) {
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                } else {
                    obj->work[0] = 2;
                    func_8001C258_main(obj->model[1], 0x4000, 0);
                    func_8001C258_main(obj->model[1], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C5B4_main(obj->model[0], obj->motion[3]);
                    func_8001C5B4_main(obj->model[2], obj->motion[14]);
                    data->unkC = 5;
                }
            }
            break;
        case 2:
            if (--data->unkC == 0) {
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                } else {
                    obj->work[0] = 4;
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    func_8001C92C_main(obj->model[2], 1.0f);
                    func_8001C258_main(obj->model[3], 0x4000, 0);
                    if (data->line != NULL) {
                        omDelObj(data->line);
                    }
                    data->line = omAddObj(0x14, 1, 0, -1, func_80107B24_hand_line_sinker);
                    data->line->model[0] = obj->model[3];
                    data->line->data = HuMemAllocTag(0x1D4, 0x7918);
                    lw = data->line->data;
                    data->line->work[0] = 0;
                    data->line->work[1] = 0;
                    lw->unk1CE = 0;
                    lw->unk1B8 = 0;
                    lw->unk1BC = 0;
                    lw->unk1C0 = 0;
                    lw->unk1C8 = data->player;
                    lw->unk0 = -((data->unk8 / 70.0f) * 85.0f) - 15.0f;
                    angle = obj->rot.y;
                    if (angle > 180.0f) {
                        angle -= 360.0f;
                    }
                    angle = fabs(angle);
                    lw->unk0 *= fabs(sindf(angle - 90.0f));
                    lw->unk4 = 45.0f;
                    lw->unk8 = 0.0f;
                    lw->pos.y = 240.0f;
                    lw->pos.x = sindf(obj->rot.y - 6.0f) * 140.0f + obj->trans.x;
                    lw->pos.z = cosdf(obj->rot.y - 6.0f) * 140.0f + obj->trans.z;
                    lw->unk18 = 75.0f;
                    lw->unk1C = obj->rot.y;
                    lw->unk20 = 0.0f;
                    lw->unk24 = 0;
                    lw->unk2C = 0;
                    lw->unk28 = data->unk1C;
                    lw->unk1CA = HuAudFXPlay(0x302);
                    lw->unk1CC = -1;
                    omSetTra(data->line, lw->pos.x, lw->pos.y, lw->pos.z);
                    omSetRot(data->line, lw->unk18, lw->unk1C, lw->unk20);
                    Hu3DModelPosSet(data->line->model[0], lw->pos.x, lw->pos.y, lw->pos.z);
                    Hu3DModelRotSet(data->line->model[0], lw->unk18, lw->unk1C, lw->unk20);
                }
            }
            break;
        case 4:
            if (flags & 1) {
                obj->unk10 &= ~1;
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[5]].unk02, 0, 6, 2);
                obj->work[0] = 3;
            }
            break;
        case 3:
            lw = data->line->data;
            if (flags & 2) {
                obj->unk10 &= ~2;
                if (data->line->work[1] == 1) {
                    func_80047E90_main(lw->unk1B8, 2);
                    obj->work[0] = 5;
                    func_8001C258_main(obj->model[1], 0x4000, 0);
                    func_8001C258_main(obj->model[1], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C5B4_main(obj->model[0], obj->motion[2]);
                    func_8001C5B4_main(obj->model[2], obj->motion[17]);
                    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
                } else {
                    obj->work[0] = 0;
                    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
                    data->unk40 = NULL;
                }
                omDelObj(data->line);
                data->line = NULL;
            } else if (lw->unk1D0 == 0 && (x != 0 || y != 0)) {
                r = angle + 270.0f;
                if (r >= 360.0f) {
                    r -= 360.0f;
                }
                if (r < 135.0f) {
                    r = 135.0f;
                }
                if (r > 225.0f) {
                    r = 225.0f;
                }
                if (r != obj->rot.y) {
                    obj->rot.y = r;
                    pos.y = 240.0f;
                    pos.x = sindf(obj->rot.y - 6.0f) * 140.0f + obj->trans.x;
                    pos.z = cosdf(obj->rot.y - 6.0f) * 140.0f + obj->trans.z;
                    dist = HuSqrtf((pos.x - data->line->trans.x) * (pos.x - data->line->trans.x) + (pos.y - data->line->trans.y) * (pos.y - data->line->trans.y) + (pos.z - data->line->trans.z) * (pos.z - data->line->trans.z));
                    lw->pos = pos;
                    Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                    if (dist < lw->unk1B0) {
                        lw->unk1B4 = lw->unk1B0 - dist + lw->unk1B4;
                    }
                    lw->unk1B0 = dist;
                }
            }
            break;
        case 5:
            if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                obj->work[0] = 0;
                func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                func_8001C258_main(obj->model[1], 4, 0);
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C5B4_main(obj->model[0], obj->motion[8]);
                func_8001C814_main(obj->model[0], 3, 3);
                data->unk40 = NULL;
            }
            break;
    }
}

void func_80107420_hand_line_sinker(omObjData *obj, s8 *stickX, s8 *stickY, u16 *button) {
    HlsData *data;
    omObjData *target;
    f32 offset;
    f32 angle;
    f32 dist;
    f32 x;
    f32 y;
    u16 delay;

    *stickY = 0;
    *stickX = 0;
    *button = 0;
    data = obj->data;
    offset = 0.0f;
    switch (GwPlayer[data->player].cpu_difficulty) {
        case 0:
            if ((u8)(rand8() % 10) < 8) {
                offset = (u8)(rand8() % 31) - 15;
            }
            delay = (u8)(rand8() % 45) + 20;
            break;
        case 1:
            if ((u8)(rand8() % 10) < 5) {
                offset = (u8)(rand8() % 21) - 10;
            }
            delay = (u8)(rand8() % 30) + 15;
            break;
        case 2:
            if ((u8)(rand8() % 10) < 3) {
                offset = (u8)(rand8() % 11) - 5;
            }
            delay = (u8)(rand8() % 15) + 10;
            break;
        case 3:
            if ((u8)(rand8() % 10) == 0) {
                offset = (u8)(rand8() % 11) - 5;
            }
            delay = (u8)(rand8() % 10) + 10;
            break;
    }
    switch (obj->work[0]) {
        case 0:
            target = data->unk40;
            if (target != NULL) {
                angle = atan2df(target->trans.x - obj->trans.x, target->trans.z - obj->trans.z) + data->unk44;
                dist = HuSqrtf((target->trans.x - obj->trans.x) * (target->trans.x - obj->trans.x) + (target->trans.z - obj->trans.z) * (target->trans.z - obj->trans.z)) / 15.0f;
                x = -sindf(angle) * dist;
                y = cosdf(angle) * dist;
                *stickX = x;
                *stickY = y;
                data->unk3C = delay;
            } else {
                data->unk40 = func_80107A3C_hand_line_sinker();
                data->unk44 = offset;
            }
            break;
        case 1:
            target = data->unk40;
            if (target == NULL) {
                data->unk40 = func_80107A3C_hand_line_sinker();
                data->unk44 = offset;
            } else {
                angle = atan2df(target->trans.x - obj->trans.x, target->trans.z - obj->trans.z) + data->unk44;
                dist = HuSqrtf((target->trans.x - obj->trans.x) * (target->trans.x - obj->trans.x) + (target->trans.z - obj->trans.z) * (target->trans.z - obj->trans.z)) / 15.0f;
                x = -sindf(angle) * dist;
                y = cosdf(angle) * dist;
                if (--data->unk3C == 0) {
                    *button |= 0x8000;
                } else {
                    *stickX = x;
                    *stickY = y;
                }
            }
            break;
        case 3:
            target = data->unk40;
            angle = atan2df(target->trans.x - obj->trans.x, target->trans.z - obj->trans.z);
            dist = HuSqrtf((target->trans.x - obj->trans.x) * (target->trans.x - obj->trans.x) + (target->trans.z - obj->trans.z) * (target->trans.z - obj->trans.z)) / 15.0f;
            x = -sindf(angle) * dist;
            y = cosdf(angle) * dist;
            *stickX = x;
            *stickY = y;
            break;
        case 2:
        case 4:
        case 5:
            break;
    }
}

omObjData *func_80107A3C_hand_line_sinker(void) {
    omObjData *list[3];
    omObjData *obj;
    s32 count;
    s32 i;

    count = 0;
    for (i = 0; i < 3; i++) {
        obj = D_8010C100_hand_line_sinker[i];
        if (obj->work[0] == 2 || obj->work[0] == 4 || obj->work[0] == 3) {
            continue;
        }
        list[count++] = obj;
    }
    if (count == 0) {
        return NULL;
    }
    if (count == 1) {
        return list[0];
    }
    return list[rand8() % count];
}

void func_80107B24_hand_line_sinker(omObjData *obj) {
    HlsLineData *work = obj->data;
    HlsData *data;
    omObjData *other;
    Vec pos;
    Vec rot;
    f32 angle;
    f32 r;
    f32 height;
    f32 speed;
    f32 x;
    f32 y;
    f32 z;

    switch (obj->work[0]) {
        case 0:
            y = sindf(work->unk4) * work->unk0;
            speed = -work->unk0 * cosdf(work->unk4);
            x = sindf(obj->rot.y) * speed;
            z = cosdf(obj->rot.y) * speed;
            y = y * work->unk8 + work->unk8 * work->unk8 * 4.9f;
            y = work->pos.y - y;
            work->unk8 += 1.0f;
            if (obj->trans.y <= -50.0f && work->unk1C0 == 0) {
                work->unk1C0 = 1;
                pos.x = obj->trans.x;
                pos.y = -50.0f;
                pos.z = obj->trans.z;
                rot.x = rot.y = rot.z = 0.0f;
                func_8010A6D0_hand_line_sinker(NULL, 0, &pos, &rot);
                work->unk1CC = func_8004AC98_main(0x300, work->unk1C8);
                HuAudFXStop(work->unk1CA);
                omVibrate(work->unk1C8, 2, 3, 10);
            }
            if (y <= -210.0f) {
                y = -210.0f;
                work->unk1D0 = 0;
                obj->work[0] = 1;
                func_80047E90_main((s32)D_8010C0FC_hand_line_sinker, 1);
                work->unk1C4 = 0.0f;
                work->unk1CA = HuAudFXPlay(0x303);
            }
            omSetTra(obj, x + obj->trans.x, y, z + obj->trans.z);
            work->unk1B0 = HuSqrtf((work->pos.x - obj->trans.x) * (work->pos.x - obj->trans.x) + (work->pos.y - obj->trans.y) * (work->pos.y - obj->trans.y) + (work->pos.z - obj->trans.z) * (work->pos.z - obj->trans.z));
            if (y <= -240.0f) {
                work->unk1B4 = work->unk1B0 + 5.0f;
            } else {
                work->unk1B4 = work->unk1B0 + 3.0f;
            }
            func_8010AD7C_hand_line_sinker(obj, work->unk1B0, work->pos.x, work->pos.y, work->pos.z, obj->trans.x, obj->trans.y, obj->trans.z);
            func_8010B0FC_hand_line_sinker(obj, 111.0f);
            break;
        case 1:
            work->unk1B4 -= 21.0f - work->unk1BC * 21.0f;
            if (work->unk1D0 == 0) {
                other = func_801080F0_hand_line_sinker(obj);
                if (other != NULL && obj->work[1] == 0) {
                    obj->work[1] = 1;
                    func_80047E90_main((s32)other, 1);
                    work->unk1B8 = (s32)other;
                    obj->trans.y = -140.0f;
                    data = other->data;
                    work->unk1CC = func_8004AC98_main(0x301, work->unk1C8);
                    omVibrate(data->player, 2, 2, 20);
                    omVibrate(work->unk1C8, 2, 2, 20);
                }
            }
            if (work->unk1B4 < work->unk1B0) {
                work->unk1B0 -= work->unk1B0 - work->unk1B4;
                if (work->unk1B0 > fabs(240.0f - obj->trans.y)) {
                    height = __builtin_fabsf(work->pos.y - obj->trans.y);
                    r = HuSqrtf(__builtin_fabsf(work->unk1B0 * work->unk1B0 - height * height));
                    angle = atan2df(obj->trans.x - work->pos.x, -(obj->trans.z - work->pos.z));
                    omSetTra(obj, sindf(angle) * r + work->pos.x, obj->trans.y, work->pos.z - cosdf(angle) * r);
                    obj->rot.y = 180.0f - angle;
                    work->unk1B4 = work->unk1B0;
                    if (work->unk1C4 < 5.0f) {
                        work->unk1C4 += 0.5f;
                    }
                } else {
                    work->unk1D0 = 1;
                    if (work->unk1CE == 0 && work->unk1B8 != 0) {
                        work->unk1CE = 1;
                        func_8004AC98_main(0x304, work->unk1C8);
                    }
                    work->unk1C4 = 0.0f;
                    obj->rot.y = D_8010C0FC_hand_line_sinker->rot.y;
                    if (work->unk1B0 < 0.0f) {
                        func_80047E90_main((s32)D_8010C0FC_hand_line_sinker, 2);
                        omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
                        HuAudFXStop(work->unk1CA);
                    } else {
                        omSetTra(obj, work->pos.x, 240.0f - work->unk1B0, work->pos.z);
                        omSetRot(obj, 160.0f, obj->rot.y, 0.0f);
                    }
                }
            }
            func_8010AD7C_hand_line_sinker(obj, work->unk1B4 + work->unk1C4, work->pos.x, work->pos.y, work->pos.z, obj->trans.x, obj->trans.y, obj->trans.z);
            func_8010B0FC_hand_line_sinker(obj, 104.0f);
            break;
    }
    func_8010BB58_hand_line_sinker(work->unk28, work->points, work->unk2C);
}

omObjData *func_801080F0_hand_line_sinker(omObjData *obj) {
    omObjData *other;
    float new_var;
    f32 dx;
    f32 dz;
    s32 i;
    if ((func_800E6E8C_minigame() & 0xFF) != 2) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        other = D_8010C100_hand_line_sinker[i];
        if (other->work[0] < 2) {
            dx = obj->trans.x - other->trans.x;
            new_var = dx * dx;
            dz = obj->trans.z - other->trans.z;
            if (HuSqrtf(new_var + (dz * dz)) < HuSqrtf(8725.0f)) {
                return other;
            }
        }
    }

    return 0;
}

void func_801081D0_hand_line_sinker(omObjData *obj) {
    Vec pos;
    Vec rot;
    s8 sx;
    s8 sy;
    u16 btn;
    HlsData *data = obj->data;
    HlsLineData *lineData;
    omObjData *line;
    u16 pad = GwPlayer[data->player].pad;
    u32 flags;
    f32 angle;
    f32 diff;

    if (GwPlayer[data->player].stat & 1) {
        func_80108880_hand_line_sinker(obj, &sx, &sy, &btn);
    } else {
        sx = D_800CBB6E_main[pad];
        sy = D_800D20A1_main[pad];
        btn = D_800D5558_main[pad];
    }
    if ((func_800E6E8C_minigame() & 0xFF) != 2) {
        sy = 0;
        sx = 0;
        btn = 0;
    }
    flags = obj->unk10;
    if (flags & 1) {
        obj->unk10 = flags & ~1;
        obj->work[0] = 3;
        data->cpuTimer = 0;
        data->cpuButton = 0;
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
    }
    switch (obj->work[0]) {
        case 0:
            if ((sx != 0) | (sy != 0)) {
                angle = atan2df(sx, -sy);
                if (angle < 0.0f) {
                    angle += 360.0f;
                }
                if (obj->rot.y != angle) {
                    diff = angle - obj->rot.y;
                    if (diff < 0.0f) {
                        diff += 360.0f;
                    }
                    if (diff < 180.0f) {
                        if (diff > 4.0f) {
                            obj->rot.y += 4.0f;
                        } else {
                            obj->rot.y += diff;
                        }
                    } else {
                        if (360.0f - diff > 4.0f) {
                            obj->rot.y -= 4.0f;
                        } else {
                            obj->rot.y -= 360.0f - diff;
                        }
                    }
                    if (obj->rot.y < 0.0f) {
                        obj->rot.y += 360.0f;
                    }
                    if (obj->rot.y >= 360.0f) {
                        obj->rot.y -= 360.0f;
                    }
                }
            }
            func_8010B1E4_hand_line_sinker(obj);
            if (btn & 0x8000) {
                obj->work[0] = 1;
                data->speed = 20.0f;
                angle = obj->rot.y + 180.0f;
                pos.x = sindf(angle) * 80.0f;
                pos.y = 0.0f;
                pos.z = cosdf(angle) * 80.0f;
                rot.x = rot.z = 0.0f;
                rot.y = obj->rot.y + 180.0f;
                func_8010A6D0_hand_line_sinker(obj, 1, &pos, &rot);
                func_8004ACE0_main(0x306, data->player);
            }
            data->unk12 = 1000;
            break;
        case 1:
            func_8010B1E4_hand_line_sinker(obj);
            data->speed *= 0.85f;
            if (data->speed < 2.0f) {
                obj->work[0] = 0;
                data->speed = 0.0f;
            }
            break;
        case 2:
            break;
        case 3:
            if (flags & 2) {
                obj->unk10 &= ~2;
                obj->work[0] = 4;
                D_8010C10C_hand_line_sinker++;
                data->unk20 = atan2df(obj->trans.x - D_8010C0FC_hand_line_sinker->trans.x, obj->trans.z - D_8010C0FC_hand_line_sinker->trans.z) + 180.0f;
                data->unk24 = 50.0f;
                HuAudFXPlay(GwPlayer[data->player].chr + 0x287);
                omVibrate(data->player, 10, 0, 10);
            } else {
                line = ((HlsData *)D_8010C0FC_hand_line_sinker->data)->line;
                lineData = line->data;
                if (lineData != NULL) {
                    if (btn & 0x8000) {
                        if (data->unk12 < 2) {
                            lineData->unk1BC = 0.5f;
                        } else if (data->unk12 < 3) {
                            lineData->unk1BC = 0.3f;
                        } else if (data->unk12 < 4) {
                            lineData->unk1BC = 0.1f;
                        }
                        data->unk12 = 0;
                    } else {
                        data->unk12++;
                    }
                }
                if (line != NULL) {
                    if (lineData->unk1D0 == 0) {
                        omSetTra(obj, sindf(line->rot.y) * 40.0f + line->trans.x, line->trans.y - 60.0f, cosdf(line->rot.y) * 40.0f + line->trans.z);
                    } else {
                        omSetTra(obj, sindf(line->rot.y) * 40.0f + line->trans.x, line->trans.y - 100.0f, cosdf(line->rot.y) * 40.0f + line->trans.z);
                    }
                }
            }
            break;
        case 4:
            obj->trans.x += sindf(data->unk20) * 35.0f;
            obj->trans.z += cosdf(data->unk20) * 35.0f;
            obj->trans.y += data->unk24;
            data->unk24 -= 5.0f;
            if (data->unk24 < -600.0f) {
                obj->work[0] = 2;
            }
            break;
    }
}

void func_80108880_hand_line_sinker(omObjData *obj, s8 *stickX, s8 *stickY, u16 *button) {
    HlsData *data;
    u8 level;

    *stickX = 0;
    *stickY = 0;
    *button = 0;
    if (obj->work[0] != 1) {
        data = obj->data;
        if (obj->work[0] != 3) {
            switch (data->cpuState) {
                case 0:
                    if (rand8() < 4) {
                        data->cpuState = 1;
                        data->unkC = (u8)(rand8() % 25) + 5;
                    } else {
                        data->cpuState = 2;
                        if ((u8)(rand8() % 10) < 7) {
                            data->cpuPrevAngle = data->cpuAngle = (rand8() * rand8()) % 360;
                        }
                    }
                    break;
                case 1:
                    if (data->unkC == 0) {
                        data->cpuState = 0;
                    } else {
                        data->unkC--;
                    }
                    break;
                case 2:
                    if (obj->rot.y == data->cpuAngle || obj->rot.y == data->cpuPrevAngle) {
                        *button |= 0x8000;
                        data->cpuState = 0;
                    } else {
                        *stickX = sindf(data->cpuAngle) * 60.0f;
                        *stickY = -cosdf(data->cpuAngle) * 60.0f;
                        data->cpuPrevAngle = obj->rot.y;
                    }
                    break;
            }
        } else if (data->cpuTimer == 0) {
            *button |= data->cpuButton;
            level = GwPlayer[data->player].cpu_difficulty;
            data->cpuButton = 0;
            switch (level) {
                case 0:
                    data->cpuTimer = 3;
                    if ((u8)(rand8() % 10) < 4) {
                        data->cpuButton = 0x8000;
                    }
                    break;
                case 1:
                    data->cpuTimer = rand8() % 2 + 2;
                    if ((u8)(rand8() % 10) < 8) {
                        data->cpuButton = 0x8000;
                    }
                    break;
                case 2:
                    data->cpuTimer = (u8)(rand8() % 4);
                    if ((u8)(rand8() % 10) < 5) {
                        data->cpuButton = 0x8000;
                    }
                    break;
                case 3:
                    data->cpuTimer = rand8() % 2;
                    if ((u8)(rand8() % 10) < 8) {
                        data->cpuButton = 0x8000;
                    }
                    break;
            }
        }
    }
}

void func_80108C5C_hand_line_sinker(omObjData *obj) {
    HlsData *data = obj->data;
    Vec pos;
    Vec rot;

    switch (obj->work[0]) {
        case 5:
            obj->rot.x -= 15.0f;
            if (obj->rot.x == -90.0f) {
                obj->work[0] = 6;
            }
            break;
        case 6:
            obj->trans.y += data->unk28;
            data->unk28 -= 4.2f;
            if (obj->trans.y >= -50.0f && data->unk2C == 0) {
                pos.x = obj->trans.x;
                pos.y = -50.0f;
                pos.z = obj->trans.z;
                rot.x = rot.y = rot.z = 0.0f;
                func_8010A6D0_hand_line_sinker(NULL, 0, &pos, &rot);
                HuAudFXPlay(0x30F);
                data->unk2C = 1;
            }
            if (data->unk28 < 0.0f) {
                obj->work[0] = 7;
            }
            break;
        case 7:
            obj->trans.y += data->unk28;
            data->unk28 -= 4.2f;
            obj->rot.x += 30.0f;
            if (obj->rot.x > 90.0f) {
                obj->rot.x = 90.0f;
            }
            if (obj->trans.y <= -50.0f) {
                obj->work[0] = 8;
                pos.x = obj->trans.x;
                pos.y = -50.0f;
                pos.z = obj->trans.z;
                rot.x = rot.y = rot.z = 0.0f;
                func_8010A6D0_hand_line_sinker(NULL, 0, &pos, &rot);
                HuAudFXPlay(0x30F);
            }
            break;
        case 8:
            obj->trans.y += data->unk28;
            data->unk28 -= 4.2f;
            obj->rot.x -= 20.0f;
            if (obj->rot.x < 0.0f) {
                obj->rot.x = 0.0f;
            }
            if (obj->trans.y <= -240.0f) {
                obj->trans.y = -240.0f;
                obj->work[0] = 0;
                obj->rot.x = 0.0f;
                obj->func = func_801081D0_hand_line_sinker;
            }
            break;
    }
}

void func_80108F44_hand_line_sinker(omObjData *obj) {
    f32 angle;
    f32 x;
    f32 z;
    f32 d;
    f32 diff;
    f32 step;
    f32 vx;
    f32 vz;
    s32 i;
    s32 hit;
    s32 near;

    angle = atan2df(-obj->trans.x, -obj->trans.z);
    if (angle < 0.0f) {
        angle += 360.0f;
    }
    if (angle >= 360.0f) {
        angle -= 360.0f;
    }
    if (angle != obj->rot.y) {
        if (obj->rot.y != angle) {
            diff = angle - obj->rot.y;
            if (diff < 0.0f) {
                diff += 360.0f;
            }
            if (diff < 180.0f) {
                if (diff > 4.0f) {
                    obj->rot.y += 4.0f;
                } else {
                    obj->rot.y += diff;
                }
            } else {
                if (360.0f - diff > 4.0f) {
                    obj->rot.y -= 4.0f;
                } else {
                    obj->rot.y -= 360.0f - diff;
                }
            }
            if (obj->rot.y < 0.0f) {
                obj->rot.y += 360.0f;
            }
            if (obj->rot.y >= 360.0f) {
                obj->rot.y -= 360.0f;
            }
        }
    } else {
        vx = sindf(angle) * 20.0f;
        vz = cosdf(angle) * 20.0f;
        x = vx + obj->trans.x;
        z = vz + obj->trans.z;
        hit = 0;
        for (i = 0; i < 3; i++) {
            if (obj != D_8010C100_hand_line_sinker[i] && obj->work[0] != 2) {
                d = HuSqrtf((D_8010C100_hand_line_sinker[i]->trans.x - x) * (D_8010C100_hand_line_sinker[i]->trans.x - x) + (D_8010C100_hand_line_sinker[i]->trans.z - z) * (D_8010C100_hand_line_sinker[i]->trans.z - z));
                if (d < 270.0f) {
                    x -= sindf(obj->rot.y) * (270.0f - d);
                    z -= cosdf(obj->rot.y) * (270.0f - d);
                    if (D_8010C100_hand_line_sinker[i]->work[3] == 1) {
                        hit = 1;
                    }
                    break;
                }
            }
        }
        omSetTra(obj, x, obj->trans.y, z);
        near = HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) < 300.0f;
        if (near | hit) {
            obj->func = NULL;
            obj->work[3] = 1;
        }
    }
}

f32 func_801092B8_hand_line_sinker(s8 x, s8 y) {
    f32 fx;
    f32 fy;
    f32 angle;
    f32 mag;

    if ((x == 0) & (y == 0)) {
        return 0.0f;
    }
    fy = y;
    fx = x;
    angle = atan2df(fy, fx);
    mag = fabs(fx * cosdf(angle)) + fabs(fy * sindf(angle));
    if (mag > 70.0f) {
        mag = 70.0f;
    }
    return mag;
}

typedef struct HlsLureWork {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
} HlsLureWork;
extern omObjData *D_8010C0E0_hand_line_sinker;
extern omObjData *D_8010C190_hand_line_sinker;
omObjData *func_8010A554_hand_line_sinker(void);

void func_801093A4_hand_line_sinker(omObjData *obj) {
    omObjData *lure;
    HlsLureWork *work;

    switch (D_8010C0EE_hand_line_sinker) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010C0E0_hand_line_sinker = lure = func_8010A554_hand_line_sinker();
            D_8010C110_hand_line_sinker.center.x = lure->trans.x;
            D_8010C110_hand_line_sinker.center.y = lure->trans.y;
            D_8010C110_hand_line_sinker.center.z = lure->trans.z;
            D_8010C110_hand_line_sinker.rot = D_8010BF28_hand_line_sinker.rot;
            D_8010C110_hand_line_sinker.rot.x = 328.0f;
            D_8010C110_hand_line_sinker.zoom = 1250.0f;
            func_8010B5EC_hand_line_sinker(&D_8010C110_hand_line_sinker, &D_8010BF28_hand_line_sinker, 37);
            D_8010C0EE_hand_line_sinker = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                work = D_8010C0E0_hand_line_sinker->data;
                work->unk28 = 60.0f;
                work->unk2C = 0;
                D_8010C0EE_hand_line_sinker = 3;
                HuAudFXPlay(0x305);
            }
            break;
        case 2:
            if (D_8010C0E0_hand_line_sinker->work[0] == 0) {
                D_8010C0EE_hand_line_sinker = 3;
            }
            break;
        case 3:
            D_8010C190_hand_line_sinker->work[1] = 1;
            if (D_8010C190_hand_line_sinker->work[0] == 0) {
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[8]].unk02, 0, 30, 3);
                omDelObj(D_8010C190_hand_line_sinker);
                D_8010C190_hand_line_sinker = NULL;
                omDelObj(D_8010C0F4_hand_line_sinker);
                func_800E6F0C_minigame(1);
            }
            break;
    }
}

void func_80109584_hand_line_sinker(omObjData *obj) {
    HlsData *data;
    Vec pos;
    s16 effect;
    s32 i;

    switch (obj->work[1]) {
        case 0:
            if (D_8010C0FC_hand_line_sinker->work[0] == 0) {
                obj->work[1] = 1;
            }
            break;
        case 1:
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[2], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 4, 4);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 4, 4);
            for (i = 0; i < 6; i++) {
                pos.y = 240.0f - i * 17.0f;
                pos.x = sindf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - i * 17.0f) + D_8010C0FC_hand_line_sinker->trans.x;
                pos.z = cosdf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - i * 17.0f) + D_8010C0FC_hand_line_sinker->trans.z;
                effect = func_8000CED8_main(0x85, 0x2A9);
                func_8000CFA4_main(effect, pos.x, pos.y, pos.z);
                func_8000CFD8_main(effect, 0x10);
            }
            obj->work[1] = 2;
            func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[10]].unk02, 0, 6, 2);
            break;
        case 2:
            D_8010C0E4_hand_line_sinker = -D_8010C0FC_hand_line_sinker->rot.y;
            if (D_8010C0E4_hand_line_sinker < 0.0f) {
                D_8010C0E4_hand_line_sinker += 360.0f;
            }
            if (D_8010C0E4_hand_line_sinker < 180.0f) {
                if (D_8010C0E4_hand_line_sinker > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y += 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y += D_8010C0E4_hand_line_sinker;
                }
            } else {
                if (360.0f - D_8010C0E4_hand_line_sinker > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y -= 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y -= 360.0f - D_8010C0E4_hand_line_sinker;
                }
            }
            if (D_8010C0FC_hand_line_sinker->rot.y >= 360.0f) {
                D_8010C0FC_hand_line_sinker->rot.y -= 360.0f;
            }
            if (D_8010C0FC_hand_line_sinker->rot.y < 0.0f) {
                D_8010C0FC_hand_line_sinker->rot.y += 360.0f;
            }
            if (fabs(D_8010C0FC_hand_line_sinker->rot.y) < 0.0001f) {
                D_8010C0FC_hand_line_sinker->rot.y = 0.0f;
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[11]].unk02, 0, 6, 2);
                obj->work[1] = 3;
            }
            break;
        case 3:
            func_8010B5EC_hand_line_sinker(&D_8010BF28_hand_line_sinker, &D_8010BF44_hand_line_sinker, 16);
            D_8010C190_hand_line_sinker->work[1] = 1;
            D_8010C190_hand_line_sinker->work[2] = 0;
            obj->work[1] = 4;
            break;
        case 4:
            if (D_8010C190_hand_line_sinker->work[0] == 0) {
                data = D_8010C0FC_hand_line_sinker->data;
                func_80017954_main(D_8010C0FC_hand_line_sinker->model[0], 2, GwPlayer[data->player].chr, D_8010C0FC_hand_line_sinker->model[5]);
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[12]].unk02, 0, 8, 0);
                func_80045ED0_main(D_800A178C_main[GwPlayer[data->player].chr][0] | 0x2F);
                omDelObj(D_8010C190_hand_line_sinker);
                D_8010BF18_hand_line_sinker[0] = data->player;
                obj->work[0] = 1;
                GwPlayer[data->player].bonusCoin = 10;
            }
            break;
    }
}

void func_80109B9C_hand_line_sinker(omObjData *obj) {
    Vec pos;
    f32 lo[2];
    f32 hi[2];
    HlsData *data;
    omObjData *line;
    HlsLineData *lw;
    omObjData *o;
    s32 i;
    s32 n;
    s16 id;
    f32 f;
    f32 a;

    data = D_8010C0FC_hand_line_sinker->data;
    line = data->line;
    lw = NULL;
    if (line != NULL) {
        lw = line->data;
    }
    switch (obj->work[1]) {
        case 0:
            if (line != NULL) {
                if (lw != NULL) {
                    lw->unk1BC = -0.5f;
                }
                obj->work[1] = 1;
            } else {
                obj->work[1] = 2;
            }
            break;
        case 1:
            n = 0;
            if (D_8010C0FC_hand_line_sinker->work[0] == 0) {
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    if (o->work[0] == 0 || o->work[0] == 4 || o->work[0] == 2) {
                        n++;
                    }
                }
                if (n == 3) {
                    if ((u16)D_8010C10C_hand_line_sinker == n) {
                        omDelObj(obj);
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109584_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    } else {
                        obj->work[1] = 2;
                    }
                }
            }
            break;
        case 2:
            D_8010C0E8_hand_line_sinker = 3;
            for (i = 0; i < 3; i++) {
                o = D_8010C100_hand_line_sinker[i];
                o->work[3] = 1;
                if (o->work[0] == 2 || o->work[0] == 4) {
                    continue;
                }
                if (HuSqrtf(o->trans.x * o->trans.x + o->trans.z * o->trans.z) < 300.0f) {
                    continue;
                }
                o->work[3] = 0;
                D_8010C0E8_hand_line_sinker--;
            }
            if (D_8010C0E8_hand_line_sinker < 3) {
                obj->work[1] = 3;
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    if (o->work[0] == 2 || o->work[0] == 4) {
                    } else {
                        o->func = func_80108F44_hand_line_sinker;
                    }
                }
            } else {
                obj->work[1] = 4;
            }
            break;
        case 3:
            n = 3;
            for (i = 0; i < 3; i++) {
                o = D_8010C100_hand_line_sinker[i];
                o->work[3] = 1;
            }
            if (n == 3) {
                obj->work[1] = 4;
            }
            break;
        case 4:
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[2], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 4, 4);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 4, 4);
            for (i = 0; i < 6; i++) {
                f = i * 17.0f;
                pos.y = 240.0f - f;
                pos.x = sindf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - f) +
                        D_8010C0FC_hand_line_sinker->trans.x;
                pos.z = cosdf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - f) +
                        D_8010C0FC_hand_line_sinker->trans.z;
                id = func_8000CED8_main(0x85, 0x2A9);
                func_8000CFA4_main(id, pos.x, pos.y, pos.z);
                func_8000CFD8_main(id, 0x10);
            }
            obj->work[1] = 5;
            func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0],
                               HmfModelData[D_8010C0FC_hand_line_sinker->motion[10]].unk02, 0, 6, 2);
            break;
        case 5:
            a = -D_8010C0FC_hand_line_sinker->rot.y;
            if (a < 0.0f) {
                a += 360.0f;
            }
            if (a < 180.0f) {
                if (a > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y += 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y += a;
                }
            } else {
                if (360.0f - a > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y -= 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y -= 360.0f - a;
                }
            }
            if (D_8010C0FC_hand_line_sinker->rot.y >= 360.0f) {
                D_8010C0FC_hand_line_sinker->rot.y -= 360.0f;
            }
            if (D_8010C0FC_hand_line_sinker->rot.y < 0.0f) {
                D_8010C0FC_hand_line_sinker->rot.y += 360.0f;
            }
            if (fabs(D_8010C0FC_hand_line_sinker->rot.y) < 0.0001f) {
                HuAudFXPlay(GwPlayer[data->player].chr + 0x287);
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0],
                                   HmfModelData[D_8010C0FC_hand_line_sinker->motion[13]].unk02, 0, 6, 0);
                obj->work[1] = 6;
            }
            break;
        case 6:
            if (D_800CCF58_main[HmfModelData[D_8010C0FC_hand_line_sinker->model[0]].unk02].unk02 <= HmfModelData[D_8010C0FC_hand_line_sinker->model[0]].unk40) {
                lo[1] = lo[0] = 10000.0f;
                hi[1] = hi[0] = -10000.0f;
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    data = o->data;
                    D_8010BF18_hand_line_sinker[i] = data->player;
                    GwPlayer[data->player].bonusCoin = 10;
                    if (o->work[0] == 2 || o->work[0] == 4) {
                        continue;
                    }
                    {
                        data->unk28 = 60.0f;
                        data->unk2C = 0;
                        func_8004ACE0_main(0x28F, data->player);
                        o->func = func_80108C5C_hand_line_sinker;
                        o->work[0] = 5;
                        if (o->trans.x < lo[0]) {
                            lo[0] = o->trans.x;
                        }
                        if (o->trans.z < lo[1]) {
                            lo[1] = o->trans.z;
                        }
                        if (o->trans.x > hi[0]) {
                            hi[0] = o->trans.x;
                        }
                        if (o->trans.z > hi[1]) {
                            hi[1] = o->trans.z;
                        }
                    }
                }
                D_8010C110_hand_line_sinker.center.x = (lo[0] + hi[0]) / 2.0f;
                D_8010C110_hand_line_sinker.center.z = (lo[1] + hi[1]) / 2.0f;
                D_8010C110_hand_line_sinker.rot.x = 318.0f;
                if (D_8010C110_hand_line_sinker.center.z > 0.0f) {
                    D_8010C110_hand_line_sinker.rot.x = 318.0f - D_8010C110_hand_line_sinker.center.z / 730.0f * 20.0f;
                }
                D_8010C110_hand_line_sinker.zoom = 1700.0f;
                func_8010B5EC_hand_line_sinker(&D_8010BF28_hand_line_sinker, &D_8010C110_hand_line_sinker, 16);
                D_8010C190_hand_line_sinker->work[1] = 1;
                D_8010C190_hand_line_sinker->work[2] = 1;
                D_8010BF06_hand_line_sinker = 2;
                obj->work[0] = 1;
            }
            break;
    }
}

omObjData *func_8010A554_hand_line_sinker(void) {
    f32 nearest = 100000.0f;
    omObjData *closest = NULL;
    omObjData *obj;
    f32 dist;
    s32 i;

    for (i = 0; i < 3; i++) {
        obj = D_8010C100_hand_line_sinker[i];
        dist = HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
        if (dist < nearest) {
            nearest = dist;
            closest = obj;
        }
    }
    return closest;
}

void func_8010A5F0_hand_line_sinker(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 6; j++) {
            D_8010C148_hand_line_sinker[i][j] = func_8000B108_main(D_8010BFA0_hand_line_sinker[i], 0x1A9D);
            if (i == 0) {
                func_8001C2FC_main(D_8010C148_hand_line_sinker[0][j], 0x20000000, 0x20000000);
            }
            D_8010C160_hand_line_sinker[j] = 0;
        }
    }
}

typedef struct HlsAttachWork {
    /* 0x00 */ omObjData *parent;
    /* 0x04 */ Vec ofs;
    /* 0x10 */ Vec rot;
} HlsAttachWork;
extern omObjFunc D_8010BFA8_hand_line_sinker[];

void func_8010A6D0_hand_line_sinker(omObjData *parent, u16 type, Vec *ofs, Vec *rot) {
    HlsAttachWork *work;
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_8010C160_hand_line_sinker[i] == NULL) {
            break;
        }
    }
    if (i == 6) {
        return;
    }
    D_8010C160_hand_line_sinker[i] = omAddObj(40, 1, 0, -1, D_8010BFA8_hand_line_sinker[type]);
    D_8010C160_hand_line_sinker[i]->data = HuMemAllocTag(sizeof(HlsAttachWork), 0x7918);
    work = D_8010C160_hand_line_sinker[i]->data;
    D_8010C160_hand_line_sinker[i]->work[0] = i;
    func_8001C258_main(D_8010C148_hand_line_sinker[type][i], 4, 0);
    D_8010C160_hand_line_sinker[i]->model[0] = D_8010C148_hand_line_sinker[type][i];
    func_8001C6A8_main(D_8010C160_hand_line_sinker[i]->model[0], 0.0f);
    work->parent = parent;
    work->ofs = *ofs;
    work->rot = *rot;
    if (parent == NULL) {
        omSetTra(D_8010C160_hand_line_sinker[i], ofs->x, ofs->y, ofs->z);
    } else {
        omSetTra(D_8010C160_hand_line_sinker[i], parent->trans.x + ofs->x, parent->trans.y + ofs->y, parent->trans.z + ofs->z);
    }
    omSetRot(D_8010C160_hand_line_sinker[i], rot->x, rot->y, rot->z);
    Hu3DModelPosSet(D_8010C160_hand_line_sinker[i]->model[0], D_8010C160_hand_line_sinker[i]->trans.x, D_8010C160_hand_line_sinker[i]->trans.y, D_8010C160_hand_line_sinker[i]->trans.z);
    Hu3DModelRotSet(D_8010C160_hand_line_sinker[i]->model[0], D_8010C160_hand_line_sinker[i]->rot.x, D_8010C160_hand_line_sinker[i]->rot.y, D_8010C160_hand_line_sinker[i]->rot.z);
}

void func_8010A904_hand_line_sinker(omObjData *obj) {
    HlsFollow *work = obj->data;

    if (work->target != NULL) {
        omSetTra(obj, work->target->trans.x + work->ofs.x, work->target->trans.y + work->ofs.y, work->target->trans.z + work->ofs.z);
    }
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        func_8001C258_main(obj->model[0], 4, 4);
        D_8010C160_hand_line_sinker[obj->work[0]] = NULL;
        omDelObj(obj);
    }
}

typedef struct HlsFollowWork2 {
    /* 0x00 */ omObjData *target;
    /* 0x04 */ Vec offset;
} HlsFollowWork2;

void func_8010A9F8_hand_line_sinker(omObjData *obj) {
    HlsFollowWork2 *work = obj->data;
    omObjData *target = work->target;
    s16 model;

    if (target != NULL) {
        omSetTra(obj, target->trans.x + work->offset.x, target->trans.y + work->offset.y, target->trans.z + work->offset.z);
    }
    model = obj->model[0];
    if (HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C258_main(model, 4, 4);
        D_8010C160_hand_line_sinker[obj->work[0]] = NULL;
        omDelObj(obj);
    }
}

f32 func_8010ABD4_hand_line_sinker(f32);

f32 func_8010AAEC_hand_line_sinker(f32 x) {
    f32 y;
    f32 slope;
    f32 prev;
    s32 i;

    for (i = 0;;) {
        y = func_8010ABD4_hand_line_sinker(x);
        if (y == 0.0f) {
            break;
        }
        slope = (func_8010ABD4_hand_line_sinker(x + y) - y) / y;
        if (slope < 1e-10f) {
            break;
        }
        prev = x;
        x -= y / slope;
        if (fabs((x - prev) / x) < 1e-6f) {
            break;
        }
        if (++i >= 64) {
            break;
        }
    }
    return x;
}

extern f32 D_8010C130_hand_line_sinker;
extern f32 D_8010C134_hand_line_sinker;
extern f32 D_8010C138_hand_line_sinker;
extern f32 D_8010C13C_hand_line_sinker;
extern f32 D_8010C140_hand_line_sinker;

// The C below does the same thing, but it does not match: the ROM has one more nop
// after the second logf call. The normal build uses the assembly.
#ifdef NON_MATCHING
f32 func_8010ABD4_hand_line_sinker(f32 a) {
    f32 b;
    f32 t;
    f32 s;
    f32 lo;
    f32 hi;
    f32 result;

    b = (D_8010C140_hand_line_sinker - D_8010C138_hand_line_sinker) / (D_8010C13C_hand_line_sinker - D_8010C134_hand_line_sinker) - a * (D_8010C134_hand_line_sinker + D_8010C13C_hand_line_sinker);
    t = 2.0f * a * D_8010C134_hand_line_sinker + b;
    s = HuSqrtf(t * t + 1.0f);
    if (t + s > 0.0f) {
        lo = t * s + logf(t + s);
    } else {
        lo = t * s - 1.0f;
    }
    t = 2.0f * a * D_8010C13C_hand_line_sinker + b;
    s = HuSqrtf(t * t + 1.0f);
    if (t + s > 0.0f) {
        hi = t * s + logf(t + s);
    } else {
        hi = t * s - 1.0f;
    }
    if (a != 0.0f) {
        result = (hi - lo) / (a * 4.0f) - D_8010C130_hand_line_sinker;
    } else {
        result = -D_8010C130_hand_line_sinker;
    }
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010ABD4_hand_line_sinker);
#endif

void func_8010AD7C_hand_line_sinker(omObjData *obj, f32 length, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1) {
    HlsLineData *work = obj->data;
    f32 dx;
    f32 dz;
    f32 tmp;
    f32 angle;
    f32 s;
    f32 c;
    f32 end;
    f32 slope;
    f32 base;
    f32 curve;
    f32 pos;
    s32 i;

    if (length < HuSqrtf((x1 - x0) * (x1 - x0) + (y1 - y0) * (y1 - y0) + (z1 - z0) * (z1 - z0)) * 1.0001f) {
        work->points[0].x = x0;
        work->points[0].y = y0;
        work->points[0].z = z0;
        work->points[1].x = x1;
        work->points[1].y = y1;
        work->points[1].z = z1;
        work->unk2C = 2;
    } else {
        if (z1 < z0) {
            tmp = x0;
            x0 = x1;
            x1 = tmp;
            tmp = y0;
            y0 = y1;
            y1 = tmp;
            tmp = z0;
            z0 = z1;
            z1 = tmp;
        }
        dx = x1 - x0;
        dz = z1 - z0;
        angle = atan2df(dx, dz);
        s = sindf(angle);
        c = cosdf(angle);
        end = dx * s + dz * c + z0;
        slope = (y0 - y1) / (z0 - end);
        base = (z0 * y1 - end * y0) / (z0 - end);
        D_8010C130_hand_line_sinker = length * 0.00041666668f;
        D_8010C138_hand_line_sinker = y0 * 0.00041666668f;
        D_8010C140_hand_line_sinker = y1 * 0.00041666668f;
        D_8010C134_hand_line_sinker = z0 * 0.00041666668f;
        D_8010C13C_hand_line_sinker = end * 0.00041666668f;
        curve = func_8010AAEC_hand_line_sinker(20000.0f);
        if (curve < 0.0f) {
            curve = -curve;
        }
        curve *= 0.00041666668f;
        work->points[0].x = x0;
        work->points[0].y = y0;
        work->points[0].z = z0;
        for (i = 1; i < 23; i++) {
            work->points[i].x = (x1 - x0) / 24.0f + work->points[i - 1].x;
            work->points[i].z = (z1 - z0) / 24.0f + work->points[i - 1].z;
            pos = (work->points[i].x - x0) * s + (work->points[i].z - z0) * c + z0;
            work->points[i].y = curve * (pos - z0) * (pos - end) + slope * pos + base;
        }
        work->points[i].x = x1;
        work->points[i].y = y1;
        work->points[i].z = z1;
        work->unk2C = 24;
    }
}

void func_8010B0FC_hand_line_sinker(omObjData *obj, f32 base) {
    HlsSound *work = obj->data;
    f32 dx = obj->trans.x - work->x;
    f32 dxsq = dx * dx;
    f32 dz = obj->trans.z - work->z;
    f32 t;
    f32 vol;

    t = 1.0f - 2.0f * (HuSqrtf(dxsq + dz * dz) / 730.0f);
    if (t < 0.0f) {
        t = 0.0f;
    }
    vol = base + (127.0f - base) * t;
    if (vol > 127.0f) {
        vol = 127.0f;
    }
    if (work->sfx >= 0) {
        func_8004AAD0_main(work->sfx, (s8)vol);
    }
}

void func_8010B1E4_hand_line_sinker(omObjData *obj) {
    HlsData *data = obj->data;
    f32 x;
    f32 z;
    f32 endX;
    f32 endZ;
    f32 otherX;
    f32 otherZ;
    f32 dist;
    s32 i;
    s32 j;
    s32 k;

    x = obj->trans.x + sindf(obj->rot.y) * data->speed;
    z = obj->trans.z + cosdf(obj->rot.y) * data->speed;
    for (i = 0; i < 2; i++) {
        endX = x + sindf(i * 180.0f + obj->rot.y) * 67.5f;
        endZ = z + cosdf(i * 180.0f + obj->rot.y) * 67.5f;
        for (j = 0; j < 3; j++) {
            if (obj != D_8010C100_hand_line_sinker[j] && D_8010C100_hand_line_sinker[j]->work[0] != 2 &&
                D_8010C100_hand_line_sinker[j]->work[0] != 3 && D_8010C100_hand_line_sinker[j]->work[0] != 4) {
                for (k = 0; k < 2; k++) {
                    otherX = D_8010C100_hand_line_sinker[j]->trans.x + sindf(D_8010C100_hand_line_sinker[j]->rot.y + k * 180.0f) * 67.5f;
                    otherZ = D_8010C100_hand_line_sinker[j]->trans.z + cosdf(D_8010C100_hand_line_sinker[j]->rot.y + k * 180.0f) * 67.5f;
                    dist = HuSqrtf((otherX - endX) * (otherX - endX) + (otherZ - endZ) * (otherZ - endZ));
                    if (dist < 135.0f) {
                        x -= sindf(i * 180.0f + obj->rot.y) * (135.0f - dist);
                        z -= cosdf(i * 180.0f + obj->rot.y) * (135.0f - dist);
                        endX = x + sindf(i * 180.0f + obj->rot.y) * 67.5f;
                        endZ = z + cosdf(i * 180.0f + obj->rot.y) * 67.5f;
                        data->speed = 0.0f;
                        break;
                    }
                }
            }
        }
        dist = HuSqrtf(endX * endX + endZ * endZ);
        if (dist > 662.5f) {
            x -= sindf(i * 180.0f + obj->rot.y) * (dist - 662.5f);
            z -= cosdf(i * 180.0f + obj->rot.y) * (dist - 662.5f);
            data->speed = 0.0f;
            break;
        }
    }
    omSetTra(obj, x, obj->trans.y, z);
}
