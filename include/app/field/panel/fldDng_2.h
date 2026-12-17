#pragma once

#include "types.h"
#include "forward.h"

struct fldDngCellRangeWork_tag
{
    u8 unk0[22852];
    s16 cellMin;
    u8 unk5946[2];
    s16 cellMax;
    u8 unk594a[6];
};
SIZE_ASSERT(fldDngCellRangeWork_tag, 22864);
OFFSET_ASSERT(fldDngCellRangeWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellRangeWork_tag, cellMin, 22852);
OFFSET_ASSERT(fldDngCellRangeWork_tag, unk5946, 22854);
OFFSET_ASSERT(fldDngCellRangeWork_tag, cellMax, 22856);
OFFSET_ASSERT(fldDngCellRangeWork_tag, unk594a, 22858);

struct fldDngCellRec_tag
{
    u8 unk0[2];
    s16 cellId;
    u8 tileX;
    u8 tileY;
    u8 rotMode;
    u8 attr;
    u8 unk8[24];
};
SIZE_ASSERT(fldDngCellRec_tag, 32);
OFFSET_ASSERT(fldDngCellRec_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellRec_tag, cellId, 2);
OFFSET_ASSERT(fldDngCellRec_tag, tileX, 4);
OFFSET_ASSERT(fldDngCellRec_tag, tileY, 5);
OFFSET_ASSERT(fldDngCellRec_tag, rotMode, 6);
OFFSET_ASSERT(fldDngCellRec_tag, attr, 7);
OFFSET_ASSERT(fldDngCellRec_tag, unk8, 8);

struct fldDngCellSetWork_tag
{
    u8 unk0[2];
    s16 cellId;
    u8 tileX;
    u8 tileY;
    u8 unk6[6154];
    s64 pFlagTable;
    u8 unk1818[16684];
    s16 setNum;
    u8 unk5946[2];
};
SIZE_ASSERT(fldDngCellSetWork_tag, 22856);
OFFSET_ASSERT(fldDngCellSetWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellSetWork_tag, cellId, 2);
OFFSET_ASSERT(fldDngCellSetWork_tag, tileX, 4);
OFFSET_ASSERT(fldDngCellSetWork_tag, tileY, 5);
OFFSET_ASSERT(fldDngCellSetWork_tag, unk6, 6);
OFFSET_ASSERT(fldDngCellSetWork_tag, pFlagTable, 6160);
OFFSET_ASSERT(fldDngCellSetWork_tag, unk1818, 6168);
OFFSET_ASSERT(fldDngCellSetWork_tag, setNum, 22852);
OFFSET_ASSERT(fldDngCellSetWork_tag, unk5946, 22854);

struct fldDngCellStepInfo_tag
{
    u8 unk0[2];
    s16 cellId;
    u8 tileX;
    u8 tileY;
    u8 rotMode;
    u8 attr;
};
SIZE_ASSERT(fldDngCellStepInfo_tag, 8);
OFFSET_ASSERT(fldDngCellStepInfo_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellStepInfo_tag, cellId, 2);
OFFSET_ASSERT(fldDngCellStepInfo_tag, tileX, 4);
OFFSET_ASSERT(fldDngCellStepInfo_tag, tileY, 5);
OFFSET_ASSERT(fldDngCellStepInfo_tag, rotMode, 6);
OFFSET_ASSERT(fldDngCellStepInfo_tag, attr, 7);

struct fldDngCellStepWork_tag
{
    u8 unk0[22852];
    s16 setNum;
    u8 unk5946[2];
};
SIZE_ASSERT(fldDngCellStepWork_tag, 22856);
OFFSET_ASSERT(fldDngCellStepWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellStepWork_tag, setNum, 22852);
OFFSET_ASSERT(fldDngCellStepWork_tag, unk5946, 22854);

struct fldDngLinkWork_tag
{
    u8 unk0[6736];
    s64 pFloor;
    u8 unk1a58[4];
    s16 candCount;
    s16 candIdx;
    u8 unk1a60[4];
    s16 linkMode;
    u8 unk1a66[16092];
    s16 maxX;
    s16 maxY;
    s16 minX;
    s16 minY;
    u8 unk594a[6];
};
SIZE_ASSERT(fldDngLinkWork_tag, 22864);
OFFSET_ASSERT(fldDngLinkWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngLinkWork_tag, pFloor, 6736);
OFFSET_ASSERT(fldDngLinkWork_tag, unk1a58, 6744);
OFFSET_ASSERT(fldDngLinkWork_tag, candCount, 6748);
OFFSET_ASSERT(fldDngLinkWork_tag, candIdx, 6750);
OFFSET_ASSERT(fldDngLinkWork_tag, unk1a60, 6752);
OFFSET_ASSERT(fldDngLinkWork_tag, linkMode, 6756);
OFFSET_ASSERT(fldDngLinkWork_tag, unk1a66, 6758);
OFFSET_ASSERT(fldDngLinkWork_tag, maxX, 22850);
OFFSET_ASSERT(fldDngLinkWork_tag, maxY, 22852);
OFFSET_ASSERT(fldDngLinkWork_tag, minX, 22854);
OFFSET_ASSERT(fldDngLinkWork_tag, minY, 22856);
OFFSET_ASSERT(fldDngLinkWork_tag, unk594a, 22858);

struct fldDngPostWork_tag
{
    u8 unk0[1884];
    s32 unk75c;
    u8 unk760[20940];
    u8 capNum;
    u8 unk592d[1];
    u8 needNum;
    u8 unk592f[9];
    u8 wallNum;
    u8 doorNum;
    u8 edgeNum;
    u8 unk593b[5];
};
SIZE_ASSERT(fldDngPostWork_tag, 22848);
OFFSET_ASSERT(fldDngPostWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngPostWork_tag, unk75c, 1884);
OFFSET_ASSERT(fldDngPostWork_tag, unk760, 1888);
OFFSET_ASSERT(fldDngPostWork_tag, capNum, 22828);
OFFSET_ASSERT(fldDngPostWork_tag, unk592d, 22829);
OFFSET_ASSERT(fldDngPostWork_tag, needNum, 22830);
OFFSET_ASSERT(fldDngPostWork_tag, unk592f, 22831);
OFFSET_ASSERT(fldDngPostWork_tag, wallNum, 22840);
OFFSET_ASSERT(fldDngPostWork_tag, doorNum, 22841);
OFFSET_ASSERT(fldDngPostWork_tag, edgeNum, 22842);
OFFSET_ASSERT(fldDngPostWork_tag, unk593b, 22843);

struct fldDngRoomLinkWork_tag
{
    u8 unk0[6682];
    s16 flags;
    u8 unk1a1c[852];
    s32 linkTotal;
    u8 unk1d74[4];
};
SIZE_ASSERT(fldDngRoomLinkWork_tag, 7544);
OFFSET_ASSERT(fldDngRoomLinkWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngRoomLinkWork_tag, flags, 6682);
OFFSET_ASSERT(fldDngRoomLinkWork_tag, unk1a1c, 6684);
OFFSET_ASSERT(fldDngRoomLinkWork_tag, linkTotal, 7536);
OFFSET_ASSERT(fldDngRoomLinkWork_tag, unk1d74, 7540);

struct fldDngTileBoundsWork_tag
{
    u8 unk0[22850];
    s16 minCellX;
    u8 unk5944[2];
    s16 maxCellX;
};
SIZE_ASSERT(fldDngTileBoundsWork_tag, 22856);
OFFSET_ASSERT(fldDngTileBoundsWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileBoundsWork_tag, minCellX, 22850);
OFFSET_ASSERT(fldDngTileBoundsWork_tag, unk5944, 22852);
OFFSET_ASSERT(fldDngTileBoundsWork_tag, maxCellX, 22854);

struct fldDngTileEdgeLeft_tag
{
    u8 unk0[2];
    s16 edgeId;
    u8 edge;
    u8 unk5[1];
    u8 shift;
    u8 edgeKind;
};
SIZE_ASSERT(fldDngTileEdgeLeft_tag, 8);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, edgeId, 2);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, edge, 4);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, unk5, 5);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, shift, 6);
OFFSET_ASSERT(fldDngTileEdgeLeft_tag, edgeKind, 7);

struct fldDngTileEdgeRight_tag
{
    u8 unk0[2];
    s16 edgeId;
    u8 unk4[1];
    u8 edge;
    u8 shift;
    u8 edgeKind;
};
SIZE_ASSERT(fldDngTileEdgeRight_tag, 8);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, edgeId, 2);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, unk4, 4);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, edge, 5);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, shift, 6);
OFFSET_ASSERT(fldDngTileEdgeRight_tag, edgeKind, 7);

struct fldDngTileFlagWork_tag
{
    u8 unk0[6147];
    u8 bitsA;
    u8 bitsB;
    u8 unk1805[2];
    u8 tileRot;
    u8 unk1808[16696];
    u8 viewBits;
    u8 unk5941[7];
};
SIZE_ASSERT(fldDngTileFlagWork_tag, 22856);
OFFSET_ASSERT(fldDngTileFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileFlagWork_tag, bitsA, 6147);
OFFSET_ASSERT(fldDngTileFlagWork_tag, bitsB, 6148);
OFFSET_ASSERT(fldDngTileFlagWork_tag, unk1805, 6149);
OFFSET_ASSERT(fldDngTileFlagWork_tag, tileRot, 6151);
OFFSET_ASSERT(fldDngTileFlagWork_tag, unk1808, 6152);
OFFSET_ASSERT(fldDngTileFlagWork_tag, viewBits, 22848);
OFFSET_ASSERT(fldDngTileFlagWork_tag, unk5941, 22849);

struct fldDngTileLinkWork_tag
{
    u8 unk0[22850];
    s16 minX;
    s16 minY;
    s16 maxX;
    s16 maxY;
    u8 unk594a[6];
};
SIZE_ASSERT(fldDngTileLinkWork_tag, 22864);
OFFSET_ASSERT(fldDngTileLinkWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileLinkWork_tag, minX, 22850);
OFFSET_ASSERT(fldDngTileLinkWork_tag, minY, 22852);
OFFSET_ASSERT(fldDngTileLinkWork_tag, maxX, 22854);
OFFSET_ASSERT(fldDngTileLinkWork_tag, maxY, 22856);
OFFSET_ASSERT(fldDngTileLinkWork_tag, unk594a, 22858);

struct fldDngTileMaskParam_tag
{
    u8 unk0[32];
    u8 maskNum;
};
SIZE_ASSERT(fldDngTileMaskParam_tag, 33);
OFFSET_ASSERT(fldDngTileMaskParam_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileMaskParam_tag, maskNum, 32);

struct fldDngTileMaskWork_tag
{
    u8 unk0[6736];
    fldDngTileMaskParam_tag *pParam;
};
SIZE_ASSERT(fldDngTileMaskWork_tag, 6744);
OFFSET_ASSERT(fldDngTileMaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngTileMaskWork_tag, pParam, 6736);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldDngTileDecode(s64 a0, void *a1);
s64 fldDngFloorPostProcess(fldDngPostWork_tag *a0);
s64 fldDngLinkFindCandidates(fldDngLinkWork_tag *a0, u16 a1, u16 a2, u32 a3, s32 a4);
void fldDngTileMaskApply(fldDngTileMaskWork_tag *a0, u16 *a1, void *a2);
s64 fldDngRoomLink(fldDngRoomLinkWork_tag *a0);
void fldDngCellUpdate(fldDngCellGrid_tag *a0, fldDngCellRec_tag *a1);
s64 fldDngCellScan(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
s64 fldDngCellSet(fldDngCellSetWork_tag *a0, u32 a1, u32 a2, s32 a3);
bool fldDngTileMatchLeft(fldDngTileEdgeLeft_tag *a0, u8 a1, u16 *a2);
s64 fldLocalCheckNibbleMatch(s64 value, s64 mask);
bool fldDngTileMatchRight(fldDngTileEdgeRight_tag *a0, u8 a1, u16 *a2);
s64 fldDngLinkMatchTopEdge(s64 a1, s64 a1_);
s64 fldDngLinkMatchRightEdge(s64 a1, s64 a1_);
s64 fldDngLinkMatchLeftEdge(s64 a1, s64 a1_);
s64 fldDngTileCheckFree(fldDngTileLinkWork_tag *a0, s64 a1, s64 a3);
s64 fldDngTileCheckDoorBlocked(fldDngTileLinkWork_tag *a0, s64 a1, s64 a3);
s64 fldDngTileCheckFit(fldDngTileFlagWork_tag *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6);
s64 fldDngGetLowNibble(s64 a1);
s64 fldDngTileStepCoord(fldDngTileBoundsWork_tag *a0, u8 *a1, s64 a3, s16 a4);
s64 fldDngCellCheckSameLineBelow(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldDngTileGetHighNibble(s64 a1);
s64 fldDngCellAddStepInRange(fldDngCellRangeWork_tag *a0, s64 a1, u8 *a3, s16 a4);
s64 fldDngCellCheckSameLineAbove(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldDngTileGetSecondNibble(s64 a1);
s64 fldDngCellCheckSameLineAfter(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldDngTileGetTopNibble(s64 a1);
s64 fldDngCellCheckSameColumnAfter(s64 a1, s64 a1_, s64 a3, s64 a4);
s64 fldDngCellCalcOpenEdges(fldDngCellStepWork_tag *a0, fldDngCellStepInfo_tag *a1);
s64 fldDngTileCheckLinkAdjacent(fldDngTileLinkWork_tag *a0, s64 a1, s64 a3, s64 a4);
s64 appResrcSelectTboxItemSlot(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
