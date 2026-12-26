#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct gfdEPLPostEffectFlags_tag
{
    s32 state; ///< 0x0
    s32 flags; ///< 0x4
} gfdEPLPostEffectFlags;
SIZE_ASSERT(gfdEPLPostEffectFlags, 8);
OFFSET_ASSERT(gfdEPLPostEffectFlags, state, 0);
OFFSET_ASSERT(gfdEPLPostEffectFlags, flags, 4);

/// Size 0x30.
typedef struct gfdEPLPostEffectHost_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pParent; ///< 0x28
} gfdEPLPostEffectHost;
SIZE_ASSERT(gfdEPLPostEffectHost, 48);
OFFSET_ASSERT(gfdEPLPostEffectHost, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectHost, pParent, 40);

/// Size 0x40.
typedef struct gfdEPLPostEffectParamsState_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[40]; ///< 0x8
    s32 scale; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pPending; ///< 0x38
} gfdEPLPostEffectParamsState;
SIZE_ASSERT(gfdEPLPostEffectParamsState, 64);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, flags, 4);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, unk8, 8);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, scale, 48);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectParamsState, pPending, 56);

/// Size 0x58.
typedef struct gfdEPLPostEffectParams_tag
{
    u8 unk0[4]; ///< 0x0
    f32 colorR; ///< 0x4
    f32 field_8; ///< 0x8
    f32 colorB; ///< 0xC
    f32 field_10; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 strength; ///< 0x1C
    s32 index; ///< 0x20
    u8 unk24[32]; ///< 0x24
    f32 centerX; ///< 0x44
    f32 field_48; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 scale; ///< 0x50
    f32 angle; ///< 0x54
} gfdEPLPostEffectParams;
SIZE_ASSERT(gfdEPLPostEffectParams, 88);
OFFSET_ASSERT(gfdEPLPostEffectParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectParams, colorR, 4);
OFFSET_ASSERT(gfdEPLPostEffectParams, field_8, 8);
OFFSET_ASSERT(gfdEPLPostEffectParams, colorB, 12);
OFFSET_ASSERT(gfdEPLPostEffectParams, field_10, 16);
OFFSET_ASSERT(gfdEPLPostEffectParams, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectParams, strength, 28);
OFFSET_ASSERT(gfdEPLPostEffectParams, index, 32);
OFFSET_ASSERT(gfdEPLPostEffectParams, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectParams, centerX, 68);
OFFSET_ASSERT(gfdEPLPostEffectParams, field_48, 72);
OFFSET_ASSERT(gfdEPLPostEffectParams, unk4c, 76);
OFFSET_ASSERT(gfdEPLPostEffectParams, scale, 80);
OFFSET_ASSERT(gfdEPLPostEffectParams, angle, 84);

/// Size 0x68.
typedef struct gfdEPLPostEffectRender_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    s32 unk8; ///< 0x8
    u8 unkc[36]; ///< 0xC
    s32 alpha; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pWord; ///< 0x38
    u8 unk40[32]; ///< 0x40
    s32 unk60; ///< 0x60
    u8 unk64[4]; ///< 0x64
} gfdEPLPostEffectRender_t;
SIZE_ASSERT(gfdEPLPostEffectRender_t, 104);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, flags, 4);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk8, 8);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unkc, 12);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, alpha, 48);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, pWord, 56);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk40, 64);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk60, 96);
OFFSET_ASSERT(gfdEPLPostEffectRender_t, unk64, 100);

/// Size 0x1C.
typedef struct gfdEPLPostEffectTarget_tag
{
    u8 unk0[16]; ///< 0x0
    s32 srcX; ///< 0x10
    s32 srcY; ///< 0x14
    s32 srcW; ///< 0x18
} gfdEPLPostEffectTarget;
SIZE_ASSERT(gfdEPLPostEffectTarget, 28);
OFFSET_ASSERT(gfdEPLPostEffectTarget, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectTarget, srcX, 16);
OFFSET_ASSERT(gfdEPLPostEffectTarget, srcY, 20);
OFFSET_ASSERT(gfdEPLPostEffectTarget, srcW, 24);

/// Size 0x40.
typedef struct gfdEffectNode_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} gfdEffectNode;
SIZE_ASSERT(gfdEffectNode, 64);
OFFSET_ASSERT(gfdEffectNode, unk0, 0);
OFFSET_ASSERT(gfdEffectNode, pData, 56);

/// Size 0x10.
typedef struct gfdLensFlareGlowData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
} gfdLensFlareGlowData;
SIZE_ASSERT(gfdLensFlareGlowData, 16);
OFFSET_ASSERT(gfdLensFlareGlowData, unk0, 0);
OFFSET_ASSERT(gfdLensFlareGlowData, pSource, 8);

/// Size 0x80.
typedef struct gfdLensFlareGlowParams_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[11]; ///< 0x5
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 rgba; ///< 0x20
    u8 unk24[4]; ///< 0x24
    gfdLensFlareGlowData *pData; ///< 0x28
    f32 scale; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pRenderFloat; ///< 0x38
    f32 fadeIn; ///< 0x40
    f32 fadeOut; ///< 0x44
    f32 fadeMax; ///< 0x48
    f32 angleBase; ///< 0x4C
    f32 rangeScale; ///< 0x50
    f32 scaleX; ///< 0x54
    f32 scaleY; ///< 0x58
    f32 rectX; ///< 0x5C
    f32 rectY; ///< 0x60
    f32 rectW; ///< 0x64
    f32 rectH; ///< 0x68
    f32 angleMin; ///< 0x6C
    f32 angleMax; ///< 0x70
    f32 rangeMin; ///< 0x74
    f32 rangeMax; ///< 0x78
    f32 depthBias; ///< 0x7C
} gfdLensFlareGlowParams;
SIZE_ASSERT(gfdLensFlareGlowParams, 128);
OFFSET_ASSERT(gfdLensFlareGlowParams, unk0, 0);
OFFSET_ASSERT(gfdLensFlareGlowParams, flags, 4);
OFFSET_ASSERT(gfdLensFlareGlowParams, unk5, 5);
OFFSET_ASSERT(gfdLensFlareGlowParams, posX, 16);
OFFSET_ASSERT(gfdLensFlareGlowParams, posY, 20);
OFFSET_ASSERT(gfdLensFlareGlowParams, posZ, 24);
OFFSET_ASSERT(gfdLensFlareGlowParams, unk1c, 28);
OFFSET_ASSERT(gfdLensFlareGlowParams, rgba, 32);
OFFSET_ASSERT(gfdLensFlareGlowParams, unk24, 36);
OFFSET_ASSERT(gfdLensFlareGlowParams, pData, 40);
OFFSET_ASSERT(gfdLensFlareGlowParams, scale, 48);
OFFSET_ASSERT(gfdLensFlareGlowParams, unk34, 52);
OFFSET_ASSERT(gfdLensFlareGlowParams, pRenderFloat, 56);
OFFSET_ASSERT(gfdLensFlareGlowParams, fadeIn, 64);
OFFSET_ASSERT(gfdLensFlareGlowParams, fadeOut, 68);
OFFSET_ASSERT(gfdLensFlareGlowParams, fadeMax, 72);
OFFSET_ASSERT(gfdLensFlareGlowParams, angleBase, 76);
OFFSET_ASSERT(gfdLensFlareGlowParams, rangeScale, 80);
OFFSET_ASSERT(gfdLensFlareGlowParams, scaleX, 84);
OFFSET_ASSERT(gfdLensFlareGlowParams, scaleY, 88);
OFFSET_ASSERT(gfdLensFlareGlowParams, rectX, 92);
OFFSET_ASSERT(gfdLensFlareGlowParams, rectY, 96);
OFFSET_ASSERT(gfdLensFlareGlowParams, rectW, 100);
OFFSET_ASSERT(gfdLensFlareGlowParams, rectH, 104);
OFFSET_ASSERT(gfdLensFlareGlowParams, angleMin, 108);
OFFSET_ASSERT(gfdLensFlareGlowParams, angleMax, 112);
OFFSET_ASSERT(gfdLensFlareGlowParams, rangeMin, 116);
OFFSET_ASSERT(gfdLensFlareGlowParams, rangeMax, 120);
OFFSET_ASSERT(gfdLensFlareGlowParams, depthBias, 124);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPostEffectParams *gfdEPLPostEffectParamsCreate(void);
void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState *pState, const void *params);
void gfdEPLPostEffectSetRenderBuffer(gfdEPLPostEffectRender_t *render, char enable);
void gfdEPLPostEffectInstanceRelease(gfdEPLPostEffectInstance *instance);
void gfdEffectNodeDestroy(gfdEffectNode *pNode) HIDDEN;
void gfdLensFlareSetValue(gfdLensFlareGlowParams *pParams, u32 *pRGBA);
void gfdEPLPostEffectTargetSetParam(gfdEPLPostEffectTarget *target, gfdEPLPostEffectParam *param);
void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags *pFlags, char bEnable);
void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags *pFlags, char bVisible);
void gfdLensFlareDrawGlow(u32 a0, gfdLensFlareGlowParams *a1);
void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost *pHost, s64 parent);
#ifdef __cplusplus
}
#endif
