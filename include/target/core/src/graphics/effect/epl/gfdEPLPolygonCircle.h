#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLPolygonCircleAllocParams_tag
{
    u8 flags;
    u8 unk1[27];
    s32 subType;
    s32 vertexKind;
    u8 unk24[4];
};
SIZE_ASSERT(gfdEPLPolygonCircleAllocParams_tag, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams_tag, subType, 28);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams_tag, vertexKind, 32);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams_tag, unk24, 36);

struct gfdEPLPolygonCircleFillLoadData_tag
{
    u8 unk0[36];
    f32 scale;
    u8 unk28[84];
    s16 curveKind;
    u8 unk7e[2];
    s32 fillMode;
    u8 unk84[4];
    s32 fillCount;
    u8 unk8c[4];
    s32 fillOrder;
    u8 unk94[4];
    s32 fillFlags;
    u8 unk9c[4];
    s64 ratioA;
    s64 ratioB;
    u8 unkb0[48];
    s16 stateKind;
    u8 unke2[6];
};
SIZE_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, 232);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, scale, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk28, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, curveKind, 124);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk7e, 126);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, fillMode, 128);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk84, 132);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, fillCount, 136);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, fillOrder, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk94, 148);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, fillFlags, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, ratioA, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, ratioB, 168);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, stateKind, 224);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData_tag, unke2, 226);

struct gfdEPLPolygonCircleFillSaveData_tag
{
    u8 unk0[36];
    f32 scale;
};
SIZE_ASSERT(gfdEPLPolygonCircleFillSaveData_tag, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleFillSaveData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleFillSaveData_tag, scale, 36);

struct gfdEPLPolygonCircleHoopData_tag
{
    u8 unk0[40];
    f32 posX;
    f32 posY;
    f32 posZ;
    u8 unk34[392];
    f32 innerRadius;
    f32 outerRadius;
    u8 unk1c4[4];
};
SIZE_ASSERT(gfdEPLPolygonCircleHoopData_tag, 456);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, posX, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, posY, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, posZ, 48);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, innerRadius, 444);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, outerRadius, 448);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData_tag, unk1c4, 452);

struct gfdEPLPolygonCircleTrackLoadData_tag
{
    u8 unk0[36];
    f32 posX;
    f32 posY;
    s16 curve;
    u8 unk2e[2];
    s32 flags;
    u8 unk34[4];
    s32 cycleNum;
    u8 unk3c[4];
    s32 keyNum;
    u8 unk44[4];
    s32 mode;
    u8 unk4c[4];
    s64 scaleMin;
    s64 scaleMax;
    u8 unk60[48];
    s16 scaleCurve;
    u8 unk92[2];
    s32 frameNum;
    u8 unk98[4];
    s32 loopNum;
    u8 unka0[4];
    s32 phase;
    u8 unka8[4];
    s32 delay;
    u8 unkb0[68];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    u8 unk104[1180];
    s64 unk5a0;
    u8 unk5a8[56];
    s64 unk5e0;
};
SIZE_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, 1512);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, posX, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, posY, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, curve, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk2e, 46);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, flags, 48);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk34, 52);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, cycleNum, 56);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk3c, 60);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, keyNum, 64);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk44, 68);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, mode, 72);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk4c, 76);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, scaleMin, 80);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, scaleMax, 88);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk60, 96);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, scaleCurve, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk92, 146);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, frameNum, 148);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk98, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, loopNum, 156);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, phase, 164);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unka8, 168);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, delay, 172);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, colorR, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, colorG, 248);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, colorB, 252);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, colorA, 256);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk5a0, 1440);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk5a8, 1448);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData_tag, unk5e0, 1504);

struct gfdEPLPolygonCircleTrackSaveData_tag
{
    u8 unk0[36];
    f32 posX;
    f32 posY;
    u8 unk2c[200];
    f32 colorR;
    f32 colorG;
    f32 colorB;
    f32 colorA;
    u8 unk104[4];
};
SIZE_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, 264);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, posX, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, posY, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, unk2c, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, colorR, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, colorG, 248);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, colorB, 252);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, colorA, 256);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData_tag, unk104, 260);

struct gfdEPLPolygonCircleView_tag
{
    u8 unk0[152];
    s64 pData;
};
SIZE_ASSERT(gfdEPLPolygonCircleView_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleView_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleView_tag, pData, 152);

struct gfdEPLPolygonCircleWork_tag
{
    u8 unk0[144];
    s64 pAlpha;
};
SIZE_ASSERT(gfdEPLPolygonCircleWork_tag, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleWork_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleWork_tag, pAlpha, 144);

struct gfdEPLPolygonCircle_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 rgba;
    f32 time;
    s32 seed;
    s32 dirty;
    u8 unk64[4];
    gfdEPLPolygonCircle_tag_68_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    void *parts;
    gfdEPLPolygonCircle_tag_98_t *params;
};
SIZE_ASSERT(gfdEPLPolygonCircle_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, rgba, 84);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, time, 88);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, seed, 92);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, dirty, 96);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, unk64, 100);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, material, 104);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, vertexBuffer, 112);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, command, 120);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, jobData, 136);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, parts, 144);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag, params, 152);

struct gfdEPLPolygonCircle_tag_68_t
{
    s64 pAsset;
    s64 pTexture;
};
SIZE_ASSERT(gfdEPLPolygonCircle_tag_68_t, 16);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag_68_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag_68_t, pTexture, 8);

struct gfdEPLPolygonCircle_tag_98_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonCircle_tag_98_t, 8);
OFFSET_ASSERT(gfdEPLPolygonCircle_tag_98_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonCircleTrackStreamRead(gfdStream_tag *pStream, gfdEPLPolygonCircleTrackLoadData_tag *a1);
s32 gfdEPLPolygonCircleTrackStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonCircleTrackSaveData_tag *a1);
gfdEPLPolygonCircleWork_tag *gfdEPLPolygonCircleSetFloat(gfdEPLPolygonCircleWork_tag *a0, f32 a1);
void gfdEPLPolygonCircleFillStreamRead(gfdStream_tag *pStream, gfdEPLPolygonCircleFillLoadData_tag *a1);
s32 gfdEPLPolygonCircleFillStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonCircleFillSaveData_tag *a1);
void gfdEPLPolygonCircleHoopSeek(gfdEPLPolygonCircle_tag *pPolyCircle, void *p, f32 time);
void gfdEPLPolygonCircleHoopStreamRead(gfdStream_tag *pStream, gfdEPLPolygonCircleHoopData_tag *a1);
s32 gfdEPLPolygonCircleHoopStreamWrite(gfdStream_tag *pStream, gfdEPLPolygonCircleHoopData_tag *a1);
s64 gfdEPLPolygonCircleCreate(s64 a1, s64 a1_);
gfdEPLPolygonCircle_tag *gfdEPLPolygonCircleAlloc(u32 type, gfdEPLPolygonCircleAllocParams_tag *a1);
void gfdEPLPolygonCircleRelease(gfdEPLPolygonCircle_tag *pPolyCircle);
gfdEPLPolygonCircle_tag *gfdEPLPolygonCircleClone(gfdEPLPolygonCircle_tag *pSrc);
void gfdEPLPolygonCircleUpdate(gfdEPLPolygonCircle_tag *pPolyCircle, f32 deltaTime);
void gfdEPLPolygonCircleRender(u32 prioGrp, gfdEPLPolygonCircle_tag *pPolyCircle);
void gfdEPLPolygonCircleSetTransform(gfdEPLPolygonCircle_tag *pPolyCircle, _VmathMatrix4 *pMat);
void gfdEPLPolygonCircleSetScale(gfdEPLPolygonCircle_tag *pPolyCircle, _VmathVector3 *pScl);
void gfdEPLPolygonCircleSetColor(gfdEPLPolygonCircle_tag *pPolyCircle, u32 color);
void gfdEPLPolygonCircleReset(gfdEPLPolygonCircle_tag *pPolyCircle);
u32 gfdEPLPolygonCircleGetTypeMax(void);
char *gfdEPLPolygonCircleGetName(u32 type);
void gfdEPLPolygonCircleSetAsset(gfdEPLPolygonCircle_tag *pPolyCircle, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonCircleGetAsset(gfdEPLPolygonCircle_tag *pPolyCircle, u32 slot);
gfdEPLPolygonCircle_tag *gfdEPLPolygonCircleStreamRead(gfdStream_tag *a0);
s64 gfdEPLPolygonCircleStreamWrite(gfdStream_tag *a0, gfdEPLPolygonCircle_tag *a1);
void gfdEPLPolygonCircleSetParameter(gfdEPLPolygonCircle_tag *pPolyCircle, void *pParams);
s64 gfdEPLPolygonCircleGetParam(gfdEPLPolygonCircleView_tag *a0);
void gfdEPLPolygonCircleApplyKey(gfdEPLPolygonCircle_tag *pPolyCircle, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonCircleSetDirty(gfdEPLPolygonCircle_tag *pPolyCircle);
#ifdef __cplusplus
}
#endif
