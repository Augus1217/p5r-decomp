#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x58.
typedef struct fldBreadCrumbWork_tag
{
    s64 pRingBuf; ///< 0x0
    u8 unk8[72]; ///< 0x8
    u8 parity; ///< 0x50
    u8 unk51[7]; ///< 0x51
} fldBreadCrumbWork;
SIZE_ASSERT(fldBreadCrumbWork, 88);
OFFSET_ASSERT(fldBreadCrumbWork, pRingBuf, 0);
OFFSET_ASSERT(fldBreadCrumbWork, unk8, 8);
OFFSET_ASSERT(fldBreadCrumbWork, parity, 80);
OFFSET_ASSERT(fldBreadCrumbWork, unk51, 81);

/// Size 0x8.
typedef struct fldCell_tag
{
    u8 unk0[4]; ///< 0x0
    u8 cellX; ///< 0x4
    u8 cellY; ///< 0x5
    u8 unk6[2]; ///< 0x6
} fldCell;
SIZE_ASSERT(fldCell, 8);
OFFSET_ASSERT(fldCell, unk0, 0);
OFFSET_ASSERT(fldCell, cellX, 4);
OFFSET_ASSERT(fldCell, cellY, 5);
OFFSET_ASSERT(fldCell, unk6, 6);

/// Size 0x48.
typedef struct fldCullingTable_tag
{
    s64 pSpawnExit; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s16 count; ///< 0x40
    u8 pad_42[6]; ///< 0x42
} fldCullingTable;
SIZE_ASSERT(fldCullingTable, 72);
OFFSET_ASSERT(fldCullingTable, pSpawnExit, 0);
OFFSET_ASSERT(fldCullingTable, unk8, 8);
OFFSET_ASSERT(fldCullingTable, count, 64);

/// Size 0x808.
typedef struct fldEnemyPathWork_tag
{
    fldCell *cells[256]; ///< 0x0
    s32 pathIndex; ///< 0x800
    u8 unk804[4]; ///< 0x804
} fldEnemyPathWork;
SIZE_ASSERT(fldEnemyPathWork, 2056);
OFFSET_ASSERT(fldEnemyPathWork, cells, 0);
OFFSET_ASSERT(fldEnemyPathWork, pathIndex, 2048);
OFFSET_ASSERT(fldEnemyPathWork, unk804, 2052);

/// Size 0x4D.
typedef struct fldMapAttributeWork_tag
{
    u8 unk0[76]; ///< 0x0
    u8 flags; ///< 0x4C
} fldMapAttributeWork;
SIZE_ASSERT(fldMapAttributeWork, 77);
OFFSET_ASSERT(fldMapAttributeWork, unk0, 0);
OFFSET_ASSERT(fldMapAttributeWork, flags, 76);

/// Size 0x10.
typedef struct fldMapCellData_tag
{
    s16 unitId; ///< 0x0
    s16 unitSub; ///< 0x2
    u8 kind; ///< 0x4
    u8 subKind; ///< 0x5
    u8 dir; ///< 0x6
    u8 rot; ///< 0x7
    u8 variant; ///< 0x8
    u8 palette; ///< 0x9
    u8 lodLevel; ///< 0xA
    u8 layer; ///< 0xB
    u8 extra; ///< 0xC
    u8 unkd[3]; ///< 0xD
} fldMapCellData;
SIZE_ASSERT(fldMapCellData, 16);
OFFSET_ASSERT(fldMapCellData, unitId, 0);
OFFSET_ASSERT(fldMapCellData, unitSub, 2);
OFFSET_ASSERT(fldMapCellData, kind, 4);
OFFSET_ASSERT(fldMapCellData, subKind, 5);
OFFSET_ASSERT(fldMapCellData, dir, 6);
OFFSET_ASSERT(fldMapCellData, rot, 7);
OFFSET_ASSERT(fldMapCellData, variant, 8);
OFFSET_ASSERT(fldMapCellData, palette, 9);
OFFSET_ASSERT(fldMapCellData, lodLevel, 10);
OFFSET_ASSERT(fldMapCellData, layer, 11);
OFFSET_ASSERT(fldMapCellData, extra, 12);
OFFSET_ASSERT(fldMapCellData, unkd, 13);

/// Size 0x4.
typedef struct fldMapCellEntry_tag
{
    u8 unk0[2]; ///< 0x0
    s16 kindId; ///< 0x2
} fldMapCellEntry;
SIZE_ASSERT(fldMapCellEntry, 4);
OFFSET_ASSERT(fldMapCellEntry, unk0, 0);
OFFSET_ASSERT(fldMapCellEntry, kindId, 2);

/// Size 0x8.
typedef struct fldMapCell_tag
{
    s8 tileX; ///< 0x0
    s8 tileY; ///< 0x1
    u8 unk2[2]; ///< 0x2
    u8 cellKind; ///< 0x4
    u8 cellSub; ///< 0x5
    u8 unk6[2]; ///< 0x6
} fldMapCell;
SIZE_ASSERT(fldMapCell, 8);
OFFSET_ASSERT(fldMapCell, tileX, 0);
OFFSET_ASSERT(fldMapCell, tileY, 1);
OFFSET_ASSERT(fldMapCell, unk2, 2);
OFFSET_ASSERT(fldMapCell, cellKind, 4);
OFFSET_ASSERT(fldMapCell, cellSub, 5);
OFFSET_ASSERT(fldMapCell, unk6, 6);

/// Size 0x18.
typedef struct fldMapCreateParam_tag
{
    s16 cellNum; ///< 0x0
    s16 idxNum; ///< 0x2
    s16 pairNum; ///< 0x4
    s16 entryNum; ///< 0x6
    s16 tileNum; ///< 0x8
    s16 ptNum; ///< 0xA
    s16 vtxNum; ///< 0xC
    u8 useFlag; ///< 0xE
    u8 hasExtra; ///< 0xF
    u8 mode; ///< 0x10
    u8 unk11[7]; ///< 0x11
} fldMapCreateParam;
SIZE_ASSERT(fldMapCreateParam, 24);
OFFSET_ASSERT(fldMapCreateParam, cellNum, 0);
OFFSET_ASSERT(fldMapCreateParam, idxNum, 2);
OFFSET_ASSERT(fldMapCreateParam, pairNum, 4);
OFFSET_ASSERT(fldMapCreateParam, entryNum, 6);
OFFSET_ASSERT(fldMapCreateParam, tileNum, 8);
OFFSET_ASSERT(fldMapCreateParam, ptNum, 10);
OFFSET_ASSERT(fldMapCreateParam, vtxNum, 12);
OFFSET_ASSERT(fldMapCreateParam, useFlag, 14);
OFFSET_ASSERT(fldMapCreateParam, hasExtra, 15);
OFFSET_ASSERT(fldMapCreateParam, mode, 16);
OFFSET_ASSERT(fldMapCreateParam, unk11, 17);

/// Size 0x30.
union fldMapFoots_tag_10_u
{
    u8 b[48]; ///< 0x0
    s32 w[12]; ///< 0x0
};
SIZE_ASSERT(fldMapFoots_tag_10_u, 48);
OFFSET_ASSERT(fldMapFoots_tag_10_u, b, 0);
OFFSET_ASSERT(fldMapFoots_tag_10_u, w, 0);

/// Size 0x50.
typedef struct fldMapFoots_tag
{
    void *pBuf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    fldMapFoots_tag_10_u startData; ///< 0x10
    u8 lr; ///< 0x40
    u8 padding[3]; ///< 0x41
    u8 unk44[12]; ///< 0x44
} fldMapFoots_t;
SIZE_ASSERT(fldMapFoots_t, 80);
OFFSET_ASSERT(fldMapFoots_t, pBuf, 0);
OFFSET_ASSERT(fldMapFoots_t, unk8, 8);
OFFSET_ASSERT(fldMapFoots_t, startData, 16);
OFFSET_ASSERT(fldMapFoots_t, lr, 64);
OFFSET_ASSERT(fldMapFoots_t, padding, 65);
OFFSET_ASSERT(fldMapFoots_t, unk44, 68);

/// Size 0x10.
typedef struct fldMapGridCell_tag
{
    s32 entryNum; ///< 0x0
    u8 visited; ///< 0x4
    u8 mode; ///< 0x5
    _98941AE0DA0456EEDF8DECB24F052F31 attr; ///< 0x6
    s32 cellIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldMapGridCell;
SIZE_ASSERT(fldMapGridCell, 16);
OFFSET_ASSERT(fldMapGridCell, entryNum, 0);
OFFSET_ASSERT(fldMapGridCell, visited, 4);
OFFSET_ASSERT(fldMapGridCell, mode, 5);
OFFSET_ASSERT(fldMapGridCell, attr, 6);
OFFSET_ASSERT(fldMapGridCell, cellIndex, 8);
OFFSET_ASSERT(fldMapGridCell, unkc, 12);

/// Size 0x4D.
typedef struct fldMapGridX_tag
{
    u8 unk0[76]; ///< 0x0
    u8 sizeIdx; ///< 0x4C
} fldMapGridX;
SIZE_ASSERT(fldMapGridX, 77);
OFFSET_ASSERT(fldMapGridX, unk0, 0);
OFFSET_ASSERT(fldMapGridX, sizeIdx, 76);

/// Size 0x4D.
typedef struct fldMapGridZ_tag
{
    u8 unk0[76]; ///< 0x0
    u8 sizeIdx; ///< 0x4C
} fldMapGridZ;
SIZE_ASSERT(fldMapGridZ, 77);
OFFSET_ASSERT(fldMapGridZ, unk0, 0);
OFFSET_ASSERT(fldMapGridZ, sizeIdx, 76);

/// Size 0x4D.
typedef struct fldMapGrid_tag
{
    u8 unk0[76]; ///< 0x0
    u8 sizeIdx; ///< 0x4C
} fldMapGrid;
SIZE_ASSERT(fldMapGrid, 77);
OFFSET_ASSERT(fldMapGrid, unk0, 0);
OFFSET_ASSERT(fldMapGrid, sizeIdx, 76);

/// Size 0xC.
typedef struct fldMapHandleResult_tag
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
    u8 kind; ///< 0x4
    u8 subKind; ///< 0x5
    u8 dir; ///< 0x6
    u8 unk7[4]; ///< 0x7
    u8 state; ///< 0xB
} fldMapHandleResult;
SIZE_ASSERT(fldMapHandleResult, 12);
OFFSET_ASSERT(fldMapHandleResult, unk0, 0);
OFFSET_ASSERT(fldMapHandleResult, unk2, 2);
OFFSET_ASSERT(fldMapHandleResult, kind, 4);
OFFSET_ASSERT(fldMapHandleResult, subKind, 5);
OFFSET_ASSERT(fldMapHandleResult, dir, 6);
OFFSET_ASSERT(fldMapHandleResult, unk7, 7);
OFFSET_ASSERT(fldMapHandleResult, state, 11);

/// Size 0x50.
typedef struct fldMapHandle_tag
{
    fldMapHandleResult *pResult; ///< 0x0
    fldMapHandleResult resultData; ///< 0x8
    u8 unk14[4]; ///< 0x14
    s64 pCellBuf; ///< 0x18
    s64 pIdx; ///< 0x20
    s64 pPair; ///< 0x28
    s64 pFlagBuf; ///< 0x30
    s64 pEntry; ///< 0x38
    s16 cellNum; ///< 0x40
    s16 idxNum; ///< 0x42
    s16 pairNum; ///< 0x44
    s16 entryNum; ///< 0x46
    s16 flags; ///< 0x48
    s16 unitNum; ///< 0x4A
    s8 mode; ///< 0x4C
    u8 unk4d[1]; ///< 0x4D
    s16 tileNum; ///< 0x4E
} fldMapHandle;
SIZE_ASSERT(fldMapHandle, 80);
OFFSET_ASSERT(fldMapHandle, pResult, 0);
OFFSET_ASSERT(fldMapHandle, resultData, 8);
OFFSET_ASSERT(fldMapHandle, unk14, 20);
OFFSET_ASSERT(fldMapHandle, pCellBuf, 24);
OFFSET_ASSERT(fldMapHandle, pIdx, 32);
OFFSET_ASSERT(fldMapHandle, pPair, 40);
OFFSET_ASSERT(fldMapHandle, pFlagBuf, 48);
OFFSET_ASSERT(fldMapHandle, pEntry, 56);
OFFSET_ASSERT(fldMapHandle, cellNum, 64);
OFFSET_ASSERT(fldMapHandle, idxNum, 66);
OFFSET_ASSERT(fldMapHandle, pairNum, 68);
OFFSET_ASSERT(fldMapHandle, entryNum, 70);
OFFSET_ASSERT(fldMapHandle, flags, 72);
OFFSET_ASSERT(fldMapHandle, unitNum, 74);
OFFSET_ASSERT(fldMapHandle, mode, 76);
OFFSET_ASSERT(fldMapHandle, unk4d, 77);
OFFSET_ASSERT(fldMapHandle, tileNum, 78);

/// Size 0x10.
typedef struct fldMapMaskRef_tag
{
    s64 pMask; ///< 0x0
    u8 scaleIndex; ///< 0x8
    u8 pad_9[7]; ///< 0x9
} fldMapMaskRef;
SIZE_ASSERT(fldMapMaskRef, 16);
OFFSET_ASSERT(fldMapMaskRef, pMask, 0);
OFFSET_ASSERT(fldMapMaskRef, scaleIndex, 8);

/// Size 0xC.
typedef struct fldMapPosXYZ_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldMapPosXYZ;
SIZE_ASSERT(fldMapPosXYZ, 12);
OFFSET_ASSERT(fldMapPosXYZ, posX, 0);
OFFSET_ASSERT(fldMapPosXYZ, posY, 4);
OFFSET_ASSERT(fldMapPosXYZ, posZ, 8);

/// Size 0xC.
typedef struct fldMapPosZ_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldMapPosZ;
SIZE_ASSERT(fldMapPosZ, 12);
OFFSET_ASSERT(fldMapPosZ, posX, 0);
OFFSET_ASSERT(fldMapPosZ, posY, 4);
OFFSET_ASSERT(fldMapPosZ, posZ, 8);

/// Size 0x808.
typedef struct fldMapRouteBest_tag
{
    u8 nodes[2048]; ///< 0x0
    s32 nodeCount; ///< 0x800
    u8 unk804[4]; ///< 0x804
} fldMapRouteBest;
SIZE_ASSERT(fldMapRouteBest, 2056);
OFFSET_ASSERT(fldMapRouteBest, nodes, 0);
OFFSET_ASSERT(fldMapRouteBest, nodeCount, 2048);
OFFSET_ASSERT(fldMapRouteBest, unk804, 2052);

/// Size 0x804.
typedef struct fldMapRoute_tag
{
    u8 nodes[2048]; ///< 0x0
    s32 nodeCount; ///< 0x800
} fldMapRoute;
SIZE_ASSERT(fldMapRoute, 2052);
OFFSET_ASSERT(fldMapRoute, nodes, 0);
OFFSET_ASSERT(fldMapRoute, nodeCount, 2048);

/// Size 0x4D.
typedef struct fldMapScaleRefX_tag
{
    u8 unk0[76]; ///< 0x0
    u8 scaleIndex; ///< 0x4C
} fldMapScaleRefX;
SIZE_ASSERT(fldMapScaleRefX, 77);
OFFSET_ASSERT(fldMapScaleRefX, unk0, 0);
OFFSET_ASSERT(fldMapScaleRefX, scaleIndex, 76);

/// Size 0x4D.
typedef struct fldMapScaleRefZ_tag
{
    u8 unk0[76]; ///< 0x0
    u8 scaleIndex; ///< 0x4C
} fldMapScaleRefZ;
SIZE_ASSERT(fldMapScaleRefZ, 77);
OFFSET_ASSERT(fldMapScaleRefZ, unk0, 0);
OFFSET_ASSERT(fldMapScaleRefZ, scaleIndex, 76);

/// Size 0x50.
typedef struct fldMapScaleRef_tag
{
    u8 unk0[64]; ///< 0x0
    s16 unitCount; ///< 0x40
    u8 unk42[10]; ///< 0x42
    u8 scaleIndex; ///< 0x4C
    u8 unk4d[3]; ///< 0x4D
} fldMapScaleRef;
SIZE_ASSERT(fldMapScaleRef, 80);
OFFSET_ASSERT(fldMapScaleRef, unk0, 0);
OFFSET_ASSERT(fldMapScaleRef, unitCount, 64);
OFFSET_ASSERT(fldMapScaleRef, unk42, 66);
OFFSET_ASSERT(fldMapScaleRef, scaleIndex, 76);
OFFSET_ASSERT(fldMapScaleRef, unk4d, 77);

/// Size 0x58.
typedef struct fldMapState_tag
{
    fldRingBuf_t *pRingBuf; ///< 0x0
    u8 unk8[72]; ///< 0x8
    u8 phase; ///< 0x50
    u8 unk51[7]; ///< 0x51
} fldMapState;
SIZE_ASSERT(fldMapState, 88);
OFFSET_ASSERT(fldMapState, pRingBuf, 0);
OFFSET_ASSERT(fldMapState, unk8, 8);
OFFSET_ASSERT(fldMapState, phase, 80);
OFFSET_ASSERT(fldMapState, unk51, 81);

/// Size 0x8.
typedef struct fldMapUnitGridPos_tag
{
    s16 posX; ///< 0x0
    s16 posZ; ///< 0x2
    u8 gridX; ///< 0x4
    u8 gridZ; ///< 0x5
    u8 flags; ///< 0x6
    u8 unk7; ///< 0x7
} fldMapUnitGridPos;
SIZE_ASSERT(fldMapUnitGridPos, 8);
OFFSET_ASSERT(fldMapUnitGridPos, posX, 0);
OFFSET_ASSERT(fldMapUnitGridPos, posZ, 2);
OFFSET_ASSERT(fldMapUnitGridPos, gridX, 4);
OFFSET_ASSERT(fldMapUnitGridPos, gridZ, 5);
OFFSET_ASSERT(fldMapUnitGridPos, flags, 6);
OFFSET_ASSERT(fldMapUnitGridPos, unk7, 7);

/// Size 0xC.
typedef struct fldMapVector_tag
{
    f32 posX; ///< 0x0
    s32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldMapVector;
SIZE_ASSERT(fldMapVector, 12);
OFFSET_ASSERT(fldMapVector, posX, 0);
OFFSET_ASSERT(fldMapVector, posY, 4);
OFFSET_ASSERT(fldMapVector, posZ, 8);

/// Size 0x58.
typedef struct fldMap_tag
{
    s64 headBuf; ///< 0x0
    s64 pIdxBuf; ///< 0x8
    s64 pPairBuf; ///< 0x10
    s64 pHdrBuf; ///< 0x18
    s64 pListBuf; ///< 0x20
    s64 pKindBuf; ///< 0x28
    s64 pFlagBuf; ///< 0x30
    s64 pTailBuf; ///< 0x38
    s16 cellNum; ///< 0x40
    s16 idxNum; ///< 0x42
    s16 pairNum; ///< 0x44
    s16 listNum; ///< 0x46
    u8 unk48; ///< 0x48
    u8 flags; ///< 0x49
    u8 unk4a[2]; ///< 0x4A
    u8 sizeIdx; ///< 0x4C
    u8 unk4d[1]; ///< 0x4D
    s16 kindNum; ///< 0x4E
    s16 flagNum; ///< 0x50
    s16 tailNum; ///< 0x52
    u8 unk54[4]; ///< 0x54
} fldMap_t;
SIZE_ASSERT(fldMap_t, 88);
OFFSET_ASSERT(fldMap_t, headBuf, 0);
OFFSET_ASSERT(fldMap_t, pIdxBuf, 8);
OFFSET_ASSERT(fldMap_t, pPairBuf, 16);
OFFSET_ASSERT(fldMap_t, pHdrBuf, 24);
OFFSET_ASSERT(fldMap_t, pListBuf, 32);
OFFSET_ASSERT(fldMap_t, pKindBuf, 40);
OFFSET_ASSERT(fldMap_t, pFlagBuf, 48);
OFFSET_ASSERT(fldMap_t, pTailBuf, 56);
OFFSET_ASSERT(fldMap_t, cellNum, 64);
OFFSET_ASSERT(fldMap_t, idxNum, 66);
OFFSET_ASSERT(fldMap_t, pairNum, 68);
OFFSET_ASSERT(fldMap_t, listNum, 70);
OFFSET_ASSERT(fldMap_t, unk48, 72);
OFFSET_ASSERT(fldMap_t, flags, 73);
OFFSET_ASSERT(fldMap_t, unk4a, 74);
OFFSET_ASSERT(fldMap_t, sizeIdx, 76);
OFFSET_ASSERT(fldMap_t, unk4d, 77);
OFFSET_ASSERT(fldMap_t, kindNum, 78);
OFFSET_ASSERT(fldMap_t, flagNum, 80);
OFFSET_ASSERT(fldMap_t, tailNum, 82);
OFFSET_ASSERT(fldMap_t, unk54, 84);

/// Size 0x10.
typedef struct fldPanelAssistPos2D_tag
{
    f32 offsetX; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldPanelAssistPos2D;
SIZE_ASSERT(fldPanelAssistPos2D, 16);
OFFSET_ASSERT(fldPanelAssistPos2D, offsetX, 0);
OFFSET_ASSERT(fldPanelAssistPos2D, posX, 4);
OFFSET_ASSERT(fldPanelAssistPos2D, posY, 8);
OFFSET_ASSERT(fldPanelAssistPos2D, unkc, 12);

/// Size 0x4.
struct sub_AE7610_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
};
SIZE_ASSERT(sub_AE7610_ret_t, 4);
OFFSET_ASSERT(sub_AE7610_ret_t, unk0, 0);
OFFSET_ASSERT(sub_AE7610_ret_t, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
fldMapHandle *fldMapHandleCreate(fldMapCreateParam *a0);
fldMapCellData **fldMapCreate(fldMapGridCell *a0);
fldMap_t *fldMapDummyCreate(s16 major, s16 minor);
fldMap_t *fldMapClone(fldMap_t *pSrc);
void fldMapRelease(fldMap_t *pMap);
f32 fldMapGetGridScale(u8 index);
f32 fldMapGetPartsSize(fldMap_t *pMap);
bool fldMapCheckPosInUnit(fldMapScaleRef *pScale, fldMapUnitGridPos *pGrid, f32 *pPos);
u32 fldMapGetCellX(fldMapScaleRef *pScale, _VmathVector3 *pPos);
u32 fldMapGetCellZ(fldMapScaleRef *pScale, _VmathVector3 *pPos);
void fldMapSetGridPos(fldMapGrid *pGrid, fldMapVector *pOut, s16 gridX, s16 gridZ);
void fldMapGridCnvWorldPosREAL(fldMap_t *pMap, _VmathVector3 *pPos, f32 gridX, f32 gridZ);
void fldMapCalcGridPos(fldMapAttributeWork *pWork, fldMapVector *pOut, s16 gridX, s16 gridZ);
s32 fldMapGetGridX(fldMapGridX *pGrid, f32 *pPosX);
s64 fldMapGetGridZ(fldMapGridZ *a0, fldMapPosZ *a1);
u32 fldMapWorldPosCnvMaskX(fldMapScaleRefX *pScale, f32 *pPosX);
u32 fldMapWorldPosCnvMaskZ(fldMapScaleRefZ *pScale, fldMapPosXYZ *pPos);
sub_AE7610_ret_t *fldMapFindCell(s64 *a0, _VmathVector3 *a1, f64 a2, f64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
s32 fldMapGetCellIndex(s64 *a0, _VmathVector3 *a1);
s32 fldMapPartsGetIdxFromPos(s64 *a0, _VmathVector3 *a1);
void fldMapUnitCnvMaskPos(fldMapScaleRef *pScale, fldMapUnitGridPos *pGrid, u8 *pMaskX, u8 *pMaskZ);
void fldMapMaskSetEnableEx(u64 *a0, s32 a1, s64 a2, u8 a3, char a4);
u32 fldMapMaskCheckEnableEx(u64 *pMask, s32 x, s64 unused, u8 z);
u32 fldMapMaskCheckEnableFromLocateOfsEx(fldMapMaskRef *a0, s16 a1, s16 a2, s32 a3, s64 a4, char a5);
void fldMapFootsInit(fldMapFoots_t *pFoots, _VmathVector3 *pPos, _VmathQuat *pRot);
s64 fldMapFootsUpdate(fldMapState *a0, _VmathVector3 *a1, _VmathQuat *a2, f32 a3);
s64 fldPCAddBreadCrumb(fldBreadCrumbWork *a0, _VmathVector3 *a1, _VmathQuat *a2);
void fldMemFreeClear(void **ptr);
void fldWorkInit(s32 *work, s32 id);
void fldWorkReset(u32 *pWork);
void fldMapMaskFill(void *a0, fldCullingTable *a1);
s64 fldMapSearchRouteByPos(u64 a0, u64 a1, _VmathVector3 *a2, _VmathVector3 *a3);
void fldMapMakeWallGrid(char *a0, void *a1, char a2);
s32 fldMapSearchPath(fldCell **nodes, u8 *walls, fldMapRouteBest *best, fldMapRoute *route, u16 *dist, fldMapCell *cur, fldMapCell *goal, s32 step);
s32 fldEnemyFindNearCell(fldEnemyPathWork *a0, _VmathVector3 *a1, fldPanelAssistPos2D *a2);
s64 fldMapFindFarthestCell(u64 a0, _VmathVector3 *a1, u64 a2);
s64 fldMapFindRoute(s64 a0, _VmathVector3 *a1);
fldMapCellEntry *fldMapGetCellNode(void *pCells, u8 cellX, u8 cellY, u8 modeArg);
void fldMapFloodFill(u8 *walls, u16 *dist, fldMapCell *cell, s32 step);
extern f32 fldMapPartsSizeTable[2] HIDDEN;
#ifdef __cplusplus
}
#endif
