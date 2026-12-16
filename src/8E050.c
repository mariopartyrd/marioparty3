#include "common.h"
#include "math.h"

typedef struct {
    Vec pos;
    Vec at;
    Vec up;
} LookAtCam;

void func_8008D450_main(f32 m[4][4], LookAtCam *cam, Vec *axes) {
    const Vec *eye;
    const Vec *ax;

    HuVecSubtract(&axes[2], &cam->pos, &cam->at);
    HuVecNormalize3F(&axes[2]);
    HuVecCross(&axes[0], &cam->up, &axes[2]);
    HuVecNormalize3F(&axes[0]);
    HuVecCross(&axes[1], &axes[2], &axes[0]);
    HuVecNormalize3F(&axes[1]);
    eye = &cam->pos;
    ax = axes;
    m[0][0] = axes[0].x;
    m[1][0] = axes[0].y;
    m[2][0] = axes[0].z;
    m[3][0] = -(eye->x * ax[0].x + eye->y * ax[0].y + eye->z * ax[0].z);
    m[0][1] = axes[1].x;
    m[1][1] = axes[1].y;
    m[2][1] = axes[1].z;
    m[3][1] = -(eye->x * ax[1].x + eye->y * ax[1].y + eye->z * ax[1].z);
    m[0][2] = axes[2].x;
    m[1][2] = axes[2].y;
    m[2][2] = axes[2].z;
    m[3][2] = -(eye->x * ax[2].x + eye->y * ax[2].y + eye->z * ax[2].z);
    m[0][3] = m[1][3] = m[2][3] = 0.0f;
    m[3][3] = 1.0f;
}
