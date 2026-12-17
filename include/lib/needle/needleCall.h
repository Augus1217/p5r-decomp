#pragma once

#include "types.h"
#include "forward.h"

struct needleBufferRegistry_tag
{
    u8 unk0[24];
    s64 pDevice;
};
SIZE_ASSERT(needleBufferRegistry_tag, 32);
OFFSET_ASSERT(needleBufferRegistry_tag, unk0, 0);
OFFSET_ASSERT(needleBufferRegistry_tag, pDevice, 24);

struct needleCacheEntryRef_tag
{
    u8 header[8];
    s32 refCount;
    u8 unkc[4];
    s64 pNode;
    u8 unk18[8];
    s32 hash;
    u8 unk24[4];
};
SIZE_ASSERT(needleCacheEntryRef_tag, 40);
OFFSET_ASSERT(needleCacheEntryRef_tag, header, 0);
OFFSET_ASSERT(needleCacheEntryRef_tag, refCount, 8);
OFFSET_ASSERT(needleCacheEntryRef_tag, unkc, 12);
OFFSET_ASSERT(needleCacheEntryRef_tag, pNode, 16);
OFFSET_ASSERT(needleCacheEntryRef_tag, unk18, 24);
OFFSET_ASSERT(needleCacheEntryRef_tag, hash, 32);
OFFSET_ASSERT(needleCacheEntryRef_tag, unk24, 36);

struct needleCacheHolder_tag
{
    u8 header[24];
    s64 pCache;
};
SIZE_ASSERT(needleCacheHolder_tag, 32);
OFFSET_ASSERT(needleCacheHolder_tag, header, 0);
OFFSET_ASSERT(needleCacheHolder_tag, pCache, 24);

struct needleResourceLookup_tag
{
    u8 unk0[24];
    s64 pEntry;
};
SIZE_ASSERT(needleResourceLookup_tag, 32);
OFFSET_ASSERT(needleResourceLookup_tag, unk0, 0);
OFFSET_ASSERT(needleResourceLookup_tag, pEntry, 24);

namespace hh { namespace needle { s64 GetHandleArray(needleResourceLookup_tag*a0, long a1, int a2, long*a3, long a4); } }
namespace hh { namespace needle { s64 GetInputLayout(needleCacheHolder_tag*a0, long a1, long a2, long*a3, long a4); } }
namespace hh { namespace needle { s64 FindResourceEntry(needleBufferRegistry_tag*owner, unsigned long*key, long*outEntry, long id); } }
