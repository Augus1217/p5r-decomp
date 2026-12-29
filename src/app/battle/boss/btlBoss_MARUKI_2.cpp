#include "include_asm.h"
#include "app/battle/boss/btlBoss_MARUKI_2.h"
#include "app/battle/boss/btlBoss_MARUKI.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4boss6MARUKI29ChangeSkillExtensionAnimationEPNS_7PackageEP25btlSkillExtAnimAction_tagt);
INCLUDE_ASM(_ZN3btl4boss6MARUKI18GetSkillShotTimingEPNS_7PackageEP23btlShotTimingAction_tagt);
INCLUDE_ASM(_ZN3btl4boss6MARUKI33CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEPvt);
bool btl::boss::MARUKI::IsEnabled()
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss6MARUKI15CalculateCameraEP20btlBossCameraArg_tagP29btlBossLast0CameraPackage_tagif);
INCLUDE_ASM(_ZN3btl4boss6MARUKI14AddActionFlagsElP24btlActionFlagsAction_tagj);
INCLUDE_ASM(_ZN3btl4boss6MARUKI17UnitUpdateControlEP28btlPackageUnitUpdateView_tagP26btlBossLast1DeadAction_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI14UpdateLocationElllP26btlBossPyramidVf80Args_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI16GetFormationDataEP29btlBossLast1FormationData_taglst);
s64 btl::boss::MARUKI::GetBgmId()
{
    return 6;
}

INCLUDE_ASM(_ZN3btl4boss6MARUKI19UpdateEnemyCylinderEP24btlEnemyCylinderUnit_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI13GetEnemyScaleEPfP27btlBossLast0TargetQuery_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI19AffectSkillEfficacyElP26btlSkillEfficacyAction_tagP26btlSkillEfficacyTarget_tag);
INCLUDE_ASM(_ZN3btl4boss6MARUKI23PlayInfoSupport_CommandEPNS_7PackageEPv);
bool btl::boss::MARUKI::GetFlag()
{
    return false;
}

#ifdef NON_MATCHING
// 8/69 words differ
s64 btl::boss::MARUKI::IsResult(f32 *pValue, btlBossPackageResult *pResult, btlResultAction *pAction, void *resultKind)
{
    if (pResult->encountId == 857)
    {
        return 0;
    }
    switch ((u32)(u64)resultKind)
    {
    case 0:
    case 1:
    case 2:
        if (pAction->pActionData && !datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 3:
        if (pAction->pActionData && !datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 4:
        if (pAction->pActionData && datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 6:
    case 7:
    case 8:
        return 0;
    default:
        break;
    }
    f32 value = 4.0f;
    if (datIsEnemy((datUnit *)pAction->pActionData->pUnit))
    {
        if (datGetID((datUnit *)pAction->pActionData->pUnit) == 503)
        {
            value = 1.0f;
        }
    }
    if (pValue)
    {
        *pValue = value;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 8/69 words differ
s64 btl::boss::MARUKI::IsResult(f32 *pValue, btlBossPackageResult *pResult, btlResultAction *pAction, void *resultKind)
{
    if (pResult->encountId == 857) {
        return 0;
    }
    switch ((u32)(u64)resultKind) {
    case 0:
    case 1:
    case 2:
        if (pAction->pActionData && !datIsEnemy((datUnit *)pAction->pActionData->pUnit)) {
            return 0;
        }
        break;
    case 3:
        if (pAction->pActionData && !datIsEnemy((datUnit *)pAction->pActionData->pUnit)) {
            return 0;
        }
        break;
    case 4:
        if (pAction->pActionData && datIsEnemy((datUnit *)pAction->pActionData->pUnit)) {
            return 0;
        }
        break;
    case 6:
    case 7:
    case 8:
        return 0;
    default:
        break;
    }
    f32 value = 4.0f;
    if (datIsEnemy((datUnit *)pAction->pActionData->pUnit)) {
        if (datGetID((datUnit *)pAction->pActionData->pUnit) == 503) {
            value = 1.0f;
        }
    }
    if (pValue) {
        *pValue = value;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 6/69 words differ
s64 btl::boss::MARUKI::IsResult(f32 *pValue, btlBossPackageResult *pResult, btlResultAction *pAction, void *resultKind)
{
    f32 value;

    if (pResult->encountId == 857)
    {
        return 0;
    }
    switch ((u32)(u64)resultKind)
    {
    case 0:
    case 1:
    case 2:
        if (pAction->pActionData != NULL && !datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 3:
        if (pAction->pActionData != NULL && !datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 4:
        if (pAction->pActionData != NULL && datIsEnemy((datUnit *)pAction->pActionData->pUnit))
        {
            return 0;
        }
        break;
    case 6:
    case 7:
    case 8:
        return 0;
    default:
        break;
    }
    if (datIsEnemy((datUnit *)pAction->pActionData->pUnit))
    {
        value = 4.0f;
        if (datGetID((datUnit *)pAction->pActionData->pUnit) == 503)
        {
            value = 1.0f;
        }
    }
    else
    {
        value = 4.0f;
    }
    if (pValue != NULL)
    {
        *pValue = value;
    }
    return 1;
}
#else
INCLUDE_ASM(_ZN3btl4boss6MARUKI8IsResultEPfP24btlBossPackageResult_tagP19btlResultAction_tagPv);
#endif

#endif

#endif

bool btl::boss::MARUKI::IsAttackMovable(btlBossPackageMovable *pMovable)
{
    return pMovable->encountId == 857;
}
