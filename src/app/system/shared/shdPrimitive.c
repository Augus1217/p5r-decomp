#include "include_asm.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdOt.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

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
#ifdef NON_MATCHING
// 14/33 words differ
void shdPrimRectangle2DOT(gfdRGBA *pRGBA, gfdRect *pRect, f32 z, char state_on, shdOt_t *pOt)
{
    u8 stateOn = state_on & 1;
    shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
    shdPrimRectangleData *data = (shdPrimRectangleData *)gfdMemAllocCore(28);
    *(gfdRGBA *)&data->rgba = *pRGBA;
    *(gfdRect *)data->unk4 = *pRect;
    data->z = z;
    data->stateOn = stateOn;
    packet->pCallback = (s64)shdPrimRectangle2DOT_func;
    packet[1].pData = (s64)data;
    shdOtLink(pOt, packet);
}

#else
#ifdef NON_MATCHING
// 13/36 words differ
void shdPrimRectangle2DOT(gfdRGBA *pRGBA, gfdRect *pRect, f32 z, char state_on, shdOt_t *pOt)
{
    u8 stateOn = state_on & 1;
    shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
    shdPrimRectangleData *data = (shdPrimRectangleData *)gfdMemAllocCore(28);

    *(gfdRGBA *)&data->rgba = *pRGBA;
    *(gfdRect *)data->unk4 = *pRect;
    data->z = z;
    data->stateOn = stateOn;
    packet->pCallback = (s64)shdPrimRectangle2DOT_func;
    packet[1].pData = (s64)data;
    shdOtLink(pOt, packet);
}
#else
INCLUDE_ASM(shdPrimRectangle2DOT);
#endif

#endif

#ifdef NON_MATCHING
// 1/21 words differ
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *pData)
{
    f32 z = pData->z;
    gfdRect *pRect = (gfdRect *)pData->unk4;
    u8 stateOn = pData->stateOn;
    shdPrimRectangle2D(drawTaskCurrentPrio(), &pData->rgba, pRect, stateOn, z);
    gfdMemFree(pData);
}

#else
#ifdef NON_MATCHING
// 1/21 words differ
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *pData)
{
    f32 z = pData->z;
    gfdRect *pRect = (gfdRect *)pData->unk4;
    u8 stateOn = pData->stateOn;
    shdPrimRectangle2D(drawTaskCurrentPrio(), &pData->rgba, pRect, stateOn, z);
    gfdMemFree(pData);
}

#else
#ifdef NON_MATCHING
// 1/24 words differ
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *pData)
{
    f32 z = pData->z;
    gfdRect *pRect = (gfdRect *)pData->unk4;
    char stateOn = pData->stateOn;

    shdPrimRectangle2D(drawTaskCurrentPrio(), (u32 *)&pData->rgba, pRect, stateOn, z);
    gfdMemFree(pData);
}
#else
INCLUDE_ASM(shdPrimRectangle2DOT_func);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/48 words differ
void shdPrimSprite2D_native(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    if (state_on & 1) {
        gfdRenderStateSet(prio, 1, 1);
        gfdRenderStateSet(prio, 3, 1);
        gfdRenderStateSet(prio, 4, 0);
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderStateSet(prio, 5, 1);
        gfdRenderSetBlendMode(prio, 1);
    }
    gfdPrimSprite2D(prio, pRGBA, pRect, pUV, z, pTexture);
}

#else
#ifdef NON_MATCHING
// 1/48 words differ
void shdPrimSprite2D_native(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    if (state_on & 1)
    {
        gfdRenderStateSet(prio, 1, 1);
        gfdRenderStateSet(prio, 3, 1);
        gfdRenderStateSet(prio, 4, 0);
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderStateSet(prio, 5, 1);
        gfdRenderSetBlendMode(prio, 1);
    }
    gfdPrimSprite2D(prio, pRGBA, pRect, pUV, z, pTexture);
}
#else
INCLUDE_ASM(shdPrimSprite2D_native);
#endif

#endif

#ifdef NON_MATCHING
// 1/25 words differ
void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    shdPrimSprite2D_native(drawTaskCurrentPrio(), pRGBA, pRect, pUV, z, pTexture, state_on & 1);
}

#else
#ifdef NON_MATCHING
// 1/25 words differ
void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    shdPrimSprite2D_native(drawTaskCurrentPrio(), pRGBA, pRect, pUV, z, pTexture, state_on & 1);
}

#else
#ifdef NON_MATCHING
// 1/28 words differ
void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    shdPrimSprite2D_native(drawTaskCurrentPrio(), pRGBA, pRect, pUV, z, pTexture, state_on & 1);
}
#else
INCLUDE_ASM(shdPrimSprite2D);
#endif

#endif

#endif

INCLUDE_ASM(shdIm2DRenderPrimitive_native);
#ifdef NON_MATCHING
// 8/22 words differ
void shdIm2DRenderPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture)
{
    shdIm2DRenderPrimitive_native(drawTaskCurrentPrio(), primType, (s64)pVertices, numVertices, flags, (s64)pTexture);
}

#else
#ifdef NON_MATCHING
// 8/22 words differ
void shdIm2DRenderPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture)
{
    shdIm2DRenderPrimitive_native(drawTaskCurrentPrio(), primType, (s64)pVertices, (u32)numVertices, flags, (s64)pTexture);
}

#else
INCLUDE_ASM(shdIm2DRenderPrimitive);
#endif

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
#ifdef NON_MATCHING
// 16/32 words differ
void shdIm2DRenderIndexedPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, gfdTexture *pTexture)
{
    shdIm2DRenderIndexedPrimitive_native(drawTaskCurrentPrio(), primType, (s64)pVertices, numVertices, (s64)pIndices, numIndices, 1, flags, (s64)pTexture);
}

#else
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive);
#endif

INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT);
void shdIm2DRenderIndexedPrimitiveG4OT(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, shdOt_t *pOt)
{
    if (!(flags & 1)) {
        s32 vertexSize = numVertices * 16;
        s32 indexSize = numIndices * 2;
        gfdIm2DVertexG4 *buf = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), indexSize + vertexSize);
        void *newIndices = buf + numVertices;
        gfdDevMemCopy(buf, pVertices, vertexSize);
        gfdDevMemCopy(newIndices, pIndices, indexSize);
        pIndices = newIndices;
        pVertices = buf;
    }
    shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
    shdPrimitiveG4IndexedOtDrawData *node = (shdPrimitiveG4IndexedOtDrawData *)gfdMemAllocCore(40);
    node->flags = primType;
    node->pVertices = (s64)pVertices;
    node->numVertices = numVertices;
    node->pIndices = (s64)pIndices;
    node->numIndices = numIndices;
    packet->pCallback = (s64)shdIm2DRenderIndexedPrimitiveG4OT_func;
    packet[1].pData = (s64)node;
    shdOtLink(pOt, packet);
}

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
#ifdef NON_MATCHING
// 13/20 words differ
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag)
{
    u32 prio = drawTaskCurrentPrio();
    bool src = srcFlag & 1;

    gfdRenderSetBlendOp(prio, 0, src ? 0 : 4);
    prio = drawTaskCurrentPrio();
    bool draw = drawFlag & 1;
    gfdRenderSetBlendFunc(prio, draw ? 4 : 0, draw ? 5 : 1, 4, 1);
}

#else
#ifdef NON_MATCHING
// 16/24 words differ
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, (srcFlag & 1) ? 0 : 4);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), (drawFlag & 1) ? 4 : 0, (drawFlag & 1) ? 5 : 1, 4, 1);
}
#else
INCLUDE_ASM(shdAlphaMask_BeforeMask);
#endif

#endif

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
#ifdef NON_MATCHING
// 1/21 words differ
void shdZMask_BeforeMain(char flag)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 1, 1);
    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 3, 0);
    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 6, (flag & 1) ? 3 : 6);
}

#else
#ifdef NON_MATCHING
// 9/24 words differ
void shdZMask_BeforeMain(char flag)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 0);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, (flag & 1) == 0 ? 6 : 3);
}
#else
INCLUDE_ASM(shdZMask_BeforeMain);
#endif

#endif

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
