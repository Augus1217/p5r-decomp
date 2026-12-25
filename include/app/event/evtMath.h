#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x30.
typedef struct VmathMatrix3_tag
{
    _VmathVector3 col0; ///< 0x0
    _VmathVector3 col1; ///< 0x10
    _VmathVector3 col2; ///< 0x20
} VmathMatrix3;
SIZE_ASSERT(VmathMatrix3, 48);
OFFSET_ASSERT(VmathMatrix3, col0, 0);
OFFSET_ASSERT(VmathMatrix3, col1, 16);
OFFSET_ASSERT(VmathMatrix3, col2, 32);

/// Size 0x10.
typedef struct evtMathRelayPath_tag
{
    s32 dist; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
} evtMathRelayPath;
SIZE_ASSERT(evtMathRelayPath, 16);
OFFSET_ASSERT(evtMathRelayPath, dist, 0);
OFFSET_ASSERT(evtMathRelayPath, posX, 4);
OFFSET_ASSERT(evtMathRelayPath, posY, 8);
OFFSET_ASSERT(evtMathRelayPath, posZ, 12);

/// Size 0xC.
typedef struct evtMathVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} evtMathVec3;
SIZE_ASSERT(evtMathVec3, 12);
OFFSET_ASSERT(evtMathVec3, x, 0);
OFFSET_ASSERT(evtMathVec3, y, 4);
OFFSET_ASSERT(evtMathVec3, z, 8);

/// Size 0x30.
typedef struct evtMathYawPitchSource_tag
{
    f32 dirX; ///< 0x0
    f32 baseYaw; ///< 0x4
    f32 basePitch; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 targetX; ///< 0x20
    f32 targetY; ///< 0x24
    f32 targetZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} evtMathYawPitchSource;
SIZE_ASSERT(evtMathYawPitchSource, 48);
OFFSET_ASSERT(evtMathYawPitchSource, dirX, 0);
OFFSET_ASSERT(evtMathYawPitchSource, baseYaw, 4);
OFFSET_ASSERT(evtMathYawPitchSource, basePitch, 8);
OFFSET_ASSERT(evtMathYawPitchSource, unkc, 12);
OFFSET_ASSERT(evtMathYawPitchSource, posX, 16);
OFFSET_ASSERT(evtMathYawPitchSource, posY, 20);
OFFSET_ASSERT(evtMathYawPitchSource, posZ, 24);
OFFSET_ASSERT(evtMathYawPitchSource, unk1c, 28);
OFFSET_ASSERT(evtMathYawPitchSource, targetX, 32);
OFFSET_ASSERT(evtMathYawPitchSource, targetY, 36);
OFFSET_ASSERT(evtMathYawPitchSource, targetZ, 40);
OFFSET_ASSERT(evtMathYawPitchSource, unk2c, 44);

/// Size 0xC.
typedef struct gfdCommonVec3_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
            f32 z; ///< 0x8
        };
        f32 v[3];
    };
} gfdCommonVec3;
SIZE_ASSERT(gfdCommonVec3, 12);
OFFSET_ASSERT(gfdCommonVec3, x, 0);
OFFSET_ASSERT(gfdCommonVec3, y, 4);
OFFSET_ASSERT(gfdCommonVec3, z, 8);

#ifdef __cplusplus
extern "C" {
#endif
f32 evtMathGetCublicBezierCurveLength(gfdCommonVec3 *a_pS, gfdCommonVec3 *a_p1, gfdCommonVec3 *a_p2, gfdCommonVec3 *a_pE, u32 a_DivideNum);
s64 evtMathBuildRelayPath(evtMathRelayPath *a0, s32 a1, f32 *a2, f32 *a3, f32 *a4, f32 *a5);
s64 evtMathGetRelayPointPos(evtMathVec3 *a0, void *a1, s32 a2, f32 a3);
char evtMathGetRotateYawDeg(f32 *a_pRotYawDeg, _VmathVector3 *a_pPos0, _VmathVector3 *a_pPos1);
void evtMathMatrix3GetEulerZYX(f32 *a_pX, f32 *a_pY, f32 *a_pZ, VmathMatrix3 *a_pRotationMatrix);
void evtMathGetYawPitch(f32 *a0, f32 *a1, evtMathYawPitchSource *a2);
f32 evtMathNormalizeAngleDeg(f32 a1);
#ifdef __cplusplus
}
#endif
