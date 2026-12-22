#include "common.h"
#include "math.h"

f32 HuVecDot3F(Vec *a, Vec *b);
s32 func_8000DD38_main(Vec *origin, Vec *edge1, Vec *edge2, Vec *normal, Vec *offset, Vec *out);

// Inverts an affine matrix.
void func_8000D960_main(f32 (*m)[4], f32 (*out)[4]) {
    f32 m00m11 = m[0][0] * m[1][1];
    f32 m00m12 = m[0][0] * m[1][2];
    f32 m00m21 = m[0][0] * m[2][1];
    f32 m00m22 = m[0][0] * m[2][2];
    f32 m01m10 = m[0][1] * m[1][0];
    f32 m01m12 = m[0][1] * m[1][2];
    f32 m01m20 = m[0][1] * m[2][0];
    f32 m01m22 = m[0][1] * m[2][2];
    f32 m02m10 = m[0][2] * m[1][0];
    f32 m02m11 = m[0][2] * m[1][1];
    f32 m02m20 = m[0][2] * m[2][0];
    f32 m02m21 = m[0][2] * m[2][1];
    f32 m10m21 = m[1][0] * m[2][1];
    f32 m10m22 = m[1][0] * m[2][2];
    f32 m11m20 = m[1][1] * m[2][0];
    f32 m11m22 = m[1][1] * m[2][2];
    f32 m12m20 = m[1][2] * m[2][0];
    f32 m12m21 = m[1][2] * m[2][1];
    f32 invDet = 1.0f / ((m01m12 - m02m11) * m[2][0] + (m02m10 - m00m12) * m[2][1] + (m00m11 - m01m10) * m[2][2]);

    out[0][0] = (-m12m21 + m11m22) * invDet;
    out[0][1] = (m02m21 - m01m22) * invDet;
    out[0][2] = (-m02m11 + m01m12) * invDet;
    out[1][0] = (m12m20 - m10m22) * invDet;
    out[1][1] = (-m02m20 + m00m22) * invDet;
    out[1][2] = (m02m10 - m00m12) * invDet;
    out[2][0] = (-m11m20 + m10m21) * invDet;
    out[2][1] = (m01m20 - m00m21) * invDet;
    out[2][2] = (-m01m10 + m00m11) * invDet;
    out[3][0] = ((m10m22 - m12m20) * m[3][1] + (m11m20 - m10m21) * m[3][2] + (m12m21 - m11m22) * m[3][0]) * invDet;
    out[3][1] = ((m01m22 - m02m21) * m[3][0] + (m02m20 - m00m22) * m[3][1] + (m00m21 - m01m20) * m[3][2]) * invDet;
    out[3][2] = ((m02m11 - m01m12) * m[3][0] + (m00m12 - m02m10) * m[3][1] + (m01m10 - m00m11) * m[3][2]) * invDet;
    out[0][3] = out[1][3] = out[2][3] = 0.0f;
    out[3][3] = 1.0f;
}

// Finds the point of a triangle nearest to pos. Returns TRUE if it is within radius.
s32 func_8000DC24_main(Vec *tri, Vec *pos, f32 radius, Vec *out) {
    Vec origin;
    Vec edge1;
    Vec edge2;
    Vec normal;
    Vec offset;
    Vec nearest;

    HuVecCopy3F(&origin, &tri[0]);
    HuVecSubtract(&edge1, &tri[1], &tri[0]);
    HuVecSubtract(&edge2, &tri[2], &tri[0]);
    HuVecCross(&normal, &edge1, &edge2);
    HuVecSubtract(&offset, pos, &tri[0]);
    func_8000DD38_main(&origin, &edge1, &edge2, &normal, &offset, &nearest);
    HuVecAdd(out, &nearest, &origin);
    if (HuVecDistance(out, pos) > radius) {
        return FALSE;
    }
    return TRUE;
}

// Finds the point nearest to offset on the triangle spanned by edge1 and edge2.
s32 func_8000DD38_main(Vec *origin, Vec *edge1, Vec *edge2, Vec *normal, Vec *offset, Vec *out) {
    Vec a;
    Vec b;
    Vec unused;
    f32 invDet;
    f32 s;
    f32 t;
    f32 frac;

    HuVecCopyXYZ(&a, -offset->x, -offset->y, -offset->z);
    invDet = 1.0f / (-(edge1->z * edge2->y * normal->x) + edge1->y * edge2->z * normal->x +
                     edge1->z * edge2->x * normal->y - edge1->x * edge2->z * normal->y -
                     edge1->y * edge2->x * normal->z + edge1->x * edge2->y * normal->z);
    s = (edge2->z * (normal->y * a.x - normal->x * a.y) + edge2->y * (normal->x * a.z - normal->z * a.x) +
         edge2->x * (normal->z * a.y - normal->y * a.z)) * invDet;
    t = (edge1->z * (normal->x * a.y - normal->y * a.x) + edge1->y * (normal->z * a.x - normal->x * a.z) +
         edge1->x * (normal->y * a.z - normal->z * a.y)) * invDet;

    if (s > 0.0f && t > 0.0f && s + t > 1.0f) {
        HuVecSubtract(&a, edge2, edge1);
        HuVecSubtract(&b, offset, edge1);
        frac = HuVecDot3F(&a, &b);
        frac /= HuVecDot3F(&a, &a);
        if (frac <= 0.0f) {
            HuVecCopy3F(out, edge1);
        } else if (frac >= 1.0f) {
            HuVecCopy3F(out, edge2);
        } else {
            HuVecMulScalar(&b, frac, &a);
            HuVecAdd(out, edge1, &b);
        }
    } else if (t < 0.0f) {
        frac = HuVecDot3F(edge1, offset);
        frac /= HuVecDot3F(edge1, edge1);
        if (frac <= 0.0f) {
            HuVecCopyXYZ(out, 0.0f, 0.0f, 0.0f);
        } else if (frac >= 1.0f) {
            HuVecCopy3F(out, edge1);
        } else {
            HuVecMulScalar(out, frac, edge1);
        }
    } else if (s < 0.0f) {
        frac = HuVecDot3F(edge2, offset);
        frac /= HuVecDot3F(edge2, edge2);
        if (frac <= 0.0f) {
            HuVecCopyXYZ(out, 0.0f, 0.0f, 0.0f);
        } else if (frac >= 1.0f) {
            HuVecCopy3F(out, edge2);
        } else {
            HuVecMulScalar(out, frac, edge2);
        }
    } else {
        HuVecCopyXYZ(out, s * edge1->x + t * edge2->x, s * edge1->y + t * edge2->y, s * edge1->z + t * edge2->z);
    }
    return TRUE;
}

// Finds the point of a quad nearest to pos. Returns TRUE if it is within radius.
s32 func_8000E19C_main(Vec *quad, Vec *pos, f32 radius, Vec *out) {
    Vec origin;
    Vec edge1;
    Vec edge2;
    Vec edge3;
    Vec normal;
    Vec offset;
    Vec nearest;
    Vec point1;
    Vec point2;
    f32 dist1;
    f32 dist2;

    HuVecCopy3F(&origin, &quad[0]);
    HuVecSubtract(&edge1, &quad[1], &quad[0]);
    HuVecSubtract(&edge2, &quad[2], &quad[0]);
    HuVecSubtract(&edge3, &quad[3], &quad[0]);
    HuVecCross(&normal, &edge1, &edge2);
    HuVecSubtract(&offset, pos, &quad[0]);
    func_8000DD38_main(&origin, &edge1, &edge2, &normal, &offset, &nearest);
    HuVecAdd(&point1, &nearest, &origin);
    func_8000DD38_main(&origin, &edge2, &edge3, &normal, &offset, &nearest);
    HuVecAdd(&point2, &nearest, &origin);
    dist1 = HuVecDistance(&point1, pos);
    dist2 = HuVecDistance(&point2, pos);
    if (dist1 < dist2) {
        HuVecCopy3F(out, &point1);
    } else {
        dist1 = dist2;
        HuVecCopy3F(out, &point2);
    }
    if (dist1 > radius) {
        return FALSE;
    }
    return TRUE;
}

// Projects vec onto axis.
void func_8000E344_main(Vec *axis, Vec *vec, Vec *out) {
    f32 scale = HuVecDot3F(axis, vec) / HuVecDot3F(axis, axis);

    HuVecMulScalar(out, scale, axis);
}
