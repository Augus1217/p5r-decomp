#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 **criAtomStreamingCacheUnit_ReleaseBlocks(s64 a0);
void criAtomStreamingCacheUnit_AddCacheedSize(CriAtomStreamingCacheUnitTag *a0, s32 a1);
s64 criAtom_Find(s64 owner, s64 key);
s64 criAtomStreamingCache_AllocUnit(s64 cache, s32 size);
u32 *criAtom_AddRef(void *handle);
u32 *criAtom_Release(void *handle);
s64 criAtomStreamingCache_ReleaseUnit(s64 cache);
s64 criAtomStreamingCache_TakeFreeUnit(s64 cache, s32 size);
s64 criSvm_SetServerThreadAffinityMask(s64 a1);
#ifdef __cplusplus
}
#endif
