#include "include_asm.h"
#include "lib/cri/CriAtomStreamer/criatom_streaming_cache.h"

INCLUDE_ASM(criAtomStreamingCacheUnit_ReleaseBlocks); // __int64 **criAtomStreamingCacheUnit_ReleaseBlocks(__int64)
INCLUDE_ASM(criAtomStreamingCacheUnit_AddCacheedSize); // void criAtomStreamingCacheUnit_AddCacheedSize(CriAtomStreamingCacheUnitTag *, int)
INCLUDE_ASM(criAtom_Find); // __int64 criAtom_Find(__int64 owner, __int64 key)
INCLUDE_ASM(criAtomStreamingCache_AllocUnit); // __int64 criAtomStreamingCache_AllocUnit(__int64 cache, int size)
INCLUDE_ASM(criAtom_AddRef); // _DWORD *criAtom_AddRef(void *handle)
INCLUDE_ASM(criAtom_Release); // _DWORD *criAtom_Release(void *handle)
INCLUDE_ASM(criAtomStreamingCache_ReleaseUnit); // __int64 criAtomStreamingCache_ReleaseUnit(__int64 cache)
INCLUDE_ASM(criAtomStreamingCache_TakeFreeUnit); // __int64 criAtomStreamingCache_TakeFreeUnit(__int64 cache, int size)
INCLUDE_ASM(criSvm_SetServerThreadAffinityMask); // __int64 criSvm_SetServerThreadAffinityMask(__int64 a1)
