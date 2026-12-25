#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdDevCmdCalcMorphGeometry);
INCLUDE_ASM(gfdDevRenderStateCreate);
INCLUDE_ASM(gfdDevRenderStateReset);
INCLUDE_ASM(j_gfdMemFree_24);
#ifdef NON_MATCHING
// 9/10 words differ
void gfdDevRenderStateResetAlphaStencil(gfdDeviceRenderStateAlphaStencil *a0)
{
    a0->unk11[0] = 0;
    a0->unk11[1] = 1;
    a0->stencilOp = 0x700000007LL;
    u8 flags = a0->flags;
    a0->stencilMode = 1;
    a0->stencilFunc = 3;
    a0->stencilEnable = 0;
    a0->flags = flags | 0xC;
}

#else
INCLUDE_ASM(gfdDevRenderStateResetAlphaStencil);
#endif

void gfdDevRenderStateSetColorMaskAll(gfdRenderPassState *a0)
{
    a0->colorMask = 15;
    a0->flags |= 0x10;
}

#ifdef NON_MATCHING
// 5/7 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *a0)
{
    a0->stencilMaskBits = 0xFFFF0000000000LL;
    a0->stencilMask = 0;
    a0->stateFlags |= 8;
}

#else
#ifdef NON_MATCHING
// 7/7 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *a0)
{
    a0->stencilMask = 0;
    a0->stateFlags |= 8;
    a0->stencilMaskBits = 0xFFFF0000000000LL;
}

#else
#ifdef NON_MATCHING
// 5/8 words differ
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *a0)
{
    a0->stencilMask = 0;
    a0->stencilMaskBits = 0xFFFF0000000000LL;
    a0->stateFlags |= 8;
}
#else
INCLUDE_ASM(gfdDevRenderStateResetStencilMask);
#endif

#endif

#endif

INCLUDE_ASM(gfdDevRenderStateApply);
void gfdDevRenderStateSetAlphaTest(gfdDeviceRenderStateAlphaTest *a0, char a1, u16 a2, char a3)
{
    u8 enable = a1 & 1;
    u8 func = a3 & 1;

    if (a0->alphaEnable != enable || a0->alphaFunc != func || (u16)a0->alphaRef != a2)
    {
        a0->alphaEnable = enable;
        a0->alphaFunc = func;
        a0->alphaRef = a2;
        a0->flags |= 4;
    }
}

void gfdDevRenderStateSetStencilTestEnable(gfdDevStencilTestState *a0, char a1)
{
    if (a0->stencilTestEnable != (a1 & 1))
    {
        a0->stencilTestEnable = a1 & 1;
        a0->stateFlags |= 8;
    }
}

void gfdDevRenderStateSetStencilFunc(gfdDevStencilFuncState *a0, s32 a1, s32 a2)
{
    a0->stencilChanged = a1 != a2;
    a0->stencilFunc = a1;
    a0->stencilRef = a2;
    a0->stateFlags |= 4;
}

INCLUDE_ASM(gfdDevRenderStateSetStencilOp);
void gfdDevRenderStateSetStencilRef(gfdDevStencilRefState *a0, char a1, char a2, char a3, char a4)
{
    a0->opFail = a1;
    a0->opDepthFail = a2;
    a0->opPass = a3;
    a0->compareOp = a4;
    a0->stateFlags |= 8;
}

#ifdef NON_MATCHING
// 4/11 words differ
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *a0, s32 a1)
{
    bool enable = a1;
    if (enable == (a0->blendEnable == 0))
    {
        a0->blendEnable = enable;
        a0->flags |= 2;
    }
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *a0, s32 a1)
{
    s32 diff = (a0->blendEnable == 0) ^ a1;

    if ((diff & 1) == 0)
    {
        a0->blendEnable = a1 & 1;
        a0->flags |= 2;
    }
}
#else
INCLUDE_ASM(gfdDevRenderStateSetBlendEnable);
#endif

#endif

void gfdDevRenderStateSetBlendOp(gfdDevBlendOpState *a0, s16 a1, s16 a2)
{
    if (a0->blendOpRgb != (u16)a1 || a0->blendOpAlpha != (u16)a2)
    {
        a0->blendOpRgb = a1;
        a0->blendOpAlpha = a2;
        a0->dirtyFlags |= 2;
    }
}

void gfdDevRenderStateSetBlendFunc(gfdDevBlendFuncState *a0, s16 a1, s16 a2, s16 a3, s16 a4)
{
    if (a0->srcRgb != (u16)a1 || a0->dstRgb != (u16)a2 || a0->srcAlpha != (u16)a3 || a0->dstAlpha != (u16)a4)
    {
        a0->srcRgb = a1;
        a0->dstRgb = a2;
        a0->srcAlpha = a3;
        a0->dstAlpha = a4;
        a0->dirtyFlags |= 2;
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
void gfdDevConstantStateClearSkin(gfdDevSkinState *a0)
{
    a0->boneNum = 0;
    a0->pCacheBuf = 0;
    a0->pBindBuf = 0;
    a0->pOutBuf = 0;
    a0->pSkinBuf = 0;
    a0->pPoseBuf = 0;
    a0->pBoneBuf = 0;
    a0->unk1d20 = 0;
    a0->unk1d60 = 0;
    a0->dirty = 0;
    a0->unk1da0 = 0;
    a0->unk1de0 = 0;
    a0->unk1e20 = 0;
    a0->unk1e60 = 0;
}

#else
INCLUDE_ASM(gfdDevConstantStateClearSkin);
#endif

INCLUDE_ASM(gfdDevConstantStateSetScreenParams);
void gfdDevCmdClearGeometryRes(gfdDevCmdGeometryResState *a0)
{
    a0->geometryCount = 0;
    a0->pGeometrySkin = 0;
    a0->pGeometryRes = 0;
    a0->pGeometryResExtra = 0;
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
void gfdDevVertexFormatInit(gfdDeviceRenderVertexFormatDesc *a0, s32 a1)
{
    a0->unkb0[0] = 0;
    a0->unkb0[1] = 0;
    a0->unkb0[2] = 0;
    a0->unkb0[3] = 0;
    a0->flags = 0;
    a0->bindIndex = a1;
    a0->pCmdList = 0;
    a0->pUser = 0;
    a0->pSubpass = 0;
    a0->pFence = 0;
    a0->pViewport = 0;
    a0->pScissor = 0;
    a0->pDepth = 0;
    a0->pRaster = 0;
    a0->pExtraDesc = 0;
    a0->pBlend = 0;
    a0->pConstants = 0;
    a0->pUniforms = 0;
    a0->pSamplers = 0;
    a0->pTextures = 0;
    a0->pIndexBuf = 0;
    a0->pResources = 0;
    a0->pStreams = 0;
    a0->pVertexBufs = 0;
    a0->pBindings = 0;
    a0->pPass = 0;
    a0->pAttrs = NULL;
    a0->pSlots = 0;
}

#else
INCLUDE_ASM(gfdDevVertexFormatInit);
#endif

INCLUDE_ASM(gfdDevVertexFormatSetSemantic);
INCLUDE_ASM(gfdDevVertexFormatAddElement);
INCLUDE_ASM(gfdDevVertexFormatApply);
