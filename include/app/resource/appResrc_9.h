#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct appMobColorFile_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} appMobColorFile;
SIZE_ASSERT(appMobColorFile, 24);
OFFSET_ASSERT(appMobColorFile, unk0, 0);
OFFSET_ASSERT(appMobColorFile, unk8, 8);
OFFSET_ASSERT(appMobColorFile, unk10, 16);

/// Size 0x30.
typedef struct appResrcColorParam_tag
{
    u8 useColor; ///< 0x0
    u8 useColorB; ///< 0x1
    u8 useSlotColors[4]; ///< 0x2
    u8 pad_6[2]; ///< 0x6
    f64 rgbA; ///< 0x8
    f64 rgbB; ///< 0x10
    f64 rgbC; ///< 0x18
    u8 rgbD[15]; ///< 0x20
    u8 pad_2f[1]; ///< 0x2F
} appResrcColorParam;
SIZE_ASSERT(appResrcColorParam, 48);
OFFSET_ASSERT(appResrcColorParam, useColor, 0);
OFFSET_ASSERT(appResrcColorParam, useColorB, 1);
OFFSET_ASSERT(appResrcColorParam, useSlotColors, 2);
OFFSET_ASSERT(appResrcColorParam, rgbA, 8);
OFFSET_ASSERT(appResrcColorParam, rgbB, 16);
OFFSET_ASSERT(appResrcColorParam, rgbC, 24);
OFFSET_ASSERT(appResrcColorParam, rgbD, 32);

/// Size 0x10.
typedef struct appResrcColorSet_tag
{
    s32 id; ///< 0x0
    s32 entryCount; ///< 0x4
    s64 pEntries; ///< 0x8
} appResrcColorSet;
SIZE_ASSERT(appResrcColorSet, 16);
OFFSET_ASSERT(appResrcColorSet, id, 0);
OFFSET_ASSERT(appResrcColorSet, entryCount, 4);
OFFSET_ASSERT(appResrcColorSet, pEntries, 8);

/// Size 0x10.
typedef struct appResrcMobColorTable_tag
{
    u8 unk0[4]; ///< 0x0
    s32 entryCount; ///< 0x4
    s64 pEntries; ///< 0x8
} appResrcMobColorTable_t;
SIZE_ASSERT(appResrcMobColorTable_t, 16);
OFFSET_ASSERT(appResrcMobColorTable_t, unk0, 0);
OFFSET_ASSERT(appResrcMobColorTable_t, entryCount, 4);
OFFSET_ASSERT(appResrcMobColorTable_t, pEntries, 8);

/// Size 0x330.
typedef struct appResrcNpcModel2_tag
{
    s64 resourceKey; ///< 0x0
    u8 colorBackup[800]; ///< 0x8
    s32 npcModelId; ///< 0x328
    u8 pad_32c[4]; ///< 0x32C
} appResrcNpcModel2;
SIZE_ASSERT(appResrcNpcModel2, 816);
OFFSET_ASSERT(appResrcNpcModel2, resourceKey, 0);
OFFSET_ASSERT(appResrcNpcModel2, colorBackup, 8);
OFFSET_ASSERT(appResrcNpcModel2, npcModelId, 808);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcReleaseEntry(void *a0, u16 *a1);
s64 *appResrcCreateEntry(void *a0, u64 a1, s32 a2);
s64 *appResrcSlotFindOrAlloc(void *a0, u64 a1, s32 a2);
s64 appResrcSlotGetLast(void *a0, s32 a1);
s64 appResrcMobColorTableOpen(void);
s32 appResrcMobColorTableRead(void);
s64 appResrcColorParamSetup(appResrcUnit *a1);
s64 appResrcMobColorTableFind(s64 a1);
s32 appResrcColorEntryPick(s32 a0, appResrcColorSet *a1, s32 a2, s32 a3, gfdRGB *a4);
s32 appResrcMaterialColorApply(appResrcUnit *a0, appResrcColorParam *a1);
s64 appResrcNpcApplyMobColor(appResrcNpcModel2 *a0);
extern appMobColorFile appResrcMobColorFileName HIDDEN;
extern appStorageDevice_s *appResrcMobColorPak HIDDEN;
extern appResrcMobColorTable_t *appResrcMobColorTable HIDDEN;
#ifdef __cplusplus
}
#endif
