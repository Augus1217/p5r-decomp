#include "include_asm.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldEffect.h"
#include "app/field/fldCurve.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(fldEnemyCheckActionHit);
INCLUDE_ASM(fldEnemyUpdateAlertTimer);
INCLUDE_ASM(fldEnemyGetTransState);
INCLUDE_ASM(fldEnemyCheckPlayerIgnored);
INCLUDE_ASM(fldEmyMiscCreateAppearEff);
INCLUDE_ASM(fldLocalEnemyOpaqueCullingCallback);
#ifdef NON_MATCHING
// 22/36 words differ
s32 fldEnemyGetMotionId(fldEnemyMotionParam *a0)
{
    if (fldEnemyCheckStateIdle((fldEnemyStateOwner *)a0) || fldEnemyCheckLinkState((fldEnemyStateOwner *)a0))
    {
        if (((u16)a0->motionId - 2) % 10 == 0)
        {
            return -1;
        }
        return 1060;
    }
    else if (fldEnemyCheckStateActive((fldEnemyStateOwner *)a0))
    {
        return 2060;
    }
    else
    {
        if (!fldEnemyCheckStateHold((fldEnemyStateOwner *)a0))
        {
            return -1;
        }
        return 2060;
    }
}
#else
INCLUDE_ASM(fldEnemyGetMotionId);
#endif

INCLUDE_ASM(fldEnemyGetRouteRange);
#ifdef NON_MATCHING
// 5/7 words differ
s32 fldEmyBaseCheckAlertState(s64 a1)
{
    if ((u32)(a1 - 1) > 8)
    {
        return 0;
    }
    else
    {
        return (0x187u >> (a1 - 1)) & 1;
    }
}
#else
INCLUDE_ASM(fldEmyBaseCheckAlertState);
#endif

INCLUDE_ASM(fldEnemyCheckUnitNear);
INCLUDE_ASM(fldEmyMiscScaleByLevel);
