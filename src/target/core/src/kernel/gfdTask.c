#include "include_asm.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(gfdTaskStartCore);
INCLUDE_ASM(gfdTaskKill);
INCLUDE_ASM(gfdTaskExist);
INCLUDE_ASM(gfdTaskFindByName);
INCLUDE_ASM(gfdTaskFindByUID);
INCLUDE_ASM(gfdTaskReleaseFinished);
INCLUDE_ASM(gfdTaskUpdate);
INCLUDE_ASM(gfdTaskRunAll);
INCLUDE_ASM(gfdTaskInitialize);
INCLUDE_ASM(gfdTaskRelease);
u32 gfdTaskGetState(gfdTask *a0)
{
    return a0->state;
}

INCLUDE_ASM(gfdSystemIsReady);
#ifdef NON_MATCHING
// 3/9 words differ
gfdTask *gfdTaskSetFlag(gfdTask *result, s32 a1, char a3)
{
    if (a3 & 1) {
        result->flags |= a1;
    } else {
        result->flags &= ~a1;
    }
    return result;
}
#else
INCLUDE_ASM(gfdTaskSetFlag);
#endif
