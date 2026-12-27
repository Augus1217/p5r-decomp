#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"
#include "target/core/src/utility/gfdName.h"

/// Size 0x28.
typedef struct gfdPropertyChunk_tag
{
    s32 kind; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s32 value; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdPropertyChunk;
SIZE_ASSERT(gfdPropertyChunk, 40);
OFFSET_ASSERT(gfdPropertyChunk, kind, 0);
OFFSET_ASSERT(gfdPropertyChunk, unk4, 4);
OFFSET_ASSERT(gfdPropertyChunk, value, 32);
OFFSET_ASSERT(gfdPropertyChunk, unk24, 36);

/// Size 0x40.
typedef struct gfdProperty_tag
{
    s16 flags; ///< 0x0
    s16 access; ///< 0x2
    u8 unk4[4]; ///< 0x4
    void *head; ///< 0x8
    gfdProperty_tag_10_t *tail; ///< 0x10
    s32 mutex; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    gfdReference ref; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} gfdProperty;
SIZE_ASSERT(gfdProperty, 64);
OFFSET_ASSERT(gfdProperty, flags, 0);
OFFSET_ASSERT(gfdProperty, access, 2);
OFFSET_ASSERT(gfdProperty, unk4, 4);
OFFSET_ASSERT(gfdProperty, head, 8);
OFFSET_ASSERT(gfdProperty, tail, 16);
OFFSET_ASSERT(gfdProperty, mutex, 24);
OFFSET_ASSERT(gfdProperty, unk1c, 28);
OFFSET_ASSERT(gfdProperty, ref, 56);

/// Size 0x40.
struct gfdProperty_tag_10_t
{
    s32 type; ///< 0x0
    u8 unk4[4]; ///< 0x4
    gfdName name; ///< 0x8
    void *pValue; ///< 0x20
    u8 unk28[16]; ///< 0x28
    gfdProperty_tag_10_t *pNext; ///< 0x38
};
SIZE_ASSERT(gfdProperty_tag_10_t, 64);
OFFSET_ASSERT(gfdProperty_tag_10_t, type, 0);
OFFSET_ASSERT(gfdProperty_tag_10_t, unk4, 4);
OFFSET_ASSERT(gfdProperty_tag_10_t, name, 8);
OFFSET_ASSERT(gfdProperty_tag_10_t, pValue, 32);
OFFSET_ASSERT(gfdProperty_tag_10_t, unk28, 40);
OFFSET_ASSERT(gfdProperty_tag_10_t, pNext, 56);

#ifdef __cplusplus
extern "C" {
#endif
void gfdPropertyRelease(gfdProperty *pProperty);
gfdPropertyChunk *gfdPropertyFind(gfdProperty *pProperty, char *pName);
s32 gfdPropertyCountNodes(gfdProperty *pProperty);
gfdPropertyChunk *gfdPropertyStreamRead(gfdStream *a0);
s32 gfdPropertyStreamWrite(gfdStream *a0, gfdProperty *a1);
#ifdef __cplusplus
}
#endif
