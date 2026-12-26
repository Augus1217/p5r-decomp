#include "include_asm.h"
#include "app/field/fldEnemyExt.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldFSM.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"

void fldEnemyResetEvent(fldEnemySummonEvent *pEvent)
{
    s32 flags = pEvent->flags | 0x80;
    pEvent->done = 0;
    pEvent->flags = flags;
}

void fldEnemySetHold(fldEnemyHoldStatus *pStatus)
{
    pStatus->flags |= 0x20;
}

void fldEnemySetPathFlag(fldEnemyPathStatus *pStatus, bool bSet)
{
    pStatus->flags = (pStatus->flags & ~0x40) | (bSet ? 0x40 : 0);
}

void fldEnemySetLock(fldEnemyLockStatus *pStatus)
{
    pStatus->flags |= 0x200;
}

#ifdef NON_MATCHING
// 9/17 words differ
s64 fldEnemyReleaseTask(fldEnemyTask *pEnemyTask)
{
    s64 result = fldLocalCheckTaskRun(pEnemyTask->pTask, pEnemyTask->taskParam);
    if (result & 1)
    {
        result = fldEPLRelease(pEnemyTask->pTask);
    }
    pEnemyTask->pTask = 0;
    pEnemyTask->taskParam = 0;
    return result;
}

#else
INCLUDE_ASM(fldEnemyReleaseTask);
#endif

INCLUDE_ASM(fldEnemyCreateUnit);
