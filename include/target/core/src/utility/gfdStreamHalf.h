#pragma once

#include "types.h"
#include "forward.h"

struct gfdFloatBlock_tag
{
    u8 unk0[4];
    f32 xx;
    f32 xy;
    f32 xz;
    f32 yx;
    f32 yy;
    f32 yz;
    f32 zx;
    f32 zy;
    f32 zz;
};
SIZE_ASSERT(gfdFloatBlock_tag, 40);
OFFSET_ASSERT(gfdFloatBlock_tag, unk0, 0);
OFFSET_ASSERT(gfdFloatBlock_tag, xx, 4);
OFFSET_ASSERT(gfdFloatBlock_tag, xy, 8);
OFFSET_ASSERT(gfdFloatBlock_tag, xz, 12);
OFFSET_ASSERT(gfdFloatBlock_tag, yx, 16);
OFFSET_ASSERT(gfdFloatBlock_tag, yy, 20);
OFFSET_ASSERT(gfdFloatBlock_tag, yz, 24);
OFFSET_ASSERT(gfdFloatBlock_tag, zx, 28);
OFFSET_ASSERT(gfdFloatBlock_tag, zy, 32);
OFFSET_ASSERT(gfdFloatBlock_tag, zz, 36);

struct gfdHalfPairDst_tag
{
    u8 unk0[2];
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s16 u;
    u8 unkc[4];
};
SIZE_ASSERT(gfdHalfPairDst_tag, 16);
OFFSET_ASSERT(gfdHalfPairDst_tag, unk0, 0);
OFFSET_ASSERT(gfdHalfPairDst_tag, x, 2);
OFFSET_ASSERT(gfdHalfPairDst_tag, y, 4);
OFFSET_ASSERT(gfdHalfPairDst_tag, z, 6);
OFFSET_ASSERT(gfdHalfPairDst_tag, w, 8);
OFFSET_ASSERT(gfdHalfPairDst_tag, u, 10);
OFFSET_ASSERT(gfdHalfPairDst_tag, unkc, 12);

struct gfdHalfPairFloat_tag
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 u;
    f32 v;
};
SIZE_ASSERT(gfdHalfPairFloat_tag, 24);
OFFSET_ASSERT(gfdHalfPairFloat_tag, x, 0);
OFFSET_ASSERT(gfdHalfPairFloat_tag, y, 4);
OFFSET_ASSERT(gfdHalfPairFloat_tag, z, 8);
OFFSET_ASSERT(gfdHalfPairFloat_tag, w, 12);
OFFSET_ASSERT(gfdHalfPairFloat_tag, u, 16);
OFFSET_ASSERT(gfdHalfPairFloat_tag, v, 20);

struct gfdHalfPairPacked_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 u;
};
SIZE_ASSERT(gfdHalfPairPacked_tag, 24);
OFFSET_ASSERT(gfdHalfPairPacked_tag, unk0, 0);
OFFSET_ASSERT(gfdHalfPairPacked_tag, x, 4);
OFFSET_ASSERT(gfdHalfPairPacked_tag, y, 8);
OFFSET_ASSERT(gfdHalfPairPacked_tag, z, 12);
OFFSET_ASSERT(gfdHalfPairPacked_tag, w, 16);
OFFSET_ASSERT(gfdHalfPairPacked_tag, u, 20);

struct gfdHalfPair_tag
{
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s16 u;
    s16 v;
};
SIZE_ASSERT(gfdHalfPair_tag, 12);
OFFSET_ASSERT(gfdHalfPair_tag, x, 0);
OFFSET_ASSERT(gfdHalfPair_tag, y, 2);
OFFSET_ASSERT(gfdHalfPair_tag, z, 4);
OFFSET_ASSERT(gfdHalfPair_tag, w, 6);
OFFSET_ASSERT(gfdHalfPair_tag, u, 8);
OFFSET_ASSERT(gfdHalfPair_tag, v, 10);

struct gfdHalfTransformOut_tag
{
    u8 unk0[2];
    s16 xx;
    s16 xy;
    s16 xz;
    s16 yx;
    s16 yy;
    s16 yz;
    s16 zx;
    s16 zy;
    s16 zz;
    u8 unk14[4];
};
SIZE_ASSERT(gfdHalfTransformOut_tag, 24);
OFFSET_ASSERT(gfdHalfTransformOut_tag, unk0, 0);
OFFSET_ASSERT(gfdHalfTransformOut_tag, xx, 2);
OFFSET_ASSERT(gfdHalfTransformOut_tag, xy, 4);
OFFSET_ASSERT(gfdHalfTransformOut_tag, xz, 6);
OFFSET_ASSERT(gfdHalfTransformOut_tag, yx, 8);
OFFSET_ASSERT(gfdHalfTransformOut_tag, yy, 10);
OFFSET_ASSERT(gfdHalfTransformOut_tag, yz, 12);
OFFSET_ASSERT(gfdHalfTransformOut_tag, zx, 14);
OFFSET_ASSERT(gfdHalfTransformOut_tag, zy, 16);
OFFSET_ASSERT(gfdHalfTransformOut_tag, zz, 18);
OFFSET_ASSERT(gfdHalfTransformOut_tag, unk14, 20);

struct gfdHalfTransform_tag
{
    s16 x;
    s16 y;
    s16 z;
    s16 w;
    s16 u;
    s16 v;
    s16 s;
    s16 t;
    s16 r;
    s16 q;
};
SIZE_ASSERT(gfdHalfTransform_tag, 20);
OFFSET_ASSERT(gfdHalfTransform_tag, x, 0);
OFFSET_ASSERT(gfdHalfTransform_tag, y, 2);
OFFSET_ASSERT(gfdHalfTransform_tag, z, 4);
OFFSET_ASSERT(gfdHalfTransform_tag, w, 6);
OFFSET_ASSERT(gfdHalfTransform_tag, u, 8);
OFFSET_ASSERT(gfdHalfTransform_tag, v, 10);
OFFSET_ASSERT(gfdHalfTransform_tag, s, 12);
OFFSET_ASSERT(gfdHalfTransform_tag, t, 14);
OFFSET_ASSERT(gfdHalfTransform_tag, r, 16);
OFFSET_ASSERT(gfdHalfTransform_tag, q, 18);

struct gfdHalfVec3_tag
{
    u8 unk0[2];
    s16 u;
    s16 v;
    u8 unk6[2];
};
SIZE_ASSERT(gfdHalfVec3_tag, 8);
OFFSET_ASSERT(gfdHalfVec3_tag, unk0, 0);
OFFSET_ASSERT(gfdHalfVec3_tag, u, 2);
OFFSET_ASSERT(gfdHalfVec3_tag, v, 4);
OFFSET_ASSERT(gfdHalfVec3_tag, unk6, 6);

struct gfdPoseHalf_tag
{
    s16 quatX;
    s16 quatY;
    s16 quatZ;
    s16 quatW;
    s16 posX;
    s16 posY;
    s16 posZ;
};
SIZE_ASSERT(gfdPoseHalf_tag, 14);
OFFSET_ASSERT(gfdPoseHalf_tag, quatX, 0);
OFFSET_ASSERT(gfdPoseHalf_tag, quatY, 2);
OFFSET_ASSERT(gfdPoseHalf_tag, quatZ, 4);
OFFSET_ASSERT(gfdPoseHalf_tag, quatW, 6);
OFFSET_ASSERT(gfdPoseHalf_tag, posX, 8);
OFFSET_ASSERT(gfdPoseHalf_tag, posY, 10);
OFFSET_ASSERT(gfdPoseHalf_tag, posZ, 12);

struct gfdQuatFloat_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(gfdQuatFloat_tag, 16);
OFFSET_ASSERT(gfdQuatFloat_tag, unk0, 0);
OFFSET_ASSERT(gfdQuatFloat_tag, x, 4);
OFFSET_ASSERT(gfdQuatFloat_tag, y, 8);
OFFSET_ASSERT(gfdQuatFloat_tag, z, 12);

struct gfdQuatHalfDst_tag
{
    u8 unk0[2];
    s16 x;
    s16 y;
    s16 z;
};
SIZE_ASSERT(gfdQuatHalfDst_tag, 8);
OFFSET_ASSERT(gfdQuatHalfDst_tag, unk0, 0);
OFFSET_ASSERT(gfdQuatHalfDst_tag, x, 2);
OFFSET_ASSERT(gfdQuatHalfDst_tag, y, 4);
OFFSET_ASSERT(gfdQuatHalfDst_tag, z, 6);

struct gfdQuatHalf_tag
{
    s16 w;
    s16 x;
    s16 y;
    s16 z;
};
SIZE_ASSERT(gfdQuatHalf_tag, 8);
OFFSET_ASSERT(gfdQuatHalf_tag, w, 0);
OFFSET_ASSERT(gfdQuatHalf_tag, x, 2);
OFFSET_ASSERT(gfdQuatHalf_tag, y, 4);
OFFSET_ASSERT(gfdQuatHalf_tag, z, 6);

struct gfdTransformStream_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 alpha;
};
SIZE_ASSERT(gfdTransformStream_tag, 28);
OFFSET_ASSERT(gfdTransformStream_tag, posX, 0);
OFFSET_ASSERT(gfdTransformStream_tag, posY, 4);
OFFSET_ASSERT(gfdTransformStream_tag, posZ, 8);
OFFSET_ASSERT(gfdTransformStream_tag, scaleX, 12);
OFFSET_ASSERT(gfdTransformStream_tag, scaleY, 16);
OFFSET_ASSERT(gfdTransformStream_tag, scaleZ, 20);
OFFSET_ASSERT(gfdTransformStream_tag, alpha, 24);

struct gfdVec3Float_tag
{
    u8 unk0[4];
    f32 posY;
    f32 posZ;
    u8 unkc[4];
};
SIZE_ASSERT(gfdVec3Float_tag, 16);
OFFSET_ASSERT(gfdVec3Float_tag, unk0, 0);
OFFSET_ASSERT(gfdVec3Float_tag, posY, 4);
OFFSET_ASSERT(gfdVec3Float_tag, posZ, 8);
OFFSET_ASSERT(gfdVec3Float_tag, unkc, 12);

struct gfdVec3Half_tag
{
    s16 posX;
    s16 posY;
    s16 posZ;
};
SIZE_ASSERT(gfdVec3Half_tag, 6);
OFFSET_ASSERT(gfdVec3Half_tag, posX, 0);
OFFSET_ASSERT(gfdVec3Half_tag, posY, 2);
OFFSET_ASSERT(gfdVec3Half_tag, posZ, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdStreamReadU16s(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteU16s(gfdStream_tag *a1, u16 *a1_);
f32 gfdHalfTransformDist(gfdHalfTransform_tag *a, gfdHalfTransform_tag *b);
void gfdHalfTransformSlerp(gfdHalfTransformOut_tag *a1, gfdHalfTransform_tag *a1_, gfdHalfTransform_tag *a3, f32 a4);
f32 gfdHalfTransformSlerpFloats(f32 *a1, gfdHalfTransform_tag *a1_, gfdHalfTransform_tag *a3, f32 a4);
u32 *gfdFloatBlockFromHalf(gfdFloatBlock_tag *a0, gfdHalfTransform_tag *a1);
s64 gfdStreamReadU16Table(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteU16Table(gfdStream_tag *a1, u16 *a1_);
f32 gfdHalfPoseDistance(gfdHalfTransform_tag *a0, gfdHalfTransform_tag *a1);
u16 *gfdHalfVec3Lerp(gfdHalfVec3_tag *a0, gfdVec3Half_tag *a1, gfdVec3Half_tag *a2, f32 a3);
f32 gfdVec3LerpFromHalf(gfdEPLVector3_tag *a0, gfdVec3Half_tag *a1, gfdVec3Half_tag *a2, f32 a3);
u32 *gfdVec3HalfLoad(gfdVec3Float_tag *dst, gfdVec3Half_tag *src);
s64 gfdStreamReadUInt16Vec3(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteUInt16Vec3(gfdStream_tag *a1, u16 *a1_);
f32 gfdVec3HalfDistance(gfdVec3Half_tag *a, gfdVec3Half_tag *b);
void gfdQuatHalfSlerp(gfdQuatHalfDst_tag *dst, gfdQuatHalf_tag *a, gfdQuatHalf_tag *b, f32 t);
f32 gfdQuatHalfSlerpFloat(gfdQuatFloat_tag *dst, gfdQuatHalf_tag *a, gfdQuatHalf_tag *b, f32 t);
u32 *gfdQuatHalfLoad(gfdQuatFloat_tag *dst, gfdQuatHalf_tag *src);
s64 gfdStreamReadUInt16Vec4(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteUInt16Vec4(gfdStream_tag *a1, u16 *a1_);
f32 gfdQuatHalfAngle(void *a0);
u16 *gfdVec3HalfLerp(gfdVec3Half_tag *dst, gfdVec3Half_tag *a, gfdVec3Half_tag *b, f32 t);
f32 gfdVec3HalfLerpFloat(gfdEPLVector3_tag *a0, gfdVec3Half_tag *a1, gfdVec3Half_tag *a2, f32 a3);
u32 *gfdVec3HalfLoadCopy(gfdVec3Float_tag *dst, gfdVec3Half_tag *src);
s64 gfdStreamReadUInt16Vec3Copy(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteUInt16Vec3Copy(gfdStream_tag *a1, u16 *a1_);
f32 gfdVec3HalfDistanceCopy(gfdVec3Half_tag *a, gfdVec3Half_tag *b);
u16 *gfdHalfPairLerp(gfdHalfPairDst_tag *dst, gfdHalfPair_tag *a, gfdHalfPair_tag *b, f32 t);
void gfdHalfPairLerpFloat(gfdHalfPairFloat_tag *dst, gfdHalfPair_tag *a, gfdHalfPair_tag *b, f32 t);
u32 *gfdHalfPairLoad(gfdHalfPairPacked_tag *dst, gfdHalfPair_tag *src);
s64 gfdStreamReadUInt16Pair(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteUInt16Array6(gfdStream_tag *a1, u16 *a1_);
f32 gfdHalfPointDistance(gfdHalfPair_tag *a0, gfdHalfPair_tag *a1);
void gfdPoseHalfBlend(gfdPoseHalf_tag *out, gfdPoseHalf_tag *a, gfdPoseHalf_tag *b, f32 t);
void gfdPoseBlend(gfdTransformStream_tag *a0, gfdPoseHalf_tag *a1, gfdPoseHalf_tag *a2, f32 a3);
u32 *gfdPoseHalfToFloat(gfdFloatVec_tag *a0, gfdPoseHalf_tag *a1);
s64 gfdStreamReadUInt16Array7(gfdStream_tag *a1, u16 *a1_);
s64 gfdStreamWriteUInt16Array7(gfdStream_tag *a1, u16 *a1_);
f32 gfdPoseHalfDistance(gfdPoseHalf_tag *a, gfdPoseHalf_tag *b);
void gfdQuatSlerp(gfdFadeRect_tag *a0, gfdFadeRect_tag *a1, gfdFadeRect_tag *a2, f32 a3);
#ifdef __cplusplus
}
#endif
