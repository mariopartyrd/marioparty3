#include "common.h"

typedef struct PizzaPlayerCursor {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 prevX;
    /* 0x10 */ f32 prevY;
    /* 0x14 */ f32 angle;
    /* 0x18 */ f32 comAngle;
    /* 0x1C */ f32 radius;
    /* 0x20 */ s16 col;
    /* 0x22 */ s16 row;
    /* 0x24 */ s16 prevCol;
    /* 0x26 */ s16 prevRow;
    /* 0x28 */ s16 turnTimer;
    /* 0x2A */ s16 pushedFrames;
    /* 0x2C */ u32 winVoice;
    /* 0x30 */ u8 player;
    /* 0x31 */ u8 dif;
    /* 0x32 */ u8 side;
    /* 0x33 */ u8 slot;
    /* 0x34 */ u8 winF;
    /* 0x35 */ u8 com;
    /* 0x36 */ u8 moveTimer;
    /* 0x37 */ u8 biteTimer;
} PizzaPlayerCursor;

typedef struct PizzaPlayerWork {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 angle;
    /* 0x040 */ char unk40[0xC];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk50[2];
    /* 0x052 */ u8 unk52;
    /* 0x053 */ char unk53[4];
    /* 0x057 */ u8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0x42];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unkA8[4];
    /* 0x0AC */ f32 scale;    // model scale, by character model
    /* 0x0B0 */ char unkB0[4];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0x14];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unkD2[0x16];
    /* 0x0E8 */ void *motion;
    /* 0x0EC */ char unkEC[0x6C];
    /* 0x158 */ PizzaPlayerCursor *cursor;
} PizzaPlayerWork; // sizeof 0x15C

extern s16 eatsaPizza_ToppingSpr[];
extern s16 eatsaPizza_PizzaSpr[2];
extern s16 eatsaPizza_BiteSpr[2];
extern s16 eatsaPizza_ToppingsLeft[];
extern s16 eatsaPizza_CellToppings[][5][7];

s32 eatsaPizza_PlayerBite(omObjData *);
void eatsaPizza_PlayerDataGet(omObjData *obj, PizzaPlayerWork **workOut, PizzaPlayerCursor **cursorOut);
void *eatsaPizza_SprBmpGet(s16, s16);
s16 eatsaPizza_CrumbSpawn(u16 color, PizzaPlayerCursor *cursor);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801059A0_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105AF4_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105BE4_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105C64_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105E54_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105F24_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105FF0_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80106084_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80106504_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_8010679C_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801070E8_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801078C4_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80107A64_eatsa_pizza);

// Eat away the pizza in front of the player and count the toppings removed.
s32 eatsaPizza_PlayerBite(omObjData *obj) {
    PizzaPlayerWork *data;
    PizzaPlayerCursor *cur;
    u16 color;
    u16 *img;
    u8 *mask;
    u8 *brush;
    s16 y0;
    s16 y1;
    s16 x0;
    s16 x1;
    s16 cx;
    s16 cy;
    s32 x;
    s32 y;
    s16 ret;
    s32 bx;
    s32 by;
    s32 stat;
    s32 p;
    s32 q;
    s16 n;
    u8 a;
    u8 b;
    u8 v;
    u8 w;

    // always 0 (stat is not used again), but the test is needed to match
    stat = obj->stat;
    ret = (stat & 1) > 1;
    eatsaPizza_PlayerDataGet(obj, &data, &cur);
    img = eatsaPizza_SprBmpGet(eatsaPizza_ToppingSpr[cur->side], 0);
    mask = eatsaPizza_SprBmpGet(eatsaPizza_PizzaSpr[cur->side], 0);
    brush = eatsaPizza_SprBmpGet(eatsaPizza_BiteSpr[0], 0);
    if (cur->side != 0) {
        cx = cur->x - 2.0 * sindf(data->angle);
    } else {
        cx = cur->x + 160.0 - 2.0 * sindf(data->angle);
    }
    cy = cur->y + 120.0 - 2.0 * cosdf(data->angle);
    y0 = cy - 16;
    if (y0 < 0) {
        y0 = 0;
    }
    y1 = cy + 16;
    if (y1 > 240) {
        y1 = 240;
    }
    x0 = cx - 16;
    if (x0 < 0) {
        x0 = 0;
    }
    x1 = cx + 16;
    if (x1 > 320) {
        x1 = 320;
    }
    if (x0 & 1) {
        x0++;
    }
    for (y = y0, by = 0; y < y1; y++, by++) {
        for (x = x0, bx = 0; x < x1; x++, bx++) {
            p = (y * 160 + x) >> 1;
            if (y & 1) {
                q = ((y - 1) * 160 + x) >> 1;
            } else {
                q = ((y + 1) * 160 + x) >> 1;
            }
            if (img[(p << 1) + (x & 1)] & 1) {
                v = mask[p];
                if (bx & 1) {
                    w = brush[(by * 32 + bx) >> 1];
                    b = w & 0xF;
                    a = v & 0xF;
                    if (a != 0 && (w & 0xF) != 0 && !(w & 8)) {
                        if (a >= 4) {
                            omVibrate(data->player, 5, 0, 5);
                            ret |= 0x8000;
                        }
                        v -= b;
                    }
                } else {
                    w = brush[(by * 32 + bx) >> 1];
                    b = w & 0xF0;
                    a = v & 0xF0;
                    if (a != 0 && (w & 0xF0) != 0 && !(w & 0x80)) {
                        if (a >= 0x40) {
                            omVibrate(data->player, 5, 0, 5);
                            ret |= 0x8000;
                        }
                        v -= b;
                    }
                }
                mask[p] = v;
                if (mask[p] == 0 && mask[q] == 0) {
                    ret++;
                    n = 0;
                    if (img[p * 2] & 1) {
                        n++;
                    }
                    if (img[p * 2 + 1] & 1) {
                        n++;
                    }
                    if (img[q * 2] & 1) {
                        n++;
                    }
                    if (img[q * 2 + 1] & 1) {
                        n++;
                    }
                    color = img[p * 2] &= 0xFFFE;
                    img[p * 2 + 1] &= 0xFFFE;
                    img[q * 2] &= 0xFFFE;
                    img[q * 2 + 1] &= 0xFFFE;
                    eatsaPizza_ToppingsLeft[cur->side] -= n;
                    eatsaPizza_CellToppings[cur->side][x >> 5][(y - 8) >> 5] -= n;
                }
            }
        }
    }
    if (ret != 0) {
        eatsaPizza_CrumbSpawn(color, cur);
        ret = (ret & 0x8000) ? 3 : 2;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", eatsaPizza_PlayerDataGet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801083BC_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108470_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801084F8_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801087DC_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108C50_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108D1C_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", eatsaPizza_CrumbSpawn);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108F4C_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108FA4_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108FEC_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", eatsaPizza_SprBmpGet);
