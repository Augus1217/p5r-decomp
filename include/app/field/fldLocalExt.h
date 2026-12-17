#pragma once

#include "types.h"
#include "forward.h"

struct fldBGDataTable_tag
{
    u8 unk0[16];
    s32 count;
};
SIZE_ASSERT(fldBGDataTable_tag, 20);
OFFSET_ASSERT(fldBGDataTable_tag, unk0, 0);
OFFSET_ASSERT(fldBGDataTable_tag, count, 16);

struct fldBGEntryResult_tag
{
    s64 pBegin;
    s64 pEnd;
    u8 unk10[4];
    s32 num;
};
SIZE_ASSERT(fldBGEntryResult_tag, 24);
OFFSET_ASSERT(fldBGEntryResult_tag, pBegin, 0);
OFFSET_ASSERT(fldBGEntryResult_tag, pEnd, 8);
OFFSET_ASSERT(fldBGEntryResult_tag, unk10, 16);
OFFSET_ASSERT(fldBGEntryResult_tag, num, 20);

struct fldBGHitResult_tag
{
    s64 pCulling;
    s64 pMesh;
    s32 objIndex;
    s32 layer;
};
SIZE_ASSERT(fldBGHitResult_tag, 24);
OFFSET_ASSERT(fldBGHitResult_tag, pCulling, 0);
OFFSET_ASSERT(fldBGHitResult_tag, pMesh, 8);
OFFSET_ASSERT(fldBGHitResult_tag, objIndex, 16);
OFFSET_ASSERT(fldBGHitResult_tag, layer, 20);

struct fldBGMngEntry_tag
{
    u8 unk0[16];
    s32 count;
};
SIZE_ASSERT(fldBGMngEntry_tag, 20);
OFFSET_ASSERT(fldBGMngEntry_tag, unk0, 0);
OFFSET_ASSERT(fldBGMngEntry_tag, count, 16);

struct fldBGMng_tag
{
    u8 unk0[4];
    s32 objCount;
    s64 pObjs;
    fldBGDataTable_tag *pDataTable;
    fldBGMngEntry_tag *pEntry;
};
SIZE_ASSERT(fldBGMng_tag, 32);
OFFSET_ASSERT(fldBGMng_tag, unk0, 0);
OFFSET_ASSERT(fldBGMng_tag, objCount, 4);
OFFSET_ASSERT(fldBGMng_tag, pObjs, 8);
OFFSET_ASSERT(fldBGMng_tag, pDataTable, 16);
OFFSET_ASSERT(fldBGMng_tag, pEntry, 24);

struct fldResrcHolder_tag
{
    u8 unk0[32];
    s64 pData;
};
SIZE_ASSERT(fldResrcHolder_tag, 40);
OFFSET_ASSERT(fldResrcHolder_tag, unk0, 0);
OFFSET_ASSERT(fldResrcHolder_tag, pData, 32);

struct sub_A4DC70_ret_t
{
    u8 unk0[16];
    s32 subId;
};
SIZE_ASSERT(sub_A4DC70_ret_t, 20);
OFFSET_ASSERT(sub_A4DC70_ret_t, unk0, 0);
OFFSET_ASSERT(sub_A4DC70_ret_t, subId, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_A4DC70_ret_t *fldLocalGetSubResrc(fldResrcHolder_tag *a0);
s64 fldLocalSearchBGHitArea(fldBGMng_tag *a0, _VmathVector3 *a1, fldBGHitResult_tag *a2, u16 a3);
bool fldLocalCheckBGBits(fldBGMng_tag *a0, void *a1, f32 *a2);
s64 fldLocalGetBGEntry(fldBGMng_tag *a0, u32 a1, fldBGEntryResult_tag *a2);
#ifdef __cplusplus
}
#endif
