#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdAnimationLight_tag
{
    s32 type; ///< 0x0
    f32 colorR; ///< 0x4
    f32 colorG; ///< 0x8
    f32 colorB; ///< 0xC
} gfdAnimationLight;
SIZE_ASSERT(gfdAnimationLight, 16);
OFFSET_ASSERT(gfdAnimationLight, type, 0);
OFFSET_ASSERT(gfdAnimationLight, colorR, 4);
OFFSET_ASSERT(gfdAnimationLight, colorG, 8);
OFFSET_ASSERT(gfdAnimationLight, colorB, 12);

/// Size 0xC.
typedef struct gfdEPLVector3_tag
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
} gfdEPLVector3;
SIZE_ASSERT(gfdEPLVector3, 12);
OFFSET_ASSERT(gfdEPLVector3, x, 0);
OFFSET_ASSERT(gfdEPLVector3, y, 4);
OFFSET_ASSERT(gfdEPLVector3, z, 8);

/// Size 0x8.
typedef struct gfdEaseGoal_tag
{
    u8 unk0[4]; ///< 0x0
    f32 target; ///< 0x4
} gfdEaseGoal;
SIZE_ASSERT(gfdEaseGoal, 8);
OFFSET_ASSERT(gfdEaseGoal, unk0, 0);
OFFSET_ASSERT(gfdEaseGoal, target, 4);

/// Size 0x8.
typedef struct gfdFloatFrom_tag
{
    u8 unk0[4]; ///< 0x0
    f32 value; ///< 0x4
} gfdFloatFrom;
SIZE_ASSERT(gfdFloatFrom, 8);
OFFSET_ASSERT(gfdFloatFrom, unk0, 0);
OFFSET_ASSERT(gfdFloatFrom, value, 4);

/// Size 0x8.
typedef struct gfdFloatTo_tag
{
    u8 unk0[4]; ///< 0x0
    f32 value; ///< 0x4
} gfdFloatTo;
SIZE_ASSERT(gfdFloatTo, 8);
OFFSET_ASSERT(gfdFloatTo, unk0, 0);
OFFSET_ASSERT(gfdFloatTo, value, 4);

/// Size 0x14.
typedef struct gfdIdTable_tag
{
    s32 id; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    s32 unk10; ///< 0x10
} gfdIdTable;
SIZE_ASSERT(gfdIdTable, 20);
OFFSET_ASSERT(gfdIdTable, id, 0);
OFFSET_ASSERT(gfdIdTable, unk4, 4);
OFFSET_ASSERT(gfdIdTable, unk8, 8);
OFFSET_ASSERT(gfdIdTable, unkc, 12);
OFFSET_ASSERT(gfdIdTable, unk10, 16);

/// Size 0x28.
typedef struct gfdPose_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 rotX; ///< 0xC
    f32 rotY; ///< 0x10
    f32 rotZ; ///< 0x14
    f32 rotW; ///< 0x18
    f32 scaleX; ///< 0x1C
    f32 scaleY; ///< 0x20
    f32 scaleZ; ///< 0x24
} gfdPose;
SIZE_ASSERT(gfdPose, 40);
OFFSET_ASSERT(gfdPose, posX, 0);
OFFSET_ASSERT(gfdPose, posY, 4);
OFFSET_ASSERT(gfdPose, posZ, 8);
OFFSET_ASSERT(gfdPose, rotX, 12);
OFFSET_ASSERT(gfdPose, rotY, 16);
OFFSET_ASSERT(gfdPose, rotZ, 20);
OFFSET_ASSERT(gfdPose, rotW, 24);
OFFSET_ASSERT(gfdPose, scaleX, 28);
OFFSET_ASSERT(gfdPose, scaleY, 32);
OFFSET_ASSERT(gfdPose, scaleZ, 36);

/// Size 0x2C.
typedef struct gfdStreamRecord_tag
{
    s32 enabled; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 scaleX; ///< 0x10
    f32 scaleY; ///< 0x14
    f32 scaleZ; ///< 0x18
    f32 rotX; ///< 0x1C
    f32 rotY; ///< 0x20
    f32 rotZ; ///< 0x24
    f32 alpha; ///< 0x28
} gfdStreamRecord;
SIZE_ASSERT(gfdStreamRecord, 44);
OFFSET_ASSERT(gfdStreamRecord, enabled, 0);
OFFSET_ASSERT(gfdStreamRecord, posX, 4);
OFFSET_ASSERT(gfdStreamRecord, posY, 8);
OFFSET_ASSERT(gfdStreamRecord, posZ, 12);
OFFSET_ASSERT(gfdStreamRecord, scaleX, 16);
OFFSET_ASSERT(gfdStreamRecord, scaleY, 20);
OFFSET_ASSERT(gfdStreamRecord, scaleZ, 24);
OFFSET_ASSERT(gfdStreamRecord, rotX, 28);
OFFSET_ASSERT(gfdStreamRecord, rotY, 32);
OFFSET_ASSERT(gfdStreamRecord, rotZ, 36);
OFFSET_ASSERT(gfdStreamRecord, alpha, 40);

/// Size 0x4.
typedef struct gfdTrackSource_tag
{
    s32 kind; ///< 0x0
} gfdTrackSource;
SIZE_ASSERT(gfdTrackSource, 4);
OFFSET_ASSERT(gfdTrackSource, kind, 0);

/// Size 0x4.
typedef struct gfdTrack_tag
{
    s32 id; ///< 0x0
} gfdTrack;
SIZE_ASSERT(gfdTrack, 4);
OFFSET_ASSERT(gfdTrack, id, 0);

/// Size 0x28.
typedef struct gfdTransform_tag
{
    f32 posW; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
    f32 rotX; ///< 0x10
    f32 rotY; ///< 0x14
    f32 rotZ; ///< 0x18
    f32 rotW; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
} gfdTransform;
SIZE_ASSERT(gfdTransform, 40);
OFFSET_ASSERT(gfdTransform, posW, 0);
OFFSET_ASSERT(gfdTransform, posX, 4);
OFFSET_ASSERT(gfdTransform, posY, 8);
OFFSET_ASSERT(gfdTransform, posZ, 12);
OFFSET_ASSERT(gfdTransform, rotX, 16);
OFFSET_ASSERT(gfdTransform, rotY, 20);
OFFSET_ASSERT(gfdTransform, rotZ, 24);
OFFSET_ASSERT(gfdTransform, rotW, 28);
OFFSET_ASSERT(gfdTransform, scaleX, 32);
OFFSET_ASSERT(gfdTransform, scaleY, 36);

/// Size 0x10.
typedef struct gfdVec3Key_tag
{
    u8 unk0[4]; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    f32 z; ///< 0xC
} gfdVec3Key;
SIZE_ASSERT(gfdVec3Key, 16);
OFFSET_ASSERT(gfdVec3Key, unk0, 0);
OFFSET_ASSERT(gfdVec3Key, x, 4);
OFFSET_ASSERT(gfdVec3Key, y, 8);
OFFSET_ASSERT(gfdVec3Key, z, 12);

#ifdef __cplusplus
extern "C" {
#endif
void gfdStreamReadTransform(gfdStream *pStream, f32 *pValues);
s64 gfdStreamWriteTransform(gfdStream *pStream, f32 *pValues);
f32 gfdTransformAngleDist(gfdTransform *a, gfdTransform *b);
void gfdStreamReadPose(gfdStream *pStream, f32 *pValues);
s32 gfdStreamWritePose(gfdStream *pStream, gfdPose *pPose);
f32 gfdPoseDistance(gfdPose *a, gfdPose *b);
void gfdStreamReadVec3(gfdStream *pStream, f32 *pValues);
s64 gfdStreamWriteVec3(gfdStream *pStream, f32 *pValues);
f32 gfdVec3Compare(gfdEPLVector3 *a, gfdEPLVector3 *b);
void gfdStreamReadVec4(gfdStream *pStream, f32 *pValues);
s64 gfdStreamWriteVec4(gfdStream *pStream, f32 *pValues);
f32 gfdFadeRectCompare(gfdFadeRect *a, gfdFadeRect *b);
void gfdStreamReadScalar(gfdStream *pStream, f32 *pValues);
s32 gfdStreamWriteScalar(gfdStream *pStream, f32 *pValue);
f32 gfdFloatAbsDiff(f32 *a, f32 *b);
void gfdStreamReadFloat5(gfdStream *pStream, f32 *pValues);
s64 gfdStreamWriteFloat5(gfdStream *pStream, f32 *pValues);
f32 gfdValue5Compare(gfdFadeParams *a, gfdFadeParams *b);
u32 *gfdWordCopy(u32 *dst, u32 *src);
void gfdStreamReadFloatOut(gfdStream *pStream, f32 *pValues);
s32 gfdStreamWriteFloatOut(gfdStream *pStream, f32 *pValue);
f32 gfdFloatAbsDelta(f32 *a, f32 *b);
void gfdTrackApply(gfdTrack *a0, gfdTrackSource *a1, s64 a2, f32 a3);
s64 gfdStreamReadRecord(gfdStream *a1, gfdStreamRecord *a2);
s64 gfdStreamWritePoseFlagged(gfdStream *a1, u32 *a2);
f32 gfdPoseDistanceOffset(void *a, void *b);
void gfdTweenUpdate(gfdAnimationLight *a0, gfdAnimationLight *a1, f32 *a2, f32 a3);
s64 gfdTweenRead(gfdStream *a1, gfdAnimationLight *a2);
s64 gfdTweenWrite(gfdStream *a1, f32 *a2);
f32 gfdVec3EqualDist(gfdVec3Key *a, gfdVec3Key *b);
void gfdEaseUpdate(f32 *a0, f32 *a1, gfdEaseGoal *a2, f32 a3);
s32 gfdStreamReadFlaggedFloat(gfdStream *pStream, gfdAnimationShape *pShape);
s64 gfdStreamWriteFlaggedFloat(gfdStream *a1, f32 *a2);
f32 gfdFloatDist(gfdFloatFrom *pFrom, gfdFloatTo *pTo);
s32 *gfdIdTableCopy(gfdIdTable *dst, gfdIdTable *src);
void gfdStreamReadFloats(gfdStream *pStream, f32 *pValues);
s64 gfdStreamWriteFloats(gfdStream *pStream, f32 *pValues);
f32 gfdGetFloatMax(void);
s64 gfdMemCopyRecord(s64 dst, s64 src);
#ifdef __cplusplus
}
#endif
