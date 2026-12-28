#include "include_asm.h"
#include "app/field/enemy/fldEnemyRelief.h"
#include "app/field/fldUnit.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldEnemy.h"

void fldEnemyReliefTerm(fldEmyInfo_t *pEmyInfo)
{
    fldEnemyWalk *pWalk = (fldEnemyWalk *)pEmyInfo;

    if (pWalk->pEmyBase)
    {
        fldEmyBaseTerm(pWalk->pEmyBase);
        gfdMemFree(pWalk->pEmyBase);
        pWalk->pEmyBase = 0;
    }
}

INCLUDE_ASM(fldFlagGet);
INCLUDE_ASM(fldEnemyCheckLeaveMode);
INCLUDE_ASM(fldEmyOtherCheckSearchFsmState);
#ifdef NON_MATCHING
// 22/33 words differ
bool fldEnemyReliefCheckEncountHit(fldUnit_t *pUnit)
{
    if ((pUnit->pAttack[1].isEnabled & 1) == 0 || (fldUnitCheckAttack(pUnit) & 1) == 0) {
        return false;
    }
    f32 animTime = fldUnitGetAnimCurrentTime(pUnit);
    f32 hitTiming = fldEmyMiscGetAttackHitTiming((fldEmyInfo_t *)pUnit);
    return (animTime <= hitTiming) & (animTime >= hitTiming + -0.26667f);
}

#else
INCLUDE_ASM(fldEnemyReliefCheckEncountHit);
#endif
