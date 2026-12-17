#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPolygonRes_tag
{
    u8 unk0[112];
    s64 pData;
};
SIZE_ASSERT(gfdEPLPolygonRes_tag, 120);
OFFSET_ASSERT(gfdEPLPolygonRes_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonRes_tag, pData, 112);

struct gfdEPLTrackJobHeader_tag
{
    s64 pSetupJob;
};
SIZE_ASSERT(gfdEPLTrackJobHeader_tag, 8);
OFFSET_ASSERT(gfdEPLTrackJobHeader_tag, pSetupJob, 0);

struct gfdEPLTrackResource_tag
{
    u8 unk0[4];
    s32 num;
    u8 unk8[1024];
    s64 rotateKeys;
    s64 scaleKeys;
    u8 unk418[24];
    gfdEplTrackData_tag *pData;
};
SIZE_ASSERT(gfdEPLTrackResource_tag, 1080);
OFFSET_ASSERT(gfdEPLTrackResource_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLTrackResource_tag, num, 4);
OFFSET_ASSERT(gfdEPLTrackResource_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLTrackResource_tag, rotateKeys, 1032);
OFFSET_ASSERT(gfdEPLTrackResource_tag, scaleKeys, 1040);
OFFSET_ASSERT(gfdEPLTrackResource_tag, unk418, 1048);
OFFSET_ASSERT(gfdEPLTrackResource_tag, pData, 1072);

struct gfdEPLWindJobHeader_tag
{
    s64 pSetupJob;
};
SIZE_ASSERT(gfdEPLWindJobHeader_tag, 8);
OFFSET_ASSERT(gfdEPLWindJobHeader_tag, pSetupJob, 0);

struct gfdEPLWindResource_tag
{
    u8 unk0[120];
    s64 pNext;
};
SIZE_ASSERT(gfdEPLWindResource_tag, 128);
OFFSET_ASSERT(gfdEPLWindResource_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLWindResource_tag, pNext, 120);

struct gfdEplDevCmdArgs_tag
{
    u8 unk0[32];
    s64 cmdParam;
};
SIZE_ASSERT(gfdEplDevCmdArgs_tag, 40);
OFFSET_ASSERT(gfdEplDevCmdArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdEplDevCmdArgs_tag, cmdParam, 32);

struct gfdEplPolygonCircleInstance_tag
{
    u8 unk0[80];
    s32 unk50;
    u8 unk54[12];
    s32 unk60;
    u8 unk64[12];
    s64 pDrawJob;
    u8 unk78[24];
    s64 unk90;
    s64 unk98;
};
SIZE_ASSERT(gfdEplPolygonCircleInstance_tag, 160);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk50, 80);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk54, 84);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk60, 96);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk64, 100);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, pDrawJob, 112);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk78, 120);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk90, 144);
OFFSET_ASSERT(gfdEplPolygonCircleInstance_tag, unk98, 152);

struct gfdEplPolygonCircleSlot_tag
{
    s64 pDrawJob;
};
SIZE_ASSERT(gfdEplPolygonCircleSlot_tag, 8);
OFFSET_ASSERT(gfdEplPolygonCircleSlot_tag, pDrawJob, 0);

struct gfdEplPolygonFlashInstance_tag
{
    u8 unk0[120];
    s64 pVertexBuf;
};
SIZE_ASSERT(gfdEplPolygonFlashInstance_tag, 128);
OFFSET_ASSERT(gfdEplPolygonFlashInstance_tag, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonFlashInstance_tag, pVertexBuf, 120);

struct gfdEplTrackAllocArgs_tag
{
    u8 unk0[4];
    s32 particleNum;
    u8 unk8[1096];
};
SIZE_ASSERT(gfdEplTrackAllocArgs_tag, 1104);
OFFSET_ASSERT(gfdEplTrackAllocArgs_tag, unk0, 0);
OFFSET_ASSERT(gfdEplTrackAllocArgs_tag, particleNum, 4);
OFFSET_ASSERT(gfdEplTrackAllocArgs_tag, unk8, 8);

struct gfdEplTrackData_tag
{
    u8 unk0[793];
    u8 unk319;
    u8 unk31a[399];
    u8 unk4a9;
};
SIZE_ASSERT(gfdEplTrackData_tag, 1194);
OFFSET_ASSERT(gfdEplTrackData_tag, unk0, 0);
OFFSET_ASSERT(gfdEplTrackData_tag, unk319, 793);
OFFSET_ASSERT(gfdEplTrackData_tag, unk31a, 794);
OFFSET_ASSERT(gfdEplTrackData_tag, unk4a9, 1193);

struct gfdResources_tag
{
    s64 pMem;
    u8 unk8[48];
    u8 isReady;
    u8 unk39[7];
};
SIZE_ASSERT(gfdResources_tag, 64);
OFFSET_ASSERT(gfdResources_tag, pMem, 0);
OFFSET_ASSERT(gfdResources_tag, unk8, 8);
OFFSET_ASSERT(gfdResources_tag, isReady, 56);
OFFSET_ASSERT(gfdResources_tag, unk39, 57);

struct gfdTextureArgPkt_tag
{
    u8 unk0[8];
    s64 texture;
};
SIZE_ASSERT(gfdTextureArgPkt_tag, 16);
OFFSET_ASSERT(gfdTextureArgPkt_tag, unk0, 0);
OFFSET_ASSERT(gfdTextureArgPkt_tag, texture, 8);

struct gfdThJobEPLGlitterJob_tag
{
    u8 unk0[120];
    s64 pExtra;
};
SIZE_ASSERT(gfdThJobEPLGlitterJob_tag, 128);
OFFSET_ASSERT(gfdThJobEPLGlitterJob_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobEPLGlitterJob_tag, pExtra, 120);

struct gfdThJobEPLThunderJob_tag
{
    u8 unk0[120];
    s64 pGeometry;
};
SIZE_ASSERT(gfdThJobEPLThunderJob_tag, 128);
OFFSET_ASSERT(gfdThJobEPLThunderJob_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobEPLThunderJob_tag, pGeometry, 120);

struct gfdThJobEPLThunderResHandle_tag
{
    s64 pSetup;
};
SIZE_ASSERT(gfdThJobEPLThunderResHandle_tag, 8);
OFFSET_ASSERT(gfdThJobEPLThunderResHandle_tag, pSetup, 0);

struct gfdThJobMaterialCtx_tag
{
    s64 execFn;
    s64 execArg;
    s64 pTexA;
    s64 pTexB;
    s64 paramTab;
    s64 pSampler;
    s64 infoTab;
    s64 pShader;
    s64 pVtxShader;
    s64 pPixShader;
    s64 pRootSig;
    s64 pDescA;
    s64 pDescB;
    s64 pCbuf;
    s64 pDescC;
    s64 pDescD;
    s64 pDescE;
    s64 pTexC;
    s64 pDescF;
    s64 rootArg;
    s64 pSetA;
    s64 pSetB;
    s64 pCbufB;
    s64 pSetC;
    s64 pSetD;
    s64 pSetE;
    s64 pTexD;
    s64 pSetF;
    s16 drawFlags;
    u8 unke2[26];
    u8 isResident;
    u8 isRenderable;
    u8 isShadowCaster;
    u8 unkff[5];
    s16 matFlags;
    u8 modeA;
    u8 modeB;
    u8 modeC;
    u8 modeD;
    u8 modeE;
    u8 modeF;
    u8 modeG;
    u8 unk10d[1];
    s16 shortA;
    s16 shortB;
    s16 shortC;
    u8 unk114[812];
    s32 matId;
    s32 matSub;
    u8 unk448[8];
    s64 pNext;
};
SIZE_ASSERT(gfdThJobMaterialCtx_tag, 1112);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, execFn, 0);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, execArg, 8);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pTexA, 16);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pTexB, 24);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, paramTab, 32);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSampler, 40);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, infoTab, 48);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pShader, 56);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pVtxShader, 64);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pPixShader, 72);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pRootSig, 80);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescA, 88);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescB, 96);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pCbuf, 104);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescC, 112);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescD, 120);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescE, 128);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pTexC, 136);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pDescF, 144);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, rootArg, 152);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetA, 160);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetB, 168);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pCbufB, 176);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetC, 184);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetD, 192);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetE, 200);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pTexD, 208);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pSetF, 216);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, drawFlags, 224);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, unke2, 226);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, isResident, 252);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, isRenderable, 253);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, isShadowCaster, 254);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, unkff, 255);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, matFlags, 260);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeA, 262);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeB, 263);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeC, 264);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeD, 265);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeE, 266);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeF, 267);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, modeG, 268);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, unk10d, 269);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, shortA, 270);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, shortB, 272);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, shortC, 274);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, unk114, 276);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, matId, 1088);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, matSub, 1092);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, unk448, 1096);
OFFSET_ASSERT(gfdThJobMaterialCtx_tag, pNext, 1104);

struct gfdThJobMaterialPkt_tag
{
    u8 unk0[4];
    s32 slotA;
    s32 slotB;
    s32 slotC;
    s32 slotD;
    s32 slotE;
    s32 slotF;
    s32 slotG;
    s32 slotH;
    s32 slotI;
    s32 slotJ;
    s32 slotK;
    s32 slotL;
    s32 slotM;
    s32 slotN;
    s32 slotO;
    s32 slotP;
    u8 unk44[4];
    u8 modeA;
    u8 modeB;
    u8 modeC;
    u8 modeD;
    u8 modeE;
    u8 modeF;
    u8 modeG;
    u8 unk4f[1];
    s16 shortA;
    u8 unk52[2];
    s32 flagMask;
    s64 pBlock;
    s16 shortB;
    u8 unk62[18];
    s32 bindIdx;
    u8 unk78[56];
    s16 shortC;
    s16 shortD;
    s16 shortE;
    u8 unkb6[26];
    s64 pSourceDesc;
    s64 pExt;
    s64 pGeometry;
};
SIZE_ASSERT(gfdThJobMaterialPkt_tag, 232);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotA, 4);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotB, 8);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotC, 12);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotD, 16);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotE, 20);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotF, 24);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotG, 28);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotH, 32);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotI, 36);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotJ, 40);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotK, 44);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotL, 48);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotM, 52);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotN, 56);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotO, 60);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, slotP, 64);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk44, 68);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeA, 72);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeB, 73);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeC, 74);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeD, 75);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeE, 76);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeF, 77);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, modeG, 78);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk4f, 79);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, shortA, 80);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk52, 82);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, flagMask, 84);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, pBlock, 88);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, shortB, 96);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk62, 98);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, bindIdx, 116);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unk78, 120);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, shortC, 176);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, shortD, 178);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, shortE, 180);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, unkb6, 182);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, pSourceDesc, 208);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, pExt, 216);
OFFSET_ASSERT(gfdThJobMaterialPkt_tag, pGeometry, 224);

struct gfdThJobResetPkt_tag
{
    u8 unk0[78];
    u8 mode;
    u8 unk4f[5];
    s32 param;
    u8 unk58[8];
    s16 index;
    u8 unk62[82];
    s16 slot;
    u8 unkb6[2];
};
SIZE_ASSERT(gfdThJobResetPkt_tag, 184);
OFFSET_ASSERT(gfdThJobResetPkt_tag, unk0, 0);
OFFSET_ASSERT(gfdThJobResetPkt_tag, mode, 78);
OFFSET_ASSERT(gfdThJobResetPkt_tag, unk4f, 79);
OFFSET_ASSERT(gfdThJobResetPkt_tag, param, 84);
OFFSET_ASSERT(gfdThJobResetPkt_tag, unk58, 88);
OFFSET_ASSERT(gfdThJobResetPkt_tag, index, 96);
OFFSET_ASSERT(gfdThJobResetPkt_tag, unk62, 98);
OFFSET_ASSERT(gfdThJobResetPkt_tag, slot, 180);
OFFSET_ASSERT(gfdThJobResetPkt_tag, unkb6, 182);

#ifdef __cplusplus
extern "C" {
#endif
gfdResBuffer_tag *gfdDevCmdMakeGeometryRenderRes(gfdResources_tag *pResources, gfdGeometry_tag *pGeometry, u32 frameID);
s64 gfdDevCmdMakeGeometryRenderResVariantA(void);
gfdResBuffer_tag *gfdDevCmdMakeGeometryPrepareRes(gfdResources_tag *pResources, gfdGeometry_tag *pGeometry, u32 frameID);
s64 gfdDevCmdMakeGeometryRenderResVariantB(void);
void gfdDevCmdMakeMaterialPkt(gfdThJobMaterialCtx_tag **a0, gfdThJobMaterialPkt_tag *a1, char a2);
s64 gfdDevCmdCreateMaterialPkt(s64 a1, s64 a1_);
bool gfdDevCmdMakeResetMaterialPkt(s64 *a0, gfdThJobResetPkt_tag *a1, long double a2);
u64 *gfdDevCmdCreateResetMaterialPkt(s64 a0, gfdThJobResetPkt_tag *a1);
u64 gfdDevCmdMakeImmediateRenderPrimitivePkt(gfdCmdBuffer_tag *a0, u8 a1, s32 a2, s64 a3, s32 a4, s32 a5, const char *a6);
u64 gfdDevCmdMakeImmediateRenderIndexedPrimitivePkt(gfdCmdBuffer_tag *a0, u8 a1, s32 a2, u64 a3, s32 a4, u16 a5, s64 a6, s32 a7, s32 a8, const char *a9);
void *gfdDevCmdMakeSetAlphaFuncPkt(gfdCmdBuffer_tag *pCmdBuffer, s32 stage, gfdTextureArgPkt_tag *pTexture);
void *gfdDevCmdMakeSetBlendFuncPkt(gfdCmdBuffer_tag *pCmdBuffer, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha);
void *gfdDevCmdMakeSetBlendOpPkt(gfdCmdBuffer_tag *pCmdBuffer, u16 color, u16 alpha);
s64 gfdDevCmdMakeSetBlendModePkt(s64 a1, s64 a1_);
s64 gfdDevCmdMakeSetBlendModeAltPkt(s64 a1, s64 a1_);
s64 gfdDevCmdMakeNullPkt(gfdCmdBuffer_tag *a0);
u64 gfdDevCmdMakeSetAlphaTestPkt(gfdCmdBuffer_tag *a0, s16 a1, char a2);
s64 gfdDevCmdMakeSetColorMaskPkt(s64 a1, s64 a1_);
void *gfdDevCmdMakeSetStencilTestEnablePkt(gfdCmdBuffer_tag *pCmdBuffer, char enable);
void *gfdDevCmdMakeSetStencilOpPkt(gfdCmdBuffer_tag *pCmdBuffer, u32 fail, u32 depthFail, u32 depthPass);
void *gfdDevCmdMakeSetStencilFuncPkt(gfdCmdBuffer_tag *pCmdBuffer, u32 func, u8 ref, u8 mask);
s64 gfdDevCmdAllocEPLParticleRes(void);
void gfdDevCmdUpdateEPLParticleRes(s64 *a0, gfdEplDevCmdArgs_tag *a1, u64 a2, s32 a3);
s64 gfdDevCmdAllocEPLPolygonFlashRes(void);
void gfdDevCmdMakeEPLPolygonFlashRes(s64 *a0, gfdEplPolygonFlashInstance_tag *a1, u64 a2, s32 a3);
s64 gfdDevCmdAllocEPLPolygonCircleRes(void);
s64 gfdDevCmdUpdateEPLPolygonCircleRes(gfdEplPolygonCircleSlot_tag *a0, gfdEplPolygonCircleInstance_tag *a1, s32 a2, u64 a3, s32 a4);
s64 gfdDevCmdAllocEPLPolygonThunderRes(s64 a1, gfdEPLPolygonThunder_tag *a1_);
s64 gfdDevCmdUpdateEPLPolygonThunderRes(gfdThJobEPLThunderResHandle_tag *a0, gfdThJobEPLThunderJob_tag *a1, u64 a2, u32 a3, s32 a4, s32 a5);
u64 *gfdDevCmdAllocEPLPolygonTrackRes(s64 a0, gfdEplTrackAllocArgs_tag *a1);
void gfdDevCmdUpdateEPLPolygonTrackRes(gfdEPLTrackJobHeader_tag *a0, gfdEPLTrackResource_tag *a1, u64 a2, u64 a3);
s64 gfdDevCmdAllocEPLPolygonWindRes(s64 a1, gfdEPLPolygonWind_tag *a1_);
s64 gfdDevCmdUpdateEPLPolygonWindRes(gfdEPLWindJobHeader_tag *a0, gfdEPLWindResource_tag *a1, u64 a2, u32 a3, s32 a4, s32 a5);
s64 gfdDevCmdAllocEPLPolygonBoardRes(void);
void gfdDevCmdUpdateEPLPolygonBoardRes(s64 *a0, gfdEPLPolygonRes_tag *a1, s32 a2, u64 a3);
s64 gfdDevCmdAllocEPLPolygonGlitterRes(s64 a1, gfdEPLPolygonGlitter_tag *a1_);
void gfdDevCmdUpdateEPLPolygonGlitterRes(s64 *a0, gfdThJobEPLGlitterJob_tag *a1, u64 a2, u32 a3);
#ifdef __cplusplus
}
#endif
