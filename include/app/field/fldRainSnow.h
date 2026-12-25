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

/// Size 0xD0.
typedef struct fldRainParticle_tag
{
    f32 posX; ///< 0x0
    s32 texIndex; ///< 0x4
    f32 posY; ///< 0x8
    f32 sizeX; ///< 0xC
    f32 sizeY; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 velX; ///< 0x18
    f32 velY; ///< 0x1C
    f32 velZ; ///< 0x20
    u8 unk24[140]; ///< 0x24
    s32 startTime; ///< 0xB0
    f32 phase; ///< 0xB4
    s16 linkIndex; ///< 0xB8
    u8 slot; ///< 0xBA
    u8 layer; ///< 0xBB
    f32 lifeTime; ///< 0xBC
    f32 lifeMax; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    u8 flags; ///< 0xC8
    u8 unkc9[7]; ///< 0xC9
} fldRainParticle;
SIZE_ASSERT(fldRainParticle, 208);
OFFSET_ASSERT(fldRainParticle, posX, 0);
OFFSET_ASSERT(fldRainParticle, texIndex, 4);
OFFSET_ASSERT(fldRainParticle, posY, 8);
OFFSET_ASSERT(fldRainParticle, sizeX, 12);
OFFSET_ASSERT(fldRainParticle, sizeY, 16);
OFFSET_ASSERT(fldRainParticle, unk14, 20);
OFFSET_ASSERT(fldRainParticle, velX, 24);
OFFSET_ASSERT(fldRainParticle, velY, 28);
OFFSET_ASSERT(fldRainParticle, velZ, 32);
OFFSET_ASSERT(fldRainParticle, unk24, 36);
OFFSET_ASSERT(fldRainParticle, startTime, 176);
OFFSET_ASSERT(fldRainParticle, phase, 180);
OFFSET_ASSERT(fldRainParticle, linkIndex, 184);
OFFSET_ASSERT(fldRainParticle, slot, 186);
OFFSET_ASSERT(fldRainParticle, layer, 187);
OFFSET_ASSERT(fldRainParticle, lifeTime, 188);
OFFSET_ASSERT(fldRainParticle, lifeMax, 192);
OFFSET_ASSERT(fldRainParticle, unkc4, 196);
OFFSET_ASSERT(fldRainParticle, flags, 200);
OFFSET_ASSERT(fldRainParticle, unkc9, 201);

/// Size 0x146A8.
typedef struct fldRainParticleBlock_tag
{
    u8 unk0[144]; ///< 0x0
    fldRainParticle particle; ///< 0x90
    u8 unk160[83136]; ///< 0x160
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
OFFSET_ASSERT(fldRainParticleBlock, particle, 144);
OFFSET_ASSERT(fldRainParticleBlock, unk160, 352);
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
void fldRainTextureGet(gameRainTexture_t *a0) HIDDEN;
#else
void fldRainTextureGet(void *a0) HIDDEN;
#endif
void fldNodeBoundsExpand(fldBoxPropNode *a0, f32 *a1);
#ifdef __cplusplus
void fldStateRelease(gameRainTexture_t *a0) HIDDEN;
#else
void fldStateRelease(void *a0) HIDDEN;
#endif
void fldRainUpdateParticles(fldRainParticleBlock *a0);
void fldRainTestParticleCollision(fldRainHandle *a0, s64 a1);
void fldRainParticleDraw(s64 a0, fldRainParticleWork *a1) HIDDEN;
#ifdef __cplusplus
void fldSnowUpdate2(gameRainTexture_t *a0, __n128 a1, f64 a2) HIDDEN;
#else
void fldSnowUpdate2(void *a0, __n128 a1, f64 a2) HIDDEN;
#endif
void fldSnowUpdateParticles(fldRainBlockPtr *a0);
void fldSnowTestParticleCollision(fldRainBlockPtr *a0, s64 a1);
void fldSnowDraw(s64 a0, fldSnowWork *a1) HIDDEN;
s64 fldCheckAutoRecover(void);
s64 datAutoRecoverSelect(s64 a1);
s64 fldAutoRecoverCalcResult(s64 a1);
#ifdef __cplusplus
}
#endif
