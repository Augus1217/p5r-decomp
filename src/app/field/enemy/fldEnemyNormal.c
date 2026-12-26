#include "include_asm.h"
#include "app/field/enemy/fldEnemyNormal.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/graphics/icon/icnMain.h"
#include "app/field/fldMainEnemy.h"

INCLUDE_ASM(fldEnemyNormalInit);
INCLUDE_ASM(fldEnemyNormalSetPause);
bool fldEnemyIsEscapeSet(fldEnemyEscapeHost *pEnemyEscapeHost)
{
    u32 *pEscape = (u32 *)pEnemyEscapeHost->pEscape;

    return pEscape[60] & 1;
}

INCLUDE_ASM(fldEnemyCheckFsmStateIs23);
INCLUDE_ASM(j_fldEmyMiscCheckLeaveMode);
INCLUDE_ASM(j_fldEmyMiscCheckSearchFsmState);
INCLUDE_ASM(fldEnemyNormalCheckEncountHit);
s64 fldEmyBaseReleaseTaskIcon(fldEmyBaseOwner *pEmyBaseOwner, bool a1)
{
    fldEmyBaseTask *pTask = pEmyBaseOwner->pTask;

    fldEmyBaseReleaseTask(pTask, a1 & 1);
    if (pTask->icnId) {
        icnJobRequestEnd(pTask->icnId);
        pTask->icnId = 0;
    }
}
