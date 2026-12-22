void func_8010BDE0_spotlight_swim(s32 x, s32 y, u32 r, u32 g, u32 b) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    s32 startX = x / 2;
    s32 startY = y / 2;
    s32 endX = startX + 32;
    s32 endY = startY + 32;
    s32 row;
    s32 u;
    s32 v;
    s32 k;
    s32 a;
    u32 color;
    u32 addR;
    u32 addG;
    u32 addB;
    s32 cr;
    s32 cg;
    s32 cb;
    u32 alpha;

    for (y = startY, v = 0; y < endY; y++, v++) {
        row = y * 160;
        for (x = startX, u = 0; x < endX; x++, u++) {
            a = D_8010CDC8_spotlight_swim[v][u];
            if (a != 15) {
                color = *(dst + x + row);
                cr = color >> 24;
                cg = (color >> 16) & 0xFF;
                k = 256 - a * 16;
                addR = r * k >> 8;
                addG = g * k >> 8;
                addB = b * k >> 8;
                cr = (cr + addR) & 0xFF;
                cg = (cg + addG) & 0xFF;
                cb = addB & 0xFF;
                if (cr + cg + cb == 765) {
                    *(dst + x + row) = 0;
                } else {
                    alpha = (765 - (cr + cg + cb)) * D_8010D47C_spotlight_swim / 765;
                    *(dst + x + row) = (cr << 24) + (cg << 16) + (cb << 8) + alpha;
                }
            }
        }
    }
}
