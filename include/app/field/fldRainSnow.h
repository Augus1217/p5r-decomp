#pragma once

#include "types.h"
#include "forward.h"

struct appRainTextureHandle_tag
{
    u8 unk0[4];
    f32 unk4;
};
SIZE_ASSERT(appRainTextureHandle_tag, 8);
OFFSET_ASSERT(appRainTextureHandle_tag, unk0, 0);
OFFSET_ASSERT(appRainTextureHandle_tag, unk4, 4);

struct appRainTextureOwner_tag
{
    fldRainTextureEntry_tag *pSub;
};
SIZE_ASSERT(appRainTextureOwner_tag, 8);
OFFSET_ASSERT(appRainTextureOwner_tag, pSub, 0);

struct fldRainBlockPtr_tag
{
    s64 pBlock;
};
SIZE_ASSERT(fldRainBlockPtr_tag, 8);
OFFSET_ASSERT(fldRainBlockPtr_tag, pBlock, 0);

struct fldRainBounds_tag
{
    s64 boundsMinA;
    s64 boundsMinB;
    s64 boundsMaxA;
};
SIZE_ASSERT(fldRainBounds_tag, 24);
OFFSET_ASSERT(fldRainBounds_tag, boundsMinA, 0);
OFFSET_ASSERT(fldRainBounds_tag, boundsMinB, 8);
OFFSET_ASSERT(fldRainBounds_tag, boundsMaxA, 16);

struct fldRainHandle_tag
{
    s64 pData;
};
SIZE_ASSERT(fldRainHandle_tag, 8);
OFFSET_ASSERT(fldRainHandle_tag, pData, 0);

struct fldRainParticleBlock_tag
{
    u8 unk0[83488];
    f32 boundMinX;
    s32 boundMinY;
    f32 boundMinZ;
    u8 unk1462c[4];
    s64 pivot;
    s32 pivotZ;
    u8 unk1463c[4];
    f32 boundMaxX;
    s32 boundMaxY;
    f32 boundMaxZ;
    u8 unk1464c[28];
    f32 rangeMin;
    u8 unk1466c[12];
    f32 rangeMax;
    u8 unk1467c[36];
    f32 angleDeg;
    u8 unk146a4[4];
};
SIZE_ASSERT(fldRainParticleBlock_tag, 83624);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk0, 0);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMinX, 83488);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMinY, 83492);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMinZ, 83496);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk1462c, 83500);
OFFSET_ASSERT(fldRainParticleBlock_tag, pivot, 83504);
OFFSET_ASSERT(fldRainParticleBlock_tag, pivotZ, 83512);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk1463c, 83516);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMaxX, 83520);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMaxY, 83524);
OFFSET_ASSERT(fldRainParticleBlock_tag, boundMaxZ, 83528);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk1464c, 83532);
OFFSET_ASSERT(fldRainParticleBlock_tag, rangeMin, 83560);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk1466c, 83564);
OFFSET_ASSERT(fldRainParticleBlock_tag, rangeMax, 83576);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk1467c, 83580);
OFFSET_ASSERT(fldRainParticleBlock_tag, angleDeg, 83616);
OFFSET_ASSERT(fldRainParticleBlock_tag, unk146a4, 83620);

struct fldRainParticleWork_tag
{
    s64 pRender;
};
SIZE_ASSERT(fldRainParticleWork_tag, 8);
OFFSET_ASSERT(fldRainParticleWork_tag, pRender, 0);

struct fldRainTextureEntry_tag
{
    u8 unk0[24];
    s64 pCallback;
};
SIZE_ASSERT(fldRainTextureEntry_tag, 32);
OFFSET_ASSERT(fldRainTextureEntry_tag, unk0, 0);
OFFSET_ASSERT(fldRainTextureEntry_tag, pCallback, 24);

struct fldSnowWork_tag
{
    s64 pTexInfo;
};
SIZE_ASSERT(fldSnowWork_tag, 8);
OFFSET_ASSERT(fldSnowWork_tag, pTexInfo, 0);

struct gameRainTexture_tag
{
    appRainTextureHandle_tag *__vftable;
    appRainTextureOwner_tag *m_pSubArg;
};
SIZE_ASSERT(gameRainTexture_tag, 16);
OFFSET_ASSERT(gameRainTexture_tag, __vftable, 0);
OFFSET_ASSERT(gameRainTexture_tag, m_pSubArg, 8);

#ifdef __cplusplus
extern "C" {
#endif
void fldRainBoundsCollect(u64 *a0, fldRainBounds_tag *a1);
gfdNode_tag *fldRainGetCameraMatrix(fldCameraMatrix_tag *a0);
void fldRainTextureGet(gameRainTexture_tag *a0);
void fldNodeBoundsExpand(fldBoxPropNode_tag *a0, f32 *a1);
void fldStateRelease(gameRainTexture_tag *a0);
void fldRainUpdateParticles(fldRainParticleBlock_tag *a0);
void fldRainTestParticleCollision(fldRainHandle_tag *a0, s64 a1);
void fldRainParticleDraw(s64 a0, fldRainParticleWork_tag *a1);
void fldSnowUpdate2(gameRainTexture_tag *a0, __n128 a1, f64 a2);
void fldSnowUpdateParticles(fldRainBlockPtr_tag *a0);
void fldSnowTestParticleCollision(fldRainBlockPtr_tag *a0, s64 a1);
void fldSnowDraw(s64 a0, fldSnowWork_tag *a1);
s64 fldCheckAutoRecover(void);
s64 datAutoRecoverSelect(s64 a1);
s64 fldAutoRecoverCalcResult(s64 a1);
#ifdef __cplusplus
}
#endif
