#include "include_asm.h"
#include "app/field/fldEmy_3.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldEnemyEmy_2.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEmy_4.h"

INCLUDE_ASM(fldEmyMiscNop);
INCLUDE_ASM(fldEmyBaseCheckLeaveMode);
INCLUDE_ASM(fldEmyBaseCheckSearchFsmState);
INCLUDE_ASM(fldEmyMiscCheckAttackHitWindow);
INCLUDE_ASM(fldEmyBaseReleaseUnitTask);
#ifdef NON_MATCHING
// 3/9 words differ
s64 fldEmyMiscCheckBaseState(s64 pUnit)
{
    if (fldEmyBaseInTrans((fldEmyBaseUnit *)pUnit) == -1)
    {
        return 0xFFFFFFFF;
    }
    return 18;
}

#else
INCLUDE_ASM(fldEmyMiscCheckBaseState);
#endif

#ifdef NON_MATCHING
// 4/9 words differ
s64 fldEmyBaseGetApprTransState(void *pUnit)
{
    if (fldEmyBaseApprTrans((fldEmyBaseUnit *)pUnit) == -1)
    {
        return 0xFFFFFFFF;
    }
    return 18;
}

#else
INCLUDE_ASM(fldEmyBaseGetApprTransState);
#endif

INCLUDE_ASM(fldEmyMiscStartApproach);
INCLUDE_ASM(fldEnemyChaseRoute);
#ifdef NON_MATCHING
// 1/7 words differ
s64 fldEmyMiscEndApproach(s64 pUnit)
{
    fldUnitClearFlag((fldUnit_t *)pUnit, 1);
    return 0;
}

#else
INCLUDE_ASM(fldEmyMiscEndApproach);
#endif

s64 fldEmyBaseGetUnitTransState(fldEnemyTransUnit *pUnit)
{
    return fldEnemyGetTransState((fldEnemyTransWork *)pUnit->pTransWork, (fldEnemyUnit *)pUnit);
}

INCLUDE_ASM(fldEmyDeathSeStart);
INCLUDE_ASM(fldEmyDeathSeUpdate);
INCLUDE_ASM(fldEmyDeathSeFree);
INCLUDE_ASM(fldLocalSetFlagPosition);
