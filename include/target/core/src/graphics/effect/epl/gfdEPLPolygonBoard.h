#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct gfdEPLPolygonBoardCreateArgs_tag
{
    u8 flags;
    u8 unk1[27];
    s32 subType;
};
SIZE_ASSERT(gfdEPLPolygonBoardCreateArgs_tag, 32);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs_tag, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs_tag, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs_tag, subType, 28);

struct gfdEPLPolygonBoardRef_tag
{
    u8 unk0[152];
    s64 pBoard;
};
SIZE_ASSERT(gfdEPLPolygonBoardRef_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonBoardRef_tag, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonBoardRef_tag, pBoard, 152);

struct gfdEPLPolygonBoard_tag
{
    _VmathMatrix4 transform;
    _VmathVector3 scale;
    s32 type;
    s32 rgba;
    f32 time;
    s32 seed;
    s32 base;
    s32 dirty;
    gfdEPLPolygonBoard_tag_68_t *material;
    void *vertexBuffer;
    void *command[2];
    void *jobData;
    gfdEPLPolygonBoard_tag_90_t *parts;
    gfdEPLPolygonBoard_tag_98_t *params;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag, 160);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, type, 80);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, rgba, 84);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, time, 88);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, seed, 92);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, base, 96);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, dirty, 100);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, material, 104);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, vertexBuffer, 112);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, command, 120);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, jobData, 136);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, parts, 144);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag, params, 152);

struct gfdEPLPolygonBoard_tag_68_t
{
    s64 assetSize;
    gfdEPLPolygonBoard_tag_68_t_8_t *pMaterialData;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t, 16);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t, assetSize, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t, pMaterialData, 8);

struct gfdEPLPolygonBoard_tag_68_t_8_t
{
    u8 unk0[16];
    gfdEPLPolygonBoard_tag_68_t_8_t_10_t *unk10;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, 24);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, unk10, 16);

struct gfdEPLPolygonBoard_tag_68_t_8_t_10_t
{
    u8 unk0[24];
    s64 unk18;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, 32);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, unk18, 24);

struct gfdEPLPolygonBoard_tag_90_t
{
    f32 timeLeft;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_90_t, 4);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_90_t, timeLeft, 0);

struct gfdEPLPolygonBoard_tag_98_t
{
    s64 pParams;
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_98_t, 8);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_98_t, pParams, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonBoard_tag *gfdEPLPolygonBoardCreate(u32 type, gfdEPLPolygonBoardCreateArgs_tag *a1);
void gfdEPLPolygonBoardRelease(gfdEPLPolygonBoard_tag *pPolyBoard);
gfdEPLPolygonBoard_tag *gfdEPLPolygonBoardClone(gfdEPLPolygonBoard_tag *pSrc);
s64 gfdEPLPolygonBoardCreateResource(gfdEPLPolygonBoard_tag *a0);
void gfdEPLPolygonBoardUpdate(gfdEPLPolygonBoard_tag *pPolyBoard, f32 deltaTime);
void gfdEPLPolygonBoardRender(u32 prioGrp, gfdEPLPolygonBoard_tag *pPolyBoard);
void gfdEPLPolygonBoardSetTransform(gfdEPLPolygonBoard_tag *pPolyBoard, _VmathMatrix4 *pMat);
void gfdEPLPolygonBoardSetScale(gfdEPLPolygonBoard_tag *pPolyBoard, _VmathVector3 *pScl);
void gfdEPLPolygonBoardSetColor(gfdEPLPolygonBoard_tag *pPolyBoard, u32 color);
void gfdEPLPolygonBoardReset(gfdEPLPolygonBoard_tag *pPolyBoard);
u32 gfdEPLPolygonBoardGetTypeMax(void);
char *gfdEPLPolygonBoardGetName(u32 type);
void gfdEPLPolygonBoardSetAsset(gfdEPLPolygonBoard_tag *pPolyBoard, gfdAsset_tag *pAsset, u32 slot);
gfdAsset_tag *gfdEPLPolygonBoardGetAsset(gfdEPLPolygonBoard_tag *pPolyBoard, u32 slot);
gfdEPLPolygonBoard_tag *gfdEPLPolygonBoardStreamRead(gfdStream_tag *a0);
s64 gfdEPLPolygonBoardStreamWrite(gfdStream_tag *a0, gfdEPLPolygonBoard_tag *a1);
void gfdEPLPolygonBoardSetParameter(gfdEPLPolygonBoard_tag *pPolyBoard, void *pParams);
s64 gfdEPLPolygonBoardGetParamWord(gfdEPLPolygonBoardRef_tag *a0);
void gfdEPLPolygonBoardApplyKey(gfdEPLPolygonBoard_tag *pPolyBoard, gfdKeyTrack_tag *pKey);
void gfdEPLPolygonBoardSetDirty(gfdEPLPolygonBoard_tag *pPolyBoard);
#ifdef __cplusplus
}
#endif
