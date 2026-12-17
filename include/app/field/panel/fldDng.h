#pragma once

#include "types.h"
#include "forward.h"

struct fldDngAreaCopyInfo_tag
{
    s64 pCells;
    s64 pPairs;
    s64 pCellsUp;
    fldDngAreaCopyParam_tag *pParam;
    s64 pPairsLeft;
    s64 pPairsRight;
    u8 unk30[16];
    s16 cellNum;
    s16 rowNum;
    s16 colNum;
    s16 tailNum;
    u8 unk48[1];
    u8 flags;
    u8 unk4a[4];
    s16 postNum;
    u8 unk50[2];
    u8 pad_52[6];
};
SIZE_ASSERT(fldDngAreaCopyInfo_tag, 88);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pCells, 0);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pPairs, 8);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pCellsUp, 16);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pParam, 24);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pPairsLeft, 32);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, pPairsRight, 40);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, unk30, 48);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, cellNum, 64);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, rowNum, 66);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, colNum, 68);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, tailNum, 70);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, unk48, 72);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, flags, 73);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, unk4a, 74);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, postNum, 78);
OFFSET_ASSERT(fldDngAreaCopyInfo_tag, unk50, 80);

struct fldDngAreaCopyParam_tag
{
    u8 unk0[1];
    u8 srcX;
    u8 unk2[1];
    u8 srcY;
    u8 dstX;
    u8 unk5[3];
    u8 dstY;
    u8 dstZ;
};
SIZE_ASSERT(fldDngAreaCopyParam_tag, 10);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, unk0, 0);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, srcX, 1);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, unk2, 2);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, srcY, 3);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, dstX, 4);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, unk5, 5);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, dstY, 8);
OFFSET_ASSERT(fldDngAreaCopyParam_tag, dstZ, 9);

struct fldDngAreaCopyWork_tag
{
    u8 unk0[6144];
    u8 startX;
    u8 startY;
    u8 unk1802[536];
    u8 flags;
    u8 unk1a1b[833];
    s32 pairNum;
    u8 unk1d60[8];
    s64 pBuf;
    s32 rowNum;
    u8 unk1d74[4096];
    s32 maskNum;
    u8 unk2d78[2048];
    s32 tailNum;
    u8 unk357c[9120];
    s16 destX;
    s16 destY;
    s16 copyX;
    s16 copyY;
    u8 unk5924[4];
};
SIZE_ASSERT(fldDngAreaCopyWork_tag, 22824);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, startX, 6144);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, startY, 6145);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk1802, 6146);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, flags, 6682);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk1a1b, 6683);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, pairNum, 7516);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk1d60, 7520);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, pBuf, 7528);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, rowNum, 7536);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk1d74, 7540);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, maskNum, 11636);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk2d78, 11640);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, tailNum, 13688);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk357c, 13692);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, destX, 22812);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, destY, 22814);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, copyX, 22816);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, copyY, 22818);
OFFSET_ASSERT(fldDngAreaCopyWork_tag, unk5924, 22820);

struct fldDngCellFlagWork_tag
{
    u8 unk0[13688];
    s32 flagIdx;
    u8 unk357c[2052];
    s32 flagState;
};
SIZE_ASSERT(fldDngCellFlagWork_tag, 15748);
OFFSET_ASSERT(fldDngCellFlagWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellFlagWork_tag, flagIdx, 13688);
OFFSET_ASSERT(fldDngCellFlagWork_tag, unk357c, 13692);
OFFSET_ASSERT(fldDngCellFlagWork_tag, flagState, 15744);

struct fldDngCellGrid_tag
{
    u8 unk0[6160];
    s64 unk1810;
    u8 unk1818[514];
    s16 unk1a1a;
    u8 unk1a1c[52];
    s64 unk1a50;
    u8 unk1a58[772];
    s32 unk1d5c;
    u8 unk1d60[8];
    s64 unk1d68;
    s32 updateNum;
    u8 pad_1d74[4];
};
SIZE_ASSERT(fldDngCellGrid_tag, 7544);
OFFSET_ASSERT(fldDngCellGrid_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1810, 6160);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1818, 6168);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1a1a, 6682);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1a1c, 6684);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1a50, 6736);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1a58, 6744);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1d5c, 7516);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1d60, 7520);
OFFSET_ASSERT(fldDngCellGrid_tag, unk1d68, 7528);
OFFSET_ASSERT(fldDngCellGrid_tag, updateNum, 7536);

struct fldDngCellListWork_tag
{
    u8 unk0[22828];
    u8 listActive;
    u8 unk592d[3];
};
SIZE_ASSERT(fldDngCellListWork_tag, 22832);
OFFSET_ASSERT(fldDngCellListWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngCellListWork_tag, listActive, 22828);
OFFSET_ASSERT(fldDngCellListWork_tag, unk592d, 22829);

struct fldDngDoorWork_tag
{
    u8 unk0[6684];
    s16 doorNum;
    u8 unk1a1e[7002];
    s32 slotIdx;
    u8 unk357c[1024];
    s32 doorIdx;
    u8 unk3980[1024];
    s32 state;
};
SIZE_ASSERT(fldDngDoorWork_tag, 15748);
OFFSET_ASSERT(fldDngDoorWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngDoorWork_tag, doorNum, 6684);
OFFSET_ASSERT(fldDngDoorWork_tag, unk1a1e, 6686);
OFFSET_ASSERT(fldDngDoorWork_tag, slotIdx, 13688);
OFFSET_ASSERT(fldDngDoorWork_tag, unk357c, 13692);
OFFSET_ASSERT(fldDngDoorWork_tag, doorIdx, 14716);
OFFSET_ASSERT(fldDngDoorWork_tag, unk3980, 14720);
OFFSET_ASSERT(fldDngDoorWork_tag, state, 15744);

struct fldDngFloorGenFlags_tag
{
    u8 unk0[1];
    u8 unk1;
};
SIZE_ASSERT(fldDngFloorGenFlags_tag, 2);
OFFSET_ASSERT(fldDngFloorGenFlags_tag, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenFlags_tag, unk1, 1);

struct fldDngFloorGenInfo_tag
{
    s16 initFlags;
    s16 randSeed;
    u8 unk4;
    u8 unk5;
    s16 unk6;
    u8 unk8[2];
    u8 roomNum;
    u8 roomMin;
    u8 roomMax;
    u8 pathNum;
    u8 doorNum;
    u8 spawnNum;
    u8 itemNum;
    u8 levelBase;
    u8 unk12[6];
    fldDngFloorGenSub_tag *pGenSub;
};
SIZE_ASSERT(fldDngFloorGenInfo_tag, 32);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, initFlags, 0);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, randSeed, 2);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, unk4, 4);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, unk5, 5);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, unk6, 6);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, unk8, 8);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, roomNum, 10);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, roomMin, 11);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, roomMax, 12);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, pathNum, 13);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, doorNum, 14);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, spawnNum, 15);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, itemNum, 16);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, levelBase, 17);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, unk12, 18);
OFFSET_ASSERT(fldDngFloorGenInfo_tag, pGenSub, 24);

struct fldDngFloorGenSub_tag
{
    u8 unk0[48];
    fldDngFloorGenFlags_tag *unk30;
};
SIZE_ASSERT(fldDngFloorGenSub_tag, 56);
OFFSET_ASSERT(fldDngFloorGenSub_tag, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenSub_tag, unk30, 48);

struct fldDngFloorInitWork_tag
{
    u8 unk0[6682];
    s16 initLimit;
    s16 randSeed;
    u8 unk1a1e[16178];
};
SIZE_ASSERT(fldDngFloorInitWork_tag, 22864);
OFFSET_ASSERT(fldDngFloorInitWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngFloorInitWork_tag, initLimit, 6682);
OFFSET_ASSERT(fldDngFloorInitWork_tag, randSeed, 6684);
OFFSET_ASSERT(fldDngFloorInitWork_tag, unk1a1e, 6686);

struct fldDngFloorSpawn_tag
{
    u8 unk0[4];
    u8 spawnKind;
    u8 spawnLevel;
    s16 blockIndex;
    s16 spawnBits;
    u8 unka[14];
    s64 pSpawnInfo;
};
SIZE_ASSERT(fldDngFloorSpawn_tag, 32);
OFFSET_ASSERT(fldDngFloorSpawn_tag, unk0, 0);
OFFSET_ASSERT(fldDngFloorSpawn_tag, spawnKind, 4);
OFFSET_ASSERT(fldDngFloorSpawn_tag, spawnLevel, 5);
OFFSET_ASSERT(fldDngFloorSpawn_tag, blockIndex, 6);
OFFSET_ASSERT(fldDngFloorSpawn_tag, spawnBits, 8);
OFFSET_ASSERT(fldDngFloorSpawn_tag, unka, 10);
OFFSET_ASSERT(fldDngFloorSpawn_tag, pSpawnInfo, 24);

struct fldDngMapBuildInfo_tag
{
    u8 unk0[2];
    s16 buildId;
};
SIZE_ASSERT(fldDngMapBuildInfo_tag, 4);
OFFSET_ASSERT(fldDngMapBuildInfo_tag, unk0, 0);
OFFSET_ASSERT(fldDngMapBuildInfo_tag, buildId, 2);

struct fldDngMapBuildWork_tag
{
    u8 unk0[7536];
    s32 cellCount;
    u8 unk1d74[4096];
    s32 linkCount;
    u8 unk2d78[2048];
    s32 roomCount;
    u8 unk357c[2052];
    s32 pairCount;
};
SIZE_ASSERT(fldDngMapBuildWork_tag, 15748);
OFFSET_ASSERT(fldDngMapBuildWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngMapBuildWork_tag, cellCount, 7536);
OFFSET_ASSERT(fldDngMapBuildWork_tag, unk1d74, 7540);
OFFSET_ASSERT(fldDngMapBuildWork_tag, linkCount, 11636);
OFFSET_ASSERT(fldDngMapBuildWork_tag, unk2d78, 11640);
OFFSET_ASSERT(fldDngMapBuildWork_tag, roomCount, 13688);
OFFSET_ASSERT(fldDngMapBuildWork_tag, unk357c, 13692);
OFFSET_ASSERT(fldDngMapBuildWork_tag, pairCount, 15744);

struct fldDngWallMaskWork_tag
{
    u8 unk0[22736];
    s32 wallCount;
    u8 unk58d4[103];
    u8 wallLimit;
    u8 unk593c[4];
};
SIZE_ASSERT(fldDngWallMaskWork_tag, 22848);
OFFSET_ASSERT(fldDngWallMaskWork_tag, unk0, 0);
OFFSET_ASSERT(fldDngWallMaskWork_tag, wallCount, 22736);
OFFSET_ASSERT(fldDngWallMaskWork_tag, unk58d4, 22740);
OFFSET_ASSERT(fldDngWallMaskWork_tag, wallLimit, 22843);
OFFSET_ASSERT(fldDngWallMaskWork_tag, unk593c, 22844);

#ifdef __cplusplus
extern "C" {
#endif
s64 *fldDngFloorGenerate(fldDngFloorSpawn_tag *a0);
void fldDngFloorInit(fldDngFloorInitWork_tag *a0, fldDngFloorGenInfo_tag *a1);
s64 fldDngWallMaskBuild(fldDngWallMaskWork_tag *a0);
void fldDngAreaCopy(fldDngAreaCopyWork_tag *a0, fldDngAreaCopyInfo_tag *a1);
void fldDngCellFlagUpdate(fldDngCellFlagWork_tag *a0);
void fldDngDoorPlace(fldDngDoorWork_tag *a0);
void fldDngRoutePlan(void *a0);
s64 *fldDngMapBuild(fldDngMapBuildWork_tag *a0, fldDngMapBuildInfo_tag *a1);
s64 *fldDngFloorCreate(s64 a1, fldDngMapBuildInfo_tag *a1_);
void fldDngCellListInsert(fldDngCellListWork_tag *a0, u8 a1, u8 a2);
void fldDngCellUpdateAll(fldDngCellGrid_tag *a0);
s64 fldMiscGetRandomSeed(void);
#ifdef __cplusplus
}
#endif
