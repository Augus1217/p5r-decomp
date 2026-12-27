#include "include_asm.h"
#include "app/event/evtMath.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(evtMathGetCublicBezierCurveLength);
INCLUDE_ASM(evtMathBuildRelayPath);
INCLUDE_ASM(evtMathGetRelayPointPos);
#ifdef NON_MATCHING
// 3/92 words differ
char evtMathGetRotateYawDeg(f32 *a_pRotYawDeg, _VmathVector3 *a_pPos0, _VmathVector3 *a_pPos1)
{
    f32 dx = a_pPos1->x - a_pPos0->x;
    f32 dy = a_pPos1->y - a_pPos0->y;
    f32 dz = a_pPos1->z - a_pPos0->z;
    f32 lenSq = fmaxf(dx * dx + dy * dy + dz * dz, 0.0f);
    f32 angle = 0.0f;
    if (sqrtf(lenSq) < 1.0f)
    {
        return 0;
    }
    f32 invLen = 1.0f / sqrtf(lenSq);
    f32 nx = dx * invLen;
    f32 ny = dy * invLen;
    f32 nz = dz * invLen;
    f32 cosAngle = nz + (nx * 0.0f + ny * 0.0f);
    if (!(cosAngle > 0.9999999f))
    {
        if (cosAngle >= -0.9999999f)
        {
            angle = j_acosf_got(cosAngle);
        }
        else
        {
            angle = 3.1416f;
        }
    }
    if (nx < 0.0f)
    {
        angle = -angle;
    }
    *a_pRotYawDeg = angle * 57.296f;
    return 1;
}
#else
INCLUDE_ASM(evtMathGetRotateYawDeg);
#endif

INCLUDE_ASM(evtMathMatrix3GetEulerZYX);
INCLUDE_ASM(evtMathGetYawPitch);
f32 evtMathNormalizeAngleDeg(f32 angleDeg)
{
    if (angleDeg > 180.0f)
    {
        do
        {
            angleDeg += -360.0f;
        } while (angleDeg > 180.0f);
    }
    else
    {
        while (angleDeg < -180.0f)
        {
            angleDeg += 360.0f;
        }
    }
    return angleDeg;
}
