#include "include_asm.h"
#include "target/core/src/graphics/gfdIm3D.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

#ifdef NON_MATCHING
// 6/88 words differ
void gfdIm3DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm3DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    gfdRenderOt *pPkt;
    u32 listFlag;
    u32 useTex;
    gfdGlobal *pGlobal;
    void **ppVariant;
    gfdRenderPacket *pPacket;
    s32 deferred;
    bool isPlain;

    if ((flags & 1) == 0)
    {
        s32 size = numVertices * 16;
        gfdIm3DVertexG4 *pCopy = (gfdIm3DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), size);

        gfdDevMemCopy(pCopy, pVertices, size);
        pVertices = pCopy;
    }
    pPkt = gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdGetCurrentCmdBuffer(), primType, numVertices, pVertices, 16, 66, NULL);
    listFlag = gfdRenderOtGetListFlag(prio);
    pGlobal = appResrcSysBase;
    useTex = listFlag & 0x40000000;
    gfdShaderSetProgram(prio, (gfdShaderVertexRef *)pGlobal->gfdIm3DG4ShaderVertex);
    isPlain = (pGlobal->flags.word & 2) == 0 || useTex == 0;
    ppVariant = &pGlobal->gfdIm3DG4ShaderFragment;
    if (!isPlain)
    {
        ppVariant = &pGlobal->gfdIm3DG4ShaderFragmentTex;
    }
    gfdShaderSetVariant(prio, (gfdShaderFragmentRef *)*ppVariant);
    pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pNext = pPkt;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
    deferred = gfdDeviceAvailableDeferredRendering();
    if ((listFlag & 0x8000000) == 0 && (deferred & 1) && useTex != 0)
    {
        gfdShaderSetProgram(19, (gfdShaderVertexRef *)pGlobal->gfdIm3DG4ShaderVertexTex);
        gfdShaderSetVariant(19, (gfdShaderFragmentRef *)pGlobal->gfdIm3DG4ShaderFragmentAlt);
        pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pPacket);
        pPacket->pNext = pPkt;
        gfdRenderOtLink(19, (gfdRenderOt *)pPacket);
    }
}
#else
INCLUDE_ASM(gfdIm3DRenderPrimitiveG4);
#endif

INCLUDE_ASM(gfdIm3DRenderIndexedPrimitiveG4);
