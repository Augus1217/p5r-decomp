#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderEdge.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdExtensionShaderEdgeRelease_0);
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


void *gfdExtensionShaderEdgeStreamRead(gfdStream *pStream)
{
    gfdExtensionShaderEdge *pEdge = (gfdExtensionShaderEdge *)gfdChipAllocCore(64);
    u32 *pFlags = (u32 *)&pEdge->shadowColor.a;
    u32 version;

    gfdDevMemSetZero(pEdge, 64);
    pEdge->object.id = 0x10000;
    if (pStream->header.version > 0x1104500) {
        gfdStreamReadFloatArray(pStream, &pEdge->lightColor.r, 16);
        pEdge->lightThreshold = gfdStreamReadFloat(pStream);
        pEdge->lightFactor = gfdStreamReadFloat(pStream);
        pEdge->shadowColor.r = gfdStreamReadFloat(pStream);
        pEdge->shadowColor.g = gfdStreamReadFloat(pStream);
        pEdge->shadowColor.b = gfdStreamReadFloat(pStream);
        *pFlags = gfdStreamReadUInt32(pStream);
    } else {
        *pFlags = 0;
        version = pStream->header.version;
        gfdStreamReadFloatArray(pStream, &pEdge->lightColor.r, 16);
        pEdge->lightThreshold = gfdStreamReadFloat(pStream);
        pEdge->lightFactor = gfdStreamReadFloat(pStream);
        if (version > 0x1104220) {
            pEdge->shadowColor.r = gfdStreamReadFloat(pStream);
            pEdge->shadowColor.g = gfdStreamReadFloat(pStream);
            pEdge->shadowColor.b = gfdStreamReadFloat(pStream);
            if (gfdStreamReadUInt8(pStream) & 0xFF) {
                *pFlags |= 1;
            }
            if (gfdStreamReadUInt8(pStream) & 0xFF) {
                *pFlags |= 2;
            }
            if (gfdStreamReadUInt8(pStream) & 0xFF) {
                *pFlags |= 4;
            }
            if (pStream->header.version > 0x1104260 && (gfdStreamReadUInt8(pStream) & 0xFF)) {
                *pFlags |= 8;
            }
        } else {
            pEdge->shadowColor.r = 0.25f;
            pEdge->shadowColor.g = gfdStreamReadFloat(pStream);
            pEdge->shadowColor.b = gfdStreamReadFloat(pStream);
        }
    }
    return pEdge;
}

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

