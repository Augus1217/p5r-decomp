#include "include_asm.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(shdPrimCurrentRenderPrio);
void shdRenderState2DPresetPrio(u32 prio)
{
    gfdRenderStateSet(prio, 1, 1);
    gfdRenderStateSet(prio, 3, 1);
    gfdRenderStateSet(prio, 4, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderStateSet(prio, 5, 1);
    gfdRenderSetBlendMode(prio, 1);
}

INCLUDE_ASM(shdPrimRectangle2D);
INCLUDE_ASM(shdPrimRectangle2DCurrentPrio);
INCLUDE_ASM(shdPrimRectangle2DOT);
#ifdef NON_MATCHING
// 1/21 words differ
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *a1)
{
    f32 z = a1->z;
    gfdRect *pRect = (gfdRect *)a1->unk4;
    u8 stateOn = a1->stateOn;
    shdPrimRectangle2D(drawTaskCurrentPrio(), &a1->rgba, pRect, stateOn, z);
    gfdMemFree(a1);
}
#else
INCLUDE_ASM(shdPrimRectangle2DOT_func);
#endif

INCLUDE_ASM(shdPrimSprite2D_native);
#ifdef NON_MATCHING
// 1/25 words differ
void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    shdPrimSprite2D_native(drawTaskCurrentPrio(), pRGBA, pRect, pUV, z, pTexture, state_on & 1);
}
#else
INCLUDE_ASM(shdPrimSprite2D);
#endif

INCLUDE_ASM(shdIm2DRenderPrimitive_native);
#ifdef NON_MATCHING
// 8/22 words differ
void shdIm2DRenderPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture)
{
    shdIm2DRenderPrimitive_native(drawTaskCurrentPrio(), primType, (s64)pVertices, numVertices, flags, (s64)pTexture);
}
#else
INCLUDE_ASM(shdIm2DRenderPrimitive);
#endif

INCLUDE_ASM(shdIm2DRenderPrimitiveOT);
INCLUDE_ASM(shdIm2DRenderPrimitiveOT_func);
INCLUDE_ASM(j_gfdIm2DRenderPrimitiveG4);
#ifdef NON_MATCHING
// 1/17 words differ
void shdIm2DRenderPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    gfdIm2DRenderPrimitiveG4(drawTaskCurrentPrio(), primType, pVertices, numVertices, flags);
}
#else
INCLUDE_ASM(shdIm2DRenderPrimitiveG4);
#endif

INCLUDE_ASM(shdIm2DRenderPrimitiveG4OT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive_native);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4OT);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4_native);
#ifdef NON_MATCHING
// 1/24 words differ
void shdIm2DRenderIndexedPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags)
{
    gfdIm2DRenderIndexedPrimitiveG4(drawTaskCurrentPrio(), primType, pVertices, numVertices, pIndices, numIndices, 1, flags);
}
#else
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4);
#endif

INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4OT_func);
void shdAlphaMask_BeforeClear(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 9, 1);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 0, 1, 1, 0);
}


#ifdef NON_MATCHING
// 13/20 words differ
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, (srcFlag & 1) ? 0 : 4);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), (drawFlag & 1) ? 4 : 0, (drawFlag & 1) ? 5 : 1, 4, 1);
}
#else
INCLUDE_ASM(shdAlphaMask_BeforeMask);
#endif

void shdAlphaMask_DrawTexAlpha(void)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 2);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 0, 1, 1, 1);
}

void shdAlphaMask_BeforeMain(void)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 8, 9, 0, 1);
}

void shdAlphaMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 32, 15);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 4, 5, 4, 5);
}


void shdZMask_BeforeMask(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}


#ifdef NON_MATCHING
// 9/22 words differ
void shdZMask_BeforeMain(char flag)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 0);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, (flag & 1) ? 3 : 6);
}
#else
INCLUDE_ASM(shdZMask_BeforeMain);
#endif

void shdZMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 0);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 2);
}


void shdPrimitiveResetRenderState(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}


void shdStencilTest_BeforeTest(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderClearSurface(prio, 4);
    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 3);
    gfdRenderSetStencilFunc(prio, 7, 0xFF, 0xFF);
}

void shdStencilTest_BeforeMain(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
}

void shdStencilTest_SetStencilValue(u8 val)
{
    gfdRenderSetStencilFunc(drawTaskCurrentPrio(), 2, val, 0xFF);
}

void shdStencilTest_AfterMain()
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 0);
}
