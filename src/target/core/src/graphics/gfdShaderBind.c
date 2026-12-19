#include "include_asm.h"
#include "target/core/src/graphics/gfdShaderBind.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 3/22 words differ
void gfdShaderVertexBind(u32 a1, s32 a2)
{
    s32 slot = a2;
    u32 prio = a1;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdShaderPushBind;
    pPacket->pNext = 0;
    pPacket->pData = slot;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
INCLUDE_ASM(gfdShaderVertexBind);
#endif

INCLUDE_ASM(gfdShaderPushBind);
#ifdef NON_MATCHING
// 3/22 words differ
void gfdShaderFragmentBind(u32 a1, s32 a2)
{
    s32 slot = a2;
    u32 prio = a1;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdRenderCommitState;
    pPacket->pNext = 0;
    pPacket->pData = slot;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

#else
INCLUDE_ASM(gfdShaderFragmentBind);
#endif
