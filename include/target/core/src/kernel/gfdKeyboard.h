#pragma once

#include "types.h"
#include "forward.h"

struct appButtonGuideIdList_tag
{
    u8 pIds[8];
    s64 count;
    s64 keyMask;
    s64 keyFlags;
};
SIZE_ASSERT(appButtonGuideIdList_tag, 32);
OFFSET_ASSERT(appButtonGuideIdList_tag, pIds, 0);
OFFSET_ASSERT(appButtonGuideIdList_tag, count, 8);
OFFSET_ASSERT(appButtonGuideIdList_tag, keyMask, 16);
OFFSET_ASSERT(appButtonGuideIdList_tag, keyFlags, 24);

struct cslibArray_tag
{
    s64 pData;
    s64 count;
    s32 capacity;
    u8 unk14[4];
    s64 pAllocator;
};
SIZE_ASSERT(cslibArray_tag, 32);
OFFSET_ASSERT(cslibArray_tag, pData, 0);
OFFSET_ASSERT(cslibArray_tag, count, 8);
OFFSET_ASSERT(cslibArray_tag, capacity, 16);
OFFSET_ASSERT(cslibArray_tag, unk14, 20);
OFFSET_ASSERT(cslibArray_tag, pAllocator, 24);

#ifdef __cplusplus
extern "C" {
#endif
void **gfdKeyboardInitialize(void);
void j_gfdDevCsNop1(void);
void gfdKeyboardUpdate(void);
void cslibArrayReserve(needleGpuBufferSlice_tag *a0, u64 a1);
s64 cslibArrayRelease(cslibArray_tag *a0);
s64 *cslibKeyHelpGetPrimaryList(s32 a1);
s64 *cslibKeyHelpGetSecondaryList(s32 a1);
appButtonGuideIdList_tag *cslibKeyHelpGetTertiaryList(s32 a1);
bool cslibKeyHelpContainsKey(s32 a1, s32 a1_);
bool cslibKeyHelpIsFlagSet(s32 a1);
s64 cslibGetEmptyString(void);
s64 cslibReturnZero(void);
s64 cslibArrayFree(cslibArray_tag *a0);
void cslibVectorGrow(needleGpuBufferSlice_tag *a0, u64 a1);
s64 cslibKeyHelpInit(void);
#ifdef __cplusplus
}
#endif
