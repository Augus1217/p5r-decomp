#pragma once

#include "types.h"
#include "forward.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x20.
typedef struct gfdEPLPolygonTrackAssetSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pMaterial; ///< 0x18
} gfdEPLPolygonTrackAssetSlot;
SIZE_ASSERT(gfdEPLPolygonTrackAssetSlot, 32);
OFFSET_ASSERT(gfdEPLPolygonTrackAssetSlot, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackAssetSlot, pMaterial, 24);

/// Size 0x18.
typedef struct gfdEPLPolygonTrackScaleTarget_tag
{
    u8 unk0[8]; ///< 0x0
    f32 wholeScale; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pBehavior; ///< 0x10
} gfdEPLPolygonTrackScaleTarget;
SIZE_ASSERT(gfdEPLPolygonTrackScaleTarget, 24);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget, wholeScale, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget, unkc, 12);
OFFSET_ASSERT(gfdEPLPolygonTrackScaleTarget, pBehavior, 16);

/// Size 0x130.
typedef struct gfdEPLPolygonTrackSetup_tag
{
    s32 flags; ///< 0x0
    s32 count; ///< 0x4
    u8 unk8[108]; ///< 0x8
    gfdCurve4 curve; ///< 0x74
    u8 unkd8[84]; ///< 0xD8
    s32 numPoint; ///< 0x12C
} gfdEPLPolygonTrackSetup;
SIZE_ASSERT(gfdEPLPolygonTrackSetup, 304);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, count, 4);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, unk8, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, curve, 116);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, unkd8, 216);
OFFSET_ASSERT(gfdEPLPolygonTrackSetup, numPoint, 300);

/// Size 0x438.
typedef struct gfdEPLPolygonTrackState_tag
{
    s32 mode; ///< 0x0
    s32 count; ///< 0x4
    s64 initVal; ///< 0x8
    s64 pBehavior; ///< 0x10
    s64 pHead; ///< 0x18
    u8 unk20[1000]; ///< 0x20
    s64 pVbTail; ///< 0x408
    s64 pVbHead; ///< 0x410
    s64 pResTail; ///< 0x418
    s64 pResHead; ///< 0x420
    s64 pJobData; ///< 0x428
    s64 pParts; ///< 0x430
} gfdEPLPolygonTrackState;
SIZE_ASSERT(gfdEPLPolygonTrackState, 1080);
OFFSET_ASSERT(gfdEPLPolygonTrackState, mode, 0);
OFFSET_ASSERT(gfdEPLPolygonTrackState, count, 4);
OFFSET_ASSERT(gfdEPLPolygonTrackState, initVal, 8);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pBehavior, 16);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pHead, 24);
OFFSET_ASSERT(gfdEPLPolygonTrackState, unk20, 32);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pVbTail, 1032);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pVbHead, 1040);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pResTail, 1048);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pResHead, 1056);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pJobData, 1064);
OFFSET_ASSERT(gfdEPLPolygonTrackState, pParts, 1072);

/// Size 0x448.
typedef struct gfdEPLPolygonTrack_tag
{
    s32 type; ///< 0x0
    s32 number; ///< 0x4
    f32 scale; ///< 0x8
    s32 rgba; ///< 0xC
    void *behavior; ///< 0x10
    gfdEPLPolygonTrack_tag_18_t *material; ///< 0x18
    s32 rgbCoreTable[125]; ///< 0x20
    s32 rgbOutsideTable[125]; ///< 0x214
    void *vertexTailBuffer; ///< 0x408
    void *vertexHeadBuffer; ///< 0x410
    void *command[2]; ///< 0x418
    void *jobData; ///< 0x428
    void *parts; ///< 0x430
    gfdEPLPolygonTrack_tag_438_t *params; ///< 0x438
    s32 dirty; ///< 0x440
    u8 unk444[4]; ///< 0x444
} gfdEPLPolygonTrack;
SIZE_ASSERT(gfdEPLPolygonTrack, 1096);
OFFSET_ASSERT(gfdEPLPolygonTrack, type, 0);
OFFSET_ASSERT(gfdEPLPolygonTrack, number, 4);
OFFSET_ASSERT(gfdEPLPolygonTrack, scale, 8);
OFFSET_ASSERT(gfdEPLPolygonTrack, rgba, 12);
OFFSET_ASSERT(gfdEPLPolygonTrack, behavior, 16);
OFFSET_ASSERT(gfdEPLPolygonTrack, material, 24);
OFFSET_ASSERT(gfdEPLPolygonTrack, rgbCoreTable, 32);
OFFSET_ASSERT(gfdEPLPolygonTrack, rgbOutsideTable, 532);
OFFSET_ASSERT(gfdEPLPolygonTrack, vertexTailBuffer, 1032);
OFFSET_ASSERT(gfdEPLPolygonTrack, vertexHeadBuffer, 1040);
OFFSET_ASSERT(gfdEPLPolygonTrack, command, 1048);
OFFSET_ASSERT(gfdEPLPolygonTrack, jobData, 1064);
OFFSET_ASSERT(gfdEPLPolygonTrack, parts, 1072);
OFFSET_ASSERT(gfdEPLPolygonTrack, params, 1080);
OFFSET_ASSERT(gfdEPLPolygonTrack, dirty, 1088);
OFFSET_ASSERT(gfdEPLPolygonTrack, unk444, 1092);

/// Size 0x10.
struct gfdEPLPolygonTrack_tag_18_t
{
    s64 pAsset; ///< 0x0
    s64 pTexture; ///< 0x8
};
SIZE_ASSERT(gfdEPLPolygonTrack_tag_18_t, 16);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_18_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_18_t, pTexture, 8);

/// Size 0x8.
struct gfdEPLPolygonTrack_tag_438_t
{
    s64 pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLPolygonTrack_tag_438_t, 8);
OFFSET_ASSERT(gfdEPLPolygonTrack_tag_438_t, pParams, 0);

/// Size 0xA0.
typedef struct gfdEPLRibbonEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 seed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pPrev; ///< 0x98
} gfdEPLRibbonEmitter;
SIZE_ASSERT(gfdEPLRibbonEmitter, 160);
OFFSET_ASSERT(gfdEPLRibbonEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLRibbonEmitter, seed, 100);
OFFSET_ASSERT(gfdEPLRibbonEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLRibbonEmitter, pPrev, 152);

/// Size 0x1C8.
typedef struct gfdEPLRibbonParam_tag
{
    u8 unk0[144]; ///< 0x0
    f32 startMin; ///< 0x90
    f32 startRand; ///< 0x94
    f32 sizeMin; ///< 0x98
    f32 sizeRand; ///< 0x9C
    u8 unka0[16]; ///< 0xA0
    f32 widthMin; ///< 0xB0
    f32 widthRand; ///< 0xB4
    f32 alphaMin; ///< 0xB8
    f32 alphaRand; ///< 0xBC
    u8 unkc0[68]; ///< 0xC0
    f32 speedMin; ///< 0x104
    f32 speedRand; ///< 0x108
    f32 lifeMin; ///< 0x10C
    f32 lifeRand; ///< 0x110
    u8 unk114[68]; ///< 0x114
    f32 scaleMin; ///< 0x158
    f32 scaleRand; ///< 0x15C
    f32 rotMin; ///< 0x160
    f32 rotRand; ///< 0x164
    u8 unk168[64]; ///< 0x168
    f32 offsetMin; ///< 0x1A8
    f32 offsetRand; ///< 0x1AC
    f32 angleMin; ///< 0x1B0
    f32 angleRand; ///< 0x1B4
    f32 fadeMin; ///< 0x1B8
    f32 fadeRand; ///< 0x1BC
    f32 fadeStep; ///< 0x1C0
    s32 mode; ///< 0x1C4
} gfdEPLRibbonParam;
SIZE_ASSERT(gfdEPLRibbonParam, 456);
OFFSET_ASSERT(gfdEPLRibbonParam, unk0, 0);
OFFSET_ASSERT(gfdEPLRibbonParam, startMin, 144);
OFFSET_ASSERT(gfdEPLRibbonParam, startRand, 148);
OFFSET_ASSERT(gfdEPLRibbonParam, sizeMin, 152);
OFFSET_ASSERT(gfdEPLRibbonParam, sizeRand, 156);
OFFSET_ASSERT(gfdEPLRibbonParam, unka0, 160);
OFFSET_ASSERT(gfdEPLRibbonParam, widthMin, 176);
OFFSET_ASSERT(gfdEPLRibbonParam, widthRand, 180);
OFFSET_ASSERT(gfdEPLRibbonParam, alphaMin, 184);
OFFSET_ASSERT(gfdEPLRibbonParam, alphaRand, 188);
OFFSET_ASSERT(gfdEPLRibbonParam, unkc0, 192);
OFFSET_ASSERT(gfdEPLRibbonParam, speedMin, 260);
OFFSET_ASSERT(gfdEPLRibbonParam, speedRand, 264);
OFFSET_ASSERT(gfdEPLRibbonParam, lifeMin, 268);
OFFSET_ASSERT(gfdEPLRibbonParam, lifeRand, 272);
OFFSET_ASSERT(gfdEPLRibbonParam, unk114, 276);
OFFSET_ASSERT(gfdEPLRibbonParam, scaleMin, 344);
OFFSET_ASSERT(gfdEPLRibbonParam, scaleRand, 348);
OFFSET_ASSERT(gfdEPLRibbonParam, rotMin, 352);
OFFSET_ASSERT(gfdEPLRibbonParam, rotRand, 356);
OFFSET_ASSERT(gfdEPLRibbonParam, unk168, 360);
OFFSET_ASSERT(gfdEPLRibbonParam, offsetMin, 424);
OFFSET_ASSERT(gfdEPLRibbonParam, offsetRand, 428);
OFFSET_ASSERT(gfdEPLRibbonParam, angleMin, 432);
OFFSET_ASSERT(gfdEPLRibbonParam, angleRand, 436);
OFFSET_ASSERT(gfdEPLRibbonParam, fadeMin, 440);
OFFSET_ASSERT(gfdEPLRibbonParam, fadeRand, 444);
OFFSET_ASSERT(gfdEPLRibbonParam, fadeStep, 448);
OFFSET_ASSERT(gfdEPLRibbonParam, mode, 452);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonTrack *gfdEPLPolygonTrackCreate(u32 type, void *pParams);
gfdEPLPolygonTrackState *gfdEPLPolygonTrackAlloc(u32 a1, gfdEPLPolygonTrackSetup *a2);
void gfdEPLPolygonTrackRelease(gfdEPLPolygonTrack *pPolyTrack);
gfdEPLPolygonTrack *gfdEPLPolygonTrackClone(gfdEPLPolygonTrack *pSrc);
void gfdEPLPolygonTrackUpdate(gfdEPLPolygonTrack *pPolyTrack, f32 deltaTime);
void gfdEPLPolygonTrackRender(u32 prioGrp, gfdEPLPolygonTrack *pPolyTrack);
void gfdEPLPolygonTrackSetTransform(gfdEPLPolygonTrack *pPolyTrack, _VmathMatrix4 *pMat);
void gfdEPLPolygonTrackSetScale(gfdEPLPolygonTrackScaleTarget *a0, _VmathVector3 *pScl);
void gfdEPLPolygonTrackSetColor(gfdEPLPolygonTrack *pPolyTrack, u32 color);
void gfdEPLPolygonTrackReset(gfdEPLPolygonTrack *pPolyTrack);
u32 gfdEPLPolygonTrackGetTypeMax(void);
char *gfdEPLPolygonTrackGetName(u32 type);
void gfdEPLPolygonTrackSetAsset(gfdEPLPolygonTrackAssetSlot *a0, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonTrackGetAsset(gfdEPLPolygonTrack *pPolyTrack, u32 slot);
gfdEPLPolygonTrack *gfdEPLPolygonTrackStreamRead(gfdStream *pStream);
s32 gfdEPLPolygonTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonTrack *pPolyTrack);
void gfdEPLPolygonTrackSetParameter(gfdEPLPolygonTrack *pPolyTrack, void *pParams);
void *gfdEPLPolygonTrackGetParameter(gfdEPLPolygonTrack *pPolyTrack);
void gfdEPLPolygonTrackApplyKey(gfdEPLPolygonTrack *pPolyTrack, gfdKeyTrack *pKey);
void gfdEPLPolygonTrackSetDirty(gfdEPLPolygonTrack *pPolyTrack);
void gfdEPLRibbonInit(gfdEPLRibbonEmitter *a0, gfdEPLRibbonParam *a1, u32 a2, f32 a3);
#ifdef __cplusplus
}
#endif
