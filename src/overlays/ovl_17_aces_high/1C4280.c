#include "common.h"

typedef struct AcesHighPoint {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} AcesHighPoint;

typedef struct AcesHighRect {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
} AcesHighRect;

extern AcesHighPoint acesHigh_SplitGoalTbl[];
extern AcesHighPoint acesHigh_SplitPos;
extern AcesHighRect acesHigh_Scissors[4];
extern AcesHighRect acesHigh_Viewports[4];
extern s16 acesHigh_SplitLineH;
extern s16 acesHigh_SplitLineV;

u16 acesHigh_WinnerScreenGrow(u16);
double fabs(double);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801059A0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80105E44_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80105E84_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80105FC8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801061E0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801062DC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801068F4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106B70_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106D2C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106EC0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801071D4_aces_high);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DD48_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80107654_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80107F98_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801081A8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010843C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801085B0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010862C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801088A4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010951C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80109928_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80109EEC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A0F0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A214_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A51C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A884_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A9D4_aces_high);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DDA8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AADC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010ACE0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AD4C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AE30_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B0E8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B224_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B26C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B4BC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B618_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B760_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B9F4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010BCC4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010BD84_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010BF3C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010C288_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010C9DC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CA6C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CD88_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CE5C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CFF8_aces_high);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DE28_aces_high);

// Grow the winner's quarter to fill the screen; TRUE when done.
u16 acesHigh_WinnerScreenGrow(u16 index) {
    AcesHighRect *rect;
    AcesHighRect *view;

    f32 angle;
    f32 dx;
    f32 dy;
    s16 x;
    s16 y;
    s16 centerX;
    s16 centerY;

    angle = atan2df(acesHigh_SplitGoalTbl[index].x - acesHigh_SplitPos.x, acesHigh_SplitGoalTbl[index].y - acesHigh_SplitPos.y);
    dx = sindf(angle) * 2.5f;
    dy = cosdf(angle) * 2.5f;
    acesHigh_SplitPos.x += dx;
    acesHigh_SplitPos.y += dy;
    if (dx < 0.0f) {
        if (acesHigh_SplitPos.x < acesHigh_SplitGoalTbl[index].x) {
            acesHigh_SplitPos.x = acesHigh_SplitGoalTbl[index].x;
        }
    } else {
        if (acesHigh_SplitPos.x > acesHigh_SplitGoalTbl[index].x) {
            acesHigh_SplitPos.x = acesHigh_SplitGoalTbl[index].x;
        }
    }
    if (dy < 0.0f) {
        if (acesHigh_SplitPos.y < acesHigh_SplitGoalTbl[index].y) {
            acesHigh_SplitPos.y = acesHigh_SplitGoalTbl[index].y;
        }
    } else {
        if (acesHigh_SplitPos.y > acesHigh_SplitGoalTbl[index].y) {
            acesHigh_SplitPos.y = acesHigh_SplitGoalTbl[index].y;
        }
    }
    rect = acesHigh_Scissors;
    rect->x1 = acesHigh_SplitPos.x - 1.0f;
    rect->y1 = acesHigh_SplitPos.y - 1.0f;
    ScissorSet(0, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = acesHigh_SplitPos.x + 1.0f;
    rect->y1 = acesHigh_SplitPos.y - 1.0f;
    ScissorSet(1, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x1 = acesHigh_SplitPos.x - 1.0f;
    rect->y0 = acesHigh_SplitPos.y + 1.0f;
    ScissorSet(2, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = acesHigh_SplitPos.x + 1.0f;
    rect->y0 = acesHigh_SplitPos.y + 1.0f;
    ScissorSet(3, rect->x0, rect->y0, rect->x1, rect->y1);
    view = &acesHigh_Viewports[index];
    x = view->x0 + fabs(acesHigh_SplitPos.x - 160.0f) * 320.0 / 158.0;
    y = view->y0 + fabs(acesHigh_SplitPos.y - 120.0f) * 240.0 / 118.0;
    centerX = (acesHigh_SplitPos.x - 160.0f) * 320.0f / 158.0f + view->x1;
    centerY = (acesHigh_SplitPos.y - 120.0f) * 240.0f / 158.0f + view->y1;
    ViewportSet(index, x, y, 511.0f, centerX, centerY, 511.0f);
    func_8000BBD4_main(acesHigh_SplitLineH, 160, acesHigh_SplitPos.y);
    func_8000BBD4_main(acesHigh_SplitLineV, acesHigh_SplitPos.x, 120);
    if (acesHigh_SplitPos.x == acesHigh_SplitGoalTbl[index].x && acesHigh_SplitPos.y == acesHigh_SplitGoalTbl[index].y) {
        return TRUE;
    }
    // No visible effect: both outcomes return FALSE. Keeps the viewport pointer in use, needed to
    // match.
    if (view->x0 == view->x1 && view->y0 == view->y1) {
        return FALSE;
    }
    return FALSE;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010D6D4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010D994_aces_high);
