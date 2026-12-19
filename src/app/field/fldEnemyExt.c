#include "include_asm.h"
#include "app/field/fldEnemyExt.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldFSM.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"

INCLUDE_ASM(fldEnemyResetEvent);
INCLUDE_ASM(fldEnemySetHold);
INCLUDE_ASM(fldEnemySetPathFlag);
INCLUDE_ASM(fldEnemySetLock);
#ifdef NON_MATCHING
// 9/17 words differ
s64 fldEnemyReleaseTask(fldEnemyTask *a0)
{
    s64 result = fldLocalCheckTaskRun((gfdTask *)a0->pTask, a0->taskParam);
    if (result & 1)
    {
        result = fldEPLRelease((gfdTask *)a0->pTask);
    }
    a0->pTask = 0;
    a0->taskParam = 0;
    return result;
}

#else
INCLUDE_ASM(fldEnemyReleaseTask);
#endif

INCLUDE_ASM(fldEnemyCreateUnit);
