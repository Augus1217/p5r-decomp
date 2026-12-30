#include "include_asm.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

#ifdef NON_MATCHING
// 3/76 words differ
void gfdIm2DRenderPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, void *pExtra)
{
    if ((flags & 1) == 0) {
        s32 size = numVertices * 24;
        gfdIm2DVertex *pCopy = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);
        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    void **ppVariant;
    if ((flags & 2) != 0) {
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pGlobal->gfdIm2DShaderVertexAlt);
        ppVariant = (flags & 8) != 0 ? &pGlobal->gfdIm2DNeedleShader : ((flags & 0x10) != 0 ? &pGlobal->gfdIm2DNeedleFragment : &pGlobal->gfdIm2DShaderState);
    } else {
        gfdShaderVertex **ppVertex = (flags & 4) == 0 ? &pGlobal->gfdIm2DShaderVertexTex : &pGlobal->gfdIm2DShaderVertex;
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
        ppVariant = &pGlobal->gfdIm2DShaderProgram;
    }
    gfdShaderSetVariant(prio, (gfdShaderFragmentRef *)*ppVariant);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (s64)pVertices, 24, 322, (const char *)pExtra);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
#ifdef NON_MATCHING
// 10/76 words differ
void gfdIm2DRenderPrimitive(u32 prio, u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, void *pExtra)
{
    if ((flags & 1) == 0) {
        s32 size = numVertices * 24;
        gfdIm2DVertex *pCopy = (gfdIm2DVertex *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);
        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    void **ppVariant;
    if ((flags & 2) != 0) {
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pGlobal->gfdIm2DShaderVertexAlt);
        ppVariant = (flags & 8) != 0 ? &pGlobal->gfdIm2DNeedleShader : ((flags & 0x10) != 0 ? &pGlobal->gfdIm2DNeedleFragment : &pGlobal->gfdIm2DShaderState);
    } else {
        gfdShaderVertex **ppVertex = (flags & 4) == 0 ? &pGlobal->gfdIm2DShaderVertexTex : &pGlobal->gfdIm2DShaderVertex;
        gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
        ppVariant = &pGlobal->gfdIm2DShaderProgram;
    }
    gfdShaderSetVariant(prio, (gfdShaderFragmentRef *)*ppVariant);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, pVertices, 24, 322, (const char *)pExtra);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}
#else
INCLUDE_ASM(gfdIm2DRenderPrimitive);
#endif

#endif

INCLUDE_ASM(gfdIm2DRenderVertices);
INCLUDE_ASM(gfdIm2DRenderVerticesAlt);
INCLUDE_ASM(gfdIm2DRenderIndexedPrimitive);
#ifdef NON_MATCHING
// 43/152 words differ
void gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    if ((flags & 1) == 0) {
        s32 size = numVertices * 16;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);
        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)((flags & 4) != 0 ? pGlobal->gfdIm2DG4ShaderVertex : pGlobal->gfdIm2DG4ShaderVertexTex));
    void **ppVariant = (flags & 0x10) != 0 ? &pGlobal->gfdIm2DNeedleFragment : &pGlobal->gfdIm2DG4ShaderProgram;
    ppVariant = (flags & 8) != 0 ? &pGlobal->gfdIm2DNeedleShader : ppVariant;
    gfdShaderSetVariant(prio, (gfdShaderFragmentRef *)*ppVariant);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (s64)pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
#ifdef NON_MATCHING
// 7/64 words differ
void gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    if ((flags & 1) == 0) {
        s32 size = numVertices * 16;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);
        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdShaderVertex **ppVertex = (flags & 4) == 0 ? &pGlobal->gfdIm2DG4ShaderVertexTex : &pGlobal->gfdIm2DG4ShaderVertex;
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
    gfdShaderFragmentRef **ppVariant = (flags & 0x10) != 0 ? (gfdShaderFragmentRef **)&pGlobal->gfdIm2DNeedleFragment : &pGlobal->gfdIm2DG4ShaderProgram;
    ppVariant = (flags & 8) != 0 ? (gfdShaderFragmentRef **)&pGlobal->gfdIm2DNeedleShader : ppVariant;
    gfdShaderSetVariant(prio, *ppVariant);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (s64)pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
#ifdef NON_MATCHING
// 4/64 words differ
void gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    if ((flags & 1) == 0) {
        s32 size = numVertices * 16;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);
        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdShaderVertex *pVertex = pGlobal->gfdIm2DG4ShaderVertexTex;
    if ((flags & 4) != 0) {
        pVertex = pGlobal->gfdIm2DG4ShaderVertex;
    }
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pVertex);
    gfdShaderFragmentRef **ppVariant = &pGlobal->gfdIm2DG4ShaderProgram;
    if ((flags & 0x10) != 0) {
        ppVariant = (gfdShaderFragmentRef **)&pGlobal->gfdIm2DNeedleFragment;
    }
    if ((flags & 8) != 0) {
        ppVariant = (gfdShaderFragmentRef **)&pGlobal->gfdIm2DNeedleShader;
    }
    gfdShaderSetVariant(prio, *ppVariant);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}
#else
INCLUDE_ASM(gfdIm2DRenderPrimitiveG4);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/88 words differ
void gfdIm2DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags)
{
    if ((flags & 1) == 0) {
        s32 vertexSize = numVertices * 16;
        s32 indexSize = (idxf == 1 ? 2 : 4) * numIndices;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), vertexSize + indexSize);
        void *pIndexCopy = &pCopy[numVertices];
        gfdDevMemCopy(pCopy, pVertices, vertexSize);
        gfdDevMemCopy(pIndexCopy, pIndices, indexSize);
        pVertices = pCopy;
        pIndices = pIndexCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdShaderVertex **ppVertex = (flags & 4) == 0 ? &pGlobal->gfdIm2DG4ShaderVertexTex : &pGlobal->gfdIm2DG4ShaderVertex;
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
    gfdShaderSetVariant(prio, pGlobal->gfdIm2DG4ShaderProgram);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (u64)pIndices, numIndices, idxf, (s64)pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
#ifdef NON_MATCHING
// 7/88 words differ
void gfdIm2DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags)
{
    gfdGlobal *pGlobal;
    if ((flags & 1) == 0) {
        s32 vertexSize = numVertices * 16;
        s32 indexSize = (idxf == 1 ? 2 : 4) * numIndices;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), vertexSize + indexSize);
        void *pIndexCopy = &pCopy[numVertices];
        gfdDevMemCopy(pCopy, pVertices, vertexSize);
        gfdDevMemCopy(pIndexCopy, pIndices, indexSize);
        pVertices = pCopy;
        pIndices = pIndexCopy;
    }
    pGlobal = appResrcSysBase;
    gfdShaderVertex **ppVertex = (flags & 4) == 0 ? &pGlobal->gfdIm2DG4ShaderVertexTex : &pGlobal->gfdIm2DG4ShaderVertex;
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
    gfdShaderSetVariant(prio, pGlobal->gfdIm2DG4ShaderProgram);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (u64)pIndices, numIndices, idxf, (s64)pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
#ifdef NON_MATCHING
// 4/88 words differ
void gfdIm2DRenderIndexedPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u16 idxf, u32 flags)
{
    if ((flags & 1) == 0) {
        s32 vertexSize = numVertices * 16;
        s32 indexSize = (idxf == 1 ? 2 : 4) * numIndices;
        gfdIm2DVertexG4 *pCopy = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), vertexSize + indexSize);
        void *pIndexCopy = &pCopy[numVertices];
        gfdDevMemCopy(pCopy, pVertices, vertexSize);
        gfdDevMemCopy(pIndexCopy, pIndices, indexSize);
        pVertices = pCopy;
        pIndices = pIndexCopy;
    }
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdShaderVertex **ppVertex = &pGlobal->gfdIm2DG4ShaderVertexTex;
    if ((flags & 4) != 0) {
        ppVertex = &pGlobal->gfdIm2DG4ShaderVertex;
    }
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)*ppVertex);
    gfdShaderSetVariant(prio, pGlobal->gfdIm2DG4ShaderProgram);
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, (u64)pIndices, numIndices, idxf, (s64)pVertices, 16, 66, NULL);
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}
#else
INCLUDE_ASM(gfdIm2DRenderIndexedPrimitiveG4);
#endif

#endif

#endif

INCLUDE_ASM(gfdRenderImmediatePrimitive);
INCLUDE_ASM(gfdRenderImmediateIndexedPrimitive);
