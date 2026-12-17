#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appRainTextureOwner_tag
{
    fldRainTextureEntry *pSub; ///< 0x0
} appRainTextureOwner;
SIZE_ASSERT(appRainTextureOwner, 8);
OFFSET_ASSERT(appRainTextureOwner, pSub, 0);

/// Size 0x8.
typedef struct fldRainBlockPtr_tag
{
    s64 pBlock; ///< 0x0
} fldRainBlockPtr;
SIZE_ASSERT(fldRainBlockPtr, 8);
OFFSET_ASSERT(fldRainBlockPtr, pBlock, 0);

/// Size 0x18.
typedef struct fldRainBounds_tag
{
    s64 boundsMinA; ///< 0x0
    s64 boundsMinB; ///< 0x8
    s64 boundsMaxA; ///< 0x10
} fldRainBounds;
SIZE_ASSERT(fldRainBounds, 24);
OFFSET_ASSERT(fldRainBounds, boundsMinA, 0);
OFFSET_ASSERT(fldRainBounds, boundsMinB, 8);
OFFSET_ASSERT(fldRainBounds, boundsMaxA, 16);

/// Size 0x8.
typedef struct fldRainHandle_tag
{
    s64 pData; ///< 0x0
} fldRainHandle;
SIZE_ASSERT(fldRainHandle, 8);
OFFSET_ASSERT(fldRainHandle, pData, 0);

/// Size 0x146A8.
typedef struct fldRainParticleBlock_tag
{
    u8 unk0[83488]; ///< 0x0
    f32 boundMinX; ///< 0x14620
    s32 boundMinY; ///< 0x14624
    f32 boundMinZ; ///< 0x14628
    u8 unk1462c[4]; ///< 0x1462C
    s64 pivot; ///< 0x14630
    s32 pivotZ; ///< 0x14638
    u8 unk1463c[4]; ///< 0x1463C
    f32 boundMaxX; ///< 0x14640
    s32 boundMaxY; ///< 0x14644
    f32 boundMaxZ; ///< 0x14648
    u8 unk1464c[28]; ///< 0x1464C
    f32 rangeMin; ///< 0x14668
    u8 unk1466c[12]; ///< 0x1466C
    f32 rangeMax; ///< 0x14678
    u8 unk1467c[36]; ///< 0x1467C
    f32 angleDeg; ///< 0x146A0
    u8 unk146a4[4]; ///< 0x146A4
} fldRainParticleBlock;
SIZE_ASSERT(fldRainParticleBlock, 83624);
OFFSET_ASSERT(fldRainParticleBlock, unk0, 0);
OFFSET_ASSERT(fldRainParticleBlock, boundMinX, 83488);
OFFSET_ASSERT(fldRainParticleBlock, boundMinY, 83492);
OFFSET_ASSERT(fldRainParticleBlock, boundMinZ, 83496);
OFFSET_ASSERT(fldRainParticleBlock, unk1462c, 83500);
OFFSET_ASSERT(fldRainParticleBlock, pivot, 83504);
OFFSET_ASSERT(fldRainParticleBlock, pivotZ, 83512);
OFFSET_ASSERT(fldRainParticleBlock, unk1463c, 83516);
OFFSET_ASSERT(fldRainParticleBlock, boundMaxX, 83520);
OFFSET_ASSERT(fldRainParticleBlock, boundMaxY, 83524);
OFFSET_ASSERT(fldRainParticleBlock, boundMaxZ, 83528);
OFFSET_ASSERT(fldRainParticleBlock, unk1464c, 83532);
OFFSET_ASSERT(fldRainParticleBlock, rangeMin, 83560);
OFFSET_ASSERT(fldRainParticleBlock, unk1466c, 83564);
OFFSET_ASSERT(fldRainParticleBlock, rangeMax, 83576);
OFFSET_ASSERT(fldRainParticleBlock, unk1467c, 83580);
OFFSET_ASSERT(fldRainParticleBlock, angleDeg, 83616);
OFFSET_ASSERT(fldRainParticleBlock, unk146a4, 83620);

/// Size 0x8.
typedef struct fldRainParticleWork_tag
{
    s64 pRender; ///< 0x0
} fldRainParticleWork;
SIZE_ASSERT(fldRainParticleWork, 8);
OFFSET_ASSERT(fldRainParticleWork, pRender, 0);

/// Size 0x20.
typedef struct fldRainTextureEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldRainTextureEntry;
SIZE_ASSERT(fldRainTextureEntry, 32);
OFFSET_ASSERT(fldRainTextureEntry, unk0, 0);
OFFSET_ASSERT(fldRainTextureEntry, pCallback, 24);

/// Size 0x8.
typedef struct fldSnowWork_tag
{
    s64 pTexInfo; ///< 0x0
} fldSnowWork;
SIZE_ASSERT(fldSnowWork, 8);
OFFSET_ASSERT(fldSnowWork, pTexInfo, 0);

#ifdef __cplusplus
/// Size 0x10.
class gameRainTexture_tag
{
public:
    appRainTextureOwner *m_pSubArg; ///< 0x8

    virtual ~gameRainTexture_tag();
};
SIZE_ASSERT(gameRainTexture_t, 16);
OFFSET_ASSERT(gameRainTexture_t, m_pSubArg, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void fldRainBoundsCollect(u64 *a0, fldRainBounds *a1);
gfdNode *fldRainGetCameraMatrix(fldCameraMatrix *a0);
#ifdef __cplusplus
void fldRainTextureGet(gameRainTexture_t *a0);
#else
void fldRainTextureGet(void *a0);
#endif
void fldNodeBoundsExpand(fldBoxPropNode *a0, f32 *a1);
#ifdef __cplusplus
void fldStateRelease(gameRainTexture_t *a0);
#else
void fldStateRelease(void *a0);
#endif
void fldRainUpdateParticles(fldRainParticleBlock *a0);
void fldRainTestParticleCollision(fldRainHandle *a0, s64 a1);
void fldRainParticleDraw(s64 a0, fldRainParticleWork *a1);
#ifdef __cplusplus
void fldSnowUpdate2(gameRainTexture_t *a0, __n128 a1, f64 a2);
#else
void fldSnowUpdate2(void *a0, __n128 a1, f64 a2);
#endif
void fldSnowUpdateParticles(fldRainBlockPtr *a0);
void fldSnowTestParticleCollision(fldRainBlockPtr *a0, s64 a1);
void fldSnowDraw(s64 a0, fldSnowWork *a1);
s64 fldCheckAutoRecover(void);
s64 datAutoRecoverSelect(s64 a1);
s64 fldAutoRecoverCalcResult(s64 a1);
#ifdef __cplusplus
}
#endif
