#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLBoardEmitter_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 userData;
};
SIZE_ASSERT(gfdEPLBoardEmitter_tag, 160);
OFFSET_ASSERT(gfdEPLBoardEmitter_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardEmitter_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLBoardEmitter_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLBoardEmitter_tag, userData, 152);

struct gfdEPLBoardParam_tag
{
    u8 unk0[140];
    f32 posBaseX;
    f32 posRandX;
    f32 posBaseY;
    f32 posRandY;
    u8 unk9c[164];
    f32 scaleBase;
    f32 scaleRand;
    f32 rotBase;
    f32 rotRand;
    f32 alphaBase;
    f32 alphaRand;
    u8 unk158[4];
    f32 fadeBase;
    f32 fadeRand;
    f32 fadeSpeed;
    s32 loopNum;
};
SIZE_ASSERT(gfdEPLBoardParam_tag, 364);
OFFSET_ASSERT(gfdEPLBoardParam_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardParam_tag, posBaseX, 140);
OFFSET_ASSERT(gfdEPLBoardParam_tag, posRandX, 144);
OFFSET_ASSERT(gfdEPLBoardParam_tag, posBaseY, 148);
OFFSET_ASSERT(gfdEPLBoardParam_tag, posRandY, 152);
OFFSET_ASSERT(gfdEPLBoardParam_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLBoardParam_tag, scaleBase, 320);
OFFSET_ASSERT(gfdEPLBoardParam_tag, scaleRand, 324);
OFFSET_ASSERT(gfdEPLBoardParam_tag, rotBase, 328);
OFFSET_ASSERT(gfdEPLBoardParam_tag, rotRand, 332);
OFFSET_ASSERT(gfdEPLBoardParam_tag, alphaBase, 336);
OFFSET_ASSERT(gfdEPLBoardParam_tag, alphaRand, 340);
OFFSET_ASSERT(gfdEPLBoardParam_tag, unk158, 344);
OFFSET_ASSERT(gfdEPLBoardParam_tag, fadeBase, 348);
OFFSET_ASSERT(gfdEPLBoardParam_tag, fadeRand, 352);
OFFSET_ASSERT(gfdEPLBoardParam_tag, fadeSpeed, 356);
OFFSET_ASSERT(gfdEPLBoardParam_tag, loopNum, 360);

struct gfdEPLPolygonFlashCylinderLoadData_tag
{
    u8 unk0[136];
    s16 curve;
    u8 unk8a[6];
    s32 flags;
    u8 unk94[4];
    s32 mode;
    u8 unk9c[188];
    f32 radius;
    u8 unk15c[8];
    f32 height;
    s32 numSegs;
    u8 unk16c[4];
};
SIZE_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, 368);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, curve, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk8a, 138);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, flags, 144);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, mode, 152);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, radius, 344);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, height, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, numSegs, 360);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData_tag, unk16c, 364);

struct gfdEPLPolygonFlashCylinderSaveData_tag
{
    u8 unk0[344];
    f32 radius;
    u8 unk15c[8];
    f32 height;
    s32 numSegs;
    u8 unk16c[4];
};
SIZE_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, 368);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, radius, 344);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, height, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, numSegs, 360);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData_tag, unk16c, 364);

struct gfdEPLPolygonFlashParamsOut_tag
{
    u8 unk0[304];
    s32 numPoints;
    s32 numSegs;
    u8 unk138[32];
    f32 scale;
};
SIZE_ASSERT(gfdEPLPolygonFlashParamsOut_tag, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut_tag, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut_tag, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut_tag, unk138, 312);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut_tag, scale, 344);

struct gfdEPLPolygonFlashParams_tag
{
    u8 unk0[220];
    s16 curve;
    u8 unkde[6];
    s32 mode;
    u8 unke8[4];
    s32 flags;
    u8 unkf0[64];
    s32 numPoints;
    s32 numSegs;
    u8 unk138[32];
    f32 scale;
};
SIZE_ASSERT(gfdEPLPolygonFlashParams_tag, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, curve, 220);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, unkde, 222);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, mode, 228);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, unke8, 232);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, flags, 236);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, unkf0, 240);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, unk138, 312);
OFFSET_ASSERT(gfdEPLPolygonFlashParams_tag, scale, 344);

struct gfdEPLPolygonFlashRangeParamsOut_tag
{
    u8 unk0[372];
    f32 range;
};
SIZE_ASSERT(gfdEPLPolygonFlashRangeParamsOut_tag, 376);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut_tag, range, 372);

struct gfdEPLPolygonFlashRangeParams_tag
{
    u8 unk0[372];
    f32 range;
};
SIZE_ASSERT(gfdEPLPolygonFlashRangeParams_tag, 376);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams_tag, range, 372);

struct gfdEPLPolygonFlashSetup_tag
{
    u8 flags;
    u8 unk1[3];
    f32 duration;
    s32 mode;
    f32 fadeIn;
    f32 fadeOut;
    u8 unk14[112];
    s32 keyNum;
};
SIZE_ASSERT(gfdEPLPolygonFlashSetup_tag, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, mode, 8);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, fadeIn, 12);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, fadeOut, 16);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup_tag, keyNum, 132);

struct gfdEPLPolygonFlashView_tag
{
    u8 unk0[160];
    s64 pData;
};
SIZE_ASSERT(gfdEPLPolygonFlashView_tag, 168);
OFFSET_ASSERT(gfdEPLPolygonFlashView_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashView_tag, pData, 160);

struct gfdEPLPolygonFlash_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 number;
    s32 rgba;
    f32 time;
    f32 refresh;
    s32 seed;
    s32 base;
    s32 dirty;
    gfdEPLPolygonFlash_tag_70_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonFlash_tag_A0_t *params;
    u8 unka8[8];
};
SIZE_ASSERT(gfdEPLPolygonFlash_tag, 176);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, number, 84);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, time, 92);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, base, 104);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, material, 112);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, command, 128);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, params, 160);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag, unka8, 168);

struct gfdEPLPolygonFlash_tag_70_t
{
    s64 pAsset;
    s64 pTexture;
};
SIZE_ASSERT(gfdEPLPolygonFlash_tag_70_t, 16);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag_70_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag_70_t, pTexture, 8);

struct gfdEPLPolygonFlash_tag_A0_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonFlash_tag_A0_t, 8);
OFFSET_ASSERT(gfdEPLPolygonFlash_tag_A0_t, pParams, 0);

struct gfdEPLPolygonItemCtx_tag
{
    u8 unk0[100];
    s32 randSeed;
    u8 unk68[48];
    s64 pItems;
};
SIZE_ASSERT(gfdEPLPolygonItemCtx_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonItemCtx_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonItemCtx_tag, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonItemCtx_tag, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonItemCtx_tag, pItems, 152);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonFlashParamsStreamRead(gfdStream_tag *a0, gfdEPLPolygonFlashParams_tag *a1);
s64 gfdEPLPolygonFlashParamsStreamWrite(gfdStream_tag *a0, gfdEPLPolygonFlashParamsOut_tag *a1);
void gfdEPLBoardInit(gfdEPLBoardEmitter_tag *a0, gfdEPLBoardParam_tag *a1, u32 a2, f32 a3);
void gfdEPLPolygonFlashCylinderStreamRead(gfdStream_tag *pStream, gfdEPLPolygonFlashCylinderLoadData_tag *a1);
s32 gfdEPLPolygonFlashCylinderStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonFlashCylinderSaveData_tag *a1);
s64 gfdEPLPolygonFlashCreate(s64 a1, s64 a1_);
gfdEPLPolygonFlash_tag *gfdEPLPolygonFlashAlloc(u32 type, gfdEPLPolygonFlashSetup_tag *a1);
s64 gfdEPLPolygonFlashRelease(gfdEPLPolygonFlash_tag *a0);
gfdEPLPolygonFlash_tag *gfdEPLPolygonFlashClone(gfdEPLPolygonFlash_tag *pSrc);
void gfdEPLPolygonFlashUpdate(gfdEPLPolygonFlash_tag *pPolyFlash, f32 deltaTime);
void gfdEPLPolygonFlashRender(u32 prioGrp, gfdEPLPolygonFlash_tag *pPolyFlash);
void gfdEPLPolygonFlashSetTransform(gfdEPLPolygonFlash_tag *pPolyFlash, _VmathMatrix4 *pMat);
void gfdEPLPolygonFlashSetScale(gfdEPLPolygonFlash_tag *pPolyFlash, _VmathVector3 *pScl);
void gfdEPLPolygonFlashSetColor(gfdEPLPolygonFlash_tag *pPolyFlash, u32 color);
void gfdEPLPolygonGlitterReset(gfdEPLPolygonGlitter_tag *pPolyGlitter);
u32 gfdEPLPolygonFlashGetTypeMax(void);
char *gfdEPLPolygonFlashGetName(u32 type);
void gfdEPLPolygonFlashSetAsset(gfdEPLPolygonFlash_tag *pPolyFlash, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonFlashGetAsset(gfdEPLPolygonFlash_tag *pPolyFlash, u32 slot);
gfdEPLPolygonFlash_tag *gfdEPLPolygonFlashStreamRead(gfdStream_tag *a0);
s64 gfdEPLPolygonFlashStreamWrite(gfdStream_tag *a0, gfdEPLPolygonFlash_tag *a1);
void gfdEPLPolygonFlashSetParameter(gfdEPLPolygonFlash_tag *pPolyFlash, void *pParams);
s64 gfdEPLPolygonFlashGetParam(gfdEPLPolygonFlashView_tag *a0);
void gfdEPLPolygonFlashApplyKey(gfdEPLPolygonFlash_tag *pPolyFlash, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonFlashSetDirty(gfdEPLPolygonFlash_tag *pPolyFlash);
f32 gfdEPLPolygonItemInit(gfdEPLPolygonItemCtx_tag *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonFlashRangeStreamRead(gfdStream_tag *stream, gfdEPLPolygonFlashRangeParams_tag *params);
s64 gfdEPLPolygonFlashRangeStreamWrite(gfdStream_tag *stream, gfdEPLPolygonFlashRangeParamsOut_tag *params);
#ifdef __cplusplus
}
#endif
