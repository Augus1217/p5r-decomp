#pragma once

#include "types.h"
#include "forward.h"

struct gfdAnimationLight_tag
{
    s32 type;
    f32 colorR;
    f32 colorG;
    f32 colorB;
};
SIZE_ASSERT(gfdAnimationLight_tag, 16);
OFFSET_ASSERT(gfdAnimationLight_tag, type, 0);
OFFSET_ASSERT(gfdAnimationLight_tag, colorR, 4);
OFFSET_ASSERT(gfdAnimationLight_tag, colorG, 8);
OFFSET_ASSERT(gfdAnimationLight_tag, colorB, 12);

struct gfdEPLVector3_tag
{
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(gfdEPLVector3_tag, 12);
OFFSET_ASSERT(gfdEPLVector3_tag, x, 0);
OFFSET_ASSERT(gfdEPLVector3_tag, y, 4);
OFFSET_ASSERT(gfdEPLVector3_tag, z, 8);

struct gfdEaseGoal_tag
{
    u8 unk0[4];
    f32 target;
};
SIZE_ASSERT(gfdEaseGoal_tag, 8);
OFFSET_ASSERT(gfdEaseGoal_tag, unk0, 0);
OFFSET_ASSERT(gfdEaseGoal_tag, target, 4);

struct gfdFloatFrom_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdFloatFrom_tag, 8);
OFFSET_ASSERT(gfdFloatFrom_tag, unk0, 0);
OFFSET_ASSERT(gfdFloatFrom_tag, value, 4);

struct gfdFloatTo_tag
{
    u8 unk0[4];
    f32 value;
};
SIZE_ASSERT(gfdFloatTo_tag, 8);
OFFSET_ASSERT(gfdFloatTo_tag, unk0, 0);
OFFSET_ASSERT(gfdFloatTo_tag, value, 4);

struct gfdIdTable_tag
{
    s32 id;
    s32 unk4;
    s32 unk8;
    s32 unkc;
    s32 unk10;
};
SIZE_ASSERT(gfdIdTable_tag, 20);
OFFSET_ASSERT(gfdIdTable_tag, id, 0);
OFFSET_ASSERT(gfdIdTable_tag, unk4, 4);
OFFSET_ASSERT(gfdIdTable_tag, unk8, 8);
OFFSET_ASSERT(gfdIdTable_tag, unkc, 12);
OFFSET_ASSERT(gfdIdTable_tag, unk10, 16);

struct gfdPose_tag
{
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
};
SIZE_ASSERT(gfdPose_tag, 40);
OFFSET_ASSERT(gfdPose_tag, posX, 0);
OFFSET_ASSERT(gfdPose_tag, posY, 4);
OFFSET_ASSERT(gfdPose_tag, posZ, 8);
OFFSET_ASSERT(gfdPose_tag, rotX, 12);
OFFSET_ASSERT(gfdPose_tag, rotY, 16);
OFFSET_ASSERT(gfdPose_tag, rotZ, 20);
OFFSET_ASSERT(gfdPose_tag, rotW, 24);
OFFSET_ASSERT(gfdPose_tag, scaleX, 28);
OFFSET_ASSERT(gfdPose_tag, scaleY, 32);
OFFSET_ASSERT(gfdPose_tag, scaleZ, 36);

struct gfdStreamRecord_tag
{
    s32 enabled;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 alpha;
};
SIZE_ASSERT(gfdStreamRecord_tag, 44);
OFFSET_ASSERT(gfdStreamRecord_tag, enabled, 0);
OFFSET_ASSERT(gfdStreamRecord_tag, posX, 4);
OFFSET_ASSERT(gfdStreamRecord_tag, posY, 8);
OFFSET_ASSERT(gfdStreamRecord_tag, posZ, 12);
OFFSET_ASSERT(gfdStreamRecord_tag, scaleX, 16);
OFFSET_ASSERT(gfdStreamRecord_tag, scaleY, 20);
OFFSET_ASSERT(gfdStreamRecord_tag, scaleZ, 24);
OFFSET_ASSERT(gfdStreamRecord_tag, rotX, 28);
OFFSET_ASSERT(gfdStreamRecord_tag, rotY, 32);
OFFSET_ASSERT(gfdStreamRecord_tag, rotZ, 36);
OFFSET_ASSERT(gfdStreamRecord_tag, alpha, 40);

struct gfdTrackSource_tag
{
    s32 kind;
};
SIZE_ASSERT(gfdTrackSource_tag, 4);
OFFSET_ASSERT(gfdTrackSource_tag, kind, 0);

struct gfdTrack_tag
{
    s32 id;
};
SIZE_ASSERT(gfdTrack_tag, 4);
OFFSET_ASSERT(gfdTrack_tag, id, 0);

struct gfdTransform_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 rotW;
    f32 scaleX;
    f32 scaleY;
};
SIZE_ASSERT(gfdTransform_tag, 40);
OFFSET_ASSERT(gfdTransform_tag, unk0, 0);
OFFSET_ASSERT(gfdTransform_tag, posX, 4);
OFFSET_ASSERT(gfdTransform_tag, posY, 8);
OFFSET_ASSERT(gfdTransform_tag, posZ, 12);
OFFSET_ASSERT(gfdTransform_tag, rotX, 16);
OFFSET_ASSERT(gfdTransform_tag, rotY, 20);
OFFSET_ASSERT(gfdTransform_tag, rotZ, 24);
OFFSET_ASSERT(gfdTransform_tag, rotW, 28);
OFFSET_ASSERT(gfdTransform_tag, scaleX, 32);
OFFSET_ASSERT(gfdTransform_tag, scaleY, 36);

struct gfdVec3Key_tag
{
    u8 unk0[4];
    f32 x;
    f32 y;
    f32 z;
};
SIZE_ASSERT(gfdVec3Key_tag, 16);
OFFSET_ASSERT(gfdVec3Key_tag, unk0, 0);
OFFSET_ASSERT(gfdVec3Key_tag, x, 4);
OFFSET_ASSERT(gfdVec3Key_tag, y, 8);
OFFSET_ASSERT(gfdVec3Key_tag, z, 12);

#ifdef __cplusplus
extern "C" {
#endif
void gfdStreamReadTransform(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteTransform(gfdStream_tag *a1, f32 *a1_);
f32 gfdTransformAngleDist(gfdTransform_tag *a, gfdTransform_tag *b);
void gfdStreamReadPose(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWritePose(gfdStream_tag *a0, gfdPose_tag *a1);
f32 gfdPoseDistance(gfdPose_tag *a, gfdPose_tag *b);
void gfdStreamReadVec3(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteVec3(gfdStream_tag *a1, f32 *a1_);
f32 gfdVec3Compare(gfdEPLVector3_tag *a, gfdEPLVector3_tag *b);
void gfdStreamReadVec4(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteVec4(gfdStream_tag *a1, f32 *a1_);
f32 gfdFadeRectCompare(gfdFadeRect_tag *a, gfdFadeRect_tag *b);
void gfdStreamReadScalar(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteScalar(gfdStream_tag *a1, f32 *a1_);
f32 gfdFloatAbsDiff(f32 *a, f32 *b);
void gfdStreamReadFloat5(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteFloat5(gfdStream_tag *a1, f32 *a1_);
f32 gfdValue5Compare(gfdFadeParams_tag *a, gfdFadeParams_tag *b);
u32 *gfdWordCopy(u32 *dst, u32 *src);
void gfdStreamReadFloatOut(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteFloatOut(gfdStream_tag *a1, f32 *a1_);
f32 gfdFloatAbsDelta(f32 *a, f32 *b);
void gfdTrackApply(gfdTrack_tag *a0, gfdTrackSource_tag *a1, s64 a2, f32 a3);
s64 gfdStreamReadRecord(gfdStream_tag *a1, gfdStreamRecord_tag *a1_);
s64 gfdStreamWritePoseFlagged(gfdStream_tag *a1, u32 *a1_);
f32 gfdPoseDistanceOffset(void *a, void *b);
void gfdTweenUpdate(gfdAnimationLight_tag *a0, gfdAnimationLight_tag *a1, f32 *a2, f32 a3);
s64 gfdTweenRead(gfdStream_tag *a1, gfdAnimationLight_tag *a1_);
s64 gfdTweenWrite(gfdStream_tag *a1, f32 *a1_);
f32 gfdVec3EqualDist(gfdVec3Key_tag *a, gfdVec3Key_tag *b);
void gfdEaseUpdate(f32 *a0, f32 *a1, gfdEaseGoal_tag *a2, f32 a3);
s64 gfdStreamReadFlaggedFloat(gfdStream_tag *a1, gfdAnimationShape_tag *a1_);
s64 gfdStreamWriteFlaggedFloat(gfdStream_tag *a1, f32 *a1_);
f32 gfdFloatDist(gfdFloatFrom_tag *a0, gfdFloatTo_tag *a1);
s32 *gfdIdTableCopy(gfdIdTable_tag *dst, gfdIdTable_tag *src);
void gfdStreamReadFloats(gfdStream_tag *a1, f32 *a1_);
s64 gfdStreamWriteFloats(gfdStream_tag *a1, f32 *a1_);
f64 gfdGetFloatMax(void);
s64 gfdMemCopyRecord(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
