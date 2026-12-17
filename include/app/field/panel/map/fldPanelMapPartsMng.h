#pragma once

#include "types.h"
#include "forward.h"

struct fldListNode_tag
{
    u8 header[8];
    s64 pUnit;
};
SIZE_ASSERT(fldListNode_tag, 16);
OFFSET_ASSERT(fldListNode_tag, header, 0);
OFFSET_ASSERT(fldListNode_tag, pUnit, 8);

struct fldPanelMapPartsMng_tag
{
    u8 unk0[8];
    s64 pCache;
    s64 pList;
};
SIZE_ASSERT(fldPanelMapPartsMng_tag, 24);
OFFSET_ASSERT(fldPanelMapPartsMng_tag, unk0, 0);
OFFSET_ASSERT(fldPanelMapPartsMng_tag, pCache, 8);
OFFSET_ASSERT(fldPanelMapPartsMng_tag, pList, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelMapPartsMng_Enumerate(fldMainWork_tag **a1, s16 a1_, s16 a3);
char fldPanelMapPartsMng_Load(fldPanelMapPartsMng_tag *a_hManager);
char fldPanelMapPartsMng_Sync(fldPanelMapPartsMng_tag *a_hManager);
void fldPanelMapPartsMng_Release(fldPanelMapPartsMng_tag *a_hManager);
s64 fldPanelMapGetMaskEntry(fldListNode_tag *a0, u16 a1, u16 a2, s32 a3);
s64 fldListGetMaxByte(fldListNode_tag *a0);
#ifdef __cplusplus
}
#endif
