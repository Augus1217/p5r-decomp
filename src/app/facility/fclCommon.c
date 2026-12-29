#include "include_asm.h"
#include "app/facility/fclCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 14/27 words differ
gfdTask *fclCommonInitRead(gfdTask *proc)
{
    void *work = gfdMemCalloc(1, 32);
    return gfdTaskStartCore(proc, "fclInitRead", 14, 0, 0, 0, (s32(*)(gfdTask *, f32))fclCommonInitReadMain, NULL, fclCommonInitReadDell, work, NULL);
}

#else
INCLUDE_ASM(fclCommonInitRead);
#endif

INCLUDE_ASM(fclCommonInitReadMain);
INCLUDE_ASM(fclCommonInitReadDell);
INCLUDE_ASM(fclCommonGetLvResultId);
INCLUDE_ASM(fclCommonGetRaceEntry);
INCLUDE_ASM(fclCommonCheckBuyItem);
