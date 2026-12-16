#include "common.h"
#include "malloc.h"
#include "mallocblock.h"

extern u8 D_80105630_name_81;
extern s32 D_80105444_name_81[];

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04; // gid?
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA; // x center
    /* 0x0C */ s16 unkC; // y center
    /* 0x0E */ s16 unkE;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
} D_800CD1DC_main_Struct; // Size 0x24

extern D_800CD1DC_main_Struct *D_800CD1DC_main;
extern s16 D_8011B650_mgmode;
extern s16 D_8011B652_mgmode;
extern u16 *D_8011B654_mgmode[3];
extern void *D_8011B660_mgmode;
extern s16 D_8011A3E0_mgmode;
extern s16 D_8011B668_mgmode;
extern s16 D_8011B66A_mgmode;
extern s16 D_8011B66E_mgmode;
extern s16 D_8011A3F8_mgmode[];
extern u8 D_8011B630_mgmode[];

void func_80050064_main(s32);

typedef struct MgmodePair {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
} MgmodePair;
extern MgmodePair *D_8011B670_mgmode;
extern u16 D_8011B664_mgmode;
extern u16 D_8011B666_mgmode;

typedef struct FallParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} FallParticle; // sizeof 0x30
typedef struct FallParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ FallParticle *list;
} FallParticleOwner;

void func_801189C4_mgmode(s16);
extern s16 D_8011B678_mgmode[][4];
extern s16 D_8011B698_mgmode[];

extern u16 D_8011B66C_mgmode;
void func_8000BBFC_main(u16, s16);

s16 func_80116B20_mgmode(void) {
    s16 sprGrp;
    s16 i;

    D_8011A3E0_mgmode = func_8000B838_main(0x12000E);
    sprGrp = InitEspriteSlot(D_8011A3E0_mgmode, 0, 1);
    D_8011B650_mgmode = sprGrp;
    for (i = 0; i < ARRAY_COUNT(D_8011B654_mgmode); i++) {
        D_8011B654_mgmode[i] = HuMemAllocTag(0x6000, 0x7918);
    }
    D_8011B660_mgmode = HuSprGet(D_800CD1DC_main[sprGrp].unk04, 0)->unk_84->unk00->unk00;
    D_8011B652_mgmode = 0;
    func_8000BB94_main(sprGrp);
    return sprGrp;
}

void func_80116C18_mgmode(s16 arg0) {
    HvqImageHeader *imageData;
    HvqFileHeader *decodeData;
    u8 *workBuffer;

    imageData = DataRead(arg0 | 0x170000);
    decodeData = DataRead((arg0 + 1) | 0x170000);
    hvqMpsInit1(0xFF);
    hvqMpsDecodeStart1(decodeData);
    workBuffer = HuMemMemoryAllocPerm(0xC00);
    hvqMpsDecode1(imageData, D_8011B654_mgmode[D_8011B652_mgmode], 0x80, workBuffer);
    HuMemMemoryFreePerm(workBuffer);
    DataClose(imageData);
    DataClose(decodeData);
    HuSprGet(D_800CD1DC_main[D_8011B650_mgmode].unk04, 0)->unk_84->unk00->unk00 =
        D_8011B654_mgmode[D_8011B652_mgmode];
    D_8011B652_mgmode++;
    if (D_8011B652_mgmode >= ARRAY_COUNT(D_8011B654_mgmode)) {
        D_8011B652_mgmode = 0;
    }
    func_8000BB54_main(D_8011B650_mgmode);
}

void func_80116D4C_mgmode(void) {
    s16 i;

    if (D_8011A3E0_mgmode != -1) {
        HuSprGet(D_800CD1DC_main[D_8011B650_mgmode].unk04, 0)->unk_84->unk00->unk00 =
            D_8011B660_mgmode;
        func_8000C184_main(D_8011B650_mgmode);
        HuSprKill(D_8011A3E0_mgmode);
        for (i = 0; i < ARRAY_COUNT(D_8011B654_mgmode); i++) {
            HuMemFree(D_8011B654_mgmode[i]);
        }
        D_8011A3E0_mgmode = -1;
    }
}

typedef struct CamData {
    Vec rot;
    Vec center;
    f32 zoom;
    f32 unk_1C;
} CamData;

extern f32 D_8011B6A4_mgmode;
extern Vec D_8011B898_mgmode;
extern CamData *D_8011B954_mgmode;
extern s8 D_8011B958_mgmode;

void func_80116E24_mgmode(s16 arg0) {
    CRot = D_8011B954_mgmode[arg0].rot;
    D_8011B898_mgmode = CRot;

    Center = D_8011B954_mgmode[arg0].center;
    CZoom = D_8011B954_mgmode[arg0].zoom;

    D_8011B6A4_mgmode = D_8011B954_mgmode[arg0].unk_1C;
    D_8011B958_mgmode = arg0;
}

#ifdef NON_MATCHING
void func_80116ED4_mgmode(s16 presetIdx, s16 duration, s16 easeType, void (*callback)(s16 *)) {
    Vec rotDelta;      /* sp10 */
    Vec centerDelta;   /* sp20 */
    Vec rotStart;      /* sp30 */
    Vec centerStart;   /* sp40 */
    Vec rot;           /* sp50 */
    Vec center;        /* sp60 */
    s16 cbArg[24];     /* sp70..sp9F (0x30 bytes) */
    Vec eye;           /* spA0 */
    void (*cb)(s16 *); /* s8 */
    f32 zoom;          /* f22 */
    f32 zoomDelta;     /* f24 */
    f32 zoomStart;     /* f22_2 */
    f32 unkDelta;      /* f28 */
    f32 unkStart;      /* f26 */
    f64 mag;
    f64 diff;
    f64 rate;
    s16 i;
    f32 hundred;

    cb = callback;
    rot = D_8011B954_mgmode[presetIdx].rot;
    center = D_8011B954_mgmode[presetIdx].center;
    zoom = D_8011B954_mgmode[presetIdx].zoom;

    eye.x = sindf(rot.y) * cosdf(rot.x) * zoom + center.x;
    eye.y = -sindf(rot.x) * zoom + center.y;
    eye.z = cosdf(rot.y) * cosdf(rot.x) * zoom + center.z;
    hundred = 100.0f;
    mag = hundred / zoom;
    center.x = eye.x + (center.x - eye.x) * mag;
    center.y = eye.y + (center.y - eye.y) * mag;
    center.z = eye.z + (center.z - eye.z) * mag;

    diff = rot.x - CRot.x;
    WRAP180(rotDelta.x, diff, rot.x, CRot.x);
    diff = rot.y - CRot.y;
    WRAP180(rotDelta.y, diff, rot.y, CRot.y);
    diff = rot.z - CRot.z;
    WRAP180(rotDelta.z, diff, rot.z, CRot.z);

    centerDelta.x = center.x - Center.x;
    centerDelta.y = center.y - Center.y;
    centerDelta.z = center.z - Center.z;
    zoomDelta = hundred - CZoom;
    unkDelta = D_8011B954_mgmode[presetIdx].unk_1C - D_8011B6A4_mgmode;
    cbArg[1] = duration;
    centerStart = Center;
    rotStart = CRot;
    zoomStart = CZoom;
    unkStart = D_8011B6A4_mgmode;

    if (easeType == 1 || easeType == 2) {
        for (i = 0; i < duration; i++) {
            if (easeType != 2) {
                rate = sindf(i * 90.0f / duration);
            } else if (i <= duration / 2) {
                rate = (1.0f - cosdf(i * 180.0f / duration)) * 0.5f;
            } else {
                rate = -cosdf(i * 180.0f / duration) * 0.5f + 0.5f;
            }
            D_8011B898_mgmode.x = CRot.x = rate * rotDelta.x + rotStart.x;
            D_8011B898_mgmode.y = CRot.y = rate * rotDelta.y + rotStart.y;
            D_8011B898_mgmode.z = CRot.z = rate * rotDelta.z + rotStart.z;
            Center.x = rate * centerDelta.x + centerStart.x;
            Center.y = rate * centerDelta.y + centerStart.y;
            Center.z = rate * centerDelta.z + centerStart.z;
            CZoom = rate * zoomDelta + zoomStart;
            D_8011B6A4_mgmode = rate * unkDelta + unkStart;
            if (callback != (void (*)(s16 *))-1) {
                cbArg[0] = i;
                cb(cbArg);
            }
            HuPrcVSleep();
        }
    } else {
        for (i = 0; i <= duration; i++) {
            rate = (1.0f / duration) * i;
            D_8011B898_mgmode.x = CRot.x = rate * rotDelta.x + rotStart.x;
            D_8011B898_mgmode.y = CRot.y = rate * rotDelta.y + rotStart.y;
            D_8011B898_mgmode.z = CRot.z = rate * rotDelta.z + rotStart.z;
            Center.x = rate * centerDelta.x + centerStart.x;
            Center.y = rate * centerDelta.y + centerStart.y;
            Center.z = rate * centerDelta.z + centerStart.z;
            CZoom = rate * zoomDelta + zoomStart;
            if (callback != (void (*)(s16 *))-1) {
                cbArg[0] = i;
                cb(cbArg);
            }
            HuPrcVSleep();
        }
    }
    func_80116E24_mgmode(presetIdx);
}
#else
INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_80116ED4_mgmode);
#endif

#ifdef NON_MATCHING
f32 atan2df(f32, f32);
void func_801177BC_mgmode(Vec *arg0, Vec *arg1) {
    f32 temp_f0;
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f26;
    f32 temp_f28;

    temp_f22 = arg0->x - arg1->x;
    temp_f28 = arg0->y - arg1->y;
    temp_f24 = arg0->z - arg1->z;
    CZoom = HuSqrtf((temp_f22 * temp_f22) + (temp_f28 * temp_f28) + (temp_f24 * temp_f24));
    temp_f0 = atan2df(temp_f24, temp_f22);
    CRot.y = -(temp_f0 - 90.0f);
    temp_f26 = cosdf(-temp_f0);
    CRot.x = -atan2df(temp_f28, (temp_f22 * temp_f26) + (temp_f24 * -sindf(-temp_f0)));
    CRot.z = 0.0f;
    Center = *arg1;
}
#else
INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_801177BC_mgmode);
#endif

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_801178E0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_80117DD0_mgmode);

void func_801180A4_mgmode(void) {
    s16 shown = 0;
    s16 i;

    while (TRUE) {
        HuPrcVSleep();
        if (shown == D_8011B66E_mgmode) {
            continue;
        }
        if (D_8011B66E_mgmode != 0) {
            func_8000BB54_main(D_8011B66C_mgmode);
            for (i = 0; i < 5; i++) {
                func_8000BBFC_main(D_8011B66C_mgmode, i * 63.75f);
                HuPrcVSleep();
            }
        } else {
            for (i = 0; i < 5; i++) {
                func_8000BBFC_main(D_8011B66C_mgmode, 255.0f - i * 63.75f);
                HuPrcVSleep();
            }
            func_8000BB94_main(D_8011B66C_mgmode);
        }
        shown = D_8011B66E_mgmode;
    }
}

void func_801181F4_mgmode(s16 index) {
    D_8011B664_mgmode = D_8011B670_mgmode[index].unk00;
    D_8011B666_mgmode = D_8011B670_mgmode[index].unk02;
    D_8011B66A_mgmode = index;
}

void func_8011822C_mgmode(MgmodePair *pairs) {
    s16 i;

    D_8011B670_mgmode = pairs;
    for (i = 0; (s16)pairs[i].unk00 != -1 || (s16)pairs[i].unk02 != -1; i++) {
        D_8011B630_mgmode[i] = 0;
    }
}

void func_8011829C_mgmode(s16 arg0) {
    D_8011B668_mgmode = arg0;
}

void func_801182A8_mgmode(s16 arg0) {
    D_8011B66A_mgmode = arg0;
}

void func_801182B4_mgmode(s16 arg0) {
    D_8011B66E_mgmode = arg0;
}

void func_801182C0_mgmode(s16 arg0) {
    D_8011B630_mgmode[arg0] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_801182DC_mgmode);

void func_80118624_mgmode(s16 dst, s16 src) {
    HmfModelData[dst].pos.x = HmfModelData[src].pos.x;
    HmfModelData[dst].pos.y = HmfModelData[src].pos.y;
    HmfModelData[dst].pos.z = HmfModelData[src].pos.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_80118678_mgmode);

void func_80118888_mgmode(s16 arg0) {
    D_8011A3F8_mgmode[arg0] = 1;
}

void func_801188A4_mgmode(s16 arg0) {
    D_8011A3F8_mgmode[arg0] = 0;
}

void func_801188BC_mgmode(omObjData *obj) {
    s16 idx = ((s16 *)obj->work)[1];
    s16 i;

    if (D_8011A3F8_mgmode[idx] != 0) {
        for (i = 0; i < 4; i++) {
            func_8001C258_main(D_8011B678_mgmode[idx][i], 4, 0);
            if (!((D_8011B698_mgmode[idx] + i) & 3)) {
                func_801189C4_mgmode(D_8011B678_mgmode[idx][i]);
            }
        }
        D_8011B698_mgmode[idx]++;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_801189C4_mgmode);

void func_80118B8C_mgmode(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    FallParticleOwner *owner = (FallParticleOwner *)HmfModelData[model].unkBC;
    u16 count = hmf->unk1A;
    FallParticle *p;
    s16 i;

    if (owner->init == 0) {
        owner->flags &= ~4;
        p = owner->list;
        for (i = 0; i < (s16)count; i++, p++) {
            p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->rot.x = p->rot.y = p->rot.z = 0.0f;
            p->life = 0.0f;
            p->scale = 1.0f;
        }
        owner->init++;
    }
    p = owner->list;
    for (i = 0; i < (s16)count; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y = (p->vel.y - 8.0f) + p->pos.y;
            p->pos.z += p->vel.z;
        } else {
            p->life = 0.0f;
        }
    }
}

void func_80118CD8_mgmode(void) {
    _ClearFlag(0x1C);
    func_80050064_main(1);
    _ClearFlag(0xD);
    _SetFlag(0x1C);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/47DD90", func_80118D0C_mgmode);
