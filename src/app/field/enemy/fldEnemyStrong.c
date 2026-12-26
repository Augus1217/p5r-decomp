#include "include_asm.h"
#include "app/field/enemy/fldEnemyStrong.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/graphics/icon/icnMain.h"
#include "app/field/fldEmy_4.h"
#include "app/field/fldUnit.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldEnemy.h"

INCLUDE_ASM(fldEnemyStrongInit);
void fldEnemyStrongTerm(fldEmyInfo_t *pEmyInfo)
{
    fldEnemyWalk *pWalk = (fldEnemyWalk *)pEmyInfo;

    if (pWalk->pEmyBase)
    {
        fldEmyBaseTerm(pWalk->pEmyBase);
        gfdMemFree(pWalk->pEmyBase);
        pWalk->pEmyBase = 0;
    }
}

INCLUDE_ASM(fldFlagTest);
INCLUDE_ASM(j_fldEmyMiscCheckLeaveMode_0);
INCLUDE_ASM(j_fldEmyMiscCheckSearchFsmState_0);
#ifdef NON_MATCHING
// 22/33 words differ
s64 fldEnemyStrongCheckEncountHit(fldUnit_t *pUnit)
{
    if ((pUnit->pAttack[1].saveRotX & 1) == 0 || (fldUnitCheckAttack(pUnit) & 1) == 0) {
        return 0;
    }
    f32 animTime = fldUnitGetAnimCurrentTime(pUnit);
    f32 hitTiming = fldEmyMiscGetAttackHitTiming((fldEmyInfo_t *)pUnit);
    return (animTime <= hitTiming) & (animTime >= hitTiming + -0.26667f);
}

#else
INCLUDE_ASM(fldEnemyStrongCheckEncountHit);
#endif

void fldEmyBaseReleaseTaskIconB(fldEmyBaseOwner *pOwner, bool release)
{
    fldEmyBaseTask *pTask = pOwner->pTask;

    fldEmyBaseReleaseTask(pTask, release & 1);
    if (pTask->icnId) {
        icnJobRequestEnd(pTask->icnId);
        pTask->icnId = 0;
    }
}
