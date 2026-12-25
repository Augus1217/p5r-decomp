#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct appButtonGuideIdList_tag
{
    u8 pIds[8]; ///< 0x0
    s64 count; ///< 0x8
    s64 keyMask; ///< 0x10
    s64 keyFlags; ///< 0x18
} appButtonGuideIdList;
SIZE_ASSERT(appButtonGuideIdList, 32);
OFFSET_ASSERT(appButtonGuideIdList, pIds, 0);
OFFSET_ASSERT(appButtonGuideIdList, count, 8);
OFFSET_ASSERT(appButtonGuideIdList, keyMask, 16);
OFFSET_ASSERT(appButtonGuideIdList, keyFlags, 24);

/// Size 0x20.
typedef struct cslibArray_tag
{
    s64 pData; ///< 0x0
    s64 count; ///< 0x8
    s32 capacity; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pAllocator; ///< 0x18
} cslibArray;
SIZE_ASSERT(cslibArray, 32);
OFFSET_ASSERT(cslibArray, pData, 0);
OFFSET_ASSERT(cslibArray, count, 8);
OFFSET_ASSERT(cslibArray, capacity, 16);
OFFSET_ASSERT(cslibArray, unk14, 20);
OFFSET_ASSERT(cslibArray, pAllocator, 24);

/// Size 0x10.
typedef struct cslibKeyHelpArrayBHeader_tag
{
    s64 num; ///< 0x0
    s64 capNum; ///< 0x8
} cslibKeyHelpArrayBHeader_t;
SIZE_ASSERT(cslibKeyHelpArrayBHeader_t, 16);
OFFSET_ASSERT(cslibKeyHelpArrayBHeader_t, num, 0);
OFFSET_ASSERT(cslibKeyHelpArrayBHeader_t, capNum, 8);

#ifdef __cplusplus
extern "C" {
#endif
void **gfdKeyboardInitialize(void);
void j_gfdDevCsNop1(void);
void gfdKeyboardUpdate(void);
void cslibArrayReserve(needleGpuBufferSlice *a0, u64 a1);
s64 cslibArrayRelease(cslibArray *a0);
s64 *cslibKeyHelpGetPrimaryList(s32 a1);
s64 *cslibKeyHelpGetSecondaryList(s32 a1);
appButtonGuideIdList *cslibKeyHelpGetTertiaryList(s32 a1);
bool cslibKeyHelpContainsKey(s32 a1, s32 a2);
bool cslibKeyHelpIsFlagSet(s32 a1);
s64 cslibGetEmptyString(void);
s64 cslibReturnZero(void);
s64 cslibArrayFree(cslibArray *a0);
void cslibVectorGrow(needleGpuBufferSlice *a0, u64 a1);
s64 cslibKeyHelpInit(void);
extern s64(*cslibKeyHelpPrimaryListRelease)(s64) HIDDEN;
extern s64(*cslibKeyHelpTertiaryListRelease)(s64) HIDDEN;
extern s32 cslibKeyHelpTable[0] HIDDEN;
extern appButtonGuideIdList cslibKeyHelpDefaultTertiaryList HIDDEN;
extern cslibKeyHelpArrayBHeader_t cslibKeyHelpArrayBHeader HIDDEN;
extern void *cslibKeyHelpArrayCAllocator HIDDEN;
#ifdef __cplusplus
}
#endif
