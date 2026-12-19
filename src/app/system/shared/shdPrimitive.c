#include "include_asm.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(shdPrimCurrentRenderPrio);
INCLUDE_ASM(shdRenderState2DPresetPrio);
INCLUDE_ASM(shdPrimRectangle2D);
INCLUDE_ASM(shdPrimRectangle2DCurrentPrio);
INCLUDE_ASM(shdPrimRectangle2DOT);
INCLUDE_ASM(shdPrimRectangle2DOT_func);
INCLUDE_ASM(shdPrimSprite2D_native);
INCLUDE_ASM(shdPrimSprite2D);
INCLUDE_ASM(shdIm2DRenderPrimitive_native);
INCLUDE_ASM(shdIm2DRenderPrimitive);
INCLUDE_ASM(shdIm2DRenderPrimitiveOT);
INCLUDE_ASM(shdIm2DRenderPrimitiveOT_func);
INCLUDE_ASM(j_gfdIm2DRenderPrimitiveG4);
INCLUDE_ASM(shdIm2DRenderPrimitiveG4);
INCLUDE_ASM(shdIm2DRenderPrimitiveG4OT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive_native);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4OT);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4_native);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4OT_func);
#ifdef NON_MATCHING
// 15/18 words differ
void shdAlphaMask_BeforeClear(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 9, 1);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 0, 1, 1, 0);
}

#else
INCLUDE_ASM(shdAlphaMask_BeforeClear);
#endif

INCLUDE_ASM(shdAlphaMask_BeforeMask);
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

#ifdef NON_MATCHING
// 15/18 words differ
void shdAlphaMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 32, 15);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 4, 5, 4, 5);
}

#else
INCLUDE_ASM(shdAlphaMask_AfterMain);
#endif

#ifdef NON_MATCHING
// 15/18 words differ
void shdZMask_BeforeMask(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}

#else
INCLUDE_ASM(shdZMask_BeforeMask);
#endif

INCLUDE_ASM(shdZMask_BeforeMain);
#ifdef NON_MATCHING
// 14/18 words differ
void shdZMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 0);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 2);
}

#else
INCLUDE_ASM(shdZMask_AfterMain);
#endif

#ifdef NON_MATCHING
// 16/18 words differ
s64 shdPrimitiveResetRenderState(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    return gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}

#else
INCLUDE_ASM(shdPrimitiveResetRenderState);
#endif

INCLUDE_ASM(shdStencilTest_BeforeTest);
void shdStencilTest_BeforeMain(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
}

INCLUDE_ASM(shdStencilTest_SetStencilValue);
INCLUDE_ASM(shdStencilTest_AfterMain);
