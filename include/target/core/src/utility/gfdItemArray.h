#pragma once

#include "types.h"
#include "forward.h"

struct gfdInt16Dst_tag
{
    s16 value;
    u8 unk2[44];
};
SIZE_ASSERT(gfdInt16Dst_tag, 46);
OFFSET_ASSERT(gfdInt16Dst_tag, value, 0);
OFFSET_ASSERT(gfdInt16Dst_tag, unk2, 2);

struct gfdInt16Src_tag
{
    s16 value;
    u8 unk2[44];
};
SIZE_ASSERT(gfdInt16Src_tag, 46);
OFFSET_ASSERT(gfdInt16Src_tag, value, 0);
OFFSET_ASSERT(gfdInt16Src_tag, unk2, 2);

struct gfdItemArrayNewEntry_ret_t
{
    gfdItemArrayNewEntry_ret_t_0_t *pEntry;
    u8 unk8[24];
    s64 pos;
    u8 unk28[8];
    s64 rot;
    u8 unk38[8];
    s64 localPos;
    u8 unk48[8];
    s64 worldPos;
    u8 unk58[8];
    s64 tableKey;
    u8 unk68[8];
    s64 anchor;
};
SIZE_ASSERT(gfdItemArrayNewEntry_ret_t, 120);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, pEntry, 0);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk8, 8);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, pos, 32);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk28, 40);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, rot, 48);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk38, 56);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, localPos, 64);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk48, 72);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, worldPos, 80);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk58, 88);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableKey, 96);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk68, 104);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, anchor, 112);

struct gfdItemArrayNewEntry_ret_t_0_t
{
    u8 unk0[736];
    s32 resId;
};
SIZE_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, 740);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, resId, 736);

struct gfdItemArrayRelease_ret_t
{
    u8 unk0[1056];
    s64 unk420;
};
SIZE_ASSERT(gfdItemArrayRelease_ret_t, 1064);
OFFSET_ASSERT(gfdItemArrayRelease_ret_t, unk0, 0);
OFFSET_ASSERT(gfdItemArrayRelease_ret_t, unk420, 1056);

#ifdef __cplusplus
extern "C" {
#endif
gfdItemArray_tag *gfdItemArrayCreateHint(s32 capacity, s32 elemSize, void *destructor, u32 hint);
gfdItemArrayRelease_ret_t *gfdItemArrayRelease(gfdItemArray_tag *a0);
s64 gfdItemArrayClear(gfdItemArray_tag *a0);
gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray_tag *pItmArray, char newClear);
char gfdItemArraySetCapacity(gfdItemArray_tag *pItmArray, s32 newCapacity, char newClear);
void gfdItemArraySetCount(gfdItemArray_tag *pItmArray, s32 newCount, char newClear);
s64 gfdItemArrayRemove(gfdItemArray_tag *a0, s32 a1);
s64 __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(gfdStream_tag *a0, gfdStream_tag *a1, u64 a2);
u16 *gfdStreamCopyInt16Swapped(gfdInt16Dst_tag *dst, gfdInt16Src_tag *src, u32 size);
#ifdef __cplusplus
}
#endif
