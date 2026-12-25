#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderEdge.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdExtensionShaderEdgeRelease_0);
#ifdef NON_MATCHING
// 10/21 words differ
u32 *gfdExtensionShaderEdgeCreate(gfdExtensionShaderEdgeParam *a0, u32 a1, char *a2, u32 a3)
{
    u32 *p = (u32 *)gfdChipAllocCore(64);
    gfdDevMemSetZero(p, 64);
    p[0] = 0x10000;
    gfdExtensionShaderEdgeParam *dst = (gfdExtensionShaderEdgeParam *)p;
    dst->edgeMode = a0->edgeMode;
    dst->edgeColor = a0->edgeColor;
    dst->edgeWidth = a0->edgeWidth;
    dst->edgeAlpha = a0->edgeAlpha;
    dst->depthBias = a0->depthBias;
    dst->blend = a0->blend;
    dst->fill = a0->fill;
    dst->stencil = a0->stencil;
    dst->layer = a0->layer;
    dst->priority = a0->priority;
    return p;
}
#else
INCLUDE_ASM(gfdExtensionShaderEdgeCreate);
#endif

INCLUDE_ASM(gfdExtensionShaderEdgeStreamRead);
#ifdef NON_MATCHING
// 1/38 words differ
s32 gfdExtensionShaderEdgeStreamWrite(gfdStream *pStream, gfdExtensionShaderEdge *pEdge)
{
    s32 r = (s32)j_gfdStreamWriteBuffer(pStream, (u64)&pEdge->lightColor, 16);
    r += gfdStreamWriteFloat(pStream, pEdge->lightThreshold);
    r += gfdStreamWriteFloat(pStream, pEdge->lightFactor);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.r);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.g);
    r += gfdStreamWriteFloat(pStream, pEdge->shadowColor.b);
    r += gfdStreamWriteUInt32(pStream, *(u32 *)&pEdge->shadowColor.a);
    return r;
}
#else
INCLUDE_ASM(gfdExtensionShaderEdgeStreamWrite);
#endif
