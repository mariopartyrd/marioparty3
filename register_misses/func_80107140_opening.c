@@OLD
void func_80107140_opening(s32, s32, s32, s32, s32, s32, s32);
@@NEW
void func_80107140_opening(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type);
@@END
typedef s16 (*OptionDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*OptionDraw4)(u32, s16, s16, s16);
s16 func_8010738C_opening(s32, s16, s16, s16, s16);
s16 func_801074D8_opening(s32, s16, s16, s16, s16);
s16 func_80107640_opening(s32, s16, s16, s16, s16);
s16 func_801077E8_opening(s32, s16, s16);
s16 func_801078B4_opening(s32, s16, s16);
s16 func_80107980_opening(s32, s16, s16);
void func_80107140_opening(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_801074D8_opening)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_80107640_opening)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw4)func_801077E8_opening)(ptr, x, y, type);
            break;
        case 4:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw4)func_801078B4_opening)(ptr, x, y, type);
            break;
        case 5:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw4)func_80107980_opening)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_8010738C_opening)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_801171B8_opening[idx].unk_04 = ptr;
    }
    D_801171B8_opening[idx].unk_00 = id;
}
