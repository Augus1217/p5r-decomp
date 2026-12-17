#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdExtensionDesc_tag
{
    u8 unk0[24];
    s32 key;
    s32 unk1c;
    s32 flags;
};
SIZE_ASSERT(gfdExtensionDesc_tag, 36);
OFFSET_ASSERT(gfdExtensionDesc_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionDesc_tag, key, 24);
OFFSET_ASSERT(gfdExtensionDesc_tag, unk1c, 28);
OFFSET_ASSERT(gfdExtensionDesc_tag, flags, 32);

struct gfdExtensionHead_tag
{
    u8 unk0[8];
    s64 pCallback;
};
SIZE_ASSERT(gfdExtensionHead_tag, 16);
OFFSET_ASSERT(gfdExtensionHead_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionHead_tag, pCallback, 8);

struct gfdExtensionList_tag
{
    u8 unk0[8];
    s64 firstNode;
};
SIZE_ASSERT(gfdExtensionList_tag, 16);
OFFSET_ASSERT(gfdExtensionList_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionList_tag, firstNode, 8);

struct gfdExtensionObject_tag
{
    s32 id;
    u8 unk4[4];
    void *prev;
    void *next;
};
SIZE_ASSERT(gfdExtensionObject_tag, 24);
OFFSET_ASSERT(gfdExtensionObject_tag, id, 0);
OFFSET_ASSERT(gfdExtensionObject_tag, unk4, 4);
OFFSET_ASSERT(gfdExtensionObject_tag, prev, 8);
OFFSET_ASSERT(gfdExtensionObject_tag, next, 16);

struct gfdExtensionPair_tag
{
    u8 unk0[24];
    s32 key;
    s32 value;
};
SIZE_ASSERT(gfdExtensionPair_tag, 32);
OFFSET_ASSERT(gfdExtensionPair_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionPair_tag, key, 24);
OFFSET_ASSERT(gfdExtensionPair_tag, value, 28);

struct gfdExtensionValue_tag
{
    u8 unk0[24];
    f32 value;
    s32 valueFlags;
};
SIZE_ASSERT(gfdExtensionValue_tag, 32);
OFFSET_ASSERT(gfdExtensionValue_tag, unk0, 0);
OFFSET_ASSERT(gfdExtensionValue_tag, value, 24);
OFFSET_ASSERT(gfdExtensionValue_tag, valueFlags, 28);

struct gfdExtension_tag
{
    void *head;
    gfdExtension_tag_8_t *tail;
    gfdReference_tag ref;
    u8 unk14[4];
};
SIZE_ASSERT(gfdExtension_tag, 24);
OFFSET_ASSERT(gfdExtension_tag, head, 0);
OFFSET_ASSERT(gfdExtension_tag, tail, 8);
OFFSET_ASSERT(gfdExtension_tag, ref, 16);
OFFSET_ASSERT(gfdExtension_tag, unk14, 20);

struct gfdExtension_tag_8_t
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(gfdExtension_tag_8_t, 16);
OFFSET_ASSERT(gfdExtension_tag_8_t, unk0, 0);
OFFSET_ASSERT(gfdExtension_tag_8_t, pNext, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionRelease(gfdExtension_tag *pExtension);
gfdExtension_tag *gfdExtensionClone(gfdExtension_tag *pSrc);
gfdExtensionObject_tag *gfdExtensionFindByType(gfdExtension_tag *pExtension, u32 type);
s32 *gfdExtensionCreate(gfdExtensionList_tag *a0, u32 a1, char *a2, u32 a3);
gfdExtension_tag *gfdExtensionStreamRead(gfdStream_tag *pStream);
s32 gfdExtensionStreamWrite(gfdStream_tag *pStream, gfdExtension_tag *pExtension);
void gfdExtensionDestroy(gfdExtensionHead_tag *a1);
s64 j_gfdChipFree_0(s64 a1);
u32 *gfdExtensionDescCreate(gfdExtensionDesc_tag *a1, u32 a1_, char *a3, u32 a4);
s64 gfdExtensionDescRead(gfdStream_tag *a1);
s64 gfdExtensionDescWrite(gfdStream_tag *a1, u32 *a1_);
s64 j_gfdChipFree_1(s64 a1);
u32 *gfdExtensionPairCreate(gfdExtensionPair_tag *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionValueRead(gfdStream_tag *a1);
s64 gfdExtensionValueWrite(gfdStream_tag *a1, gfdExtensionValue_tag *a1_);
#ifdef __cplusplus
}
#endif
