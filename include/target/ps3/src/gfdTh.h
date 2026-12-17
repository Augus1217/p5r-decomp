#pragma once

#include "types.h"
#include "forward.h"
#include "target/ps3/src/job/gfdThreadJob.h"

struct gfdEPLParticleUpdateSetup_tag
{
    s64 pParams;
    s64 pParticle;
    s64 resOffsetA;
    s64 resOffsetB;
};
SIZE_ASSERT(gfdEPLParticleUpdateSetup_tag, 32);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup_tag, pParams, 0);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup_tag, pParticle, 8);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup_tag, resOffsetA, 16);
OFFSET_ASSERT(gfdEPLParticleUpdateSetup_tag, resOffsetB, 24);

struct gfdEplMatrixIn_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdEplMatrixIn_tag, 64);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m00, 0);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m01, 4);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m02, 8);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m03, 12);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m10, 16);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m11, 20);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m12, 24);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m13, 28);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m20, 32);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m21, 36);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m22, 40);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m23, 44);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m30, 48);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m31, 52);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m32, 56);
OFFSET_ASSERT(gfdEplMatrixIn_tag, m33, 60);

struct gfdJob_tag
{
    void *func;
    gfdJobWork_tag work;
};
SIZE_ASSERT(gfdJob_tag, 64);
OFFSET_ASSERT(gfdJob_tag, func, 0);
OFFSET_ASSERT(gfdJob_tag, work, 8);

struct gfdThJobListArg_tag
{
    u8 unk0[40];
    gfdThJobListItem_tag *unk28;
};
SIZE_ASSERT(gfdThJobListArg_tag, 48);
OFFSET_ASSERT(gfdThJobListArg_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobListArg_tag, unk28, 40);

struct gfdThJobListItem_tag
{
    s32 unk0;
};
SIZE_ASSERT(gfdThJobListItem_tag, 4);
OFFSET_ASSERT(gfdThJobListItem_tag, unk0, 0);

struct gfdThJobMatrixIn_tag
{
    f32 m00;
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdThJobMatrixIn_tag, 64);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m00, 0);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m01, 4);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m02, 8);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m03, 12);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m10, 16);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m11, 20);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m12, 24);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m13, 28);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m20, 32);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m21, 36);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m22, 40);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m23, 44);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m30, 48);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m31, 52);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m32, 56);
OFFSET_ASSERT(gfdThJobMatrixIn_tag, m33, 60);

struct gfdThJobMatrixOut_tag
{
    u8 unk0[4];
    f32 m01;
    f32 m02;
    f32 m03;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
};
SIZE_ASSERT(gfdThJobMatrixOut_tag, 64);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m01, 4);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m02, 8);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m03, 12);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m10, 16);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m11, 20);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m12, 24);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m13, 28);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m20, 32);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m21, 36);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m22, 40);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m23, 44);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m30, 48);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m31, 52);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m32, 56);
OFFSET_ASSERT(gfdThJobMatrixOut_tag, m33, 60);

struct gfdThJobParam_tag
{
    u8 unk0[16];
    gfdThJobListArg_tag *pListArg;
    gfdThJobTailArg_tag *pTailArg;
};
SIZE_ASSERT(gfdThJobParam_tag, 32);
OFFSET_ASSERT(gfdThJobParam_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobParam_tag, pListArg, 16);
OFFSET_ASSERT(gfdThJobParam_tag, pTailArg, 24);

struct gfdThJobPolygonArgs_tag
{
    gfdThJobParam_tag *pParam;
    s64 index;
    s32 resIndex;
    u8 pad_14[4];
};
SIZE_ASSERT(gfdThJobPolygonArgs_tag, 24);
OFFSET_ASSERT(gfdThJobPolygonArgs_tag, pParam, 0);
OFFSET_ASSERT(gfdThJobPolygonArgs_tag, index, 8);
OFFSET_ASSERT(gfdThJobPolygonArgs_tag, resIndex, 16);

struct gfdThJobTailArg_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(gfdThJobTailArg_tag, 16);
OFFSET_ASSERT(gfdThJobTailArg_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobTailArg_tag, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64(*(*gfdThJobEPLBehaviorUpdateSetup(s64(*(*result))(u32 **), s64(*a1)(u32 **), f32 a3)))(u32 **);
s64 gfdThJobEPLBehaviorUpdate(u32 **a1);
s64 gfdThJobEPLBehaviorCreateJobData(void);
void gfdThJobEPLBehaviorReleaseJobData(void);
void gfdThJobEPLDirectionalParticleUpdateSetup(gfdEPLParticleUpdateSetup_tag *a0, gfdEPLParticle_tag *pParticle);
s64 *gfdThJobEPLPolygonWindGeometryUpdate(gfdThJobPolygonArgs_tag *a0);
s64 *gfdThJobEPLPolygonTrackGeometryUpdate_0(gfdThJobPolygonArgs_tag *a0);
s64 *gfdThJobEPLPolygonGlitterGeometryUpdate(gfdThJobPolygonArgs_tag *a0);
s64 gfdThJobEPLDirectionalParticleCreateJobData(void);
void gfdThJobEPLDirectionalParticleReleaseJobData(void);
s64 gfdThJobEPLCurveSampleRandom(gfdCurve4_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMatrixMultiply(gfdThJobMatrixIn_tag *a0, gfdThJobMatrixIn_tag *a1, gfdThJobMatrixOut_tag *a2);
void gfdThJobEPLParticleUpdateSetup(gfdEPLParticleUpdateSetup_tag *a0, gfdEPLParticle_tag *pParticle);
s64 *gfdThJobEPLPolygonThunderGeometryUpdate(gfdEplJobArgs_tag *a0);
s64 *gfdThJobEPLPolygonCircleGeometryUpdate(gfdEplJobArgs_tag *a0);
s64 *gfdThJobEPLPolygonFlashGeometryUpdate(gfdEplJobArgs_tag *a0);
s64 gfdEPLParticleCreateNull(void);
void gfdEPLParticleReleaseNull(void);
s64 gfdThJobEPLCurveSample(gfdCurve4_tag *a0, s32 a1, s32 a2, f32 a3, f32 a4);
void gfdThJobMatrixMultiplyEPL(gfdEplMatrixIn_tag *a0, gfdEplMatrixIn_tag *a1, gfdEplMatrixOut_tag *a2);
void gfdThJobEPLPolygonBoardBehaviorUpdateSetup(gfdJob_tag *pJob, gfdEPLPolygonBoard_tag *pPolyBoard, f32 deltaTime);
#ifdef __cplusplus
}
#endif
