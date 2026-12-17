#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
typedef struct fldDngAreaCopyInfo_tag
{
    s64 pCells; ///< 0x0
    s64 pPairs; ///< 0x8
    s64 pCellsUp; ///< 0x10
    fldDngAreaCopyParam *pParam; ///< 0x18
    s64 pPairsLeft; ///< 0x20
    s64 pPairsRight; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s16 cellNum; ///< 0x40
    s16 rowNum; ///< 0x42
    s16 colNum; ///< 0x44
    s16 tailNum; ///< 0x46
    u8 unk48[1]; ///< 0x48
    u8 flags; ///< 0x49
    u8 unk4a[4]; ///< 0x4A
    s16 postNum; ///< 0x4E
    u8 unk50[2]; ///< 0x50
    u8 pad_52[6]; ///< 0x52
} fldDngAreaCopyInfo;
SIZE_ASSERT(fldDngAreaCopyInfo, 88);
OFFSET_ASSERT(fldDngAreaCopyInfo, pCells, 0);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairs, 8);
OFFSET_ASSERT(fldDngAreaCopyInfo, pCellsUp, 16);
OFFSET_ASSERT(fldDngAreaCopyInfo, pParam, 24);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairsLeft, 32);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairsRight, 40);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk30, 48);
OFFSET_ASSERT(fldDngAreaCopyInfo, cellNum, 64);
OFFSET_ASSERT(fldDngAreaCopyInfo, rowNum, 66);
OFFSET_ASSERT(fldDngAreaCopyInfo, colNum, 68);
OFFSET_ASSERT(fldDngAreaCopyInfo, tailNum, 70);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk48, 72);
OFFSET_ASSERT(fldDngAreaCopyInfo, flags, 73);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk4a, 74);
OFFSET_ASSERT(fldDngAreaCopyInfo, postNum, 78);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk50, 80);

/// Size 0xA.
typedef struct fldDngAreaCopyParam_tag
{
    s8 srcZ; ///< 0x0
    u8 srcX; ///< 0x1
    u8 unk2[1]; ///< 0x2
    u8 srcY; ///< 0x3
    u8 dstX; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 dstY; ///< 0x8
    u8 dstZ; ///< 0x9
} fldDngAreaCopyParam;
SIZE_ASSERT(fldDngAreaCopyParam, 10);
OFFSET_ASSERT(fldDngAreaCopyParam, srcZ, 0);
OFFSET_ASSERT(fldDngAreaCopyParam, srcX, 1);
OFFSET_ASSERT(fldDngAreaCopyParam, unk2, 2);
OFFSET_ASSERT(fldDngAreaCopyParam, srcY, 3);
OFFSET_ASSERT(fldDngAreaCopyParam, dstX, 4);
OFFSET_ASSERT(fldDngAreaCopyParam, unk5, 5);
OFFSET_ASSERT(fldDngAreaCopyParam, dstY, 8);
OFFSET_ASSERT(fldDngAreaCopyParam, dstZ, 9);

/// Size 0x5928.
typedef struct fldDngAreaCopyWork_tag
{
    u8 unk0[6144]; ///< 0x0
    u8 startX; ///< 0x1800
    u8 startY; ///< 0x1801
    u8 unk1802[536]; ///< 0x1802
    u8 flags; ///< 0x1A1A
    u8 unk1a1b[833]; ///< 0x1A1B
    s32 pairNum; ///< 0x1D5C
    u8 unk1d60[8]; ///< 0x1D60
    s64 pBuf; ///< 0x1D68
    s32 rowNum; ///< 0x1D70
    u8 unk1d74[4096]; ///< 0x1D74
    s32 maskNum; ///< 0x2D74
    u8 unk2d78[2048]; ///< 0x2D78
    s32 tailNum; ///< 0x3578
    u8 unk357c[9120]; ///< 0x357C
    s16 destX; ///< 0x591C
    s16 destY; ///< 0x591E
    s16 copyX; ///< 0x5920
    s16 copyY; ///< 0x5922
    u8 unk5924[4]; ///< 0x5924
} fldDngAreaCopyWork;
SIZE_ASSERT(fldDngAreaCopyWork, 22824);
OFFSET_ASSERT(fldDngAreaCopyWork, unk0, 0);
OFFSET_ASSERT(fldDngAreaCopyWork, startX, 6144);
OFFSET_ASSERT(fldDngAreaCopyWork, startY, 6145);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1802, 6146);
OFFSET_ASSERT(fldDngAreaCopyWork, flags, 6682);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1a1b, 6683);
OFFSET_ASSERT(fldDngAreaCopyWork, pairNum, 7516);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1d60, 7520);
OFFSET_ASSERT(fldDngAreaCopyWork, pBuf, 7528);
OFFSET_ASSERT(fldDngAreaCopyWork, rowNum, 7536);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1d74, 7540);
OFFSET_ASSERT(fldDngAreaCopyWork, maskNum, 11636);
OFFSET_ASSERT(fldDngAreaCopyWork, unk2d78, 11640);
OFFSET_ASSERT(fldDngAreaCopyWork, tailNum, 13688);
OFFSET_ASSERT(fldDngAreaCopyWork, unk357c, 13692);
OFFSET_ASSERT(fldDngAreaCopyWork, destX, 22812);
OFFSET_ASSERT(fldDngAreaCopyWork, destY, 22814);
OFFSET_ASSERT(fldDngAreaCopyWork, copyX, 22816);
OFFSET_ASSERT(fldDngAreaCopyWork, copyY, 22818);
OFFSET_ASSERT(fldDngAreaCopyWork, unk5924, 22820);

/// Size 0x3D84.
typedef struct fldDngCellFlagWork_tag
{
    u8 unk0[13688]; ///< 0x0
    s32 flagIdx; ///< 0x3578
    u8 unk357c[2052]; ///< 0x357C
    s32 flagState; ///< 0x3D80
} fldDngCellFlagWork;
SIZE_ASSERT(fldDngCellFlagWork, 15748);
OFFSET_ASSERT(fldDngCellFlagWork, unk0, 0);
OFFSET_ASSERT(fldDngCellFlagWork, flagIdx, 13688);
OFFSET_ASSERT(fldDngCellFlagWork, unk357c, 13692);
OFFSET_ASSERT(fldDngCellFlagWork, flagState, 15744);

/// Size 0x1D78.
typedef struct fldDngCellGrid_tag
{
    u8 unk0[6160]; ///< 0x0
    s64 unk1810; ///< 0x1810
    u8 unk1818[514]; ///< 0x1818
    s16 unk1a1a; ///< 0x1A1A
    u8 unk1a1c[52]; ///< 0x1A1C
    s64 unk1a50; ///< 0x1A50
    u8 unk1a58[772]; ///< 0x1A58
    s32 unk1d5c; ///< 0x1D5C
    u8 unk1d60[8]; ///< 0x1D60
    s64 unk1d68; ///< 0x1D68
    s32 updateNum; ///< 0x1D70
    u8 pad_1d74[4]; ///< 0x1D74
} fldDngCellGrid;
SIZE_ASSERT(fldDngCellGrid, 7544);
OFFSET_ASSERT(fldDngCellGrid, unk0, 0);
OFFSET_ASSERT(fldDngCellGrid, unk1810, 6160);
OFFSET_ASSERT(fldDngCellGrid, unk1818, 6168);
OFFSET_ASSERT(fldDngCellGrid, unk1a1a, 6682);
OFFSET_ASSERT(fldDngCellGrid, unk1a1c, 6684);
OFFSET_ASSERT(fldDngCellGrid, unk1a50, 6736);
OFFSET_ASSERT(fldDngCellGrid, unk1a58, 6744);
OFFSET_ASSERT(fldDngCellGrid, unk1d5c, 7516);
OFFSET_ASSERT(fldDngCellGrid, unk1d60, 7520);
OFFSET_ASSERT(fldDngCellGrid, unk1d68, 7528);
OFFSET_ASSERT(fldDngCellGrid, updateNum, 7536);

/// Size 0x5930.
typedef struct fldDngCellListWork_tag
{
    u8 unk0[22828]; ///< 0x0
    u8 listActive; ///< 0x592C
    u8 unk592d[3]; ///< 0x592D
} fldDngCellListWork;
SIZE_ASSERT(fldDngCellListWork, 22832);
OFFSET_ASSERT(fldDngCellListWork, unk0, 0);
OFFSET_ASSERT(fldDngCellListWork, listActive, 22828);
OFFSET_ASSERT(fldDngCellListWork, unk592d, 22829);

/// Size 0x3D84.
typedef struct fldDngDoorWork_tag
{
    u8 unk0[6684]; ///< 0x0
    s16 doorNum; ///< 0x1A1C
    u8 unk1a1e[403]; ///< 0x1A1E
    s8 isActive; ///< 0x1BB1
    u8 unk1bb2[6598]; ///< 0x1BB2
    s32 slotIdx; ///< 0x3578
    u8 unk357c[1024]; ///< 0x357C
    s32 doorIdx; ///< 0x397C
    u8 unk3980[1024]; ///< 0x3980
    s32 state; ///< 0x3D80
} fldDngDoorWork;
SIZE_ASSERT(fldDngDoorWork, 15748);
OFFSET_ASSERT(fldDngDoorWork, unk0, 0);
OFFSET_ASSERT(fldDngDoorWork, doorNum, 6684);
OFFSET_ASSERT(fldDngDoorWork, unk1a1e, 6686);
OFFSET_ASSERT(fldDngDoorWork, isActive, 7089);
OFFSET_ASSERT(fldDngDoorWork, unk1bb2, 7090);
OFFSET_ASSERT(fldDngDoorWork, slotIdx, 13688);
OFFSET_ASSERT(fldDngDoorWork, unk357c, 13692);
OFFSET_ASSERT(fldDngDoorWork, doorIdx, 14716);
OFFSET_ASSERT(fldDngDoorWork, unk3980, 14720);
OFFSET_ASSERT(fldDngDoorWork, state, 15744);

/// Size 0x2.
typedef struct fldDngFloorGenFlags_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
} fldDngFloorGenFlags;
SIZE_ASSERT(fldDngFloorGenFlags, 2);
OFFSET_ASSERT(fldDngFloorGenFlags, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenFlags, unk1, 1);

/// Size 0x20.
typedef struct fldDngFloorGenInfo_tag
{
    s16 initFlags; ///< 0x0
    s16 randSeed; ///< 0x2
    u8 unk4; ///< 0x4
    u8 unk5; ///< 0x5
    s16 unk6; ///< 0x6
    s16 genFlags; ///< 0x8
    u8 roomNum; ///< 0xA
    u8 roomMin; ///< 0xB
    u8 roomMax; ///< 0xC
    u8 pathNum; ///< 0xD
    u8 doorNum; ///< 0xE
    u8 spawnNum; ///< 0xF
    u8 itemNum; ///< 0x10
    u8 levelBase; ///< 0x11
    u8 unk12[6]; ///< 0x12
    fldDngFloorGenSub *pGenSub; ///< 0x18
} fldDngFloorGenInfo;
SIZE_ASSERT(fldDngFloorGenInfo, 32);
OFFSET_ASSERT(fldDngFloorGenInfo, initFlags, 0);
OFFSET_ASSERT(fldDngFloorGenInfo, randSeed, 2);
OFFSET_ASSERT(fldDngFloorGenInfo, unk4, 4);
OFFSET_ASSERT(fldDngFloorGenInfo, unk5, 5);
OFFSET_ASSERT(fldDngFloorGenInfo, unk6, 6);
OFFSET_ASSERT(fldDngFloorGenInfo, genFlags, 8);
OFFSET_ASSERT(fldDngFloorGenInfo, roomNum, 10);
OFFSET_ASSERT(fldDngFloorGenInfo, roomMin, 11);
OFFSET_ASSERT(fldDngFloorGenInfo, roomMax, 12);
OFFSET_ASSERT(fldDngFloorGenInfo, pathNum, 13);
OFFSET_ASSERT(fldDngFloorGenInfo, doorNum, 14);
OFFSET_ASSERT(fldDngFloorGenInfo, spawnNum, 15);
OFFSET_ASSERT(fldDngFloorGenInfo, itemNum, 16);
OFFSET_ASSERT(fldDngFloorGenInfo, levelBase, 17);
OFFSET_ASSERT(fldDngFloorGenInfo, unk12, 18);
OFFSET_ASSERT(fldDngFloorGenInfo, pGenSub, 24);

/// Size 0x38.
typedef struct fldDngFloorGenSub_tag
{
    u8 unk0[48]; ///< 0x0
    fldDngFloorGenFlags *unk30; ///< 0x30
} fldDngFloorGenSub;
SIZE_ASSERT(fldDngFloorGenSub, 56);
OFFSET_ASSERT(fldDngFloorGenSub, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenSub, unk30, 48);

/// Size 0x5950.
typedef struct fldDngFloorInitWork_tag
{
    u8 unk0[6682]; ///< 0x0
    s16 initLimit; ///< 0x1A1A
    s16 randSeed; ///< 0x1A1C
    u8 unk1a1e[16178]; ///< 0x1A1E
} fldDngFloorInitWork;
SIZE_ASSERT(fldDngFloorInitWork, 22864);
OFFSET_ASSERT(fldDngFloorInitWork, unk0, 0);
OFFSET_ASSERT(fldDngFloorInitWork, initLimit, 6682);
OFFSET_ASSERT(fldDngFloorInitWork, randSeed, 6684);
OFFSET_ASSERT(fldDngFloorInitWork, unk1a1e, 6686);

/// Size 0x20.
typedef struct fldDngFloorSpawn_tag
{
    s16 chance; ///< 0x0
    s16 spawnId; ///< 0x2
    u8 spawnKind; ///< 0x4
    u8 spawnLevel; ///< 0x5
    s16 blockIndex; ///< 0x6
    s16 spawnBits; ///< 0x8
    u8 unka[1]; ///< 0xA
    s8 spanX; ///< 0xB
    u8 unkc[1]; ///< 0xC
    s8 spanY; ///< 0xD
    u8 unke[2]; ///< 0xE
    s8 posIndex; ///< 0x10
    s8 encountLevel; ///< 0x11
    u8 unk12[6]; ///< 0x12
    s64 pSpawnInfo; ///< 0x18
} fldDngFloorSpawn;
SIZE_ASSERT(fldDngFloorSpawn, 32);
OFFSET_ASSERT(fldDngFloorSpawn, chance, 0);
OFFSET_ASSERT(fldDngFloorSpawn, spawnId, 2);
OFFSET_ASSERT(fldDngFloorSpawn, spawnKind, 4);
OFFSET_ASSERT(fldDngFloorSpawn, spawnLevel, 5);
OFFSET_ASSERT(fldDngFloorSpawn, blockIndex, 6);
OFFSET_ASSERT(fldDngFloorSpawn, spawnBits, 8);
OFFSET_ASSERT(fldDngFloorSpawn, unka, 10);
OFFSET_ASSERT(fldDngFloorSpawn, spanX, 11);
OFFSET_ASSERT(fldDngFloorSpawn, unkc, 12);
OFFSET_ASSERT(fldDngFloorSpawn, spanY, 13);
OFFSET_ASSERT(fldDngFloorSpawn, unke, 14);
OFFSET_ASSERT(fldDngFloorSpawn, posIndex, 16);
OFFSET_ASSERT(fldDngFloorSpawn, encountLevel, 17);
OFFSET_ASSERT(fldDngFloorSpawn, unk12, 18);
OFFSET_ASSERT(fldDngFloorSpawn, pSpawnInfo, 24);

/// Size 0x4.
typedef struct fldDngMapBuildInfo_tag
{
    u8 unk0[2]; ///< 0x0
    s16 buildId; ///< 0x2
} fldDngMapBuildInfo;
SIZE_ASSERT(fldDngMapBuildInfo, 4);
OFFSET_ASSERT(fldDngMapBuildInfo, unk0, 0);
OFFSET_ASSERT(fldDngMapBuildInfo, buildId, 2);

/// Size 0x3D84.
typedef struct fldDngMapBuildWork_tag
{
    u8 unk0[7536]; ///< 0x0
    s32 cellCount; ///< 0x1D70
    u8 unk1d74[4096]; ///< 0x1D74
    s32 linkCount; ///< 0x2D74
    u8 unk2d78[2048]; ///< 0x2D78
    s32 roomCount; ///< 0x3578
    u8 unk357c[2052]; ///< 0x357C
    s32 pairCount; ///< 0x3D80
} fldDngMapBuildWork;
SIZE_ASSERT(fldDngMapBuildWork, 15748);
OFFSET_ASSERT(fldDngMapBuildWork, unk0, 0);
OFFSET_ASSERT(fldDngMapBuildWork, cellCount, 7536);
OFFSET_ASSERT(fldDngMapBuildWork, unk1d74, 7540);
OFFSET_ASSERT(fldDngMapBuildWork, linkCount, 11636);
OFFSET_ASSERT(fldDngMapBuildWork, unk2d78, 11640);
OFFSET_ASSERT(fldDngMapBuildWork, roomCount, 13688);
OFFSET_ASSERT(fldDngMapBuildWork, unk357c, 13692);
OFFSET_ASSERT(fldDngMapBuildWork, pairCount, 15744);

/// Size 0x5940.
typedef struct fldDngWallMaskWork_tag
{
    u8 unk0[22736]; ///< 0x0
    s32 wallCount; ///< 0x58D0
    u8 unk58d4[103]; ///< 0x58D4
    u8 wallLimit; ///< 0x593B
    u8 unk593c[4]; ///< 0x593C
} fldDngWallMaskWork;
SIZE_ASSERT(fldDngWallMaskWork, 22848);
OFFSET_ASSERT(fldDngWallMaskWork, unk0, 0);
OFFSET_ASSERT(fldDngWallMaskWork, wallCount, 22736);
OFFSET_ASSERT(fldDngWallMaskWork, unk58d4, 22740);
OFFSET_ASSERT(fldDngWallMaskWork, wallLimit, 22843);
OFFSET_ASSERT(fldDngWallMaskWork, unk593c, 22844);

#ifdef __cplusplus
extern "C" {
#endif
s64 *fldDngFloorGenerate(fldDngFloorSpawn *a0);
void fldDngFloorInit(fldDngFloorInitWork *a0, fldDngFloorGenInfo *a1);
s64 fldDngWallMaskBuild(fldDngWallMaskWork *a0);
void fldDngAreaCopy(fldDngAreaCopyWork *a0, fldDngAreaCopyInfo *a1);
void fldDngCellFlagUpdate(fldDngCellFlagWork *a0);
void fldDngDoorPlace(fldDngDoorWork *a0);
void fldDngRoutePlan(void *a0);
s64 *fldDngMapBuild(fldDngMapBuildWork *a0, fldDngMapBuildInfo *a1);
s64 *fldDngFloorCreate(s64 a1, fldDngMapBuildInfo *a1_);
void fldDngCellListInsert(fldDngCellListWork *a0, u8 a1, u8 a2);
void fldDngCellUpdateAll(fldDngCellGrid *a0);
s64 fldMiscGetRandomSeed(void);
#ifdef __cplusplus
}
#endif
