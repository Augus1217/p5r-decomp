#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fldBreadCrumbWork_tag
{
    s64 pRingBuf;
    u8 unk8[72];
    u8 parity;
    u8 unk51[7];
};
SIZE_ASSERT(fldBreadCrumbWork_tag, 88);
OFFSET_ASSERT(fldBreadCrumbWork_tag, pRingBuf, 0);
OFFSET_ASSERT(fldBreadCrumbWork_tag, unk8, 8);
OFFSET_ASSERT(fldBreadCrumbWork_tag, parity, 80);
OFFSET_ASSERT(fldBreadCrumbWork_tag, unk51, 81);

struct fldCell_tag
{
    u8 unk0[4];
    u8 cellX;
    u8 cellY;
    u8 unk6[2];
};
SIZE_ASSERT(fldCell_tag, 8);
OFFSET_ASSERT(fldCell_tag, unk0, 0);
OFFSET_ASSERT(fldCell_tag, cellX, 4);
OFFSET_ASSERT(fldCell_tag, cellY, 5);
OFFSET_ASSERT(fldCell_tag, unk6, 6);

struct fldCullingTable_tag
{
    s64 pSpawnExit;
    u8 unk8[56];
    s16 count;
    u8 pad_42[6];
};
SIZE_ASSERT(fldCullingTable_tag, 72);
OFFSET_ASSERT(fldCullingTable_tag, pSpawnExit, 0);
OFFSET_ASSERT(fldCullingTable_tag, unk8, 8);
OFFSET_ASSERT(fldCullingTable_tag, count, 64);

struct fldEnemyPathWork_tag
{
    u8 unk0[2048];
    s32 pathIndex;
    u8 unk804[4];
};
SIZE_ASSERT(fldEnemyPathWork_tag, 2056);
OFFSET_ASSERT(fldEnemyPathWork_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyPathWork_tag, pathIndex, 2048);
OFFSET_ASSERT(fldEnemyPathWork_tag, unk804, 2052);

struct fldMapAttributeWork_tag
{
    u8 unk0[76];
    u8 flags;
};
SIZE_ASSERT(fldMapAttributeWork_tag, 77);
OFFSET_ASSERT(fldMapAttributeWork_tag, unk0, 0);
OFFSET_ASSERT(fldMapAttributeWork_tag, flags, 76);

struct fldMapCellData_tag
{
    s16 unitId;
    s16 unitSub;
    u8 kind;
    u8 subKind;
    u8 dir;
    u8 rot;
    u8 variant;
    u8 palette;
    u8 lodLevel;
    u8 layer;
    u8 extra;
    u8 unkd[3];
};
SIZE_ASSERT(fldMapCellData_tag, 16);
OFFSET_ASSERT(fldMapCellData_tag, unitId, 0);
OFFSET_ASSERT(fldMapCellData_tag, unitSub, 2);
OFFSET_ASSERT(fldMapCellData_tag, kind, 4);
OFFSET_ASSERT(fldMapCellData_tag, subKind, 5);
OFFSET_ASSERT(fldMapCellData_tag, dir, 6);
OFFSET_ASSERT(fldMapCellData_tag, rot, 7);
OFFSET_ASSERT(fldMapCellData_tag, variant, 8);
OFFSET_ASSERT(fldMapCellData_tag, palette, 9);
OFFSET_ASSERT(fldMapCellData_tag, lodLevel, 10);
OFFSET_ASSERT(fldMapCellData_tag, layer, 11);
OFFSET_ASSERT(fldMapCellData_tag, extra, 12);
OFFSET_ASSERT(fldMapCellData_tag, unkd, 13);

struct fldMapCellEntry_tag
{
    u8 unk0[2];
    s16 kindId;
};
SIZE_ASSERT(fldMapCellEntry_tag, 4);
OFFSET_ASSERT(fldMapCellEntry_tag, unk0, 0);
OFFSET_ASSERT(fldMapCellEntry_tag, kindId, 2);

struct fldMapCell_tag
{
    u8 unk0[4];
    u8 cellKind;
    u8 cellSub;
    u8 unk6[2];
};
SIZE_ASSERT(fldMapCell_tag, 8);
OFFSET_ASSERT(fldMapCell_tag, unk0, 0);
OFFSET_ASSERT(fldMapCell_tag, cellKind, 4);
OFFSET_ASSERT(fldMapCell_tag, cellSub, 5);
OFFSET_ASSERT(fldMapCell_tag, unk6, 6);

struct fldMapCreateParam_tag
{
    s16 cellNum;
    s16 idxNum;
    s16 pairNum;
    s16 entryNum;
    s16 tileNum;
    s16 ptNum;
    s16 vtxNum;
    u8 useFlag;
    u8 hasExtra;
    u8 mode;
    u8 unk11[7];
};
SIZE_ASSERT(fldMapCreateParam_tag, 24);
OFFSET_ASSERT(fldMapCreateParam_tag, cellNum, 0);
OFFSET_ASSERT(fldMapCreateParam_tag, idxNum, 2);
OFFSET_ASSERT(fldMapCreateParam_tag, pairNum, 4);
OFFSET_ASSERT(fldMapCreateParam_tag, entryNum, 6);
OFFSET_ASSERT(fldMapCreateParam_tag, tileNum, 8);
OFFSET_ASSERT(fldMapCreateParam_tag, ptNum, 10);
OFFSET_ASSERT(fldMapCreateParam_tag, vtxNum, 12);
OFFSET_ASSERT(fldMapCreateParam_tag, useFlag, 14);
OFFSET_ASSERT(fldMapCreateParam_tag, hasExtra, 15);
OFFSET_ASSERT(fldMapCreateParam_tag, mode, 16);
OFFSET_ASSERT(fldMapCreateParam_tag, unk11, 17);

union fldMapFoots_tag_10_u
{
    u8 b[48];
    s32 w[12];
};
SIZE_ASSERT(fldMapFoots_tag_10_u, 48);
OFFSET_ASSERT(fldMapFoots_tag_10_u, b, 0);
OFFSET_ASSERT(fldMapFoots_tag_10_u, w, 0);

struct fldMapFoots_tag
{
    void *pBuf;
    u8 unk8[8];
    fldMapFoots_tag_10_u startData;
    u8 lr;
    u8 padding[3];
    u8 unk44[12];
};
SIZE_ASSERT(fldMapFoots_tag, 80);
OFFSET_ASSERT(fldMapFoots_tag, pBuf, 0);
OFFSET_ASSERT(fldMapFoots_tag, unk8, 8);
OFFSET_ASSERT(fldMapFoots_tag, startData, 16);
OFFSET_ASSERT(fldMapFoots_tag, lr, 64);
OFFSET_ASSERT(fldMapFoots_tag, padding, 65);
OFFSET_ASSERT(fldMapFoots_tag, unk44, 68);

struct fldMapGridCell_tag
{
    s32 entryNum;
    u8 visited;
    u8 mode;
    _98941AE0DA0456EEDF8DECB24F052F31 attr;
    s32 cellIndex;
    u8 unkc[4];
};
SIZE_ASSERT(fldMapGridCell_tag, 16);
OFFSET_ASSERT(fldMapGridCell_tag, entryNum, 0);
OFFSET_ASSERT(fldMapGridCell_tag, visited, 4);
OFFSET_ASSERT(fldMapGridCell_tag, mode, 5);
OFFSET_ASSERT(fldMapGridCell_tag, attr, 6);
OFFSET_ASSERT(fldMapGridCell_tag, cellIndex, 8);
OFFSET_ASSERT(fldMapGridCell_tag, unkc, 12);

struct fldMapGridX_tag
{
    u8 unk0[76];
    u8 sizeIdx;
};
SIZE_ASSERT(fldMapGridX_tag, 77);
OFFSET_ASSERT(fldMapGridX_tag, unk0, 0);
OFFSET_ASSERT(fldMapGridX_tag, sizeIdx, 76);

struct fldMapGridZ_tag
{
    u8 unk0[76];
    u8 sizeIdx;
};
SIZE_ASSERT(fldMapGridZ_tag, 77);
OFFSET_ASSERT(fldMapGridZ_tag, unk0, 0);
OFFSET_ASSERT(fldMapGridZ_tag, sizeIdx, 76);

struct fldMapGrid_tag
{
    u8 unk0[76];
    u8 sizeIdx;
};
SIZE_ASSERT(fldMapGrid_tag, 77);
OFFSET_ASSERT(fldMapGrid_tag, unk0, 0);
OFFSET_ASSERT(fldMapGrid_tag, sizeIdx, 76);

struct fldMapHandleResult_tag
{
    u8 unk0[2];
    s16 unk2;
    u8 kind;
    u8 subKind;
    u8 dir;
    u8 unk7[4];
    u8 state;
};
SIZE_ASSERT(fldMapHandleResult_tag, 12);
OFFSET_ASSERT(fldMapHandleResult_tag, unk0, 0);
OFFSET_ASSERT(fldMapHandleResult_tag, unk2, 2);
OFFSET_ASSERT(fldMapHandleResult_tag, kind, 4);
OFFSET_ASSERT(fldMapHandleResult_tag, subKind, 5);
OFFSET_ASSERT(fldMapHandleResult_tag, dir, 6);
OFFSET_ASSERT(fldMapHandleResult_tag, unk7, 7);
OFFSET_ASSERT(fldMapHandleResult_tag, state, 11);

struct fldMapHandle_tag
{
    fldMapHandleResult_tag *pResult;
    u8 unk8[16];
    s64 pCellBuf;
    u8 unk20[16];
    s64 pFlagBuf;
    u8 unk38[16];
    s16 flags;
    s16 unitNum;
    u8 unk4c[4];
};
SIZE_ASSERT(fldMapHandle_tag, 80);
OFFSET_ASSERT(fldMapHandle_tag, pResult, 0);
OFFSET_ASSERT(fldMapHandle_tag, unk8, 8);
OFFSET_ASSERT(fldMapHandle_tag, pCellBuf, 24);
OFFSET_ASSERT(fldMapHandle_tag, unk20, 32);
OFFSET_ASSERT(fldMapHandle_tag, pFlagBuf, 48);
OFFSET_ASSERT(fldMapHandle_tag, unk38, 56);
OFFSET_ASSERT(fldMapHandle_tag, flags, 72);
OFFSET_ASSERT(fldMapHandle_tag, unitNum, 74);
OFFSET_ASSERT(fldMapHandle_tag, unk4c, 76);

struct fldMapMaskRef_tag
{
    s64 pMask;
    u8 scaleIndex;
    u8 pad_9[7];
};
SIZE_ASSERT(fldMapMaskRef_tag, 16);
OFFSET_ASSERT(fldMapMaskRef_tag, pMask, 0);
OFFSET_ASSERT(fldMapMaskRef_tag, scaleIndex, 8);

struct fldMapPosXYZ_tag
{
    u8 unk0[8];
    f32 posZ;
};
SIZE_ASSERT(fldMapPosXYZ_tag, 12);
OFFSET_ASSERT(fldMapPosXYZ_tag, unk0, 0);
OFFSET_ASSERT(fldMapPosXYZ_tag, posZ, 8);

struct fldMapPosZ_tag
{
    u8 unk0[8];
    f32 posZ;
};
SIZE_ASSERT(fldMapPosZ_tag, 12);
OFFSET_ASSERT(fldMapPosZ_tag, unk0, 0);
OFFSET_ASSERT(fldMapPosZ_tag, posZ, 8);

struct fldMapRouteBest_tag
{
    u8 nodes[2048];
    s32 nodeCount;
    u8 unk804[4];
};
SIZE_ASSERT(fldMapRouteBest_tag, 2056);
OFFSET_ASSERT(fldMapRouteBest_tag, nodes, 0);
OFFSET_ASSERT(fldMapRouteBest_tag, nodeCount, 2048);
OFFSET_ASSERT(fldMapRouteBest_tag, unk804, 2052);

struct fldMapRoute_tag
{
    u8 nodes[2048];
    s32 nodeCount;
};
SIZE_ASSERT(fldMapRoute_tag, 2052);
OFFSET_ASSERT(fldMapRoute_tag, nodes, 0);
OFFSET_ASSERT(fldMapRoute_tag, nodeCount, 2048);

struct fldMapScaleRefX_tag
{
    u8 unk0[76];
    u8 scaleIndex;
};
SIZE_ASSERT(fldMapScaleRefX_tag, 77);
OFFSET_ASSERT(fldMapScaleRefX_tag, unk0, 0);
OFFSET_ASSERT(fldMapScaleRefX_tag, scaleIndex, 76);

struct fldMapScaleRefZ_tag
{
    u8 unk0[76];
    u8 scaleIndex;
};
SIZE_ASSERT(fldMapScaleRefZ_tag, 77);
OFFSET_ASSERT(fldMapScaleRefZ_tag, unk0, 0);
OFFSET_ASSERT(fldMapScaleRefZ_tag, scaleIndex, 76);

struct fldMapScaleRef_tag
{
    u8 unk0[76];
    u8 scaleIndex;
    u8 unk4d[3];
};
SIZE_ASSERT(fldMapScaleRef_tag, 80);
OFFSET_ASSERT(fldMapScaleRef_tag, unk0, 0);
OFFSET_ASSERT(fldMapScaleRef_tag, scaleIndex, 76);
OFFSET_ASSERT(fldMapScaleRef_tag, unk4d, 77);

struct fldMapState_tag
{
    u8 unk0[80];
    u8 phase;
    u8 unk51[7];
};
SIZE_ASSERT(fldMapState_tag, 88);
OFFSET_ASSERT(fldMapState_tag, unk0, 0);
OFFSET_ASSERT(fldMapState_tag, phase, 80);
OFFSET_ASSERT(fldMapState_tag, unk51, 81);

struct fldMapUnitGridPos_tag
{
    s16 posX;
    s16 posZ;
    u8 gridX;
    u8 gridZ;
    u8 flags;
    u8 unk7;
};
SIZE_ASSERT(fldMapUnitGridPos_tag, 8);
OFFSET_ASSERT(fldMapUnitGridPos_tag, posX, 0);
OFFSET_ASSERT(fldMapUnitGridPos_tag, posZ, 2);
OFFSET_ASSERT(fldMapUnitGridPos_tag, gridX, 4);
OFFSET_ASSERT(fldMapUnitGridPos_tag, gridZ, 5);
OFFSET_ASSERT(fldMapUnitGridPos_tag, flags, 6);
OFFSET_ASSERT(fldMapUnitGridPos_tag, unk7, 7);

struct fldMapVector_tag
{
    f32 posX;
    s32 posY;
    f32 posZ;
};
SIZE_ASSERT(fldMapVector_tag, 12);
OFFSET_ASSERT(fldMapVector_tag, posX, 0);
OFFSET_ASSERT(fldMapVector_tag, posY, 4);
OFFSET_ASSERT(fldMapVector_tag, posZ, 8);

struct fldMap_tag
{
    s64 headBuf;
    s64 pIdxBuf;
    s64 pPairBuf;
    s64 pHdrBuf;
    s64 pListBuf;
    s64 pKindBuf;
    s64 pFlagBuf;
    s64 pTailBuf;
    s16 cellNum;
    s16 idxNum;
    s16 pairNum;
    s16 listNum;
    u8 unk48[4];
    u8 sizeIdx;
    u8 unk4d[1];
    s16 kindNum;
    s16 flagNum;
    s16 tailNum;
    u8 unk54[4];
};
SIZE_ASSERT(fldMap_tag, 88);
OFFSET_ASSERT(fldMap_tag, headBuf, 0);
OFFSET_ASSERT(fldMap_tag, pIdxBuf, 8);
OFFSET_ASSERT(fldMap_tag, pPairBuf, 16);
OFFSET_ASSERT(fldMap_tag, pHdrBuf, 24);
OFFSET_ASSERT(fldMap_tag, pListBuf, 32);
OFFSET_ASSERT(fldMap_tag, pKindBuf, 40);
OFFSET_ASSERT(fldMap_tag, pFlagBuf, 48);
OFFSET_ASSERT(fldMap_tag, pTailBuf, 56);
OFFSET_ASSERT(fldMap_tag, cellNum, 64);
OFFSET_ASSERT(fldMap_tag, idxNum, 66);
OFFSET_ASSERT(fldMap_tag, pairNum, 68);
OFFSET_ASSERT(fldMap_tag, listNum, 70);
OFFSET_ASSERT(fldMap_tag, unk48, 72);
OFFSET_ASSERT(fldMap_tag, sizeIdx, 76);
OFFSET_ASSERT(fldMap_tag, unk4d, 77);
OFFSET_ASSERT(fldMap_tag, kindNum, 78);
OFFSET_ASSERT(fldMap_tag, flagNum, 80);
OFFSET_ASSERT(fldMap_tag, tailNum, 82);
OFFSET_ASSERT(fldMap_tag, unk54, 84);

struct fldPanelAssistPos2D_tag
{
    u8 unk0[4];
    f32 posX;
    f32 posY;
    u8 unkc[4];
};
SIZE_ASSERT(fldPanelAssistPos2D_tag, 16);
OFFSET_ASSERT(fldPanelAssistPos2D_tag, unk0, 0);
OFFSET_ASSERT(fldPanelAssistPos2D_tag, posX, 4);
OFFSET_ASSERT(fldPanelAssistPos2D_tag, posY, 8);
OFFSET_ASSERT(fldPanelAssistPos2D_tag, unkc, 12);

struct sub_AE7610_ret_t
{
    u8 unk0[2];
    s16 unk2;
};
SIZE_ASSERT(sub_AE7610_ret_t, 4);
OFFSET_ASSERT(sub_AE7610_ret_t, unk0, 0);
OFFSET_ASSERT(sub_AE7610_ret_t, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
fldMapHandle_tag *fldMapHandleCreate(fldMapCreateParam_tag *a0);
fldMapCellData_tag **fldMapCreate(fldMapGridCell_tag *a0);
fldMap_tag *fldMapDummyCreate(s16 major, s16 minor);
fldMap_tag *fldMapClone(fldMap_tag *pSrc);
void fldMapRelease(fldMap_tag *pMap);
f32 fldMapGetGridScale(u8 index);
f32 fldMapGetPartsSize(fldMap_tag *pMap);
bool fldMapCheckPosInUnit(fldMapScaleRef_tag *a0, fldMapUnitGridPos_tag *a1, f32 *a2);
u32 fldMapGetCellX(fldMapScaleRef_tag *a0, _VmathVector3 *a1);
u32 fldMapGetCellZ(fldMapScaleRef_tag *a0, _VmathVector3 *a1);
void fldMapSetGridPos(fldMapGrid_tag *a0, fldMapVector_tag *a1, s16 a2, s16 a3);
void fldMapGridCnvWorldPosREAL(fldMap_tag *pMap, _VmathVector3 *pPos, f32 gridX, f32 gridZ);
void fldMapCalcGridPos(fldMapAttributeWork_tag *a0, fldMapVector_tag *a1, s16 a2, s16 a3);
s64 fldMapGetGridX(fldMapGridX_tag *a0, f32 *a1);
s64 fldMapGetGridZ(fldMapGridZ_tag *a0, fldMapPosZ_tag *a1);
u32 fldMapWorldPosCnvMaskX(fldMapScaleRefX_tag *a0, f32 *a1);
u32 fldMapWorldPosCnvMaskZ(fldMapScaleRefZ_tag *a0, fldMapPosXYZ_tag *a1);
sub_AE7610_ret_t *fldMapFindCell(s64 *a0, _VmathVector3 *a1, f64 a2, f64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
s64 fldMapGetCellIndex(s64 *a0, _VmathVector3 *a1);
s64 fldMapPartsGetIdxFromPos(s64 *a0, _VmathVector3 *a1, f64 a2, f64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
void fldMapUnitCnvMaskPos(fldMapScaleRef_tag *a0, fldMapUnitGridPos_tag *a1, u8 *a2, u8 *a3);
void fldMapMaskSetEnableEx(u64 *a0, s32 a1, s64 a2, u8 a3, char a4);
u64 fldMapMaskCheckEnableEx(u64 *pMask, s32 x, s64 unused, u8 z);
u64 fldMapMaskCheckEnableFromLocateOfsEx(fldMapMaskRef_tag *a0, s16 a1, s16 a2, s32 a3, s64 a4, char a5);
void fldMapFootsInit(fldMapFoots_tag *pFoots, _VmathVector3 *pPos, _VmathQuat *pRot);
s64 fldMapFootsUpdate(fldMapState_tag *a0, _VmathVector3 *a1, _VmathQuat *a2, f32 a3);
s64 fldPCAddBreadCrumb(fldBreadCrumbWork_tag *a0, _VmathVector3 *a1, _VmathQuat *a2);
void fldMemFreeClear(void **ptr);
void fldWorkInit(s32 *work, s32 id);
void fldWorkReset(u32 *a0);
void fldMapMaskFill(void *a0, fldCullingTable_tag *a1);
s64 fldMapSearchRouteByPos(u64 a0, u64 a1, _VmathVector3 *a2, _VmathVector3 *a3);
void fldMapMakeWallGrid(char *a0, void *a1, char a2);
s64 fldMapSearchPath(fldCell_tag **nodes, u8 *walls, fldMapRouteBest_tag *best, fldMapRoute_tag *route, u16 *dist, fldMapCell_tag *cur, fldMapCell_tag *goal, s32 step);
s64 fldEnemyFindNearCell(fldEnemyPathWork_tag *a0, _VmathVector3 *a1, fldPanelAssistPos2D_tag *a2);
s64 fldMapFindFarthestCell(u64 a0, _VmathVector3 *a1, u64 a2);
s64 fldMapFindRoute(s64 a0, _VmathVector3 *a1);
fldMapCellEntry_tag *fldMapGetCellNode(void *a0, u8 a1, u8 a2, u8 a3);
void fldMapFloodFill(u8 *walls, u16 *dist, fldMapCell_tag *cell, s32 step);
#ifdef __cplusplus
}
#endif
