#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdDevCmdCalcMorphGeometry);
INCLUDE_ASM(gfdDevRenderStateCreate);
INCLUDE_ASM(gfdDevRenderStateReset);
INCLUDE_ASM(j_gfdMemFree_24);
#ifdef NON_MATCHING
// 9/10 words differ
void gfdDevRenderStateResetAlphaStencil(gfdDeviceRenderStateAlphaStencil *pState)
{
    pState->unk11[0] = 0;
    pState->unk11[1] = 1;
    pState->stencilOp = 0x700000007LL;
    u8 flags = pState->flags;
    pState->stencilMode = 1;
    pState->stencilFunc = 3;
    pState->stencilEnable = 0;
    pState->flags = flags | 0xC;
}

#else
INCLUDE_ASM(gfdDevRenderStateResetAlphaStencil);
#endif

void gfdDevRenderStateSetColorMaskAll(gfdRenderPassState *pState)
{
    pState->colorMask = 15;
    pState->flags |= 0x10;
}

#ifdef NON_MATCHING
// 5/7 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *pState)
{
    pState->stencilMaskBits = 0xFFFF0000000000LL;
    pState->stencilMask = 0;
    pState->stateFlags |= 8;
}

#else
#ifdef NON_MATCHING
// 7/7 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *pState)
{
    pState->stencilMask = 0;
    pState->stateFlags |= 8;
    pState->stencilMaskBits = 0xFFFF0000000000LL;
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *pState)
{
    pState->stencilMask = 0;
    pState->stencilMaskBits = 0xFFFF0000000000LL;
    pState->stateFlags |= 8;
}
#else
INCLUDE_ASM(gfdDevRenderStateResetStencilMask);
#endif

#endif

#endif

INCLUDE_ASM(gfdDevRenderStateApply);
void gfdDevRenderStateSetAlphaTest(gfdDeviceRenderStateAlphaTest *pState, char bEnable, u16 alphaRef, char alphaFunc)
{
    u8 enable = bEnable & 1;
    u8 func = alphaFunc & 1;

    if (pState->alphaEnable != enable || pState->alphaFunc != func || (u16)pState->alphaRef != alphaRef)
    {
        pState->alphaEnable = enable;
        pState->alphaFunc = func;
        pState->alphaRef = alphaRef;
        pState->flags |= 4;
    }
}

void gfdDevRenderStateSetStencilTestEnable(gfdDevStencilTestState *pState, char bEnable)
{
    if (pState->stencilTestEnable != (bEnable & 1))
    {
        pState->stencilTestEnable = bEnable & 1;
        pState->stateFlags |= 8;
    }
}

void gfdDevRenderStateSetStencilFunc(gfdDevStencilFuncState *pState, s32 stencilFunc, s32 stencilRef)
{
    pState->stencilChanged = stencilFunc != stencilRef;
    pState->stencilFunc = stencilFunc;
    pState->stencilRef = stencilRef;
    pState->stateFlags |= 4;
}

INCLUDE_ASM(gfdDevRenderStateSetStencilOp);
void gfdDevRenderStateSetStencilRef(gfdDevStencilRefState *pState, char opFail, char opDepthFail, char opPass, char compareOp)
{
    pState->opFail = opFail;
    pState->opDepthFail = opDepthFail;
    pState->opPass = opPass;
    pState->compareOp = compareOp;
    pState->stateFlags |= 8;
}

#ifdef NON_MATCHING
// 4/11 words differ
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *pState, s32 bEnable)
{
    bool enable = bEnable;
    if (enable == (pState->blendEnable == 0))
    {
        pState->blendEnable = enable;
        pState->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *pState, s32 bEnable)
{
    s32 diff = (pState->blendEnable == 0) ^ bEnable;

    if ((diff & 1) == 0)
    {
        pState->blendEnable = bEnable & 1;
        pState->flags |= 2;
    }
}
#else
INCLUDE_ASM(gfdDevRenderStateSetBlendEnable);
#endif

#endif

void gfdDevRenderStateSetBlendOp(gfdDevBlendOpState *pState, s16 opRgb, s16 opAlpha)
{
    if (pState->blendOpRgb != (u16)opRgb || pState->blendOpAlpha != (u16)opAlpha)
    {
        pState->blendOpRgb = opRgb;
        pState->blendOpAlpha = opAlpha;
        pState->dirtyFlags |= 2;
    }
}

void gfdDevRenderStateSetBlendFunc(gfdDevBlendFuncState *pState, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha)
{
    if (pState->srcRgb != (u16)srcRgb || pState->dstRgb != (u16)dstRgb || pState->srcAlpha != (u16)srcAlpha || pState->dstAlpha != (u16)dstAlpha)
    {
        pState->srcRgb = srcRgb;
        pState->dstRgb = dstRgb;
        pState->srcAlpha = srcAlpha;
        pState->dstAlpha = dstAlpha;
        pState->dirtyFlags |= 2;
    }
}

INCLUDE_ASM(gfdDevRenderStateSetBlendMode);
INCLUDE_ASM(gfdDevRenderStateSetBlendModeAlt);
INCLUDE_ASM(gfdDevShaderStateCreate);
INCLUDE_ASM(gfdDevStateBlockResetA);
INCLUDE_ASM(gfdDevShaderStateRelease);
INCLUDE_ASM(gfdDevShaderStateUpdateAlphaTest);
INCLUDE_ASM(gfdDevShaderStateApply);
INCLUDE_ASM(gfdDevStateBlockResetB);
INCLUDE_ASM(gfdDevConstantStateCreate);
INCLUDE_ASM(j_gfdMemFree_25);
INCLUDE_ASM(gfdDevConstantStateApply);
#ifdef NON_MATCHING
// 13/13 words differ
void gfdDevConstantStateClearSkin(gfdDevSkinState *pState)
{
    pState->boneNum = 0;
    pState->pCacheBuf = 0;
    pState->pBindBuf = 0;
    pState->pOutBuf = 0;
    pState->pSkinBuf = 0;
    pState->pPoseBuf = 0;
    pState->pBoneBuf = 0;
    pState->unk1d20 = 0;
    pState->unk1d60 = 0;
    pState->dirty = 0;
    pState->unk1da0 = 0;
    pState->unk1de0 = 0;
    pState->unk1e20 = 0;
    pState->unk1e60 = 0;
}

#else
INCLUDE_ASM(gfdDevConstantStateClearSkin);
#endif

INCLUDE_ASM(gfdDevConstantStateSetScreenParams);
void gfdDevCmdClearGeometryRes(gfdDevCmdGeometryResState *pState)
{
    pState->geometryCount = 0;
    pState->pGeometrySkin = 0;
    pState->pGeometryRes = 0;
    pState->pGeometryResExtra = 0;
}

INCLUDE_ASM(gfdDevCmdSelectSkinBuffers);
INCLUDE_ASM(gfdDevCmdBindSkinnedGeometry);
INCLUDE_ASM(gfdDeviceRenderLookupFormatByte);
INCLUDE_ASM(gfdDevTextureStateCreate);
INCLUDE_ASM(gfdDevStateBlockClear);
INCLUDE_ASM(j_gfdMemFree_26);
INCLUDE_ASM(gfdDevTextureStateApply);
INCLUDE_ASM(gfdDevTextureStateSetTexture);
INCLUDE_ASM(gfdDevTextureStateSetSampler);
INCLUDE_ASM(_ZN16gfdDeviceTextureD1Ev);
INCLUDE_ASM(_ZN16gfdDeviceTextureD0Ev);
INCLUDE_ASM(_ZN16gfdDeviceTextureC1EP24gfdDeviceTextureBody_tag);
INCLUDE_ASM(gfdDevBindShaderConstants);
INCLUDE_ASM(gfdDevFrameResourceAdd);
INCLUDE_ASM(gfdDevFrameResourceReleaseAll);
INCLUDE_ASM(gfdDevSetRenderTargetTexture);
INCLUDE_ASM(gfdDevSetRenderTarget);
INCLUDE_ASM(gfdDevSetDepthSurface);
INCLUDE_ASM(gfdDevDrawBarrierNop);
INCLUDE_ASM(gfdDevSurfaceClearPending);
INCLUDE_ASM(gfdDevSamplerDescInit);
INCLUDE_ASM(gfdDevTextureStateSetTextureSampler);
INCLUDE_ASM(gfdDevTextureStateSetSurfaceTexture);
INCLUDE_ASM(gfdDevDrawFullscreenQuad);
INCLUDE_ASM(gfdDevResetPostEffectStates);
#ifdef NON_MATCHING
// 10/10 words differ
void gfdDevVertexFormatInit(gfdDeviceRenderVertexFormatDesc *pDesc, s32 bindIndex)
{
    pDesc->unkb0[0] = 0;
    pDesc->unkb0[1] = 0;
    pDesc->unkb0[2] = 0;
    pDesc->unkb0[3] = 0;
    pDesc->flags = 0;
    pDesc->bindIndex = bindIndex;
    pDesc->pCmdList = 0;
    pDesc->pUser = 0;
    pDesc->pSubpass = 0;
    pDesc->pFence = 0;
    pDesc->pViewport = 0;
    pDesc->pScissor = 0;
    pDesc->pDepth = 0;
    pDesc->pRaster = 0;
    pDesc->pExtraDesc = 0;
    pDesc->pBlend = 0;
    pDesc->pConstants = 0;
    pDesc->pUniforms = 0;
    pDesc->pSamplers = 0;
    pDesc->pTextures = 0;
    pDesc->pIndexBuf = 0;
    pDesc->pResources = 0;
    pDesc->pStreams = 0;
    pDesc->pVertexBufs = 0;
    pDesc->pBindings = 0;
    pDesc->pPass = 0;
    pDesc->pAttrs = NULL;
    pDesc->pSlots = 0;
}

#else
INCLUDE_ASM(gfdDevVertexFormatInit);
#endif

INCLUDE_ASM(gfdDevVertexFormatSetSemantic);
INCLUDE_ASM(gfdDevVertexFormatAddElement);
INCLUDE_ASM(gfdDevVertexFormatApply);
