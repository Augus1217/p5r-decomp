#include "include_asm.h"
#include "lib/needle/needleCall.h"
#include "lib/needle/needle/Stream.h"

INCLUDE_ASM(_ZN2hh6needle14GetHandleArrayEP24needleResourceLookup_tagliPll);
INCLUDE_ASM(_ZN2hh6needle14GetInputLayoutEP21needleCacheHolder_tagllPll);
s32 hh::needle::FindResourceEntry(needleBufferRegistry *owner, u64 *key, s64 *outEntry, s64 id)
{
    u64 *entry = (u64 *)hh::needle::FindOrAddShaderProgram(owner->pDevice + 16416, id, (needleShaderProgramKey *)key);
    s32 found;
    if (entry != nullptr) {
        entry[2] = entry[4];
        found = 1;
    } else {
        found = 0;
    }
    *outEntry = (s64)entry;
    return found;
}

INCLUDE_ASM(_ZN2hh6needle31TNeedleRefcountUniqueObjectBaseINS0_22NeedleRefcountResourceEE26ReleasePostDestroyInternalEv);
