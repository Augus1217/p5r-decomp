#pragma once

#include "types.h"
#include "forward.h"

struct gfdEPLPolygonTrackAssetSlot_tag
{
    u8 unk0[24];
    s64 pMaterial;
};
SIZE_ASSERT(gfdEPLPolygonTrackAssetSlot_tag, 32);
OFFSET_ASSERT(gfdEPLPolygonTrackAssetSlot_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackAssetSlot_tag, pMaterial, 24);

struct gfdEPLPolygonTrackScaleTarget_tag
{
    u8 unk0[8];
    f32 wholeScale;
    u8 unkc[4];
    s64 pBehavior;
};
SIZE_ASSERT(gfdEPLPolygonTrackScaleTarget_tag, 24);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget_tag, wholeScale, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget_tag, unkc, 12);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget_tag, pBehavior, 16);

struct gfdEPLPolygonTrackSetup_tag
{
    s32 flags;
    s32 count;
    u8 unk8[292];
    s32 numPoint;
};
SIZE_ASSERT(gfdEPLPolygonTrackSetup_tag, 304);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup_tag, count, 4);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup_tag, unk8, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup_tag, numPoint, 300);

struct gfdEPLPolygonTrackState_tag
{
    s32 mode;
    s32 count;
    s64 initVal;
    s64 pBehavior;
    s64 pHead;
    u8 unk20[1000];
    s64 pVbTail;
    s64 pVbHead;
    s64 pResTail;
    s64 pResHead;
    s64 pJobData;
    s64 pParts;
};
SIZE_ASSERT(gfdEPLPolygonTrackState_tag, 1080);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, mode, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, count, 4);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, initVal, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pBehavior, 16);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pHead, 24);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, unk20, 32);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pVbTail, 1032);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pVbHead, 1040);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pResTail, 1048);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pResHead, 1056);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pJobData, 1064);
OFFSET_ASSERT(gfdEPLPolygonTrackState_tag, pParts, 1072);

struct gfdEPLPolygonTrack_tag
{
    s32 type;
    s32 number;
    f32 scale;
    s32 rgba;
    void *behavior;
    gfdEPLPolygonTrack_tag_18_t *material;
    s32 rgbCoreTable[125];
    s32 rgbOutsideTable[125];
    void *vertexTailBuffer;
    void *vertexHeadBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonTrack_tag_438_t *params;
    s32 dirty;
    u8 unk444[4];
};
SIZE_ASSERT(gfdEPLPolygonTrack_tag, 1096);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, type, 0);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, number, 4);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, scale, 8);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, rgba, 12);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, behavior, 16);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, material, 24);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, rgbCoreTable, 32);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, rgbOutsideTable, 532);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, vertexTailBuffer, 1032);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, vertexHeadBuffer, 1040);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, command, 1048);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, jobData, 1064);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, parts, 1072);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, params, 1080);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, dirty, 1088);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag, unk444, 1092);

struct gfdEPLPolygonTrack_tag_18_t
{
    s64 pAsset;
    s64 pTexture;
};
SIZE_ASSERT(gfdEPLPolygonTrack_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_18_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_18_t, pTexture, 8);

struct gfdEPLPolygonTrack_tag_438_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonTrack_tag_438_t, 8);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_438_t, pParams, 0);

struct gfdEPLRibbonEmitter_tag
{
    u8 unk0[100];
    s32 seed;
    u8 unk68[48];
    s64 pPrev;
};
SIZE_ASSERT(gfdEPLRibbonEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLRibbonEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLRibbonEmitter_tag, seed, 100);
OFFSET_ASSERT(gfdEPLRibbonEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLRibbonEmitter_tag, pPrev, 152);

struct gfdEPLRibbonParam_tag
{
    u8 unk0[144];
    f32 startMin;
    f32 startRand;
    f32 sizeMin;
    f32 sizeRand;
    u8 unka0[16];
    f32 widthMin;
    f32 widthRand;
    f32 alphaMin;
    f32 alphaRand;
    u8 unkc0[68];
    f32 speedMin;
    f32 speedRand;
    f32 lifeMin;
    f32 lifeRand;
    u8 unk114[68];
    f32 scaleMin;
    f32 scaleRand;
    f32 rotMin;
    f32 rotRand;
    u8 unk168[64];
    f32 offsetMin;
    f32 offsetRand;
    f32 angleMin;
    f32 angleRand;
    f32 fadeMin;
    f32 fadeRand;
    f32 fadeStep;
    s32 mode;
};
SIZE_ASSERT(gfdEPLRibbonParam_tag, 456);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, startMin, 144);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, startRand, 148);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, sizeMin, 152);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, sizeRand, 156);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, widthMin, 176);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, widthRand, 180);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, alphaMin, 184);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, alphaRand, 188);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, unkc0, 192);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, speedMin, 260);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, speedRand, 264);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, lifeMin, 268);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, lifeRand, 272);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, unk114, 276);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, scaleMin, 344);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, scaleRand, 348);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, rotMin, 352);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, rotRand, 356);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, unk168, 360);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, offsetMin, 424);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, offsetRand, 428);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, angleMin, 432);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, angleRand, 436);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, fadeMin, 440);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, fadeRand, 444);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, fadeStep, 448);
OFFSET_ASSERT(gfdEPLRibbonParam_tag, mode, 452);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonTrack_tag *gfdEPLPolygonTrackCreate(u32 type, void *pParams);
gfdEPLPolygonTrackState_tag *gfdEPLPolygonTrackAlloc(u32 a1, gfdEPLPolygonTrackSetup_tag *a1_);
void gfdEPLPolygonTrackRelease(gfdEPLPolygonTrack_tag *pPolyTrack);
gfdEPLPolygonTrack_tag *gfdEPLPolygonTrackClone(gfdEPLPolygonTrack_tag *pSrc);
void gfdEPLPolygonTrackUpdate(gfdEPLPolygonTrack_tag *pPolyTrack, f32 deltaTime);
void gfdEPLPolygonTrackRender(u32 prioGrp, gfdEPLPolygonTrack_tag *pPolyTrack);
void gfdEPLPolygonTrackSetTransform(gfdEPLPolygonTrack_tag *pPolyTrack, _VmathMatrix4 *pMat);
void gfdEPLPolygonTrackSetScale(gfdEPLPolygonTrackScaleTarget_tag *a0, _VmathVector3 *pScl);
void gfdEPLPolygonTrackSetColor(gfdEPLPolygonTrack_tag *pPolyTrack, u32 color);
void gfdEPLPolygonTrackReset(gfdEPLPolygonTrack_tag *pPolyTrack);
u32 gfdEPLPolygonTrackGetTypeMax(void);
char *gfdEPLPolygonTrackGetName(u32 type);
void gfdEPLPolygonTrackSetAsset(gfdEPLPolygonTrackAssetSlot_tag *a0, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonTrackGetAsset(gfdEPLPolygonTrack_tag *pPolyTrack, u32 slot);
gfdEPLPolygonTrack_tag *gfdEPLPolygonTrackStreamRead(gfdStream_tag *pStream);
s32 gfdEPLPolygonTrackStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonTrack_tag *pPolyTrack);
void gfdEPLPolygonTrackSetParameter(gfdEPLPolygonTrack_tag *pPolyTrack, void *pParams);
void *gfdEPLPolygonTrackGetParameter(gfdEPLPolygonTrack_tag *pPolyTrack);
void gfdEPLPolygonTrackApplyKey(gfdEPLPolygonTrack_tag *pPolyTrack, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonTrackSetDirty(gfdEPLPolygonTrack_tag *pPolyTrack);
void gfdEPLRibbonInit(gfdEPLRibbonEmitter_tag *a0, gfdEPLRibbonParam_tag *a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
