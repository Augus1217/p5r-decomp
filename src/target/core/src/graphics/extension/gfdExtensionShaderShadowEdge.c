#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderShadowEdge.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdExtensionShaderShadowEdgeRelease);
u32 *gfdExtensionShaderShadowEdgeCreate(gfdExtensionShaderShadowEdgeParam *pParam, u32 size, char *file, u32 line)
{
    u32 *pEdge = (u32 *)gfdChipAllocCore(80);

    gfdDevMemSetZero(pEdge, 80);
    pEdge[0] = 0x10003;
    pEdge[6] = pParam->edgeMin;
    pEdge[7] = pParam->edgeMax;
    pEdge[8] = pParam->edgeBias;
    pEdge[9] = pParam->edgeScale;
    pEdge[10] = pParam->edgeColorR;
    pEdge[11] = pParam->edgeColorG;
    pEdge[12] = pParam->edgeColorB;
    pEdge[13] = pParam->edgeColorA;
    pEdge[14] = pParam->edgeOffsetX;
    pEdge[15] = pParam->edgeOffsetY;
    pEdge[16] = pParam->edgeWidth;
    pEdge[17] = pParam->edgeSoftness;
    pEdge[18] = pParam->edgeCount;
    return pEdge;
}

void *gfdExtensionShaderShadowEdgeStreamRead(gfdStream *pStream)
{
    f32 *pEdge = (f32 *)gfdChipAllocCore(80);

    gfdDevMemSetZero(pEdge, 80);
    *(u32 *)pEdge = 0x10003;
    pEdge[6] = gfdStreamReadFloat(pStream);
    pEdge[7] = gfdStreamReadFloat(pStream);
    pEdge[8] = gfdStreamReadFloat(pStream);
    pEdge[9] = gfdStreamReadFloat(pStream);
    pEdge[10] = gfdStreamReadFloat(pStream);
    pEdge[11] = gfdStreamReadFloat(pStream);
    pEdge[12] = gfdStreamReadFloat(pStream);
    pEdge[13] = gfdStreamReadFloat(pStream);
    pEdge[14] = gfdStreamReadFloat(pStream);
    pEdge[15] = gfdStreamReadFloat(pStream);
    pEdge[16] = gfdStreamReadFloat(pStream);
    pEdge[17] = gfdStreamReadFloat(pStream);
    *(u32 *)&pEdge[18] = gfdStreamReadUInt32(pStream);
    return pEdge;
}

s32 gfdExtensionShaderShadowEdgeStreamWrite(gfdStream *pStream, gfdExtensionShaderShadowEdge *pShadowEdge)
{
    s32 size = gfdStreamWriteFloat(pStream, pShadowEdge->lightColor.r);

    size += gfdStreamWriteFloat(pStream, pShadowEdge->lightColor.g);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->lightColor.b);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->lightColor.a);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->lightThreshold);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->lightFactor);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowColor.r);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowColor.g);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowColor.b);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowColor.a);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowThreshold);
    size += gfdStreamWriteFloat(pStream, pShadowEdge->shadowFactor);
    size += gfdStreamWriteUInt32(pStream, *(u32 *)&pShadowEdge->darkMapSpeed);
    return size;
}

INCLUDE_ASM(j_gfdChipFree_4);
