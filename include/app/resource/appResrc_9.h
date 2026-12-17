#pragma once

#include "types.h"
#include "forward.h"

struct appResrcColorParam_tag
{
    u8 useColor;
    u8 useColorB;
    u8 useSlotColors[4];
    u8 pad_6[2];
    f64 rgbA;
    f64 rgbB;
    f64 rgbC;
    u8 rgbD[15];
    u8 pad_2f[1];
};
SIZE_ASSERT(appResrcColorParam_tag, 48);
OFFSET_ASSERT(appResrcColorParam_tag, useColor, 0);
OFFSET_ASSERT(appResrcColorParam_tag, useColorB, 1);
OFFSET_ASSERT(appResrcColorParam_tag, useSlotColors, 2);
OFFSET_ASSERT(appResrcColorParam_tag, rgbA, 8);
OFFSET_ASSERT(appResrcColorParam_tag, rgbB, 16);
OFFSET_ASSERT(appResrcColorParam_tag, rgbC, 24);
OFFSET_ASSERT(appResrcColorParam_tag, rgbD, 32);

struct appResrcColorSet_tag
{
    s32 id;
    s32 entryCount;
    s64 pEntries;
};
SIZE_ASSERT(appResrcColorSet_tag, 16);
OFFSET_ASSERT(appResrcColorSet_tag, id, 0);
OFFSET_ASSERT(appResrcColorSet_tag, entryCount, 4);
OFFSET_ASSERT(appResrcColorSet_tag, pEntries, 8);

struct appResrcNpcModel2_tag
{
    s64 resourceKey;
    u8 colorBackup[800];
    s32 npcModelId;
    u8 pad_32c[4];
};
SIZE_ASSERT(appResrcNpcModel2_tag, 816);
OFFSET_ASSERT(appResrcNpcModel2_tag, resourceKey, 0);
OFFSET_ASSERT(appResrcNpcModel2_tag, colorBackup, 8);
OFFSET_ASSERT(appResrcNpcModel2_tag, npcModelId, 808);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcReleaseEntry(void *a0, u16 *a1);
s64 *appResrcCreateEntry(void *a0, u64 a1, s32 a2);
s64 *appResrcSlotFindOrAlloc(void *a0, u64 a1, s32 a2);
s64 appResrcSlotGetLast(void *a0, s32 a1);
s64 appResrcMobColorTableOpen(void);
s64 appResrcMobColorTableRead(void);
s64 appResrcColorParamSetup(appResrcUnit_tag *a1);
s64 appResrcMobColorTableFind(s64 a1);
s64 appResrcColorEntryPick(s32 a0, appResrcColorSet_tag *a1, s32 a2, s32 a3, gfdRGB_tag *a4);
s64 appResrcMaterialColorApply(appResrcUnit_tag *a0, appResrcColorParam_tag *a1);
s64 appResrcNpcApplyMobColor(appResrcNpcModel2_tag *a0);
#ifdef __cplusplus
}
#endif
