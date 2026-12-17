#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPostEffectFlags_tag
{
    u8 unk0[4];
    s32 flags;
};
SIZE_ASSERT(gfdEPLPostEffectFlags_tag, 8);
OFFSET_ASSERT(gfdEPLPostEffectFlags_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectFlags_tag, flags, 4);

struct gfdEPLPostEffectHost_tag
{
    u8 unk0[40];
    s64 pParent;
};
SIZE_ASSERT(gfdEPLPostEffectHost_tag, 48);
OFFSET_ASSERT(gfdEPLPostEffectHost_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectHost_tag, pParent, 40);

struct gfdEPLPostEffectParamsState_tag
{
    u8 unk0[4];
    s32 flags;
    u8 unk8[40];
    s32 scale;
    u8 unk34[4];
    s64 pPending;
};
SIZE_ASSERT(gfdEPLPostEffectParamsState_tag, 64);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, flags, 4);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, scale, 48);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectParamsState_tag, pPending, 56);

struct gfdEPLPostEffectParams_tag
{
    u8 unk0[32];
    s32 index;
    u8 unk24[44];
    s32 scale;
    u8 unk54[4];
};
SIZE_ASSERT(gfdEPLPostEffectParams_tag, 88);
OFFSET_ASSERT(gfdEPLPostEffectParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectParams_tag, index, 32);
OFFSET_ASSERT(gfdEPLPostEffectParams_tag, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectParams_tag, scale, 80);
OFFSET_ASSERT(gfdEPLPostEffectParams_tag, unk54, 84);

struct gfdEPLPostEffectRender_tag
{
    u8 unk0[8];
    s32 unk8;
    u8 unkc[44];
    s64 pWord;
    u8 unk40[32];
    s32 unk60;
    u8 unk64[4];
};
SIZE_ASSERT(gfdEPLPostEffectRender_tag, 104);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, pWord, 56);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unk40, 64);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unk60, 96);
OFFSET_ASSERT(gfdEPLPostEffectRender_tag, unk64, 100);

struct gfdEPLPostEffectTarget_tag
{
    u8 unk0[16];
    s32 srcX;
    s32 srcY;
    s32 srcW;
};
SIZE_ASSERT(gfdEPLPostEffectTarget_tag, 28);
OFFSET_ASSERT(gfdEPLPostEffectTarget_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectTarget_tag, srcX, 16);
OFFSET_ASSERT(gfdEPLPostEffectTarget_tag, srcY, 20);
OFFSET_ASSERT(gfdEPLPostEffectTarget_tag, srcW, 24);

struct gfdEffectNode_tag
{
    u8 unk0[56];
    s64 pData;
};
SIZE_ASSERT(gfdEffectNode_tag, 64);
OFFSET_ASSERT(gfdEffectNode_tag, unk0, 0);
OFFSET_ASSERT(gfdEffectNode_tag, pData, 56);

struct gfdLensFlareGlowData_tag
{
    u8 unk0[8];
    s64 pSource;
};
SIZE_ASSERT(gfdLensFlareGlowData_tag, 16);
OFFSET_ASSERT(gfdLensFlareGlowData_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareGlowData_tag, pSource, 8);

struct gfdLensFlareGlowParams_tag
{
    u8 unk0[4];
    u8 flags;
    u8 unk5[11];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk1c[4];
    s32 rgba;
    u8 unk24[4];
    gfdLensFlareGlowData_tag *pData;
    f32 scale;
    u8 unk34[4];
    s64 pRenderFloat;
    f32 fadeIn;
    f32 fadeOut;
    f32 fadeMax;
    f32 angleBase;
    f32 rangeScale;
    f32 scaleX;
    f32 scaleY;
    f32 rectX;
    f32 rectY;
    f32 rectW;
    f32 rectH;
    f32 angleMin;
    f32 angleMax;
    f32 rangeMin;
    f32 rangeMax;
    f32 depthBias;
};
SIZE_ASSERT(gfdLensFlareGlowParams_tag, 128);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, unk0, 0);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, flags, 4);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, unk5, 5);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, posX, 16);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, posY, 20);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, posZ, 24);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, unk1c, 28);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rgba, 32);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, unk24, 36);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, pData, 40);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, scale, 48);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, unk34, 52);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, pRenderFloat, 56);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, fadeIn, 64);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, fadeOut, 68);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, fadeMax, 72);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, angleBase, 76);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rangeScale, 80);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, scaleX, 84);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, scaleY, 88);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rectX, 92);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rectY, 96);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rectW, 100);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rectH, 104);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, angleMin, 108);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, angleMax, 112);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rangeMin, 116);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, rangeMax, 120);
OFFSET_ASSERT(gfdLensFlareGlowParams_tag, depthBias, 124);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPostEffectParams_tag *gfdEPLPostEffectParamsCreate(void);
void gfdEPLPostEffectParamsSet(gfdEPLPostEffectParamsState_tag *a0, const void *params);
void gfdEPLPostEffectSetRenderBuffer(gfdEPLPostEffectRender_tag *render, char enable);
void gfdEPLPostEffectInstanceRelease(gfdEPLPostEffectInstance_tag *instance);
void gfdEffectNodeDestroy(gfdEffectNode_tag *a1);
void gfdLensFlareSetValue(gfdLensFlareGlowParams_tag *a0, u32 *a1);
void gfdEPLPostEffectTargetSetParam(gfdEPLPostEffectTarget_tag *target, gfdEPLPostEffectParam_tag *param);
void gfdEPLPostEffectSetEnable(gfdEPLPostEffectFlags_tag *a0, char a1);
void gfdEPLPostEffectSetVisible(gfdEPLPostEffectFlags_tag *a0, char a1);
void gfdLensFlareDrawGlow(u32 a0, gfdLensFlareGlowParams_tag *a1);
void gfdEPLPostEffectStoreAsset(gfdEPLPostEffectHost_tag *a0, s64 a1);
#ifdef __cplusplus
}
#endif
