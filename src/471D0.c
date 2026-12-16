#include "common.h"
typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 stat;
    /* 0x04 */ s8 x;
    /* 0x05 */ s8 y;
    /* 0x06 */ s8 z;
} LightDbgEntry; // Size 7

typedef struct {
    /* 0x00 */ s16 num;
    /* 0x02 */ LightDbgEntry light[8];
} LightDbgData;

typedef struct {
    u16 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    u32 unk_14;
} DbgRect;

extern s16 D_800A1664_main;
extern s8 D_800A166A_main;
extern char *D_800A166C_main[];
extern DbgRect D_800CC440_main[];
extern LightDbgData *D_800CE1D4_main;
extern u16 D_800D1244_main[];
extern s32 fontcolor;
void HmfLightStatSet(s16 arg0, u8 arg1, u8 arg2);

extern s8 D_800B23B0_main;
extern s8 D_800B23B1_main;
extern omObjData *D_800A1660_main;
extern s16 D_800A1666_main;
extern u8 D_800A1668_main;
extern u8 D_800A1669_main;
extern s16 D_800A1674_main[];
extern s16 D_800A1680_main[];
extern s16 D_800A168C_main[];
extern s16 D_800A1698_main[];
void func_8004DEC8_main(s16);
void func_80046728_main(omObjData *);
s16 func_8004DE24_main(s32, s32, s32, s32, s32);

s32 func_800465D0_main(void) {
    return D_800B23B0_main;
}

void func_800465DC_main(u8 arg0) {
    D_800B23B0_main = arg0;
}

s8 func_800465E8_main(void) {
    return D_800B23B1_main;
}

void func_800465F4_main(u8 arg0) {
    D_800B23B1_main = arg0;
}

void func_80046600_main(void) {
    s16 *work;

    D_800A1660_main = omAddObj(0x7FD0, 0, 0, -1, func_80046728_main);
    omSetStatBit(D_800A1660_main, 0xA0);
    work = OM_GET_WORK_PTR(D_800A1660_main, s16);
    work[0] = func_8004DE24_main(14, 14, 0x132, 0x22, 0xDF70);
    work[4] = func_8004DE24_main(D_800A1674_main[D_800A1666_main], D_800A1680_main[D_800A1666_main], D_800A168C_main[D_800A1666_main],
                                 D_800A1698_main[D_800A1666_main], (D_800A1668_main << 24) | 0x80);
    D_800A1669_main = 0;
}

void func_800466D8_main(void) {
    omObjData *obj = D_800A1660_main;

    if (obj != NULL) {
        s16 *work = OM_GET_WORK_PTR(obj, s16);

        func_8004DEC8_main(work[0]);
        func_8004DEC8_main(work[4]);
        omDelObj(D_800A1660_main);
        D_800A1660_main = NULL;
    }
}

void func_80046728_main(omObjData *obj) {
    s16 *work0;
    s16 *work1;
    char *str;
    s16 row;
    s16 col;
    u16 btn;
    f32 x;
    f32 y;
    f32 z;
    f32 rotY;
    f32 rotX;
    f32 sinX;
    f32 cosX;
    f32 sinY;
    f32 cosY;

    work0 = OM_GET_WORK_PTR(D_800A1660_main, s16);
    work1 = &work0[4];
    str = D_800A166C_main[(D_800CE1D4_main->light[D_800A1664_main].stat ^ 1) & 1];
    fontcolor = 14;
    sprintf(D_800D5218_main, "LIGHT%1d DIR%4d,%4d,%4d  STAT %s", D_800A1664_main,
            D_800CE1D4_main->light[D_800A1664_main].x, D_800CE1D4_main->light[D_800A1664_main].y,
            D_800CE1D4_main->light[D_800A1664_main].z, str);
    print8(16, 16, D_800D5218_main);
    sprintf(D_800D5218_main, "COLOR    RED %3d GREEN %3d BLUE %3d", D_800CE1D4_main->light[D_800A1664_main].r,
            D_800CE1D4_main->light[D_800A1664_main].g, D_800CE1D4_main->light[D_800A1664_main].b);
    print8(16, 24, D_800D5218_main);
    switch (D_800A1669_main) {
        case 0:
            if ((D_800D5558_main[0] & 0x8000) && D_800A1666_main == 1) {
                D_800CC440_main[work0[0]].unk_14 = 0x7070;
                D_800A1668_main = 0xF0;
                D_800A166A_main = -4;
                D_800A1669_main = 1;
                break;
            }
            D_800A1668_main += D_800A166A_main;
            if (D_800A166A_main < 0) {
                if (D_800A1668_main <= 0x80) {
                    D_800A166A_main = 4;
                }
            } else if (D_800A1668_main >= 0xF0) {
                D_800A166A_main = -4;
            }
            btn = D_800D0590_main[0];
            row = D_800A1666_main / 3;
            col = D_800A1666_main % 3;
            if (btn & 0x200) {
                if (col == 0) {
                    D_800A1666_main = row * 3 + 2;
                } else {
                    D_800A1666_main--;
                }
            } else if (btn & 0x100) {
                if (col == 2) {
                    D_800A1666_main = row * 3;
                } else {
                    D_800A1666_main++;
                }
            } else if (btn & 0x800) {
                if (row == 0) {
                    D_800A1666_main = col + 3;
                } else {
                    D_800A1666_main -= 3;
                }
            } else if (btn & 0x400) {
                if (row == 1) {
                    D_800A1666_main = col;
                } else {
                    D_800A1666_main += 3;
                }
            }
            switch (D_800A1666_main) {
                case 0:
                    if ((D_800D1244_main[0] & 4) && D_800A1664_main >= 2) {
                        D_800A1664_main--;
                    }
                    if ((D_800D1244_main[0] & 8) && D_800A1664_main < D_800CE1D4_main->num) {
                        D_800A1664_main++;
                    }
                    break;
                case 2:
                    if (D_800D1244_main[0] & 0x800C) {
                        if (D_800CE1D4_main->light[D_800A1664_main].stat & 1) {
                            HmfLightStatSet(D_800A1664_main, 1, 0);
                        } else {
                            HmfLightStatSet(D_800A1664_main, 1, 1);
                        }
                    }
                    break;
                case 3:
                    if (D_800D1244_main[0] & 4) {
                        D_800CE1D4_main->light[D_800A1664_main].r--;
                    }
                    if (D_800D1244_main[0] & 8) {
                        D_800CE1D4_main->light[D_800A1664_main].r++;
                    }
                    if (D_800D1244_main[0] & 2) {
                        D_800CE1D4_main->light[D_800A1664_main].r -= 5;
                    }
                    if (D_800D1244_main[0] & 1) {
                        D_800CE1D4_main->light[D_800A1664_main].r += 5;
                    }
                    break;
                case 4:
                    if (D_800D1244_main[0] & 4) {
                        D_800CE1D4_main->light[D_800A1664_main].g--;
                    }
                    if (D_800D1244_main[0] & 8) {
                        D_800CE1D4_main->light[D_800A1664_main].g++;
                    }
                    if (D_800D1244_main[0] & 2) {
                        D_800CE1D4_main->light[D_800A1664_main].g -= 5;
                    }
                    if (D_800D1244_main[0] & 1) {
                        D_800CE1D4_main->light[D_800A1664_main].g += 5;
                    }
                    break;
                case 5:
                    if (D_800D1244_main[0] & 4) {
                        D_800CE1D4_main->light[D_800A1664_main].b--;
                    }
                    if (D_800D1244_main[0] & 8) {
                        D_800CE1D4_main->light[D_800A1664_main].b++;
                    }
                    if (D_800D1244_main[0] & 2) {
                        D_800CE1D4_main->light[D_800A1664_main].b -= 5;
                    }
                    if (D_800D1244_main[0] & 1) {
                        D_800CE1D4_main->light[D_800A1664_main].b += 5;
                    }
                    break;
            }
            break;
        case 1:
            if (D_800D5558_main[0] & 0xC000) {
                D_800A1669_main = 0;
                D_800CC440_main[work0[0]].unk_14 = 0xDF70;
            }
            x = D_800CE1D4_main->light[D_800A1664_main].x;
            y = D_800CE1D4_main->light[D_800A1664_main].y;
            z = D_800CE1D4_main->light[D_800A1664_main].z;
            rotY = -D_800CBB6E_main[0] / 10;
            if (rotY >= 360.0f) {
                rotY -= 360.0f;
            } else if (rotY < 0.0f) {
                rotY += 360.0f;
            }
            rotX = -D_800D20A1_main[0] / 10;
            if (rotX >= 360.0f) {
                rotX -= 360.0f;
            } else if (rotX < 0.0f) {
                rotX += 360.0f;
            }
            sinX = sindf(rotX);
            cosX = cosdf(rotX);
            sinY = sindf(rotY);
            cosY = cosdf(rotY);
            x = x * cosY - z * sinY;
            y = x * sinX * sinY + y * cosX + z * sinX * cosY;
            z = x * cosX * sinY - y * sinX + z * cosX * cosY;
            HmfLightDirSet(D_800A1664_main, x, y, z);
            break;
    }
    D_800CC440_main[work1[0]].unk_14 = (D_800A1668_main << 24) | 0x80;
    D_800CC440_main[work1[0]].unk_04 = D_800A1674_main[D_800A1666_main];
    D_800CC440_main[work1[0]].unk_08 = D_800A1680_main[D_800A1666_main];
    D_800CC440_main[work1[0]].unk_0C = D_800A168C_main[D_800A1666_main];
    D_800CC440_main[work1[0]].unk_10 = D_800A1698_main[D_800A1666_main];
}
