#pragma once

#include "types.h"
#include "forward.h"
#include "target/ps3/src/job/gfdThreadJob.h"

/// Size 0x20.
typedef struct gfdEPLParticleUpdateSetup_tag
{
    s64 pParams; ///< 0x0
    s64 pParticle; ///< 0x8
    s64 resOffsetA; ///< 0x10
    s64 resOffsetB; ///< 0x18
} gfdEPLParticleUpdateSetup;
SIZE_ASSERT(gfdEPLParticleUpdateSetup, 32);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup, pParams, 0);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup, pParticle, 8);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup, resOffsetA, 16);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup, resOffsetB, 24);

/// Size 0x40.
typedef struct gfdEplMatrixIn_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdEplMatrixIn;
SIZE_ASSERT(gfdEplMatrixIn, 64);
OFFSET_ASSERT(gfdEplMatrixIn, m00, 0);
OFFSET_ASSERT(gfdEplMatrixIn, m01, 4);
OFFSET_ASSERT(gfdEplMatrixIn, m02, 8);
OFFSET_ASSERT(gfdEplMatrixIn, m03, 12);
OFFSET_ASSERT(gfdEplMatrixIn, m10, 16);
OFFSET_ASSERT(gfdEplMatrixIn, m11, 20);
OFFSET_ASSERT(gfdEplMatrixIn, m12, 24);
OFFSET_ASSERT(gfdEplMatrixIn, m13, 28);
OFFSET_ASSERT(gfdEplMatrixIn, m20, 32);
OFFSET_ASSERT(gfdEplMatrixIn, m21, 36);
OFFSET_ASSERT(gfdEplMatrixIn, m22, 40);
OFFSET_ASSERT(gfdEplMatrixIn, m23, 44);
OFFSET_ASSERT(gfdEplMatrixIn, m30, 48);
OFFSET_ASSERT(gfdEplMatrixIn, m31, 52);
OFFSET_ASSERT(gfdEplMatrixIn, m32, 56);
OFFSET_ASSERT(gfdEplMatrixIn, m33, 60);

/// Size 0x40.
typedef struct gfdJob_tag
{
    void *func; ///< 0x0
    gfdJobWork work; ///< 0x8
} gfdJob;
SIZE_ASSERT(gfdJob, 64);
OFFSET_ASSERT(gfdJob, func, 0);
OFFSET_ASSERT(gfdJob, work, 8);

/// Size 0x30.
typedef struct gfdThJobListArg_tag
{
    u8 unk0[40]; ///< 0x0
    gfdThJobListItem *unk28; ///< 0x28
} gfdThJobListArg;
SIZE_ASSERT(gfdThJobListArg, 48);
OFFSET_ASSERT(gfdThJobListArg, unk0, 0);
OFFSET_ASSERT(gfdThJobListArg, unk28, 40);

/// Size 0x4.
typedef struct gfdThJobListItem_tag
{
    s32 unk0; ///< 0x0
} gfdThJobListItem;
SIZE_ASSERT(gfdThJobListItem, 4);
OFFSET_ASSERT(gfdThJobListItem, unk0, 0);

/// Size 0x40.
typedef struct gfdThJobMatrixIn_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdThJobMatrixIn;
SIZE_ASSERT(gfdThJobMatrixIn, 64);
OFFSET_ASSERT(gfdThJobMatrixIn, m00, 0);
OFFSET_ASSERT(gfdThJobMatrixIn, m01, 4);
OFFSET_ASSERT(gfdThJobMatrixIn, m02, 8);
OFFSET_ASSERT(gfdThJobMatrixIn, m03, 12);
OFFSET_ASSERT(gfdThJobMatrixIn, m10, 16);
OFFSET_ASSERT(gfdThJobMatrixIn, m11, 20);
OFFSET_ASSERT(gfdThJobMatrixIn, m12, 24);
OFFSET_ASSERT(gfdThJobMatrixIn, m13, 28);
OFFSET_ASSERT(gfdThJobMatrixIn, m20, 32);
OFFSET_ASSERT(gfdThJobMatrixIn, m21, 36);
OFFSET_ASSERT(gfdThJobMatrixIn, m22, 40);
OFFSET_ASSERT(gfdThJobMatrixIn, m23, 44);
OFFSET_ASSERT(gfdThJobMatrixIn, m30, 48);
OFFSET_ASSERT(gfdThJobMatrixIn, m31, 52);
OFFSET_ASSERT(gfdThJobMatrixIn, m32, 56);
OFFSET_ASSERT(gfdThJobMatrixIn, m33, 60);

/// Size 0x40.
typedef struct gfdThJobMatrixOut_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} gfdThJobMatrixOut;
SIZE_ASSERT(gfdThJobMatrixOut, 64);
OFFSET_ASSERT(gfdThJobMatrixOut, m00, 0);
OFFSET_ASSERT(gfdThJobMatrixOut, m01, 4);
OFFSET_ASSERT(gfdThJobMatrixOut, m02, 8);
OFFSET_ASSERT(gfdThJobMatrixOut, m03, 12);
OFFSET_ASSERT(gfdThJobMatrixOut, m10, 16);
OFFSET_ASSERT(gfdThJobMatrixOut, m11, 20);
OFFSET_ASSERT(gfdThJobMatrixOut, m12, 24);
OFFSET_ASSERT(gfdThJobMatrixOut, m13, 28);
OFFSET_ASSERT(gfdThJobMatrixOut, m20, 32);
OFFSET_ASSERT(gfdThJobMatrixOut, m21, 36);
OFFSET_ASSERT(gfdThJobMatrixOut, m22, 40);
OFFSET_ASSERT(gfdThJobMatrixOut, m23, 44);
OFFSET_ASSERT(gfdThJobMatrixOut, m30, 48);
OFFSET_ASSERT(gfdThJobMatrixOut, m31, 52);
OFFSET_ASSERT(gfdThJobMatrixOut, m32, 56);
OFFSET_ASSERT(gfdThJobMatrixOut, m33, 60);

/// Size 0x20.
typedef struct gfdThJobParam_tag
{
    void *pJob; ///< 0x0
    u8 unk8[8]; ///< 0x8
    gfdThJobListArg *pListArg; ///< 0x10
    gfdThJobTailArg *pTailArg; ///< 0x18
} gfdThJobParam;
SIZE_ASSERT(gfdThJobParam, 32);
OFFSET_ASSERT(gfdThJobParam, pJob, 0);
OFFSET_ASSERT(gfdThJobParam, unk8, 8);
OFFSET_ASSERT(gfdThJobParam, pListArg, 16);
OFFSET_ASSERT(gfdThJobParam, pTailArg, 24);

/// Size 0x18.
typedef struct gfdThJobPolygonArgs_tag
{
    gfdThJobParam *pParam; ///< 0x0
    s64 index; ///< 0x8
    s32 resIndex; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} gfdThJobPolygonArgs;
SIZE_ASSERT(gfdThJobPolygonArgs, 24);
OFFSET_ASSERT(gfdThJobPolygonArgs, pParam, 0);
OFFSET_ASSERT(gfdThJobPolygonArgs, index, 8);
OFFSET_ASSERT(gfdThJobPolygonArgs, resIndex, 16);

/// Size 0x10.
typedef struct gfdThJobTailArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} gfdThJobTailArg;
SIZE_ASSERT(gfdThJobTailArg, 16);
OFFSET_ASSERT(gfdThJobTailArg, unk0, 0);
OFFSET_ASSERT(gfdThJobTailArg, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdThJobEPLBehaviorUpdateSetup(gfdJob *pJob, gfdEPLBehavior *pBehavior, f32 time);
void gfdThJobEPLBehaviorUpdate(gfdJobWork *pWork) HIDDEN;
void *gfdThJobEPLBehaviorCreateJobData(void);
void gfdThJobEPLBehaviorReleaseJobData(void *pJobData);
void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle);
s64 *gfdThJobEPLPolygonWindGeometryUpdate(gfdThJobPolygonArgs *a0) HIDDEN;
s64 *gfdThJobEPLPolygonTrackGeometryUpdate_0(gfdThJobPolygonArgs *a0) HIDDEN;
s64 *gfdThJobEPLPolygonGlitterGeometryUpdate(gfdThJobPolygonArgs *a0) HIDDEN;
void *gfdThJobEPLDirectionalParticleCreateJobData(gfdEPLParticle *pParticle);
void gfdThJobEPLDirectionalParticleReleaseJobData(void);
s32 gfdThJobEPLCurveSampleRandom(gfdCurve4 *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMatrixMultiply(gfdThJobMatrixIn *pOut, gfdThJobMatrixIn *pLeft, gfdThJobMatrixOut *pRight);
void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup *pSetup, gfdEPLParticle *pParticle);
s64 *gfdThJobEPLPolygonThunderGeometryUpdate(gfdEplJobArgs *a0) HIDDEN;
s64 *gfdThJobEPLPolygonCircleGeometryUpdate(gfdEplJobArgs *a0) HIDDEN;
s64 *gfdThJobEPLPolygonFlashGeometryUpdate(gfdEplJobArgs *a0) HIDDEN;
s64 gfdEPLParticleCreateNull(void);
void gfdEPLParticleReleaseNull(void *pJobData);
s32 gfdThJobEPLCurveSample(gfdCurve4 *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMatrixMultiplyEPL(gfdEplMatrixIn *pOut, gfdEplMatrixIn *pLeft, gfdEplMatrixOut *pRight);
void gfdThJobEPLPolygonBoardBehaviorUpdateSetup(gfdJob *pJob, gfdEPLPolygonBoard *pPolyBoard, f32 deltaTime);
extern u64 list[4] HIDDEN;
#ifdef __cplusplus
}
#endif
