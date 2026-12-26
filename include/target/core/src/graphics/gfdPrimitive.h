#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct gfdPrimHalfSize_tag
{
    f32 halfX; ///< 0x0
    f32 halfY; ///< 0x4
    f32 halfZ; ///< 0x8
} gfdPrimHalfSize;
SIZE_ASSERT(gfdPrimHalfSize, 12);
OFFSET_ASSERT(gfdPrimHalfSize, halfX, 0);
OFFSET_ASSERT(gfdPrimHalfSize, halfY, 4);
OFFSET_ASSERT(gfdPrimHalfSize, halfZ, 8);

/// Size 0x10.
typedef struct gfdPrimRect_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    f32 width; ///< 0x8
    f32 height; ///< 0xC
} gfdPrimRect;
SIZE_ASSERT(gfdPrimRect, 16);
OFFSET_ASSERT(gfdPrimRect, posX, 0);
OFFSET_ASSERT(gfdPrimRect, posY, 4);
OFFSET_ASSERT(gfdPrimRect, width, 8);
OFFSET_ASSERT(gfdPrimRect, height, 12);

/// Size 0x10.
typedef struct gfdPrimVertexColors_tag
{
    u8 alpha; ///< 0x0
    u8 red; ///< 0x1
    s8 green; ///< 0x2
    s8 blue; ///< 0x3
    s32 colorA; ///< 0x4
    s32 colorB; ///< 0x8
    s32 colorC; ///< 0xC
} gfdPrimVertexColors;
SIZE_ASSERT(gfdPrimVertexColors, 16);
OFFSET_ASSERT(gfdPrimVertexColors, alpha, 0);
OFFSET_ASSERT(gfdPrimVertexColors, red, 1);
OFFSET_ASSERT(gfdPrimVertexColors, green, 2);
OFFSET_ASSERT(gfdPrimVertexColors, blue, 3);
OFFSET_ASSERT(gfdPrimVertexColors, colorA, 4);
OFFSET_ASSERT(gfdPrimVertexColors, colorB, 8);
OFFSET_ASSERT(gfdPrimVertexColors, colorC, 12);

/// Size 0x4.
typedef struct gfdRGBA_tag
{
    u8 r; ///< 0x0
    u8 g; ///< 0x1
    u8 b; ///< 0x2
    u8 a; ///< 0x3
} gfdRGBA;
SIZE_ASSERT(gfdRGBA, 4);
OFFSET_ASSERT(gfdRGBA, r, 0);
OFFSET_ASSERT(gfdRGBA, g, 1);
OFFSET_ASSERT(gfdRGBA, b, 2);
OFFSET_ASSERT(gfdRGBA, a, 3);

/// Size 0xC.
typedef struct gfdUnitPrimAttr_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} gfdUnitPrimAttr;
SIZE_ASSERT(gfdUnitPrimAttr, 12);
OFFSET_ASSERT(gfdUnitPrimAttr, posX, 0);
OFFSET_ASSERT(gfdUnitPrimAttr, posY, 4);
OFFSET_ASSERT(gfdUnitPrimAttr, posZ, 8);

/// Size 0x10.
typedef struct gfdUnitPrimStyle_tag
{
    s64 posXY; ///< 0x0
    s32 posZ; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} gfdUnitPrimStyle;
SIZE_ASSERT(gfdUnitPrimStyle, 16);
OFFSET_ASSERT(gfdUnitPrimStyle, posXY, 0);
OFFSET_ASSERT(gfdUnitPrimStyle, posZ, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPrimRectangle2D(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, f32 z);
void gfdPrimRectangle2DVC(u32 layer, gfdPrimVertexColors *colors, gfdPrimRect *rect, f32 z);
void gfdPrimSprite2D(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture);
void gfdPrimDrawQuad(u32 prio, u32 *pColor, f32 *pRect, gfdPrimRect *pUVRect, s64 pTexture0, s64 pTexture1, f32 z);
void gfdPrimDrawQuadExt(u32 prio, u32 *pColor, f32 *pRect, gfdPrimRect *pUVRect, s64 pTexture0, s64 pTexture1, s64 pTexture2, f32 z);
void gfdPrimLine2D(u32 prio, gfdRGBA *pRGBA, f32 x0, f32 y0, f32 x1, f32 y1, f32 z);
void gfdPrimLine3D(u32 prio, gfdRGBA *pRGBA, _VmathPoint3 *p0, _VmathPoint3 *p1);
s64 gfdPrimCircleLine3D(u32 layer, gfdRGBA *a1, gfdUnitPrimStyle *a2, s32 *a4, f32 a5);
void gfdPrimCircleLine3D2(u32 prio, gfdRGBA *pRGBA, f32 radius, _VmathMatrix4 *pMatrix);
void gfdPrimFloorLine3D(u32 prio, f32 size, _VmathMatrix4 *pMatrix);
s64 gfdPrimSphereLine3D(u32 layer, gfdRGBA *a1, gfdUnitPrimAttr *a2);
s64 gfdPrimCapsuleLine3D(u64 a0, gfdRGBA *a1, u64 a2, f32 a3, f32 a4);
s64 gfdPrimCuboidLine3D(u32 layer, gfdRGBA *a1, gfdPrimHalfSize *a2, _VmathMatrix4 *matrix);
void gfdPrimCylinderLine3D(u32 prio, gfdRGBA *pRGBA, f32 radius, f32 height, _VmathMatrix4 *pMatrix);
extern _VmathMatrix4 *fldIdentityMatrix HIDDEN;
#ifdef __cplusplus
}
#endif
