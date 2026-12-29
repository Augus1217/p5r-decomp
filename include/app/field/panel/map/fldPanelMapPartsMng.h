#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldListNode_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldListNode;
SIZE_ASSERT(fldListNode, 16);
OFFSET_ASSERT(fldListNode, header, 0);
OFFSET_ASSERT(fldListNode, pUnit, 8);

/// Size 0x10.
typedef struct fldPanelMapPartsList_tag
{
    s64 pEntries; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldPanelMapPartsList;
SIZE_ASSERT(fldPanelMapPartsList, 16);
OFFSET_ASSERT(fldPanelMapPartsList, pEntries, 0);
OFFSET_ASSERT(fldPanelMapPartsList, count, 8);
OFFSET_ASSERT(fldPanelMapPartsList, unkc, 12);

/// Size 0x18.
typedef struct fldPanelMapPartsMng_tag
{
    u8 unk0[8]; ///< 0x0
    fldPanelMapPartsList *pCache; ///< 0x8
    void **pList; ///< 0x10
} fldPanelMapPartsMng_t;
SIZE_ASSERT(fldPanelMapPartsMng_t, 24);
OFFSET_ASSERT(fldPanelMapPartsMng_t, unk0, 0);
OFFSET_ASSERT(fldPanelMapPartsMng_t, pCache, 8);
OFFSET_ASSERT(fldPanelMapPartsMng_t, pList, 16);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldPanelMapPartsMng_Enumerate(fldMainWork_t **a1, s16 a2, s16 a3);
char fldPanelMapPartsMng_Load(fldPanelMapPartsMng_t *a_hManager);
char fldPanelMapPartsMng_Sync(fldPanelMapPartsMng_t *a_hManager);
void fldPanelMapPartsMng_Release(fldPanelMapPartsMng_t *a_hManager);
s64 fldPanelMapGetMaskEntry(fldListNode *a0, u16 a1, u16 a2, s32 a3);
s32 fldListGetMaxByte(fldListNode *pList);
#ifdef __cplusplus
}
#endif
