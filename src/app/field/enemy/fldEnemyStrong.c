#include "include_asm.h"
#include "app/field/enemy/fldEnemyStrong.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/graphics/icon/icnMain.h"
#include "app/field/fldEmy_4.h"
#include "app/field/fldUnit.h"
#include "app/field/enemy/fldEnemyMisc.h"

INCLUDE_ASM(fldEnemyStrongInit);
INCLUDE_ASM(fldEnemyStrongTerm);
INCLUDE_ASM(fldFlagTest);
INCLUDE_ASM(j_fldEmyMiscCheckLeaveMode_0);
INCLUDE_ASM(j_fldEmyMiscCheckSearchFsmState_0);
#ifdef NON_MATCHING
// 22/33 words differ
s64 fldEnemyStrongCheckEncountHit(fldUnit_t *a1)
{
    if ((a1->pAttack[1].saveRotX & 1) == 0 || (fldUnitCheckAttack(a1) & 1) == 0) {
        return 0;
    }
    f32 animTime = fldUnitGetAnimCurrentTime(a1);
    f32 hitTiming = fldEmyMiscGetAttackHitTiming((fldEmyInfo_t *)a1);
    return (animTime <= hitTiming) & (animTime >= hitTiming + -0.26667f);
}

#else
INCLUDE_ASM(fldEnemyStrongCheckEncountHit);
#endif

s64 fldEmyBaseReleaseTaskIconB(fldEmyBaseOwner *a0, char a1)
{
    fldEmyBaseTask *pTask = (fldEmyBaseTask *)a0->pTask;

    fldEmyBaseReleaseTask(pTask, a1 & 1);
    if (pTask->icnId) {
        icnJobRequestEnd(pTask->icnId);
        pTask->icnId = 0;
    }
}
