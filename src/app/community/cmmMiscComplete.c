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
INCLUDE_ASM(cmmMiscGetCount);
#endif

void cmmMiscSetComplete(u32 a0)
{
    ((u8 *)cmmMiscCounts)[(s32)a0 + 511] = 1;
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
INCLUDE_ASM(cmmMiscGetComplete);
#endif

INCLUDE_ASM(cmmMiscCheckMember);
INCLUDE_ASM(cmmIdCheckFlag);
INCLUDE_ASM(cmmFuncGetEnableState);
bool cmmFuncIsEnable(s32 id)
{
    return cmmFuncGetEnableState(id) > 0;
}
