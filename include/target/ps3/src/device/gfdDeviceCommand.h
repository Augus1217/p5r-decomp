#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct gfdEPLPolygonRes_tag
{
    u8 unk0[112]; ///< 0x0
    s64 pData; ///< 0x70
} gfdEPLPolygonRes;
SIZE_ASSERT(gfdEPLPolygonRes, 120);
OFFSET_ASSERT(gfdEPLPolygonRes, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonRes, pData, 112);

/// Size 0x8.
typedef struct gfdEPLTrackJobHeader_tag
{
    s64 pSetupJob; ///< 0x0
} gfdEPLTrackJobHeader;
SIZE_ASSERT(gfdEPLTrackJobHeader, 8);
OFFSET_ASSERT(gfdEPLTrackJobHeader, pSetupJob, 0);

/// Size 0x438.
typedef struct gfdEPLTrackResource_tag
{
    u8 unk0[4]; ///< 0x0
    s32 num; ///< 0x4
    u8 unk8[1024]; ///< 0x8
    s64 rotateKeys; ///< 0x408
    s64 scaleKeys; ///< 0x410
    u8 unk418[24]; ///< 0x418
    gfdEplTrackData *pData; ///< 0x430
} gfdEPLTrackResource;
SIZE_ASSERT(gfdEPLTrackResource, 1080);
OFFSET_ASSERT(gfdEPLTrackResource, unk0, 0);
OFFSET_ASSERT(gfdEPLTrackResource, num, 4);
OFFSET_ASSERT(gfdEPLTrackResource, unk8, 8);
OFFSET_ASSERT(gfdEPLTrackResource, rotateKeys, 1032);
OFFSET_ASSERT(gfdEPLTrackResource, scaleKeys, 1040);
OFFSET_ASSERT(gfdEPLTrackResource, unk418, 1048);
OFFSET_ASSERT(gfdEPLTrackResource, pData, 1072);

/// Size 0x8.
typedef struct gfdEPLWindJobHeader_tag
{
    s64 pSetupJob; ///< 0x0
} gfdEPLWindJobHeader;
SIZE_ASSERT(gfdEPLWindJobHeader, 8);
OFFSET_ASSERT(gfdEPLWindJobHeader, pSetupJob, 0);

/// Size 0x80.
typedef struct gfdEPLWindResource_tag
{
    gfdEPLWindJobHeader *pJobHeaders[15]; ///< 0x0
    s64 pNext; ///< 0x78
} gfdEPLWindResource;
SIZE_ASSERT(gfdEPLWindResource, 128);
OFFSET_ASSERT(gfdEPLWindResource, pJobHeaders, 0);
OFFSET_ASSERT(gfdEPLWindResource, pNext, 120);

/// Size 0x28.
typedef struct gfdEplDevCmdArgs_tag
{
    s64 *pSlots[4]; ///< 0x0
    s64 cmdParam; ///< 0x20
} gfdEplDevCmdArgs;
SIZE_ASSERT(gfdEplDevCmdArgs, 40);
OFFSET_ASSERT(gfdEplDevCmdArgs, pSlots, 0);
OFFSET_ASSERT(gfdEplDevCmdArgs, cmdParam, 32);

/// Size 0xA0.
typedef struct gfdEplPolygonCircleInstance_tag
{
    u8 unk0[80]; ///< 0x0
    s32 unk50; ///< 0x50
    u8 unk54[12]; ///< 0x54
    s32 unk60; ///< 0x60
    u8 unk64[12]; ///< 0x64
    s64 pDrawJob; ///< 0x70
    u8 unk78[24]; ///< 0x78
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
} gfdEplPolygonCircleInstance;
SIZE_ASSERT(gfdEplPolygonCircleInstance, 160);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk50, 80);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk54, 84);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk64, 100);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, pDrawJob, 112);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk78, 120);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk90, 144);
OFFSET_ASSERT(gfdEplPolygonCircleInstance, unk98, 152);

/// Size 0x8.
typedef struct gfdEplPolygonCircleSlot_tag
{
    s64 pDrawJob; ///< 0x0
} gfdEplPolygonCircleSlot;
SIZE_ASSERT(gfdEplPolygonCircleSlot, 8);
OFFSET_ASSERT(gfdEplPolygonCircleSlot, pDrawJob, 0);

/// Size 0x80.
typedef struct gfdEplPolygonFlashInstance_tag
{
    s64 *pSlots[15]; ///< 0x0
    s64 pVertexBuf; ///< 0x78
} gfdEplPolygonFlashInstance;
SIZE_ASSERT(gfdEplPolygonFlashInstance, 128);
OFFSET_ASSERT(gfdEplPolygonFlashInstance, pSlots, 0);
OFFSET_ASSERT(gfdEplPolygonFlashInstance, pVertexBuf, 120);

/// Size 0x450.
typedef struct gfdEplTrackAllocArgs_tag
{
    u8 unk0[4]; ///< 0x0
    s32 particleNum; ///< 0x4
    u8 unk8[1096]; ///< 0x8
} gfdEplTrackAllocArgs;
SIZE_ASSERT(gfdEplTrackAllocArgs, 1104);
OFFSET_ASSERT(gfdEplTrackAllocArgs, unk0, 0);
OFFSET_ASSERT(gfdEplTrackAllocArgs, particleNum, 4);
OFFSET_ASSERT(gfdEplTrackAllocArgs, unk8, 8);

/// Size 0x4AA.
typedef struct gfdEplTrackData_tag
{
    u8 unk0[393]; ///< 0x0
    s8 mode; ///< 0x189
    u8 unk18a[399]; ///< 0x18A
    u8 unk319; ///< 0x319
    u8 unk31a[399]; ///< 0x31A
    u8 unk4a9; ///< 0x4A9
} gfdEplTrackData;
SIZE_ASSERT(gfdEplTrackData, 1194);
OFFSET_ASSERT(gfdEplTrackData, unk0, 0);
OFFSET_ASSERT(gfdEplTrackData, mode, 393);
OFFSET_ASSERT(gfdEplTrackData, unk18a, 394);
OFFSET_ASSERT(gfdEplTrackData, unk319, 793);
OFFSET_ASSERT(gfdEplTrackData, unk31a, 794);
OFFSET_ASSERT(gfdEplTrackData, unk4a9, 1193);

/// Size 0x20.
typedef struct gfdResBuffer_tag
{
    u8 unk0[8]; ///< 0x0
    gfdRenderOt *cmdArg; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gfdResourcesAllocator *pAllocator; ///< 0x18
} gfdResBuffer;
SIZE_ASSERT(gfdResBuffer, 32);
OFFSET_ASSERT(gfdResBuffer, unk0, 0);
OFFSET_ASSERT(gfdResBuffer, cmdArg, 8);
OFFSET_ASSERT(gfdResBuffer, unk10, 16);
OFFSET_ASSERT(gfdResBuffer, pAllocator, 24);

/// Size 0x40.
typedef struct gfdResources_tag
{
    s64 pMem; ///< 0x0
    u8 unk8[16]; ///< 0x8
    u32 mutex; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    u8 isReady; ///< 0x38
    u8 unk39[7]; ///< 0x39
} gfdResources;
SIZE_ASSERT(gfdResources, 64);
OFFSET_ASSERT(gfdResources, pMem, 0);
OFFSET_ASSERT(gfdResources, unk8, 8);
OFFSET_ASSERT(gfdResources, mutex, 24);
OFFSET_ASSERT(gfdResources, unk1c, 28);
OFFSET_ASSERT(gfdResources, isReady, 56);
OFFSET_ASSERT(gfdResources, unk39, 57);

/// Size 0x10.
typedef struct gfdTextureArgPkt_tag
{
    u8 unk0[8]; ///< 0x0
    s64 texture; ///< 0x8
} gfdTextureArgPkt;
SIZE_ASSERT(gfdTextureArgPkt, 16);
OFFSET_ASSERT(gfdTextureArgPkt, unk0, 0);
OFFSET_ASSERT(gfdTextureArgPkt, texture, 8);

/// Size 0x80.
typedef struct gfdThJobEPLGlitterJob_tag
{
    s64 *pResList[15]; ///< 0x0
    s64 pExtra; ///< 0x78
} gfdThJobEPLGlitterJob;
SIZE_ASSERT(gfdThJobEPLGlitterJob, 128);
OFFSET_ASSERT(gfdThJobEPLGlitterJob, pResList, 0);
OFFSET_ASSERT(gfdThJobEPLGlitterJob, pExtra, 120);

/// Size 0x80.
typedef struct gfdThJobEPLThunderJob_tag
{
    gfdThJobEPLThunderResHandle *pResHandles[15]; ///< 0x0
    s64 pGeometry; ///< 0x78
} gfdThJobEPLThunderJob;
SIZE_ASSERT(gfdThJobEPLThunderJob, 128);
OFFSET_ASSERT(gfdThJobEPLThunderJob, pResHandles, 0);
OFFSET_ASSERT(gfdThJobEPLThunderJob, pGeometry, 120);

/// Size 0x8.
typedef struct gfdThJobEPLThunderResHandle_tag
{
    s64 pSetup; ///< 0x0
} gfdThJobEPLThunderResHandle;
SIZE_ASSERT(gfdThJobEPLThunderResHandle, 8);
OFFSET_ASSERT(gfdThJobEPLThunderResHandle, pSetup, 0);

/// Size 0x458.
typedef struct gfdThJobMaterialCtx_tag
{
    s64 execFn; ///< 0x0
    s64 execArg; ///< 0x8
    s64 pTexA; ///< 0x10
    s64 pTexB; ///< 0x18
    s64 paramTab; ///< 0x20
    s64 pSampler; ///< 0x28
    s64 infoTab; ///< 0x30
    s64 pShader; ///< 0x38
    s64 pVtxShader; ///< 0x40
    s64 pPixShader; ///< 0x48
    s64 pRootSig; ///< 0x50
    s64 pDescA; ///< 0x58
    s64 pDescB; ///< 0x60
    s64 pCbuf; ///< 0x68
    s64 pDescC; ///< 0x70
    s64 pDescD; ///< 0x78
    s64 pDescE; ///< 0x80
    s64 pTexC; ///< 0x88
    s64 pDescF; ///< 0x90
    s64 rootArg; ///< 0x98
    s64 pSetA; ///< 0xA0
    s64 pSetB; ///< 0xA8
    s64 pCbufB; ///< 0xB0
    s64 pSetC; ///< 0xB8
    s64 pSetD; ///< 0xC0
    s64 pSetE; ///< 0xC8
    s64 pTexD; ///< 0xD0
    s64 pSetF; ///< 0xD8
    s16 drawFlags; ///< 0xE0
    u8 unke2[26]; ///< 0xE2
    u8 isResident; ///< 0xFC
    u8 isRenderable; ///< 0xFD
    u8 isShadowCaster; ///< 0xFE
    u8 unkff[1]; ///< 0xFF
    s32 flagMask; ///< 0x100
    s16 matFlags; ///< 0x104
    u8 modeA; ///< 0x106
    u8 modeB; ///< 0x107
    u8 modeC; ///< 0x108
    u8 modeD; ///< 0x109
    u8 modeE; ///< 0x10A
    u8 modeF; ///< 0x10B
    u8 modeG; ///< 0x10C
    u8 unk10d[1]; ///< 0x10D
    s16 shortA; ///< 0x10E
    s16 shortB; ///< 0x110
    s16 shortC; ///< 0x112
    u8 unk114[76]; ///< 0x114
    u8 matTable[736]; ///< 0x160
    s32 matId; ///< 0x440
    s32 matSub; ///< 0x444
    u8 unk448[8]; ///< 0x448
    s64 pNext; ///< 0x450
} gfdThJobMaterialCtx;
SIZE_ASSERT(gfdThJobMaterialCtx, 1112);
OFFSET_ASSERT(gfdThJobMaterialCtx, execFn, 0);
OFFSET_ASSERT(gfdThJobMaterialCtx, execArg, 8);
OFFSET_ASSERT(gfdThJobMaterialCtx, pTexA, 16);
OFFSET_ASSERT(gfdThJobMaterialCtx, pTexB, 24);
OFFSET_ASSERT(gfdThJobMaterialCtx, paramTab, 32);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSampler, 40);
OFFSET_ASSERT(gfdThJobMaterialCtx, infoTab, 48);
OFFSET_ASSERT(gfdThJobMaterialCtx, pShader, 56);
OFFSET_ASSERT(gfdThJobMaterialCtx, pVtxShader, 64);
OFFSET_ASSERT(gfdThJobMaterialCtx, pPixShader, 72);
OFFSET_ASSERT(gfdThJobMaterialCtx, pRootSig, 80);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescA, 88);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescB, 96);
OFFSET_ASSERT(gfdThJobMaterialCtx, pCbuf, 104);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescC, 112);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescD, 120);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescE, 128);
OFFSET_ASSERT(gfdThJobMaterialCtx, pTexC, 136);
OFFSET_ASSERT(gfdThJobMaterialCtx, pDescF, 144);
OFFSET_ASSERT(gfdThJobMaterialCtx, rootArg, 152);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetA, 160);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetB, 168);
OFFSET_ASSERT(gfdThJobMaterialCtx, pCbufB, 176);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetC, 184);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetD, 192);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetE, 200);
OFFSET_ASSERT(gfdThJobMaterialCtx, pTexD, 208);
OFFSET_ASSERT(gfdThJobMaterialCtx, pSetF, 216);
OFFSET_ASSERT(gfdThJobMaterialCtx, drawFlags, 224);
OFFSET_ASSERT(gfdThJobMaterialCtx, unke2, 226);
OFFSET_ASSERT(gfdThJobMaterialCtx, isResident, 252);
OFFSET_ASSERT(gfdThJobMaterialCtx, isRenderable, 253);
OFFSET_ASSERT(gfdThJobMaterialCtx, isShadowCaster, 254);
OFFSET_ASSERT(gfdThJobMaterialCtx, unkff, 255);
OFFSET_ASSERT(gfdThJobMaterialCtx, flagMask, 256);
OFFSET_ASSERT(gfdThJobMaterialCtx, matFlags, 260);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeA, 262);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeB, 263);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeC, 264);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeD, 265);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeE, 266);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeF, 267);
OFFSET_ASSERT(gfdThJobMaterialCtx, modeG, 268);
OFFSET_ASSERT(gfdThJobMaterialCtx, unk10d, 269);
OFFSET_ASSERT(gfdThJobMaterialCtx, shortA, 270);
OFFSET_ASSERT(gfdThJobMaterialCtx, shortB, 272);
OFFSET_ASSERT(gfdThJobMaterialCtx, shortC, 274);
OFFSET_ASSERT(gfdThJobMaterialCtx, unk114, 276);
OFFSET_ASSERT(gfdThJobMaterialCtx, matTable, 352);
OFFSET_ASSERT(gfdThJobMaterialCtx, matId, 1088);
OFFSET_ASSERT(gfdThJobMaterialCtx, matSub, 1092);
OFFSET_ASSERT(gfdThJobMaterialCtx, unk448, 1096);
OFFSET_ASSERT(gfdThJobMaterialCtx, pNext, 1104);

/// Size 0xE8.
typedef struct gfdThJobMaterialPkt_tag
{
    s32 slotBase; ///< 0x0
    s32 slotA; ///< 0x4
    s32 slotB; ///< 0x8
    s32 slotC; ///< 0xC
    s32 slotD; ///< 0x10
    s32 slotE; ///< 0x14
    s32 slotF; ///< 0x18
    s32 slotG; ///< 0x1C
    s32 slotH; ///< 0x20
    s32 slotI; ///< 0x24
    s32 slotJ; ///< 0x28
    s32 slotK; ///< 0x2C
    s32 slotL; ///< 0x30
    s32 slotM; ///< 0x34
    s32 slotN; ///< 0x38
    s32 slotO; ///< 0x3C
    s32 slotP; ///< 0x40
    u8 unk44[4]; ///< 0x44
    u8 modeA; ///< 0x48
    u8 modeB; ///< 0x49
    u8 modeC; ///< 0x4A
    u8 modeD; ///< 0x4B
    u8 modeE; ///< 0x4C
    u8 modeF; ///< 0x4D
    u8 modeG; ///< 0x4E
    u8 unk4f[1]; ///< 0x4F
    s16 shortA; ///< 0x50
    u8 unk52[2]; ///< 0x52
    s32 flagMask; ///< 0x54
    s64 pBlock; ///< 0x58
    s16 shortB; ///< 0x60
    u8 unk62[18]; ///< 0x62
    s32 bindIdx; ///< 0x74
    u8 unk78[56]; ///< 0x78
    s16 shortC; ///< 0xB0
    s16 shortD; ///< 0xB2
    s16 shortE; ///< 0xB4
    u8 unkb6[26]; ///< 0xB6
    s64 pSourceDesc; ///< 0xD0
    s64 pExt; ///< 0xD8
    s64 pGeometry; ///< 0xE0
} gfdThJobMaterialPkt;
SIZE_ASSERT(gfdThJobMaterialPkt, 232);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotBase, 0);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotA, 4);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotB, 8);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotC, 12);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotD, 16);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotE, 20);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotF, 24);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotG, 28);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotH, 32);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotI, 36);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotJ, 40);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotK, 44);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotL, 48);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotM, 52);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotN, 56);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotO, 60);
OFFSET_ASSERT(gfdThJobMaterialPkt, slotP, 64);
OFFSET_ASSERT(gfdThJobMaterialPkt, unk44, 68);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeA, 72);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeB, 73);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeC, 74);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeD, 75);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeE, 76);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeF, 77);
OFFSET_ASSERT(gfdThJobMaterialPkt, modeG, 78);
OFFSET_ASSERT(gfdThJobMaterialPkt, unk4f, 79);
OFFSET_ASSERT(gfdThJobMaterialPkt, shortA, 80);
OFFSET_ASSERT(gfdThJobMaterialPkt, unk52, 82);
OFFSET_ASSERT(gfdThJobMaterialPkt, flagMask, 84);
OFFSET_ASSERT(gfdThJobMaterialPkt, pBlock, 88);
OFFSET_ASSERT(gfdThJobMaterialPkt, shortB, 96);
OFFSET_ASSERT(gfdThJobMaterialPkt, unk62, 98);
OFFSET_ASSERT(gfdThJobMaterialPkt, bindIdx, 116);
OFFSET_ASSERT(gfdThJobMaterialPkt, unk78, 120);
OFFSET_ASSERT(gfdThJobMaterialPkt, shortC, 176);
OFFSET_ASSERT(gfdThJobMaterialPkt, shortD, 178);
OFFSET_ASSERT(gfdThJobMaterialPkt, shortE, 180);
OFFSET_ASSERT(gfdThJobMaterialPkt, unkb6, 182);
OFFSET_ASSERT(gfdThJobMaterialPkt, pSourceDesc, 208);
OFFSET_ASSERT(gfdThJobMaterialPkt, pExt, 216);
OFFSET_ASSERT(gfdThJobMaterialPkt, pGeometry, 224);

/// Size 0xB8.
typedef struct gfdThJobResetPkt_tag
{
    u8 unk0[78]; ///< 0x0
    u8 mode; ///< 0x4E
    u8 unk4f[5]; ///< 0x4F
    s32 param; ///< 0x54
    u8 unk58[8]; ///< 0x58
    s16 index; ///< 0x60
    u8 unk62[82]; ///< 0x62
    s16 slot; ///< 0xB4
    u8 unkb6[2]; ///< 0xB6
} gfdThJobResetPkt;
SIZE_ASSERT(gfdThJobResetPkt, 184);
OFFSET_ASSERT(gfdThJobResetPkt, unk0, 0);
OFFSET_ASSERT(gfdThJobResetPkt, mode, 78);
OFFSET_ASSERT(gfdThJobResetPkt, unk4f, 79);
OFFSET_ASSERT(gfdThJobResetPkt, param, 84);
OFFSET_ASSERT(gfdThJobResetPkt, unk58, 88);
OFFSET_ASSERT(gfdThJobResetPkt, index, 96);
OFFSET_ASSERT(gfdThJobResetPkt, unk62, 98);
OFFSET_ASSERT(gfdThJobResetPkt, slot, 180);
OFFSET_ASSERT(gfdThJobResetPkt, unkb6, 182);

#ifdef __cplusplus
extern "C" {
#endif
gfdResBuffer *gfdDevCmdMakeGeometryRenderRes(gfdResources *pResources, gfdGeometry *pGeometry, u32 frameID);
s64 gfdDevCmdMakeGeometryRenderResVariantA(void);
gfdResBuffer *gfdDevCmdMakeGeometryPrepareRes(gfdResources *pResources, gfdGeometry *pGeometry, u32 frameID);
s64 gfdDevCmdMakeGeometryRenderResVariantB(void);
void gfdDevCmdMakeMaterialPkt(gfdThJobMaterialCtx **a0, gfdThJobMaterialPkt *a1, char a2);
s64 gfdDevCmdCreateMaterialPkt(s64 a1, s64 a2);
bool gfdDevCmdMakeResetMaterialPkt(s64 *pCtx, gfdThJobResetPkt *pPkt);
u64 *gfdDevCmdCreateResetMaterialPkt(s64 a0, gfdThJobResetPkt *a1);
u64 gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdCmdBuffer *pBuf, u8 primType, s32 numVertices, void *pVertices, s32 stride, s32 flags, const char *pName);
u64 gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt(gfdCmdBuffer *a0, u8 a1, s32 a2, u64 a3, s32 a4, u16 a5, s64 a6, s32 a7, s32 a8, const char *a9);
void *gfdDevCmdMakeSetAlphaFuncPkt(gfdCmdBuffer *pCmdBuffer, s32 stage, gfdTextureArgPkt *pTexture);
void *gfdDevCmdMakeSetBlendFuncPkt(gfdCmdBuffer *pCmdBuffer, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha);
void *gfdDevCmdMakeSetBlendOpPkt(gfdCmdBuffer *pCmdBuffer, u16 color, u16 alpha);
s64 gfdDevCmdMakeSetBlendModePkt(s64 a1, s64 a2);
s64 gfdDevCmdMakeSetBlendModeAltPkt(s64 a1, s64 a2);
s64 gfdDevCmdMakeNullPkt(gfdCmdBuffer *a0);
void *gfdDevCmdMakeSetAlphaTestPkt(gfdCmdBuffer *pCmdBuffer, s16 alphaRef, u8 alphaFunc);
s64 gfdDevCmdMakeSetColorMaskPkt(s64 a1, s64 a2);
void *gfdDevCmdMakeSetStencilTestEnablePkt(gfdCmdBuffer *pCmdBuffer, bool bEnable);
void *gfdDevCmdMakeSetStencilOpPkt(gfdCmdBuffer *pCmdBuffer, u32 fail, u32 depthFail, u32 depthPass);
void *gfdDevCmdMakeSetStencilFuncPkt(gfdCmdBuffer *pCmdBuffer, u32 func, u8 ref, u8 mask);
gfdResBuffer *gfdDevCmdAllocEPLParticleRes(gfdResources *pHeap, gfdEPLParticle *pParticle, s32 index);
void gfdDevCmdUpdateEPLParticleRes(s64 *a0, gfdEplDevCmdArgs *a1, u64 a2, s32 a3);
void *gfdDevCmdAllocEPLPolygonFlashRes(gfdResources *pHeap, gfdEPLPolygonFlash *pPolyFlash, s32 index);
void gfdDevCmdMakeEPLPolygonFlashRes(s64 *a0, gfdEplPolygonFlashInstance *a1, u64 a2, s32 a3);
void *gfdDevCmdAllocEPLPolygonCircleRes(gfdResources *pHeap, gfdEPLPolygonCircle *pCircle, gfdEPLPolygonCircleAllocParams *pParams, s32 index);
s64 gfdDevCmdUpdateEPLPolygonCircleRes(gfdEplPolygonCircleSlot *a0, gfdEplPolygonCircleInstance *a1, s32 a2, u64 a3, s32 a4);
s64 gfdDevCmdAllocEPLPolygonThunderRes(s64 a1, gfdEPLPolygonThunder *pThunder);
s64 gfdDevCmdUpdateEPLPolygonThunderRes(gfdThJobEPLThunderResHandle *a0, gfdThJobEPLThunderJob *a1, u64 a2, u32 a3, s32 a4, s32 a5);
u64 *gfdDevCmdAllocEPLPolygonTrackRes(s64 a0, gfdEplTrackAllocArgs *a1);
void gfdDevCmdUpdateEPLPolygonTrackRes(gfdEPLTrackJobHeader *a0, gfdEPLTrackResource *a1, u64 a2, u64 a3);
s64 gfdDevCmdAllocEPLPolygonWindRes(s64 a1, gfdEPLPolygonWind *pWind);
s64 gfdDevCmdUpdateEPLPolygonWindRes(gfdEPLWindJobHeader *a0, gfdEPLWindResource *a1, u64 a2, u32 a3, s32 a4, s32 a5);
s64 gfdDevCmdAllocEPLPolygonBoardRes(void);
void gfdDevCmdUpdateEPLPolygonBoardRes(s64 *a0, gfdEPLPolygonRes *a1, s32 a2, u64 a3);
s64 gfdDevCmdAllocEPLPolygonGlitterRes(s64 a1, gfdEPLPolygonGlitter *pGlitter);
void gfdDevCmdUpdateEPLPolygonGlitterRes(s64 *a0, gfdThJobEPLGlitterJob *a1, u64 a2, u32 a3);
extern void *gfdDevCmdEmptyBuffer HIDDEN;
#ifdef __cplusplus
}
#endif
