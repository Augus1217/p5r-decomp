#include "include_asm.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdShaderInitialize);
INCLUDE_ASM(gfdShaderVertexCreateFromID);
INCLUDE_ASM(gfdShaderFragmentCreateFromID);
INCLUDE_ASM(gfdShaderAllocCallback);
INCLUDE_ASM(gfdShaderFreeCallback);
void gfdShaderVertexRelease(gfdShaderVertexEntry *entry)
{
    gfdShaderVertexReleaseInside(entry, gfdDelayedProcGetDelayForceFrame());
}

INCLUDE_ASM(gfdShaderInstanceRelease);
INCLUDE_ASM(gfdShaderClear);
INCLUDE_ASM(gfdShaderVertexFind);
INCLUDE_ASM(gfdShaderVertexRegist);
INCLUDE_ASM(gfdShaderVertexCreate);
void gfdShaderVertexReleaseDelayed(gfdShaderVertex *pShaderVp)
{
    gfdShaderVertexReleaseInside((gfdShaderVertexEntry *)pShaderVp, gfdDelayedProcGetDelayFrame());
}

INCLUDE_ASM(gfdShaderVertexReleaseInside);
#ifdef NON_MATCHING
// 4/21 words differ
void gfdShaderSetProgram(u32 ot, gfdShaderVertexRef *shader)
{
    u32 prio = ot;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdShaderSetVertex;
    pPacket->pNext = 0;
    pPacket->pData = shader;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}
#else
INCLUDE_ASM(gfdShaderSetProgram);
#endif

INCLUDE_ASM(gfdShaderSetVertex);
INCLUDE_ASM(gfdShaderFragmentFind);
INCLUDE_ASM(gfdShaderEntryCreate);
INCLUDE_ASM(gfdShaderFragmentRegist);
INCLUDE_ASM(gfdShaderFragmentCreate);
void gfdShaderObjectFree(gfdShaderObjectBlock *a0)
{
    if (a0->offset != 0)
    {
        j_needleReleaseRef(a0->offset);
    }
    gfdMemFree(a0);
}

INCLUDE_ASM(gfdMaterialShaderRelease);
#ifdef NON_MATCHING
// 4/21 words differ
void gfdShaderSetVariant(u32 ot, gfdShaderFragmentRef *shader)
{
    u32 prio = ot;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdShaderSetFragment;
    pPacket->pNext = 0;
    pPacket->pData = shader;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}
#else
INCLUDE_ASM(gfdShaderSetVariant);
#endif

INCLUDE_ASM(gfdShaderSetFragment);
