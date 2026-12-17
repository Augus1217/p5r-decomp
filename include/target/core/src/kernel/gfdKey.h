#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct gfdFloatVec_tag
{
    s32 flags; ///< 0x0
    f32 minX; ///< 0x4
    f32 minY; ///< 0x8
    f32 minZ; ///< 0xC
    f32 maxX; ///< 0x10
    f32 maxY; ///< 0x14
    f32 maxZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdFloatVec;
SIZE_ASSERT(gfdFloatVec, 32);
OFFSET_ASSERT(gfdFloatVec, flags, 0);
OFFSET_ASSERT(gfdFloatVec, minX, 4);
OFFSET_ASSERT(gfdFloatVec, minY, 8);
OFFSET_ASSERT(gfdFloatVec, minZ, 12);
OFFSET_ASSERT(gfdFloatVec, maxX, 16);
OFFSET_ASSERT(gfdFloatVec, maxY, 20);
OFFSET_ASSERT(gfdFloatVec, maxZ, 24);
OFFSET_ASSERT(gfdFloatVec, unk1c, 28);

/// Size 0x10.
typedef struct gfdHalfVec_tag
{
    s16 type; ///< 0x0
    s16 x; ///< 0x2
    s16 y; ///< 0x4
    s16 z; ///< 0x6
    s16 w; ///< 0x8
    s16 u; ///< 0xA
    s16 v; ///< 0xC
    u8 unke[2]; ///< 0xE
} gfdHalfVec;
SIZE_ASSERT(gfdHalfVec, 16);
OFFSET_ASSERT(gfdHalfVec, type, 0);
OFFSET_ASSERT(gfdHalfVec, x, 2);
OFFSET_ASSERT(gfdHalfVec, y, 4);
OFFSET_ASSERT(gfdHalfVec, z, 6);
OFFSET_ASSERT(gfdHalfVec, w, 8);
OFFSET_ASSERT(gfdHalfVec, u, 10);
OFFSET_ASSERT(gfdHalfVec, v, 12);
OFFSET_ASSERT(gfdHalfVec, unke, 14);

/// Size 0x30.
typedef struct gfdKeyMotionEntry_tag
{
    s32 mode; ///< 0x0
    s32 frame; ///< 0x4
    s32 time; ///< 0x8
    s32 flags; ///< 0xC
    f32 valueX; ///< 0x10
    f32 valueY; ///< 0x14
    f32 valueZ; ///< 0x18
    s32 count; ///< 0x1C
    s32 interp; ///< 0x20
    f32 tangentX; ///< 0x24
    f32 tangentY; ///< 0x28
    f32 tangentZ; ///< 0x2C
} gfdKeyMotionEntry;
SIZE_ASSERT(gfdKeyMotionEntry, 48);
OFFSET_ASSERT(gfdKeyMotionEntry, mode, 0);
OFFSET_ASSERT(gfdKeyMotionEntry, frame, 4);
OFFSET_ASSERT(gfdKeyMotionEntry, time, 8);
OFFSET_ASSERT(gfdKeyMotionEntry, flags, 12);
OFFSET_ASSERT(gfdKeyMotionEntry, valueX, 16);
OFFSET_ASSERT(gfdKeyMotionEntry, valueY, 20);
OFFSET_ASSERT(gfdKeyMotionEntry, valueZ, 24);
OFFSET_ASSERT(gfdKeyMotionEntry, count, 28);
OFFSET_ASSERT(gfdKeyMotionEntry, interp, 32);
OFFSET_ASSERT(gfdKeyMotionEntry, tangentX, 36);
OFFSET_ASSERT(gfdKeyMotionEntry, tangentY, 40);
OFFSET_ASSERT(gfdKeyMotionEntry, tangentZ, 44);

#ifdef __cplusplus
extern "C" {
#endif
void gfdKeyMOTIONStreamRead(gfdStream *pStream, gfdKeyMotionEntry *a1);
s32 gfdKeyMOTIONStreamWrite(gfdStream *pStream, gfdKeyMotionEntry *a1);
f64 gfdGetFloatMaxAlt(void);
void gfdHalfQuatSlerp(gfdHalfVec *a0, gfdPoseHalf *a1, gfdPoseHalf *a2, f32 a3);
f32 gfdHalfPosRotSlerp(f32 *a1, gfdHalfTransform *a1_, gfdHalfTransform *a3, f32 a4);
u32 *gfdHalfVecExpand(gfdFloatVec *a0, gfdPoseHalf *a1);
#ifdef __cplusplus
}
#endif
