#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x80.
typedef struct gfdLensFlareCreateWork_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 index; ///< 0x10
    s32 scale; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pItemArray; ///< 0x20
    s64 fadeIn; ///< 0x28
    s64 fadeOut; ///< 0x30
    s64 pulse; ///< 0x38
    s64 angle; ///< 0x40
    s64 radius; ///< 0x48
    s64 falloff; ///< 0x50
    s64 intensity; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s32 param; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 pOwner; ///< 0x70
    s32 alpha; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} gfdLensFlareCreateWork;
SIZE_ASSERT(gfdLensFlareCreateWork, 128);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk0, 0);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk4, 4);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk8, 8);
OFFSET_ASSERT(gfdLensFlareCreateWork, unkc, 12);
OFFSET_ASSERT(gfdLensFlareCreateWork, index, 16);
OFFSET_ASSERT(gfdLensFlareCreateWork, scale, 24);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk1c, 28);
OFFSET_ASSERT(gfdLensFlareCreateWork, pItemArray, 32);
OFFSET_ASSERT(gfdLensFlareCreateWork, fadeIn, 40);
OFFSET_ASSERT(gfdLensFlareCreateWork, fadeOut, 48);
OFFSET_ASSERT(gfdLensFlareCreateWork, pulse, 56);
OFFSET_ASSERT(gfdLensFlareCreateWork, angle, 64);
OFFSET_ASSERT(gfdLensFlareCreateWork, radius, 72);
OFFSET_ASSERT(gfdLensFlareCreateWork, falloff, 80);
OFFSET_ASSERT(gfdLensFlareCreateWork, intensity, 88);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk60, 96);
OFFSET_ASSERT(gfdLensFlareCreateWork, param, 104);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk6c, 108);
OFFSET_ASSERT(gfdLensFlareCreateWork, pOwner, 112);
OFFSET_ASSERT(gfdLensFlareCreateWork, alpha, 120);
OFFSET_ASSERT(gfdLensFlareCreateWork, unk7c, 124);

/// Size 0x18.
typedef struct gfdLensFlareLight_tag
{
    u8 unk0[20]; ///< 0x0
    s32 flags; ///< 0x14
} gfdLensFlareLight;
SIZE_ASSERT(gfdLensFlareLight, 24);
OFFSET_ASSERT(gfdLensFlareLight, unk0, 0);
OFFSET_ASSERT(gfdLensFlareLight, flags, 20);

/// Size 0xF8.
typedef struct gfdLensFlarePartsRender_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 unk20; ///< 0x20
    u8 unk24[76]; ///< 0x24
    s64 pBuffer; ///< 0x70
    s32 scale; ///< 0x78
    u8 unk7c[116]; ///< 0x7C
    s32 unkf0; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
} gfdLensFlarePartsRender;
SIZE_ASSERT(gfdLensFlarePartsRender, 248);
OFFSET_ASSERT(gfdLensFlarePartsRender, unk0, 0);
OFFSET_ASSERT(gfdLensFlarePartsRender, flags, 16);
OFFSET_ASSERT(gfdLensFlarePartsRender, unk14, 20);
OFFSET_ASSERT(gfdLensFlarePartsRender, unk20, 32);
OFFSET_ASSERT(gfdLensFlarePartsRender, unk24, 36);
OFFSET_ASSERT(gfdLensFlarePartsRender, pBuffer, 112);
OFFSET_ASSERT(gfdLensFlarePartsRender, scale, 120);
OFFSET_ASSERT(gfdLensFlarePartsRender, unk7c, 124);
OFFSET_ASSERT(gfdLensFlarePartsRender, unkf0, 240);
OFFSET_ASSERT(gfdLensFlarePartsRender, unkf4, 244);

/// Size 0x18.
typedef struct gfdLensFlareParts_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
} gfdLensFlareParts;
SIZE_ASSERT(gfdLensFlareParts, 24);
OFFSET_ASSERT(gfdLensFlareParts, unk0, 0);
OFFSET_ASSERT(gfdLensFlareParts, flags, 16);
OFFSET_ASSERT(gfdLensFlareParts, unk14, 20);

/// Size 0x20.
typedef struct gfdLensFlareState_tag
{
    u8 unk0[24]; ///< 0x0
    f32 alpha; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdLensFlareState;
SIZE_ASSERT(gfdLensFlareState, 32);
OFFSET_ASSERT(gfdLensFlareState, unk0, 0);
OFFSET_ASSERT(gfdLensFlareState, alpha, 24);
OFFSET_ASSERT(gfdLensFlareState, unk1c, 28);

/// Size 0x80.
typedef struct gfdLensFlare_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 layer; ///< 0x10
    s32 color; ///< 0x14
    f32 scale; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pItemList; ///< 0x20
    f32 rotation; ///< 0x28
    s32 count; ///< 0x2C
    f32 rectX; ///< 0x30
    f32 rectY; ///< 0x34
    f32 rectW; ///< 0x38
    f32 rectH; ///< 0x3C
    f32 angle; ///< 0x40
    s32 packedColor; ///< 0x44
    f32 colorR; ///< 0x48
    f32 colorG; ///< 0x4C
    f32 colorB; ///< 0x50
    f32 colorA; ///< 0x54
    f32 depth; ///< 0x58
    f32 time; ///< 0x5C
    u8 unk60[8]; ///< 0x60
    s32 typeIndex; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 pRenderFloat; ///< 0x70
    f32 intensity; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
} gfdLensFlare;
SIZE_ASSERT(gfdLensFlare, 128);
OFFSET_ASSERT(gfdLensFlare, posX, 0);
OFFSET_ASSERT(gfdLensFlare, posY, 4);
OFFSET_ASSERT(gfdLensFlare, posZ, 8);
OFFSET_ASSERT(gfdLensFlare, unkc, 12);
OFFSET_ASSERT(gfdLensFlare, layer, 16);
OFFSET_ASSERT(gfdLensFlare, color, 20);
OFFSET_ASSERT(gfdLensFlare, scale, 24);
OFFSET_ASSERT(gfdLensFlare, unk1c, 28);
OFFSET_ASSERT(gfdLensFlare, pItemList, 32);
OFFSET_ASSERT(gfdLensFlare, rotation, 40);
OFFSET_ASSERT(gfdLensFlare, count, 44);
OFFSET_ASSERT(gfdLensFlare, rectX, 48);
OFFSET_ASSERT(gfdLensFlare, rectY, 52);
OFFSET_ASSERT(gfdLensFlare, rectW, 56);
OFFSET_ASSERT(gfdLensFlare, rectH, 60);
OFFSET_ASSERT(gfdLensFlare, angle, 64);
OFFSET_ASSERT(gfdLensFlare, packedColor, 68);
OFFSET_ASSERT(gfdLensFlare, colorR, 72);
OFFSET_ASSERT(gfdLensFlare, colorG, 76);
OFFSET_ASSERT(gfdLensFlare, colorB, 80);
OFFSET_ASSERT(gfdLensFlare, colorA, 84);
OFFSET_ASSERT(gfdLensFlare, depth, 88);
OFFSET_ASSERT(gfdLensFlare, time, 92);
OFFSET_ASSERT(gfdLensFlare, unk60, 96);
OFFSET_ASSERT(gfdLensFlare, typeIndex, 104);
OFFSET_ASSERT(gfdLensFlare, unk6c, 108);
OFFSET_ASSERT(gfdLensFlare, pRenderFloat, 112);
OFFSET_ASSERT(gfdLensFlare, intensity, 120);
OFFSET_ASSERT(gfdLensFlare, unk7c, 124);

#ifdef __cplusplus
extern "C" {
#endif
gfdLensFlare *gfdLensFlareCreate(u32 temp);
void gfdLensFlareRelease(gfdLensFlare *lensFlare);
void gfdLensFlareRelease_0(gfdLensFlareReleaseWork *flare) HIDDEN;
void gfdLensFlareRender(u32 prio, gfdLensFlare *pLensFlare);
f32 *gfdLensFlareReadDepth(s64 a1, f32 **a2) HIDDEN;
void gfdLensFlareRenderGlowCircle(u32 prio, gfdCommonVec2 *pPosition, f32 scale, u32 color, f32 radius, f32 splitRate, f32 splitAlpha);
void gfdLensFlareSetLightPosition(gfdLensFlare *pLensFlare, _VmathPoint3 *pPos);
void gfdLensFlareSetLightColor(gfdLensFlare *pLensFlare, gfdRGBA *pColor);
void gfdLensFlareGetColor(gfdLensFlareLight *pLight, u32 *pColor);
void gfdLensFlareSetBrightness(gfdLensFlareState *pState, f32 brightness);
void gfdLensFlareSetParam(gfdLensFlareCreateWork *a0, s32 paramValue);
void gfdLensFlarePartsSetEnable(gfdLensFlareParts *pParts, s32 enable);
void gfdLensFlarePartsSetBit1(gfdLensFlareParts *pParts, bool bEnable);
void gfdLensFlarePartsSetBit2(gfdLensFlareParts *pParts, bool bEnable);
void gfdLensFlarePartsRenderSetActive(gfdLensFlarePartsRender *pRender, bool bActive);
extern gfdCommonVec2 _assetAdjustment[27];
#ifdef __cplusplus
}
#endif
