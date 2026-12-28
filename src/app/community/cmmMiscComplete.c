#include "include_asm.h"
#include "app/community/cmmMiscComplete.h"
#include "app/camp/cmpMisc.h"

INCLUDE_ASM(cmmMiscAddCount);
#ifdef NON_MATCHING
// 4/6 words differ
u32 cmmMiscGetCount(s64 id)
{
    u32 *counts = (u32 *)cmmMiscCounts;
    s32 index = (s32)id;
    return (counts + index)[-1];
}

#else
#ifdef NON_MATCHING
// 4/8 words differ
u32 cmmMiscGetCount(s64 id)
{
    u32 *counts = (u32 *)cmmMiscCounts + (s32)id;

    return counts[-1];
}
#else
INCLUDE_ASM(cmmMiscGetCount);
#endif

#endif

void cmmMiscSetComplete(u32 id)
{
    ((u8 *)cmmMiscCounts)[(s32)id + 511] = 1;
}

#ifdef NON_MATCHING
// 4/7 words differ
bool cmmMiscGetComplete(s64 id)
{
    u8 *counts = (u8 *)cmmMiscCounts;
    s32 index = (s32)id;
    return (counts + index)[511];
}

#else
bool cmmMiscGetComplete(s64 id)
{
    bool *complete = (bool *)cmmMiscCounts + (s32)id;

    return complete[511];
}

#endif

INCLUDE_ASM(cmmMiscCheckMember);
INCLUDE_ASM(cmmIdCheckFlag);
INCLUDE_ASM(cmmFuncGetEnableState);
bool cmmFuncIsEnable(s32 id)
{
    return cmmFuncGetEnableState(id) > 0;
}
