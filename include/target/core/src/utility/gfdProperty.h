#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

struct gfdPropertyChunk_tag
{
    s32 kind;
    u8 unk4[28];
    s32 value;
    u8 unk24[4];
};
SIZE_ASSERT(gfdPropertyChunk_tag, 40);
OFFSET_ASSERT(gfdPropertyChunk_tag, kind, 0);
OFFSET_ASSERT(gfdPropertyChunk_tag, unk4, 4);
OFFSET_ASSERT(gfdPropertyChunk_tag, value, 32);
OFFSET_ASSERT(gfdPropertyChunk_tag, unk24, 36);

struct gfdProperty_tag
{
    s16 flags;
    s16 access;
    u8 unk4[4];
    void *head;
    gfdProperty_tag_10_t *tail;
    s32 mutex;
    gfdReference_tag ref;
};
SIZE_ASSERT(gfdProperty_tag, 32);
OFFSET_ASSERT(gfdProperty_tag, flags, 0);
OFFSET_ASSERT(gfdProperty_tag, access, 2);
OFFSET_ASSERT(gfdProperty_tag, unk4, 4);
OFFSET_ASSERT(gfdProperty_tag, head, 8);
OFFSET_ASSERT(gfdProperty_tag, tail, 16);
OFFSET_ASSERT(gfdProperty_tag, mutex, 24);
OFFSET_ASSERT(gfdProperty_tag, ref, 28);

struct gfdProperty_tag_10_t
{
    u8 unk0[56];
    s64 pNext;
};
SIZE_ASSERT(gfdProperty_tag_10_t, 64);
OFFSET_ASSERT(gfdProperty_tag_10_t, unk0, 0);
OFFSET_ASSERT(gfdProperty_tag_10_t, pNext, 56);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPropertyRelease(gfdProperty_tag *pProperty);
gfdPropertyChunk_tag *gfdPropertyFind(gfdProperty_tag *pProperty, char *pName);
s64 gfdPropertyCountNodes(gfdProperty_tag *a1);
gfdPropertyChunk_tag *gfdPropertyStreamRead(gfdStream_tag *a0);
s64 gfdPropertyStreamWrite(gfdStream_tag *a0, gfdProperty_tag *a1);
#ifdef __cplusplus
}
#endif
