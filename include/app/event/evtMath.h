#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct VmathMatrix3_tag
{
    _VmathVector3 col0;
    _VmathVector3 col1;
    _VmathVector3 col2;
};
SIZE_ASSERT(VmathMatrix3_tag, 48);
OFFSET_ASSERT(VmathMatrix3_tag, col0, 0);
OFFSET_ASSERT(VmathMatrix3_tag, col1, 16);
OFFSET_ASSERT(VmathMatrix3_tag, col2, 32);

struct evtMathRelayPath_tag
{
    s32 dist;
    f32 posX;
    f32 posY;
    f32 posZ;
};
SIZE_ASSERT(evtMathRelayPath_tag, 16);
OFFSET_ASSERT(evtMathRelayPath_tag, dist, 0);
OFFSET_ASSERT(evtMathRelayPath_tag, posX, 4);
OFFSET_ASSERT(evtMathRelayPath_tag, posY, 8);
OFFSET_ASSERT(evtMathRelayPath_tag, posZ, 12);

struct evtMathVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(evtMathVec3_tag, 12);
OFFSET_ASSERT(evtMathVec3_tag, x, 0);
OFFSET_ASSERT(evtMathVec3_tag, y, 4);
OFFSET_ASSERT(evtMathVec3_tag, z, 8);

struct evtMathYawPitchSource_tag
{
    u8 unk0[4];
    f32 baseYaw;
    f32 basePitch;
    u8 unkc[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    f32 targetX;
    f32 targetY;
    f32 targetZ;
    u8 unk2c[4];
};
SIZE_ASSERT(evtMathYawPitchSource_tag, 48);
OFFSET_ASSERT(evtMathYawPitchSource_tag, unk0, 0);
OFFSET_ASSERT(evtMathYawPitchSource_tag, baseYaw, 4);
OFFSET_ASSERT(evtMathYawPitchSource_tag, basePitch, 8);
OFFSET_ASSERT(evtMathYawPitchSource_tag, unkc, 12);
OFFSET_ASSERT(evtMathYawPitchSource_tag, posX, 16);
OFFSET_ASSERT(evtMathYawPitchSource_tag, posY, 20);
OFFSET_ASSERT(evtMathYawPitchSource_tag, posZ, 24);
OFFSET_ASSERT(evtMathYawPitchSource_tag, unk1c, 28);
OFFSET_ASSERT(evtMathYawPitchSource_tag, targetX, 32);
OFFSET_ASSERT(evtMathYawPitchSource_tag, targetY, 36);
OFFSET_ASSERT(evtMathYawPitchSource_tag, targetZ, 40);
OFFSET_ASSERT(evtMathYawPitchSource_tag, unk2c, 44);

struct gfdCommonVec3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(gfdCommonVec3_tag, 12);
OFFSET_ASSERT(gfdCommonVec3_tag, x, 0);
OFFSET_ASSERT(gfdCommonVec3_tag, y, 4);
OFFSET_ASSERT(gfdCommonVec3_tag, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
f32 evtMathGetCublicBezierCurveLength(gfdCommonVec3_tag *a_pS, gfdCommonVec3_tag *a_p1, gfdCommonVec3_tag *a_p2, gfdCommonVec3_tag *a_pE, u32 a_DivideNum);
s64 evtMathBuildRelayPath(evtMathRelayPath_tag *a0, s32 a1, f32 *a2, f32 *a3, f32 *a4, f32 *a5);
s64 evtMathGetRelayPointPos(evtMathVec3_tag *a0, void *a1, s32 a2, f32 a3);
char evtMathGetRotateYawDeg(f32 *a_pRotYawDeg, _VmathVector3 *a_pPos0, _VmathVector3 *a_pPos1);
void evtMathMatrix3GetEulerZYX(f32 *a_pX, f32 *a_pY, f32 *a_pZ, VmathMatrix3_tag *a_pRotationMatrix);
void evtMathGetYawPitch(f32 *a0, f32 *a1, evtMathYawPitchSource_tag *a2);
f32 evtMathNormalizeAngleDeg(f32 a1);
#ifdef __cplusplus
}
#endif
