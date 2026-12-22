typedef struct AcesVec2 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} AcesVec2;
extern AcesVec2 D_8010DCB4_aces_high;
extern AcesVec2 D_8010DCBC_aces_high[];


s32 func_8010D1D8_aces_high(u16 index) {
    AcesRect *rect;
    AcesRect *view;
    f32 angle;
    f32 dx;
    f32 dy;
    s16 x;
    s16 y;
    s16 centerX;
    s16 centerY;

    angle = atan2df(D_8010DCBC_aces_high[index].x - D_8010DCB4_aces_high.x, D_8010DCBC_aces_high[index].y - D_8010DCB4_aces_high.y);
    dx = sindf(angle) * 2.5f;
    dy = cosdf(angle) * 2.5f;
    D_8010DCB4_aces_high.x += dx;
    D_8010DCB4_aces_high.y += dy;
    if (dx < 0.0f) {
        if (D_8010DCB4_aces_high.x < D_8010DCBC_aces_high[index].x) {
            D_8010DCB4_aces_high.x = D_8010DCBC_aces_high[index].x;
        }
    } else {
        if (D_8010DCB4_aces_high.x > D_8010DCBC_aces_high[index].x) {
            D_8010DCB4_aces_high.x = D_8010DCBC_aces_high[index].x;
        }
    }
    if (dy < 0.0f) {
        if (D_8010DCB4_aces_high.y < D_8010DCBC_aces_high[index].y) {
            D_8010DCB4_aces_high.y = D_8010DCBC_aces_high[index].y;
        }
    } else {
        if (D_8010DCB4_aces_high.y > D_8010DCBC_aces_high[index].y) {
            D_8010DCB4_aces_high.y = D_8010DCBC_aces_high[index].y;
        }
    }
    rect = D_8010DB70_aces_high;
    rect->x1 = D_8010DCB4_aces_high.x - 1.0f;
    rect->y1 = D_8010DCB4_aces_high.y - 1.0f;
    ScissorSet(0, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = D_8010DCB4_aces_high.x + 1.0f;
    rect->y1 = D_8010DCB4_aces_high.y - 1.0f;
    ScissorSet(1, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x1 = D_8010DCB4_aces_high.x - 1.0f;
    rect->y0 = D_8010DCB4_aces_high.y + 1.0f;
    ScissorSet(2, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = D_8010DCB4_aces_high.x + 1.0f;
    rect->y0 = D_8010DCB4_aces_high.y + 1.0f;
    ScissorSet(3, rect->x0, rect->y0, rect->x1, rect->y1);
    view = &D_8010DBB0_aces_high[index];
    x = view->x0 + fabs(D_8010DCB4_aces_high.x - 160.0f) * 320.0 / 158.0;
    y = view->y0 + fabs(D_8010DCB4_aces_high.y - 120.0f) * 240.0 / 118.0;
    centerX = (D_8010DCB4_aces_high.x - 160.0f) * 320.0f / 158.0f + view->x1;
    centerY = (D_8010DCB4_aces_high.y - 120.0f) * 240.0f / 158.0f + view->y1;
    ViewportSet(index, x, y, 511.0f, centerX, centerY, 511.0f);
    func_8000BBD4_main(D_8010DE92_aces_high, 160, D_8010DCB4_aces_high.y);
    func_8000BBD4_main(D_8010DE94_aces_high, D_8010DCB4_aces_high.x, 120);
    return D_8010DCB4_aces_high.x == D_8010DCBC_aces_high[index].x && D_8010DCB4_aces_high.y == D_8010DCBC_aces_high[index].y;
}
