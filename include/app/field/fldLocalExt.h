#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
typedef struct fldBGDataTable_tag
{
    u8 unk0[16]; ///< 0x0
    s32 count; ///< 0x10
} fldBGDataTable;
SIZE_ASSERT(fldBGDataTable, 20);
OFFSET_ASSERT(fldBGDataTable, unk0, 0);
OFFSET_ASSERT(fldBGDataTable, count, 16);

/// Size 0x18.
typedef struct fldBGEntryResult_tag
{
    s64 pBegin; ///< 0x0
    s64 pEnd; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 num; ///< 0x14
} fldBGEntryResult;
SIZE_ASSERT(fldBGEntryResult, 24);
OFFSET_ASSERT(fldBGEntryResult, pBegin, 0);
OFFSET_ASSERT(fldBGEntryResult, pEnd, 8);
OFFSET_ASSERT(fldBGEntryResult, unk10, 16);
OFFSET_ASSERT(fldBGEntryResult, num, 20);

/// Size 0x18.
typedef struct fldBGHitResult_tag
{
    s64 pCulling; ///< 0x0
    s64 pMesh; ///< 0x8
    s32 objIndex; ///< 0x10
    s32 layer; ///< 0x14
} fldBGHitResult;
SIZE_ASSERT(fldBGHitResult, 24);
OFFSET_ASSERT(fldBGHitResult, pCulling, 0);
OFFSET_ASSERT(fldBGHitResult, pMesh, 8);
OFFSET_ASSERT(fldBGHitResult, objIndex, 16);
OFFSET_ASSERT(fldBGHitResult, layer, 20);

/// Size 0x14.
typedef struct fldBGMngEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s32 count; ///< 0x10
} fldBGMngEntry;
SIZE_ASSERT(fldBGMngEntry, 20);
OFFSET_ASSERT(fldBGMngEntry, unk0, 0);
OFFSET_ASSERT(fldBGMngEntry, count, 16);

/// Size 0x20.
typedef struct fldBGMng_tag
{
    u8 unk0[4]; ///< 0x0
    s32 objCount; ///< 0x4
    s64 pObjs; ///< 0x8
    fldBGDataTable *pDataTable; ///< 0x10
    fldBGMngEntry *pEntry; ///< 0x18
} fldBGMng;
SIZE_ASSERT(fldBGMng, 32);
OFFSET_ASSERT(fldBGMng, unk0, 0);
OFFSET_ASSERT(fldBGMng, objCount, 4);
OFFSET_ASSERT(fldBGMng, pObjs, 8);
OFFSET_ASSERT(fldBGMng, pDataTable, 16);
OFFSET_ASSERT(fldBGMng, pEntry, 24);

/// Size 0x28.
typedef struct fldResrcHolder_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pData; ///< 0x20
} fldResrcHolder;
SIZE_ASSERT(fldResrcHolder, 40);
OFFSET_ASSERT(fldResrcHolder, unk0, 0);
OFFSET_ASSERT(fldResrcHolder, pData, 32);

/// Size 0x14.
struct sub_A4DC70_ret_t
{
    u8 unk0[16]; ///< 0x0
    s32 subId; ///< 0x10
};
SIZE_ASSERT(sub_A4DC70_ret_t, 20);
OFFSET_ASSERT(sub_A4DC70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A4DC70_ret_t, subId, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder *a0);
s64 fldLocalSearchBGHitArea(fldBGMng *a0, _VmathVector3 *a1, fldBGHitResult *a2, u16 a3);
bool fldLocalCheckBGBits(fldBGMng *a0, void *a1, f32 *a2);
s64 fldLocalGetBGEntry(fldBGMng *a0, u32 a1, fldBGEntryResult *a2);
#ifdef __cplusplus
}
#endif
