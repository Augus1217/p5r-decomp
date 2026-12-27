#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderEdge.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdExtensionShaderEdgeRelease_0);
#ifdef NON_MATCHING
// 10/21 words differ
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam *pParam, u32 a1, char *a2, u32 a3)
{
    u32 *p = (u32 *)gfdChipAllocCore(64);
    gfdDevMemSetZero(p, 64);
    p[0] = 0x10000;
    gfdExtensionShaderEdgeParam *dst = (gfdExtensionShaderEdgeParam *)p;
    dst->edgeMode = pParam->edgeMode;
    dst->edgeColor = pParam->edgeColor;
    dst->edgeWidth = pParam->edgeWidth;
    dst->edgeAlpha = pParam->edgeAlpha;
    dst->depthBias = pParam->depthBias;
    dst->blend = pParam->blend;
    dst->fill = pParam->fill;
    dst->stencil = pParam->stencil;
    dst->layer = pParam->layer;
    dst->priority = pParam->priority;
    return p;
}

#else
#ifdef NON_MATCHING
// 11/36 words differ
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam *pParam, u32 a1, char *a2, u32 a3)
{
    u32 *pHead = (u32 *)gfdChipAllocCore(64);
    gfdExtensionShaderEdgeParam *pDst;

    gfdDevMemSetZero(pHead, 64);
    *pHead = 0x10000;
    pDst = (gfdExtensionShaderEdgeParam *)pHead;
    pDst->edgeMode = pParam->edgeMode;
    pDst->edgeColor = pParam->edgeColor;
    pDst->edgeWidth = pParam->edgeWidth;
    pDst->edgeAlpha = pParam->edgeAlpha;
    pDst->depthBias = pParam->depthBias;
    pDst->blend = pParam->blend;
    pDst->fill = pParam->fill;
    pDst->stencil = pParam->stencil;
    pDst->layer = pParam->layer;
    pDst->priority = pParam->priority;
    return pHead;
}

#else
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam *pParam, u32 size, char *file, u32 line)
{
    u32 *pEdge = (u32 *)gfdChipAllocCore(64);

    gfdDevMemSetZero(pEdge, 64);
    pEdge[0] = 0x10000;
    pEdge[6] = pParam->edgeMode;
    pEdge[7] = pParam->edgeColor;
    pEdge[8] = pParam->edgeWidth;
    pEdge[9] = pParam->edgeAlpha;
    pEdge[10] = pParam->depthBias;
    pEdge[11] = pParam->blend;
    pEdge[12] = pParam->fill;
    pEdge[13] = pParam->stencil;
    pEdge[14] = pParam->layer;
    pEdge[15] = pParam->priority;
    return pEdge;
}

#endif

#endif

INCLUDE_ASM(gfdExtensionShaderEdgeStreamRead);
s32 gfdExtensionShaderEdgeStreamWrite(gfdStream *pStream, gfdExtensionShaderEdge *pEdge)
{
    s32 r = j_gfdStreamWriteBuffer(pStream, &pEdge->lightColor, 16);
    r += gfdStreamWriteFloat(pStream, pEdge->lightThreshold);
    r += gfdStreamWriteFloat(pStream, pEdge->lightFactor);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.r);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.g);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.b);
    r += gfdStreamWriteUInt32(pStream, *(u32 *)&pEdge->shadowColor.a);
    return r;
}

