#pragma once

#include "types.h"
#include "forward.h"

struct gfdFloatVec_tag
{
    u8 unk0[4];
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdFloatVec_tag, 32);
OFFSET_ASSERT(gfdFloatVec_tag, unk0, 0);
OFFSET_ASSERT(gfdFloatVec_tag, minX, 4);
OFFSET_ASSERT(gfdFloatVec_tag, minY, 8);
OFFSET_ASSERT(gfdFloatVec_tag, minZ, 12);
OFFSET_ASSERT(gfdFloatVec_tag, maxX, 16);
OFFSET_ASSERT(gfdFloatVec_tag, maxY, 20);
OFFSET_ASSERT(gfdFloatVec_tag, maxZ, 24);
OFFSET_ASSERT(gfdFloatVec_tag, unk1c, 28);

struct gfdHalfVec_tag
{
    u8 unk0[2];
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s16 u;
    s16 v;
    u8 unke[2];
};
SIZE_ASSERT(gfdHalfVec_tag, 16);
OFFSET_ASSERT(gfdHalfVec_tag, unk0, 0);
OFFSET_ASSERT(gfdHalfVec_tag, x, 2);
OFFSET_ASSERT(gfdHalfVec_tag, y, 4);
OFFSET_ASSERT(gfdHalfVec_tag, z, 6);
OFFSET_ASSERT(gfdHalfVec_tag, w, 8);
OFFSET_ASSERT(gfdHalfVec_tag, u, 10);
OFFSET_ASSERT(gfdHalfVec_tag, v, 12);
OFFSET_ASSERT(gfdHalfVec_tag, unke, 14);

struct gfdKeyMotionEntry_tag
{
    s32 mode;
    s32 frame;
    s32 time;
    s32 flags;
    f32 valueX;
    f32 valueY;
    f32 valueZ;
    s32 count;
    s32 interp;
    f32 tangentX;
    f32 tangentY;
    f32 tangentZ;
};
SIZE_ASSERT(gfdKeyMotionEntry_tag, 48);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, mode, 0);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, frame, 4);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, time, 8);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, flags, 12);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, valueX, 16);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, valueY, 20);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, valueZ, 24);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, count, 28);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, interp, 32);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, tangentX, 36);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, tangentY, 40);
OFFSET_ASSERT(gfdKeyMotionEntry_tag, tangentZ, 44);

#ifdef __cplusplus
extern "C" {
#endif
void gfdKeyMOTIONStreamRead(gfdStream_tag *pStream, gfdKeyMotionEntry_tag *a1);
s32 gfdKeyMOTIONStreamWrite(gfdStream_tag *pStream, gfdKeyMotionEntry_tag *a1);
f64 gfdGetFloatMaxAlt(void);
void gfdHalfQuatSlerp(gfdHalfVec_tag *a0, gfdPoseHalf_tag *a1, gfdPoseHalf_tag *a2, f32 a3);
f32 gfdHalfPosRotSlerp(f32 *a1, gfdHalfTransform_tag *a1_, gfdHalfTransform_tag *a3, f32 a4);
u32 *gfdHalfVecExpand(gfdFloatVec_tag *a0, gfdPoseHalf_tag *a1);
#ifdef __cplusplus
}
#endif
