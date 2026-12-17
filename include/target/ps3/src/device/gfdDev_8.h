#pragma once

#include "types.h"
#include "forward.h"

struct gfdDevBlendFuncState_tag
{
    u8 unk0[42];
    u8 srcRgb;
    u8 dstRgb;
    u8 srcAlpha;
    u8 dstAlpha;
    u8 unk2e[6];
    u8 dirtyFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevBlendFuncState_tag, 56);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, srcRgb, 42);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, dstRgb, 43);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, srcAlpha, 44);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, dstAlpha, 45);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, unk2e, 46);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendFuncState_tag, unk35, 53);

struct gfdDevBlendModeState_tag
{
    u8 unk0[40];
    u8 blendOpRgb;
    u8 blendOpAlpha;
    u8 srcRgb;
    u8 dstRgb;
    u8 srcAlpha;
    u8 dstAlpha;
    u8 blendEnable;
    u8 unk2f[5];
    u8 dirtyFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevBlendModeState_tag, 56);
OFFSET_ASSERT(gfdDevBlendModeState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevBlendModeState_tag, blendOpRgb, 40);
OFFSET_ASSERT(gfdDevBlendModeState_tag, blendOpAlpha, 41);
OFFSET_ASSERT(gfdDevBlendModeState_tag, srcRgb, 42);
OFFSET_ASSERT(gfdDevBlendModeState_tag, dstRgb, 43);
OFFSET_ASSERT(gfdDevBlendModeState_tag, srcAlpha, 44);
OFFSET_ASSERT(gfdDevBlendModeState_tag, dstAlpha, 45);
OFFSET_ASSERT(gfdDevBlendModeState_tag, blendEnable, 46);
OFFSET_ASSERT(gfdDevBlendModeState_tag, unk2f, 47);
OFFSET_ASSERT(gfdDevBlendModeState_tag, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendModeState_tag, unk35, 53);

struct gfdDevBlendOpState_tag
{
    u8 unk0[40];
    u8 blendOpRgb;
    u8 blendOpAlpha;
    u8 unk2a[10];
    u8 dirtyFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevBlendOpState_tag, 56);
OFFSET_ASSERT(gfdDevBlendOpState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevBlendOpState_tag, blendOpRgb, 40);
OFFSET_ASSERT(gfdDevBlendOpState_tag, blendOpAlpha, 41);
OFFSET_ASSERT(gfdDevBlendOpState_tag, unk2a, 42);
OFFSET_ASSERT(gfdDevBlendOpState_tag, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendOpState_tag, unk35, 53);

struct gfdDevCmdGeometryResState_tag
{
    s64 pGeometryRes;
    s64 pGeometryResExtra;
    u8 unk10[32];
    s64 pGeometrySkin;
    s32 geometryCount;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdDevCmdGeometryResState_tag, 64);
OFFSET_ASSERT(gfdDevCmdGeometryResState_tag, pGeometryRes, 0);
OFFSET_ASSERT(gfdDevCmdGeometryResState_tag, pGeometryResExtra, 8);
OFFSET_ASSERT(gfdDevCmdGeometryResState_tag, unk10, 16);
OFFSET_ASSERT(gfdDevCmdGeometryResState_tag, pGeometrySkin, 48);
OFFSET_ASSERT(gfdDevCmdGeometryResState_tag, geometryCount, 56);

struct gfdDevShaderConstants_tag
{
    s64 unk0;
    u8 unk8[144];
    s64 pBuffer;
};
SIZE_ASSERT(gfdDevShaderConstants_tag, 160);
OFFSET_ASSERT(gfdDevShaderConstants_tag, unk0, 0);
OFFSET_ASSERT(gfdDevShaderConstants_tag, unk8, 8);
OFFSET_ASSERT(gfdDevShaderConstants_tag, pBuffer, 152);

struct gfdDevShaderRefList_tag
{
    u8 unk0[1248];
    s32 refNum;
    u8 unk4e4[4];
};
SIZE_ASSERT(gfdDevShaderRefList_tag, 1256);
OFFSET_ASSERT(gfdDevShaderRefList_tag, unk0, 0);
OFFSET_ASSERT(gfdDevShaderRefList_tag, refNum, 1248);
OFFSET_ASSERT(gfdDevShaderRefList_tag, unk4e4, 1252);

struct gfdDevSkinBuffers_tag
{
    s64 pVertexBuf;
    s64 pIndexBuf;
    s32 vertexNum;
    u8 unk14[4];
    s64 pBoneBuf;
    s32 bindNum;
    s32 weightStride;
    s32 indexStride;
    u8 unk2c[4];
    s64 pGeomBuf;
    s32 maskWords;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdDevSkinBuffers_tag, 64);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, pVertexBuf, 0);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, pIndexBuf, 8);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, vertexNum, 16);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, unk14, 20);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, pBoneBuf, 24);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, bindNum, 32);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, weightStride, 36);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, indexStride, 40);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, unk2c, 44);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, pGeomBuf, 48);
OFFSET_ASSERT(gfdDevSkinBuffers_tag, maskWords, 56);

struct gfdDevSkinState_tag
{
    u8 unk0[632];
    s64 pBoneBuf;
    s64 pPoseBuf;
    s64 pSkinBuf;
    s64 pOutBuf;
    s64 pBindBuf;
    s64 pCacheBuf;
    s32 boneNum;
    u8 unk2ac[296];
    s32 dirty;
    u8 unk3d8[6472];
    s64 unk1d20;
    u8 unk1d28[56];
    s64 unk1d60;
    u8 unk1d68[56];
    s64 unk1da0;
    u8 unk1da8[56];
    s64 unk1de0;
    u8 unk1de8[56];
    s64 unk1e20;
    u8 unk1e28[56];
    s64 unk1e60;
};
SIZE_ASSERT(gfdDevSkinState_tag, 7784);
OFFSET_ASSERT(gfdDevSkinState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevSkinState_tag, pBoneBuf, 632);
OFFSET_ASSERT(gfdDevSkinState_tag, pPoseBuf, 640);
OFFSET_ASSERT(gfdDevSkinState_tag, pSkinBuf, 648);
OFFSET_ASSERT(gfdDevSkinState_tag, pOutBuf, 656);
OFFSET_ASSERT(gfdDevSkinState_tag, pBindBuf, 664);
OFFSET_ASSERT(gfdDevSkinState_tag, pCacheBuf, 672);
OFFSET_ASSERT(gfdDevSkinState_tag, boneNum, 680);
OFFSET_ASSERT(gfdDevSkinState_tag, unk2ac, 684);
OFFSET_ASSERT(gfdDevSkinState_tag, dirty, 980);
OFFSET_ASSERT(gfdDevSkinState_tag, unk3d8, 984);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1d20, 7456);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1d28, 7464);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1d60, 7520);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1d68, 7528);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1da0, 7584);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1da8, 7592);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1de0, 7648);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1de8, 7656);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1e20, 7712);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1e28, 7720);
OFFSET_ASSERT(gfdDevSkinState_tag, unk1e60, 7776);

struct gfdDevStencilFuncState_tag
{
    u8 unk0[8];
    s32 stencilFunc;
    s32 stencilRef;
    u8 stencilChanged;
    u8 unk11[35];
    u8 stateFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevStencilFuncState_tag, 56);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, stencilFunc, 8);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, stencilRef, 12);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, stencilChanged, 16);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, unk11, 17);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilFuncState_tag, unk35, 53);

struct gfdDevStencilMaskState_tag
{
    u8 unk0[24];
    s64 stencilMask;
    s64 stencilMaskBits;
    u8 unk28[12];
    u8 stateFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevStencilMaskState_tag, 56);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, stencilMask, 24);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, stencilMaskBits, 32);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, unk28, 40);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilMaskState_tag, unk35, 53);

struct gfdDevStencilOpState_tag
{
    u8 unk0[24];
    s32 failOp;
    s32 depthFailOp;
    s32 passOp;
    u8 unk24[16];
    u8 stateFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevStencilOpState_tag, 56);
OFFSET_ASSERT(gfdDevStencilOpState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevStencilOpState_tag, failOp, 24);
OFFSET_ASSERT(gfdDevStencilOpState_tag, depthFailOp, 28);
OFFSET_ASSERT(gfdDevStencilOpState_tag, passOp, 32);
OFFSET_ASSERT(gfdDevStencilOpState_tag, unk24, 36);
OFFSET_ASSERT(gfdDevStencilOpState_tag, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilOpState_tag, unk35, 53);

struct gfdDevStencilRefState_tag
{
    u8 unk0[36];
    u8 opFail;
    u8 opDepthFail;
    u8 opPass;
    u8 compareOp;
    u8 unk28[12];
    u8 stateFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevStencilRefState_tag, 56);
OFFSET_ASSERT(gfdDevStencilRefState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevStencilRefState_tag, opFail, 36);
OFFSET_ASSERT(gfdDevStencilRefState_tag, opDepthFail, 37);
OFFSET_ASSERT(gfdDevStencilRefState_tag, opPass, 38);
OFFSET_ASSERT(gfdDevStencilRefState_tag, compareOp, 39);
OFFSET_ASSERT(gfdDevStencilRefState_tag, unk28, 40);
OFFSET_ASSERT(gfdDevStencilRefState_tag, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilRefState_tag, unk35, 53);

struct gfdDevStencilTestState_tag
{
    u8 unk0[17];
    u8 stencilTestEnable;
    u8 unk12[34];
    u8 stateFlags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDevStencilTestState_tag, 56);
OFFSET_ASSERT(gfdDevStencilTestState_tag, unk0, 0);
OFFSET_ASSERT(gfdDevStencilTestState_tag, stencilTestEnable, 17);
OFFSET_ASSERT(gfdDevStencilTestState_tag, unk12, 18);
OFFSET_ASSERT(gfdDevStencilTestState_tag, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilTestState_tag, unk35, 53);

struct gfdDeviceFragmentShaderState_tag
{
    s64 lastObjB;
    s64 lastObjA;
    s64 lastListNode;
    s64 lastStateA;
    s64 lastStateB;
    s64 lastStateC;
    u8 unk30[56];
    s64 objB;
    s64 objA;
    s64 pListNode;
    s64 stateA;
    s64 stateB;
    s64 stateC;
    u8 unk98[56];
    s64 pStateObj;
    s32 stateKey;
    s32 lastStateKey;
};
SIZE_ASSERT(gfdDeviceFragmentShaderState_tag, 224);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastObjB, 0);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastObjA, 8);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastListNode, 16);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastStateA, 24);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastStateB, 32);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastStateC, 40);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, objB, 104);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, objA, 112);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, pListNode, 120);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, stateA, 128);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, stateB, 136);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, stateC, 144);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, unk98, 152);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, pStateObj, 208);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, stateKey, 216);
OFFSET_ASSERT(gfdDeviceFragmentShaderState_tag, lastStateKey, 220);

struct gfdDevicePostEffectTextureSlot_tag
{
    u8 unk0[8];
    s64 pBlock;
};
SIZE_ASSERT(gfdDevicePostEffectTextureSlot_tag, 16);
OFFSET_ASSERT(gfdDevicePostEffectTextureSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdDevicePostEffectTextureSlot_tag, pBlock, 8);

union gfdRenderValue_tag
{
    u8 b[72];
    s32 w[18];
    f32 f[18];
    s64 q[9];
};
SIZE_ASSERT(gfdRenderValue_tag, 72);
OFFSET_ASSERT(gfdRenderValue_tag, b, 0);
OFFSET_ASSERT(gfdRenderValue_tag, w, 0);
OFFSET_ASSERT(gfdRenderValue_tag, f, 0);
OFFSET_ASSERT(gfdRenderValue_tag, q, 0);

union gfdRenderContextTable_tag
{
    u8 b[536];
    s32 w[134];
    s64 q[67];
};
SIZE_ASSERT(gfdRenderContextTable_tag, 536);
OFFSET_ASSERT(gfdRenderContextTable_tag, b, 0);
OFFSET_ASSERT(gfdRenderContextTable_tag, w, 0);
OFFSET_ASSERT(gfdRenderContextTable_tag, q, 0);

union gfdRenderContextScratch_tag
{
    u8 b[80];
    s32 w[20];
    f32 f[20];
    s64 q[10];
};
SIZE_ASSERT(gfdRenderContextScratch_tag, 80);
OFFSET_ASSERT(gfdRenderContextScratch_tag, b, 0);
OFFSET_ASSERT(gfdRenderContextScratch_tag, w, 0);
OFFSET_ASSERT(gfdRenderContextScratch_tag, f, 0);
OFFSET_ASSERT(gfdRenderContextScratch_tag, q, 0);

union gfdRenderContextBuffer_tag
{
    u8 b[572];
    s32 w[143];
};
SIZE_ASSERT(gfdRenderContextBuffer_tag, 572);
OFFSET_ASSERT(gfdRenderContextBuffer_tag, b, 0);
OFFSET_ASSERT(gfdRenderContextBuffer_tag, w, 0);

struct gfdDeviceRenderContext_tag
{
    gfdRenderValue_tag value;
    s64 frameId;
    s64 frameCount;
    gfdRenderContextTable_tag table;
    u8 unk270;
    u8 unk271[3];
    s32 dirtyFlags;
    gfdRenderContextScratch_tag scratch;
    s32 slotMask;
    f32 invScale;
    u8 unk2d0[44];
    f32 unk2fc;
    u8 unk300[160];
    s32 stateFlags;
    gfdRenderContextBuffer_tag buffer;
    s64 unk5e0;
    u8 unk5e8[16];
    s64 unk5f8;
    s64 unk600;
    u8 unk608[224];
    s32 pendingUpdates;
    u8 unk6ec[196];
    s64 unk7b0;
    s64 unk7b8;
    s64 unk7c0;
    s64 unk7c8;
    u8 unk7d0[32];
    s32 pendingCount;
    u8 unk7f4[268];
};
SIZE_ASSERT(gfdDeviceRenderContext_tag, 2304);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, value, 0);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, frameId, 72);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, frameCount, 80);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, table, 88);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk270, 624);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk271, 625);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, dirtyFlags, 628);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, scratch, 632);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, slotMask, 712);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, invScale, 716);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk2d0, 720);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk2fc, 764);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk300, 768);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, stateFlags, 928);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, buffer, 932);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk5e0, 1504);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk5e8, 1512);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk5f8, 1528);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk600, 1536);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk608, 1544);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, pendingUpdates, 1768);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk6ec, 1772);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7b0, 1968);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7b8, 1976);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7c0, 1984);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7c8, 1992);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7d0, 2000);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, pendingCount, 2032);
OFFSET_ASSERT(gfdDeviceRenderContext_tag, unk7f4, 2036);

struct gfdDeviceRenderDepthSurface_tag
{
    s64 pTexture;
    s64 pHandle;
    s64 pView;
    s32 flags;
    u8 unk1c[4];
};
SIZE_ASSERT(gfdDeviceRenderDepthSurface_tag, 32);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface_tag, pTexture, 0);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface_tag, pHandle, 8);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface_tag, pView, 16);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface_tag, flags, 24);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface_tag, unk1c, 28);

struct gfdDeviceRenderStateAlphaStencil_tag
{
    u8 unk0[8];
    s64 stencilOp;
    u8 stencilEnable;
    u8 unk11[2];
    u8 stencilMode;
    s16 stencilFunc;
    u8 unk16[30];
    u8 flags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, 56);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, stencilOp, 8);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, stencilEnable, 16);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, unk11, 17);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, stencilMode, 19);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, stencilFunc, 20);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, unk16, 22);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil_tag, unk35, 53);

struct gfdDeviceRenderStateAlphaTest_tag
{
    u8 unk0[18];
    u8 alphaEnable;
    u8 alphaFunc;
    s16 alphaRef;
    u8 unk16[30];
    u8 flags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDeviceRenderStateAlphaTest_tag, 56);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, alphaEnable, 18);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, alphaFunc, 19);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, alphaRef, 20);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, unk16, 22);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest_tag, unk35, 53);

struct gfdDeviceRenderStateBlend_tag
{
    u8 unk0[46];
    u8 blendEnable;
    u8 unk2f[5];
    u8 flags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdDeviceRenderStateBlend_tag, 56);
OFFSET_ASSERT(gfdDeviceRenderStateBlend_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateBlend_tag, blendEnable, 46);
OFFSET_ASSERT(gfdDeviceRenderStateBlend_tag, unk2f, 47);
OFFSET_ASSERT(gfdDeviceRenderStateBlend_tag, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateBlend_tag, unk35, 53);

#ifdef __cplusplus
struct gfdDeviceRenderStateObject_tag
{
    virtual ~gfdDeviceRenderStateObject_tag();
};
#else
struct gfdDeviceRenderStateObject_tag
{
    gfdDeviceRenderStateObject_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfdDeviceRenderStateObject_tag, 8);

struct gfdDeviceRenderStateObject_tag_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void(*vf61)(gfdDeviceRenderStateObject_tag *, u64);
    void(*vf62)(gfdDeviceRenderStateObject_tag *, u64);
    void *vf63;
    void(*vf64)(gfdDeviceRenderStateObject_tag *, u64);
    void(*vf65)(gfdDeviceRenderStateObject_tag *, u64);
    void(*vf66)(gfdDeviceRenderStateObject_tag *, u16);
    void(*vf67)(gfdDeviceRenderStateObject_tag *, s64);
    void *vf68;
    void *vf69;
    void *vf70;
    void(*vf71)(gfdDeviceRenderStateObject_tag *, bool, u64);
    void *vf72;
    void *vf73;
    void(*vf74)(gfdDeviceRenderStateObject_tag *, bool, u64, u64, u64, u64, u64, u64);
};
SIZE_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, 600);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf2, 16);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf3, 24);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf4, 32);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf5, 40);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf6, 48);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf7, 56);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf8, 64);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf9, 72);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf10, 80);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf11, 88);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf12, 96);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf13, 104);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf14, 112);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf15, 120);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf16, 128);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf17, 136);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf18, 144);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf19, 152);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf20, 160);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf21, 168);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf22, 176);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf23, 184);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf24, 192);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf25, 200);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf26, 208);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf27, 216);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf28, 224);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf29, 232);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf30, 240);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf31, 248);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf32, 256);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf33, 264);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf34, 272);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf35, 280);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf36, 288);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf37, 296);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf38, 304);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf39, 312);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf40, 320);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf41, 328);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf42, 336);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf43, 344);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf44, 352);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf45, 360);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf46, 368);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf47, 376);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf48, 384);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf49, 392);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf50, 400);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf51, 408);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf52, 416);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf53, 424);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf54, 432);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf55, 440);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf56, 448);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf57, 456);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf58, 464);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf59, 472);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf60, 480);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf61, 488);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf62, 496);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf63, 504);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf64, 512);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf65, 520);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf66, 528);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf67, 536);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf68, 544);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf69, 552);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf70, 560);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf71, 568);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf72, 576);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf73, 584);
OFFSET_ASSERT(gfdDeviceRenderStateObject_tag_vtbl, vf74, 592);

struct gfdDeviceRenderStateParams_tag
{
    u8 unk0[32];
    s32 value;
};
SIZE_ASSERT(gfdDeviceRenderStateParams_tag, 36);
OFFSET_ASSERT(gfdDeviceRenderStateParams_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateParams_tag, value, 32);

struct gfdDeviceRenderStateSet_tag
{
    u8 unk0[704];
    s32 dirtyMask;
    u8 unk2c4[8];
    f32 lodBias;
    s32 mode;
    u8 unk2d4[4];
};
SIZE_ASSERT(gfdDeviceRenderStateSet_tag, 728);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, dirtyMask, 704);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, unk2c4, 708);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, lodBias, 716);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, mode, 720);
OFFSET_ASSERT(gfdDeviceRenderStateSet_tag, unk2d4, 724);

#ifdef __cplusplus
struct gfdDeviceRenderTargetObject_tag
{
    virtual ~gfdDeviceRenderTargetObject_tag();
};
#else
struct gfdDeviceRenderTargetObject_tag
{
    gfdDeviceRenderTargetObject_tag_vtbl *__vftable;
};
#endif
SIZE_ASSERT(gfdDeviceRenderTargetObject_tag, 8);

struct gfdDeviceRenderTargetObject_tag_vtbl
{
    void *vf0;
    void *vf1;
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    void *vf78;
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void(*vf113)(gfdDeviceRenderTargetObject_tag *, s64, u64, s64, u64);
    void *vf114;
    void(*vf115)(gfdDeviceRenderTargetObject_tag *, s64, u64, s64 *, u64);
};
SIZE_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, 928);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf0, 0);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf1, 8);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf2, 16);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf3, 24);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf4, 32);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf5, 40);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf6, 48);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf7, 56);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf8, 64);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf9, 72);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf10, 80);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf11, 88);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf12, 96);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf13, 104);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf14, 112);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf15, 120);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf16, 128);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf17, 136);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf18, 144);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf19, 152);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf20, 160);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf21, 168);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf22, 176);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf23, 184);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf24, 192);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf25, 200);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf26, 208);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf27, 216);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf28, 224);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf29, 232);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf30, 240);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf31, 248);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf32, 256);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf33, 264);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf34, 272);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf35, 280);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf36, 288);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf37, 296);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf38, 304);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf39, 312);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf40, 320);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf41, 328);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf42, 336);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf43, 344);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf44, 352);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf45, 360);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf46, 368);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf47, 376);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf48, 384);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf49, 392);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf50, 400);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf51, 408);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf52, 416);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf53, 424);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf54, 432);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf55, 440);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf56, 448);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf57, 456);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf58, 464);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf59, 472);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf60, 480);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf61, 488);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf62, 496);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf63, 504);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf64, 512);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf65, 520);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf66, 528);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf67, 536);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf68, 544);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf69, 552);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf70, 560);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf71, 568);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf72, 576);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf73, 584);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf74, 592);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf75, 600);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf76, 608);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf77, 616);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf78, 624);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf79, 632);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf80, 640);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf81, 648);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf82, 656);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf83, 664);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf84, 672);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf85, 680);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf86, 688);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf87, 696);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf88, 704);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf89, 712);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf90, 720);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf91, 728);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf92, 736);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf93, 744);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf94, 752);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf95, 760);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf96, 768);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf97, 776);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf98, 784);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf99, 792);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf100, 800);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf101, 808);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf102, 816);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf103, 824);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf104, 832);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf105, 840);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf106, 848);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf107, 856);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf108, 864);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf109, 872);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf110, 880);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf111, 888);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf112, 896);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf113, 904);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf114, 912);
OFFSET_ASSERT(gfdDeviceRenderTargetObject_tag_vtbl, vf115, 920);

struct gfdDeviceSamplerDesc_tag
{
    u8 unk0[8];
    s32 anisoEnabled;
    u8 unkc[8];
    s32 addressMode;
    u8 unk18[4];
    u8 pad_1c[4];
    s64 unk1c;
};
SIZE_ASSERT(gfdDeviceSamplerDesc_tag, 40);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, anisoEnabled, 8);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, unkc, 12);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, addressMode, 20);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, unk18, 24);
OFFSET_ASSERT(gfdDeviceSamplerDesc_tag, unk1c, 32);

struct gfdDeviceTexture_fields
{
    u8 m_unk8[152];
};
SIZE_ASSERT(gfdDeviceTexture_fields, 152);
OFFSET_ASSERT(gfdDeviceTexture_fields, m_unk8, 0);

#ifdef __cplusplus
struct gfdDeviceTexture
{
    gfdDeviceTexture_fields fields;
    virtual ~gfdDeviceTexture();
    gfdDeviceTexture(gfdDeviceTextureBody_tag*a0);
};
#else
struct gfdDeviceTexture
{
    gfdDeviceTexture_vtbl *__vftable;
    gfdDeviceTexture_fields fields;
};
#endif
SIZE_ASSERT(gfdDeviceTexture, 160);
OFFSET_ASSERT(gfdDeviceTexture, fields, 8);

struct gfdDeviceTextureBody_tag
{
    u8 unk0[128];
    s64 pData;
    gfdTextureLayer_tag *pLayer;
    u8 unk90[8];
    s64 numX;
    s64 numY;
    u8 unka8[12];
    s32 descNum;
    s32 elemSize;
    u8 pad_bc[4];
};
SIZE_ASSERT(gfdDeviceTextureBody_tag, 192);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, pData, 128);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, pLayer, 136);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, numX, 152);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, numY, 160);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, unka8, 168);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, descNum, 180);
OFFSET_ASSERT(gfdDeviceTextureBody_tag, elemSize, 184);

struct gfdDeviceTextureHeaderEx_tag
{
    u8 unk0[176];
    s32 flags;
    s32 refCount;
};
SIZE_ASSERT(gfdDeviceTextureHeaderEx_tag, 184);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx_tag, flags, 176);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx_tag, refCount, 180);

struct gfdDeviceTextureHeader_tag
{
    u8 unk0[180];
    s32 entryNum;
};
SIZE_ASSERT(gfdDeviceTextureHeader_tag, 184);
OFFSET_ASSERT(gfdDeviceTextureHeader_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureHeader_tag, entryNum, 180);

struct gfdDeviceTexture_tag
{
    s64 pVtable;
    s64 pFirst;
    s64 pLast;
    s64 pMem;
    s64 state;
    s64 elemSize;
    s64 elemOffset;
    s64 totalSize;
    s64 totalOffset;
    u8 unk48[48];
    s64 pBegin;
    u8 unk80[8];
    s64 pEnd;
    u8 unk90[8];
    s64 refCount;
};
SIZE_ASSERT(gfdDeviceTexture_tag, 160);
OFFSET_ASSERT(gfdDeviceTexture_tag, pVtable, 0);
OFFSET_ASSERT(gfdDeviceTexture_tag, pFirst, 8);
OFFSET_ASSERT(gfdDeviceTexture_tag, pLast, 16);
OFFSET_ASSERT(gfdDeviceTexture_tag, pMem, 24);
OFFSET_ASSERT(gfdDeviceTexture_tag, state, 32);
OFFSET_ASSERT(gfdDeviceTexture_tag, elemSize, 40);
OFFSET_ASSERT(gfdDeviceTexture_tag, elemOffset, 48);
OFFSET_ASSERT(gfdDeviceTexture_tag, totalSize, 56);
OFFSET_ASSERT(gfdDeviceTexture_tag, totalOffset, 64);
OFFSET_ASSERT(gfdDeviceTexture_tag, unk48, 72);
OFFSET_ASSERT(gfdDeviceTexture_tag, pBegin, 120);
OFFSET_ASSERT(gfdDeviceTexture_tag, unk80, 128);
OFFSET_ASSERT(gfdDeviceTexture_tag, pEnd, 136);
OFFSET_ASSERT(gfdDeviceTexture_tag, unk90, 144);
OFFSET_ASSERT(gfdDeviceTexture_tag, refCount, 152);

struct gfdDeviceTexture_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
};
SIZE_ASSERT(gfdDeviceTexture_vtbl, 16);
OFFSET_ASSERT(gfdDeviceTexture_vtbl, dtor, 0);
OFFSET_ASSERT(gfdDeviceTexture_vtbl, dtor_del, 8);

struct gfdDeviceVertexShaderState_tag
{
    u8 unk0[24];
    s64 vsId;
    s64 flags;
    s64 psId;
    u8 unk30[80];
    s64 lastVsId;
    s64 lastFlags;
    s64 lastPsId;
};
SIZE_ASSERT(gfdDeviceVertexShaderState_tag, 152);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, unk0, 0);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, vsId, 24);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, flags, 32);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, psId, 40);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, unk30, 48);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, lastVsId, 128);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, lastFlags, 136);
OFFSET_ASSERT(gfdDeviceVertexShaderState_tag, lastPsId, 144);

struct gfdMorphGeometry_tag
{
    u8 unk0[16];
    s64 pData;
};
SIZE_ASSERT(gfdMorphGeometry_tag, 24);
OFFSET_ASSERT(gfdMorphGeometry_tag, unk0, 0);
OFFSET_ASSERT(gfdMorphGeometry_tag, pData, 16);

struct gfdRenderPassState_tag
{
    u8 unk0[48];
    s32 colorMask;
    u8 flags;
    u8 unk35[3];
};
SIZE_ASSERT(gfdRenderPassState_tag, 56);
OFFSET_ASSERT(gfdRenderPassState_tag, unk0, 0);
OFFSET_ASSERT(gfdRenderPassState_tag, colorMask, 48);
OFFSET_ASSERT(gfdRenderPassState_tag, flags, 52);
OFFSET_ASSERT(gfdRenderPassState_tag, unk35, 53);

struct gfdStridedArray_tag
{
    u8 unk0[4];
    s32 stride;
    u8 unk8[8];
    s64 pBase;
};
SIZE_ASSERT(gfdStridedArray_tag, 24);
OFFSET_ASSERT(gfdStridedArray_tag, unk0, 0);
OFFSET_ASSERT(gfdStridedArray_tag, stride, 4);
OFFSET_ASSERT(gfdStridedArray_tag, unk8, 8);
OFFSET_ASSERT(gfdStridedArray_tag, pBase, 16);

struct gfdTextureLayer_tag
{
    u8 unk0[32];
    s64 unk20;
    s64 unk28;
    u8 unk30[8];
    s32 unk38;
    u8 pad_3c[4];
};
SIZE_ASSERT(gfdTextureLayer_tag, 64);
OFFSET_ASSERT(gfdTextureLayer_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureLayer_tag, unk20, 32);
OFFSET_ASSERT(gfdTextureLayer_tag, unk28, 40);
OFFSET_ASSERT(gfdTextureLayer_tag, unk30, 48);
OFFSET_ASSERT(gfdTextureLayer_tag, unk38, 56);

struct gfdTextureSamplerDesc_tag
{
    u8 unk0[8];
    s64 pSource;
};
SIZE_ASSERT(gfdTextureSamplerDesc_tag, 16);
OFFSET_ASSERT(gfdTextureSamplerDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureSamplerDesc_tag, pSource, 8);

#ifdef __cplusplus
extern "C" {
#endif
f32 gfdDevCmdCalcMorphGeometry(f32 *a0, u32 a1, gfdStridedArray_tag *a2, gfdMorphGeometry_tag *a3, f32 *a4, u32 a5, f32 a6);
s64 gfdDevRenderStateCreate(void);
void gfdDevRenderStateReset(void *a0);
s64 j_gfdMemFree_24(s64 a1);
void gfdDevRenderStateResetAlphaStencil(gfdDeviceRenderStateAlphaStencil_tag *a0);
void gfdDevRenderStateSetColorMaskAll(gfdRenderPassState_tag *a0);
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState_tag *a0);
void gfdDevRenderStateApply(u32 *a0, gfdDeviceRenderStateObject_tag *a1);
void gfdDevRenderStateSetAlphaTest(gfdDeviceRenderStateAlphaTest_tag *a0, char a1, u16 a2, char a3);
void gfdDevRenderStateSetStencilTestEnable(gfdDevStencilTestState_tag *a0, char a1);
void gfdDevRenderStateSetStencilFunc(gfdDevStencilFuncState_tag *a0, s32 a1, s32 a2);
void gfdDevRenderStateSetStencilOp(gfdDevStencilOpState_tag *a0, u32 a1, u32 a2, u32 a3);
void gfdDevRenderStateSetStencilRef(gfdDevStencilRefState_tag *a0, char a1, char a2, char a3, char a4);
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend_tag *a0, s32 a1);
void gfdDevRenderStateSetBlendOp(gfdDevBlendOpState_tag *a0, s16 a1, s16 a2);
void gfdDevRenderStateSetBlendFunc(gfdDevBlendFuncState_tag *a0, s16 a1, s16 a2, s16 a3, s16 a4);
void gfdDevRenderStateSetBlendMode(gfdDevBlendModeState_tag *a0, u32 a1);
void gfdDevRenderStateSetBlendModeAlt(gfdDevBlendModeState_tag *a0, u32 a1);
s64 gfdDevShaderStateCreate(void);
u64 *gfdDevStateBlockResetA(gfdDeviceRenderContext_tag *a0);
s64 gfdDevShaderStateRelease(gfdDevShaderRefList_tag *a0);
void gfdDevShaderStateUpdateAlphaTest(gfdDeviceVertexShaderState_tag *a0);
s64 gfdDevShaderStateApply(gfdDeviceFragmentShaderState_tag *a0);
u64 *gfdDevStateBlockResetB(gfdDeviceRenderContext_tag *a0);
s64 gfdDevConstantStateCreate(void);
s64 j_gfdMemFree_25(s64 a1);
void gfdDevConstantStateApply(gfdDeviceRenderContext_tag *a0);
void gfdDevConstantStateClearSkin(gfdDevSkinState_tag *a0);
void gfdDevConstantStateSetScreenParams(gfdDeviceRenderContext_tag *a0, f32 a1, f32 a2);
void gfdDevCmdClearGeometryRes(gfdDevCmdGeometryResState_tag *a0);
void gfdDevCmdSelectSkinBuffers(gfdDevSkinBuffers_tag *a0, s64 a1, s64 a2, s32 a3, s32 a4, s64 a5, s32 a6);
s64 gfdDevCmdBindSkinnedGeometry(s64 a0, gfdDevSkinBuffers_tag *a1);
s64 gfdDeviceRenderLookupFormatByte(s64 a1);
s64 gfdDevTextureStateCreate(void);
void gfdDevStateBlockClear(gfdDeviceRenderContext_tag *a0);
s64 j_gfdMemFree_26(s64 a1);
void gfdDevTextureStateApply(gfdDeviceRenderContext_tag *a0, gfdDeviceRenderTargetObject_tag *a1);
void gfdDevTextureStateSetTexture(gfdDeviceRenderContext_tag *a0, u32 a1, s64 *a2);
void gfdDevTextureStateSetSampler(gfdDeviceRenderStateSet_tag *a0, u32 a1, gfdDeviceRenderStateParams_tag *a2);
s64 gfdDevBindShaderConstants(gfdDevShaderConstants_tag *a0);
s64 gfdDevFrameResourceAdd(s64 a1, s64 a1_, s64 a3);
s64 gfdDevFrameResourceReleaseAll(s64 a1);
void gfdDevSetRenderTargetTexture(u32 a0, gfdExtensionPair_tag *a1);
void gfdDevSetRenderTarget(u32 a0, gfdDeviceSurfaceTexture_tag *a1);
void gfdDevSetDepthSurface(s64 a0, gfdDeviceRenderDepthSurface_tag *a1);
void gfdDevDrawBarrierNop(void);
void gfdDevSurfaceClearPending(gfdDeviceRenderDepthSurface_tag *a0);
void gfdDevSamplerDescInit(gfdDeviceSamplerDesc_tag *a0, u32 a1, u8 a2, u8 a3, u8 a4, u8 a5);
s64 gfdDevTextureStateSetTextureSampler(u32 a0, gfdTextureSamplerDesc_tag *a1, u8 a2, u8 a3, u8 a4, u8 a5);
s64 gfdDevTextureStateSetSurfaceTexture(u32 a0, gfdDevicePostEffectTextureSlot_tag *a1);
f32 gfdDevDrawFullscreenQuad(s64 a1);
s64 gfdDevResetPostEffectStates(void);
void gfdDevVertexFormatInit(gfdDeviceRenderVertexFormatDesc_tag *a0, s32 a1);
void gfdDevVertexFormatSetSemantic(gfdDeviceTextureHeader_tag *a0, char a1, char a2, char a3);
s64 gfdDevVertexFormatAddElement(gfdDeviceTextureHeaderEx_tag *a0, s64 a1, u8 a2, u32 a3);
void gfdDevVertexFormatApply(gfdDeviceTextureBody_tag *a0);
#ifdef __cplusplus
}
#endif
