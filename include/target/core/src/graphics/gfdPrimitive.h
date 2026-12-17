#pragma once

#include "types.h"
#include "forward.h"

struct gfdPrimHalfSize_tag
{
    f32 halfX;
    f32 halfY;
    f32 halfZ;
};
SIZE_ASSERT(gfdPrimHalfSize_tag, 12);
OFFSET_ASSERT(gfdPrimHalfSize_tag, halfX, 0);
OFFSET_ASSERT(gfdPrimHalfSize_tag, halfY, 4);
OFFSET_ASSERT(gfdPrimHalfSize_tag, halfZ, 8);

struct gfdPrimRect_tag
{
    s32 posX;
    s32 posY;
    f32 width;
    f32 height;
};
SIZE_ASSERT(gfdPrimRect_tag, 16);
OFFSET_ASSERT(gfdPrimRect_tag, posX, 0);
OFFSET_ASSERT(gfdPrimRect_tag, posY, 4);
OFFSET_ASSERT(gfdPrimRect_tag, width, 8);
OFFSET_ASSERT(gfdPrimRect_tag, height, 12);

struct gfdPrimVertexColors_tag
{
    u8 unk0[4];
    s32 colorA;
    s32 colorB;
    s32 colorC;
};
SIZE_ASSERT(gfdPrimVertexColors_tag, 16);
OFFSET_ASSERT(gfdPrimVertexColors_tag, unk0, 0);
OFFSET_ASSERT(gfdPrimVertexColors_tag, colorA, 4);
OFFSET_ASSERT(gfdPrimVertexColors_tag, colorB, 8);
OFFSET_ASSERT(gfdPrimVertexColors_tag, colorC, 12);

struct gfdRGBA_tag
{
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
SIZE_ASSERT(gfdRGBA_tag, 4);
OFFSET_ASSERT(gfdRGBA_tag, r, 0);
OFFSET_ASSERT(gfdRGBA_tag, g, 1);
OFFSET_ASSERT(gfdRGBA_tag, b, 2);
OFFSET_ASSERT(gfdRGBA_tag, a, 3);

struct gfdUnitPrimAttr_tag
{
    s32 posX;
    s32 posY;
    f32 posZ;
};
SIZE_ASSERT(gfdUnitPrimAttr_tag, 12);
OFFSET_ASSERT(gfdUnitPrimAttr_tag, posX, 0);
OFFSET_ASSERT(gfdUnitPrimAttr_tag, posY, 4);
OFFSET_ASSERT(gfdUnitPrimAttr_tag, posZ, 8);

struct gfdUnitPrimStyle_tag
{
    s64 posXY;
    s32 posZ;
    u8 pad_c[4];
};
SIZE_ASSERT(gfdUnitPrimStyle_tag, 16);
OFFSET_ASSERT(gfdUnitPrimStyle_tag, posXY, 0);
OFFSET_ASSERT(gfdUnitPrimStyle_tag, posZ, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPrimRectangle2D(u32 prio, gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, f32 z);
void gfdPrimRectangle2DVC(u32 layer, gfdPrimVertexColors_tag *colors, gfdPrimRect_tag *rect, f32 z);
void gfdPrimSprite2D(u32 prio, gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, gfdRect_tag *pUV, f32 z, gfdTexture_tag *pTexture);
void gfdPrimDrawQuad(u32 a0, u32 *a1, f32 *a2, gfdPrimRect_tag *a3, s64 a4, s64 a5, f32 a6);
void gfdPrimDrawQuadExt(u32 a0, u32 *a1, f32 *a2, gfdPrimRect_tag *a3, s64 a4, s64 a5, s64 a6, f32 a7);
void gfdPrimLine2D(u32 prio, gfdRGBA_tag *pRGBA, f32 x0, f32 y0, f32 x1, f32 y1, f32 z);
void gfdPrimLine3D(u32 prio, gfdRGBA_tag *pRGBA, _VmathPoint3 *p0, _VmathPoint3 *p1);
s64 gfdPrimCircleLine3D(u32 layer, gfdRGBA_tag *a1, gfdUnitPrimStyle_tag *a2, s32 *a4, f32 a5);
void gfdPrimCircleLine3D2(u32 prio, gfdRGBA_tag *pRGBA, f32 radius, _VmathMatrix4 *pMatrix);
void gfdPrimFloorLine3D(u32 prio, f32 size, _VmathMatrix4 *pMatrix);
s64 gfdPrimSphereLine3D(u32 layer, gfdRGBA_tag *a1, gfdUnitPrimAttr_tag *a2);
s64 gfdPrimCapsuleLine3D(u64 a0, gfdRGBA_tag *a1, u64 a2, f32 a3, f32 a4);
s64 gfdPrimCuboidLine3D(u32 layer, gfdRGBA_tag *a1, gfdPrimHalfSize_tag *a2, _VmathMatrix4 *matrix);
void gfdPrimCylinderLine3D(u32 prio, gfdRGBA_tag *pRGBA, f32 radius, f32 height, _VmathMatrix4 *pMatrix);
#ifdef __cplusplus
}
#endif
