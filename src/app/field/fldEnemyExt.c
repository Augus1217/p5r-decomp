#include "include_asm.h"
#include "app/field/fldEnemyExt.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEffect.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldFSM.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"

void fldEnemyResetEvent(fldEnemySummonEvent *a0)
{
    s32 flags = a0->flags | 0x80;
    a0->done = 0;
    a0->flags = flags;
}

void fldEnemySetHold(fldEnemyHoldStatus *a0)
{
    a0->flags |= 0x20;
}

void fldEnemySetPathFlag(fldEnemyPathStatus *a0, bool a1)
{
    a0->flags = (a0->flags & ~0x40) | (a1 ? 0x40 : 0);
}

void fldEnemySetLock(fldEnemyLockStatus *a0)
{
    a0->flags |= 0x200;
}

#ifdef NON_MATCHING
// 9/17 words differ
s64 fldEnemyReleaseTask(fldEnemyTask *a0)
{
    s64 result = fldLocalCheckTaskRun(a0->pTask, a0->taskParam);
    if (result & 1)
    {
        result = fldEPLRelease(a0->pTask);
    }
    a0->pTask = 0;
    a0->taskParam = 0;
    return result;
}

#else
INCLUDE_ASM(fldEnemyReleaseTask);
#endif

INCLUDE_ASM(fldEnemyCreateUnit);
