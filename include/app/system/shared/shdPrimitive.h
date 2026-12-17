#pragma once

#include "types.h"
#include "forward.h"

struct gfdIm2DVertexG4_tag
{
    f32 x;
    f32 y;
    f32 z;
    s32 rgba;
};
SIZE_ASSERT(gfdIm2DVertexG4_tag, 16);
OFFSET_ASSERT(gfdIm2DVertexG4_tag, x, 0);
OFFSET_ASSERT(gfdIm2DVertexG4_tag, y, 4);
OFFSET_ASSERT(gfdIm2DVertexG4_tag, z, 8);
OFFSET_ASSERT(gfdIm2DVertexG4_tag, rgba, 12);

struct gfdRect_tag
{
    f32 x;
    f32 y;
    f32 w;
    f32 h;
};
SIZE_ASSERT(gfdRect_tag, 16);
OFFSET_ASSERT(gfdRect_tag, x, 0);
OFFSET_ASSERT(gfdRect_tag, y, 4);
OFFSET_ASSERT(gfdRect_tag, w, 8);
OFFSET_ASSERT(gfdRect_tag, h, 12);

struct shdPrimRectangleData_tag
{
    u8 unk0[20];
    f32 z;
    u8 stateOn;
    u8 unk19[7];
};
SIZE_ASSERT(shdPrimRectangleData_tag, 32);
OFFSET_ASSERT(shdPrimRectangleData_tag, unk0, 0);
OFFSET_ASSERT(shdPrimRectangleData_tag, z, 20);
OFFSET_ASSERT(shdPrimRectangleData_tag, stateOn, 24);
OFFSET_ASSERT(shdPrimRectangleData_tag, unk19, 25);

struct shdPrimitiveG4DrawData_tag
{
    u8 unk0[8];
    s64 pVertices;
    s32 numVertices;
    u8 unk14[4];
};
SIZE_ASSERT(shdPrimitiveG4DrawData_tag, 24);
OFFSET_ASSERT(shdPrimitiveG4DrawData_tag, unk0, 0);
OFFSET_ASSERT(shdPrimitiveG4DrawData_tag, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveG4DrawData_tag, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveG4DrawData_tag, unk14, 20);

struct shdPrimitiveG4IndexedOtDrawData_tag
{
    u8 unk0[8];
    s64 pVertices;
    s32 numVertices;
    u8 unk14[4];
    s64 pIndices;
    s32 numIndices;
    u8 unk24[4];
};
SIZE_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, 40);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, unk0, 0);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, unk14, 20);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, pIndices, 24);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, numIndices, 32);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData_tag, unk24, 36);

struct shdPrimitiveIndexedOtDrawData_tag
{
    u8 unk0[8];
    s64 pVertices;
    s32 numVertices;
    u8 unk14[4];
    s64 pIndices;
    s32 numIndices;
    u8 unk24[4];
    s64 pUserData;
};
SIZE_ASSERT(shdPrimitiveIndexedOtDrawData_tag, 48);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, unk0, 0);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, unk14, 20);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, pIndices, 24);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, numIndices, 32);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, unk24, 36);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData_tag, pUserData, 40);

struct shdPrimitiveOtDrawData_tag
{
    u8 unk0[8];
    s64 pVertices;
    s32 numPrims;
    u8 unk14[4];
    s64 pIndices;
};
SIZE_ASSERT(shdPrimitiveOtDrawData_tag, 32);
OFFSET_ASSERT(shdPrimitiveOtDrawData_tag, unk0, 0);
OFFSET_ASSERT(shdPrimitiveOtDrawData_tag, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveOtDrawData_tag, numPrims, 16);
OFFSET_ASSERT(shdPrimitiveOtDrawData_tag, unk14, 20);
OFFSET_ASSERT(shdPrimitiveOtDrawData_tag, pIndices, 24);

#ifdef __cplusplus
extern "C" {
#endif
u32 shdPrimCurrentRenderPrio(void);
void shdRenderState2DPresetPrio(u32 prio);
s64 shdPrimRectangle2D(u32 a1, u32 *a1_, gfdRect_tag *a3, char a4, f32 a5);
s64 shdPrimRectangle2DCurrentPrio(u32 *color, gfdRect_tag *a1, u64 a2, long double a3);
void shdPrimRectangle2DOT(gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, f32 z, char state_on, shdOt_tag *pOt);
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData_tag *a1);
void shdPrimSprite2D_native(u32 prio, gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, gfdRect_tag *pUV, f32 z, gfdTexture_tag *pTexture, char state_on);
void shdPrimSprite2D(gfdRGBA_tag *pRGBA, gfdRect_tag *pRect, gfdRect_tag *pUV, f32 z, gfdTexture_tag *pTexture, char state_on);
s64 shdIm2DRenderPrimitive_native(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void shdIm2DRenderPrimitive(u8 primType, gfdIm2DVertex_tag *pVertices, s32 numVertices, u32 flags, gfdTexture_tag *pTexture);
s64 shdIm2DRenderPrimitiveOT(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6);
void shdIm2DRenderPrimitiveOT_func(s64 a0, shdPrimitiveOtDrawData_tag *a1);
s64 j_gfdIm2DRenderPrimitiveG4(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void shdIm2DRenderPrimitiveG4(u8 primType, gfdIm2DVertexG4_tag *pVertices, s32 numVertices, u32 flags);
void shdIm2DRenderPrimitiveG4OT_func(s64 a0, shdPrimitiveG4DrawData_tag *a1);
s64 shdIm2DRenderIndexedPrimitive_native(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
void shdIm2DRenderIndexedPrimitive(u8 primType, gfdIm2DVertex_tag *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, gfdTexture_tag *pTexture);
s64 shdIm2DRenderIndexedPrimitiveOT(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
void shdIm2DRenderIndexedPrimitiveG4OT(u8 primType, gfdIm2DVertexG4_tag *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, shdOt_tag *pOt);
void shdIm2DRenderIndexedPrimitiveOT_func(s64 a0, shdPrimitiveIndexedOtDrawData_tag *a1);
void shdIm2DRenderIndexedPrimitiveG4_native(u32 prio, u8 primType, gfdIm2DVertexG4_tag *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags);
void shdIm2DRenderIndexedPrimitiveG4(u8 primType, gfdIm2DVertexG4_tag *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags);
void shdIm2DRenderIndexedPrimitiveG4OT_func(s64 a0, shdPrimitiveG4IndexedOtDrawData_tag *a1);
void shdAlphaMask_BeforeClear(void);
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag);
void shdAlphaMask_DrawTexAlpha(void);
void shdAlphaMask_BeforeMain(void);
void shdAlphaMask_AfterMain(void);
void shdZMask_BeforeMask(void);
void shdZMask_BeforeMain(char flag);
void shdZMask_AfterMain(void);
s64 shdPrimitiveResetRenderState(void);
void shdStencilTest_BeforeTest(void);
void shdStencilTest_BeforeMain(void);
void shdStencilTest_SetStencilValue(u8 val);
void shdStencilTest_AfterMain(void);
#ifdef __cplusplus
}
#endif
