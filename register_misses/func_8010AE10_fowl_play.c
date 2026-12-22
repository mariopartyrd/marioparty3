f32 func_8010AE10_fowl_play(Vec *posA, Vec *dirA, Vec *posB, Vec *dirB) {
    f32 none = -1.0f;
    f32 x = dirB->x < 0.0f ? -dirB->x : dirB->x;
    f32 y = dirB->y < 0.0f ? -dirB->y : dirB->y;
    f32 z = dirB->z < 0.0f ? -dirB->z : dirB->z;
    f32 det;
    f32 a;
    f32 result;
    s32 axis;

    if (x >= y) {
        axis = x >= z ? 1 : 0x100;
    } else {
        axis = y >= z ? 0x10 : 0x100;
    }
    if (axis & 3) {
        if (dirA->x != 0.0f || dirA->z != 0.0f) {
            det = dirB->x * dirA->z - dirB->z * dirA->x;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->x - posB->x) * dirB->z;
                result = (a - (posA->z - posB->z) * dirB->x) / det;
            }
        } else {
            det = dirB->y * dirA->x - dirB->x * dirA->y;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->y - posB->y) * dirB->x;
                result = (a - (posA->x - posB->x) * dirB->y) / det;
            }
        }
    } else if (axis & 0x30) {
        if (dirA->x != 0.0f || dirA->y != 0.0f) {
            det = dirB->y * dirA->x - dirB->x * dirA->y;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->y - posB->y) * dirB->x;
                result = (a - (posA->x - posB->x) * dirB->y) / det;
            }
        } else {
            det = dirB->z * dirA->y - dirB->y * dirA->z;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->z - posB->z) * dirB->y;
                result = (a - (posA->y - posB->y) * dirB->z) / det;
            }
        }
    } else {
        if (dirA->x != 0.0f || dirA->z != 0.0f) {
            det = dirB->x * dirA->z - dirB->z * dirA->x;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->x - posB->x) * dirB->z;
                result = (a - (posA->z - posB->z) * dirB->x) / det;
            }
        } else {
            det = dirB->z * dirA->y - dirB->y * dirA->z;
            if (det == 0.0f) {
                result = none;
            } else {
                a = (posA->z - posB->z) * dirB->y;
                result = (a - (posA->y - posB->y) * dirB->z) / det;
            }
        }
    }
    return result;
}
