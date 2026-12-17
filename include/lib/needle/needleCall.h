#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct needleBufferRegistry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDevice; ///< 0x18
} needleBufferRegistry;
SIZE_ASSERT(needleBufferRegistry, 32);
OFFSET_ASSERT(needleBufferRegistry, unk0, 0);
OFFSET_ASSERT(needleBufferRegistry, pDevice, 24);

/// Size 0x28.
typedef struct needleCacheEntryRef_tag
{
    u8 header[8]; ///< 0x0
    s32 refCount; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNode; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 hash; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleCacheEntryRef;
SIZE_ASSERT(needleCacheEntryRef, 40);
OFFSET_ASSERT(needleCacheEntryRef, header, 0);
OFFSET_ASSERT(needleCacheEntryRef, refCount, 8);
OFFSET_ASSERT(needleCacheEntryRef, unkc, 12);
OFFSET_ASSERT(needleCacheEntryRef, pNode, 16);
OFFSET_ASSERT(needleCacheEntryRef, unk18, 24);
OFFSET_ASSERT(needleCacheEntryRef, hash, 32);
OFFSET_ASSERT(needleCacheEntryRef, unk24, 36);

/// Size 0x20.
typedef struct needleCacheHolder_tag
{
    u8 header[24]; ///< 0x0
    s64 pCache; ///< 0x18
} needleCacheHolder;
SIZE_ASSERT(needleCacheHolder, 32);
OFFSET_ASSERT(needleCacheHolder, header, 0);
OFFSET_ASSERT(needleCacheHolder, pCache, 24);

/// Size 0x20.
typedef struct needleResourceLookup_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pEntry; ///< 0x18
} needleResourceLookup;
SIZE_ASSERT(needleResourceLookup, 32);
OFFSET_ASSERT(needleResourceLookup, unk0, 0);
OFFSET_ASSERT(needleResourceLookup, pEntry, 24);

namespace hh { namespace needle { s64 GetHandleArray(needleResourceLookup *a0, long a1, int a2, long *a3, long a4); } }
namespace hh { namespace needle { s64 GetInputLayout(needleCacheHolder *a0, long a1, long a2, long *a3, long a4); } }
namespace hh { namespace needle { s64 FindResourceEntry(needleBufferRegistry *owner, unsigned long *key, long *outEntry, long id); } }
