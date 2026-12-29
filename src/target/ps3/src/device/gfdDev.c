#include "include_asm.h"
#include "target/ps3/src/device/gfdDev.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDev_8.h"

s64 gfdDevCmdAllocCrowdRes(void)
{
    return (s64)gfdResourcesAllocEx(NULL, 112);
}

INCLUDE_ASM(gfdDevCmdUpdateCrowdRes);
#ifdef NON_MATCHING
// 8/16 words differ
void gfdDevCmdExecute(void *pStream)
{
    void *ctx[2];
    ctx[1] = pStream;
    while (*(void (**)(void *))ctx[1] != NULL)
    {
        (*(void (**)(void *))ctx[1])(ctx);
    }
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
void gfdDevCmdExecute(void *pStream)
{
    void *ctx[2];
    ctx[1] = pStream;
    while (*(void (**)(void *))ctx[1] != NULL)
    {
        (*(void (**)(void *))ctx[1])(ctx);
    }
}
#else
INCLUDE_ASM(gfdDevCmdExecute);
#endif

#endif

INCLUDE_ASM(gfdDevCmdExecSetMorphGeometry);
INCLUDE_ASM(gfdDevCmdExecSetSkinnedGeometry);
INCLUDE_ASM(gfdDevCmdExecSetWorldMatrix);
INCLUDE_ASM(gfdDevCmdExecSetGeometryVertexBuffers);
INCLUDE_ASM(gfdDevCmdExecSetMaterial);
INCLUDE_ASM(gfdDevCmdExecResetMaterial);
INCLUDE_ASM(gfdDevCmdExecSetImmediateVertexFormat);
INCLUDE_ASM(gfdDevCmdExecDraw);
INCLUDE_ASM(gfdDevCmdExecSetTextureSampler);
INCLUDE_ASM(gfdDevCmdExecSetTexture);
#ifdef NON_MATCHING
// 7/20 words differ
void gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd *pCmd)
{
    gfdBlendFuncEntry *pEntry = pCmd->pEntry;
    gfdDevBlendFuncState *pState = (gfdDevBlendFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendFunc(pState, pEntry->srcRgb, pEntry->dstRgb, pEntry->srcAlpha, pEntry->dstAlpha);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd *pCmd)
{
    gfdBlendFuncEntry *pEntry = pCmd->pEntry;
    gfdDevBlendFuncState *pState = (gfdDevBlendFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendFunc(pState, pEntry->srcRgb, pEntry->dstRgb, pEntry->srcAlpha, pEntry->dstAlpha);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd *pCmd)
{
    gfdDevBlendFuncState *pState = (gfdDevBlendFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdBlendFuncEntry *pEntry = pCmd->pEntry;
    gfdDevRenderStateSetBlendFunc(pState, pEntry->srcRgb, pEntry->dstRgb, pEntry->srcAlpha, pEntry->dstAlpha);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
void gfdDevCmdExecSetBlendFunc(gfdBlendFuncCmd *pCmd)
{
    gfdBlendFuncEntry *pEntry = pCmd->pEntry;
    gfdDevBlendFuncState *pState = (gfdDevBlendFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendFunc(pState, pEntry->srcRgb, pEntry->dstRgb, pEntry->srcAlpha, pEntry->dstAlpha);
    pCmd->pEntry++;
}
#else
INCLUDE_ASM(gfdDevCmdExecSetBlendFunc);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/20 words differ
void gfdDevCmdExecSetBlendOp(gfdBlendOpCmd *pCmd)
{
    gfdBlendOpEntry *pEntry = pCmd->pEntry;
    gfdDevBlendOpState *pState = (gfdDevBlendOpState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendOp(pState, pEntry->src, pEntry->dst);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
void gfdDevCmdExecSetBlendOp(gfdBlendOpCmd *pCmd)
{
    gfdBlendOpEntry *pEntry = pCmd->pEntry;
    gfdDevRenderStateSetBlendOp((gfdDevBlendOpState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB, pEntry->src, pEntry->dst);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 5/20 words differ
void gfdDevCmdExecSetBlendOp(gfdBlendOpCmd *pCmd)
{
    gfdBlendOpEntry *pEntry = pCmd->pEntry;
    gfdDevBlendOpState *pState = (gfdDevBlendOpState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendOp(pState, pEntry->src, pEntry->dst);
    pCmd->pEntry++;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void gfdDevCmdExecSetBlendOp(gfdBlendOpCmd *pCmd)
{
    gfdBlendOpEntry *pEntry = pCmd->pEntry;
    s16 dst = pEntry->dst;
    gfdDevBlendOpState *pState = (gfdDevBlendOpState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetBlendOp(pState, pEntry->src, dst);
    pCmd->pEntry++;
}
#else
INCLUDE_ASM(gfdDevCmdExecSetBlendOp);
#endif

#endif

#endif

#endif

void gfdDevCmdExecSetBlendMode(gfdBlendModeCmd *pCmd)
{
    gfdBlendModeParam *pParam = pCmd->pParam;
    gfdDevBlendModeState *pState = (gfdDevBlendModeState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    if (pParam->enabled)
    {
        gfdDevRenderStateSetBlendModeAlt(pState, pParam->mode);
    }
    else
    {
        gfdDevRenderStateSetBlendMode(pState, pParam->mode);
    }
    pCmd->pParam++;
}

INCLUDE_ASM(gfdDevCmdExecSetAlphaTest);
INCLUDE_ASM(gfdDevCmdExecSetColorMask);
INCLUDE_ASM(gfdDevCmdExecSetStencilTestEnable);
INCLUDE_ASM(gfdDevCmdExecSetStencilOp);
#ifdef NON_MATCHING
// 7/28 words differ
void gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd *pCmd)
{
    gfdStencilFuncParam *pParam = pCmd->pParam;
    gfdDevStencilFuncState *pState = (gfdDevStencilFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdDevRenderStateSetStencilFunc(pState, pParam->func, pParam->func);
    gfdDevRenderStateSetStencilRef((gfdDevStencilRefState *)pState, pParam->ref, pParam->readMask, pParam->writeMask, 1);
    pCmd->pParam++;
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd *pCmd)
{
    gfdDevStencilFuncState *pState = (gfdDevStencilFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdStencilFuncParam *pParam = pCmd->pParam;
    s32 func = pParam->func;
    gfdDevRenderStateSetStencilFunc(pState, func, func);
    gfdDevRenderStateSetStencilRef((gfdDevStencilRefState *)pState, pParam->ref, pParam->readMask, pParam->writeMask, 1);
    pCmd->pParam++;
}

#else
#ifdef NON_MATCHING
// 7/28 words differ
void gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd *pCmd)
{
    gfdDevStencilFuncState *pState = (gfdDevStencilFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdStencilFuncParam *pParam = pCmd->pParam;
    gfdDevRenderStateSetStencilFunc(pState, pParam->func, pParam->func);
    gfdDevRenderStateSetStencilRef((gfdDevStencilRefState *)pState, pParam->ref, pParam->readMask, pParam->writeMask, 1);
    pCmd->pParam++;
}

#else
#ifdef NON_MATCHING
// 4/28 words differ
void gfdDevCmdExecSetStencilFunc(gfdStencilFuncCmd *pCmd)
{
    gfdDevStencilFuncState *pState = (gfdDevStencilFuncState *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    gfdStencilFuncParam *pParam = pCmd->pParam;
    s32 func = pParam->func;
    gfdDevRenderStateSetStencilFunc(pState, func, func);
    gfdDevRenderStateSetStencilRef((gfdDevStencilRefState *)pState, pParam->ref, pParam->readMask, pParam->writeMask, 1);
    pCmd->pParam++;
}
#else
INCLUDE_ASM(gfdDevCmdExecSetStencilFunc);
#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdDevCmdExecSetCullMode);
INCLUDE_ASM(gfdDevCmdExecSetVertexBuffers);
INCLUDE_ASM(gfdDevCmdExecResetCullMode);
