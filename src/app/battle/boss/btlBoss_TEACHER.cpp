#include "include_asm.h"
#include "app/battle/boss/btlBoss_TEACHER.h"

INCLUDE_ASM(_ZN3btl4boss7TEACHER11PhaseUpdateEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER9SortOrderEPvP19btlBossUnitList_tag);

void btl::boss::TEACHER::PhaseBeginning()
{
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER10ApplyStageEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER6UpdateEP26btlBossTeacherStateCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionPrepareElP26btlBossTeacherEventCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER16CheckExistTrophyEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionStandbyEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionAIStartEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18SetSkillLastAffectEPNS_7PackageEPNS_6ActionEPK20datSkillEfficacy_tag);
bool btl::boss::TEACHER::ApplyStage()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionStandbyEv);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12HoldUpResultEP27btlBossTeacherSelectCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12ResetPackageEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER19ActionReinforcementEv);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageEPNS_6ActionE);
s64 btl::boss::TEACHER::TryActionEndTurn(s64 a0, s64 a3)
{
    return TEACHER::ActionEndTurn((btl::Package *)a0, (btl::Action *)a3);
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER14ActionDispatchEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER15SkillLookTargetEPNS_7PackageEPNS_6ActionEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER28IsLookingTargetOnCommandviewEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER17UnitUpdateControlEPNS_7PackageEN3gfw12SmartPointerINS_4UnitEEEf);
INCLUDE_ASM(_ZN3btl4boss7TEACHER38IsSwitchToChantSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

bool btl::boss::TEACHER::GetBossFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER8GetPhaseEv);
INCLUDE_ASM(_ZN3btl4boss7TEACHER15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss7TEACHER18GetCameraCollisionEPNS_8CylinderEPNS_7PackageEPKNS_4UnitE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER5StartEP25btlBossTeacherCalcCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13GetEnemyScaleEP24btlBossTeacherPosCtx_tagP25btlBossTeacherPosUnit_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER17GetHelperPositionEP24btlBossTeacherRotCtx_tagP25btlBossTeacherRotUnit_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER19AffectSkillEfficacyEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEPK20datSkillEfficacy_tagj);
INCLUDE_ASM(_ZN3btl4boss7TEACHER23PlayInfoSupport_CommandEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER14CreateCutsceneEP26btlBossTeacherResetCtx_tag);
#ifdef NON_MATCHING
// 2/12 words differ
s64 btl::boss::TEACHER::ReadState(u32 *a0, s64 a1)
{
    u16 id = a1;
    if ((id == 453 || id == 454 || id == 377) && a0 != nullptr) {
        *a0 = 0;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER9ReadStateEPjl);
#endif

INCLUDE_ASM(_ZN3btl4boss7TEACHER8SetStateEl);
#ifdef NON_MATCHING
// 1/6 words differ
s64 btl::boss::TEACHER::GetEnemyId(btlBossTeacherReleaseCtx *a0)
{
    if (a0->state == 839) {
        return 465;
    }
    return 201;
}
#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER10GetEnemyIdEP28btlBossTeacherReleaseCtx_tag);
#endif

INCLUDE_ASM(_ZN3btl4boss7TEACHER14IsSequenceDoneEP27btlBossTeacherFinishCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD1Ev);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD0Ev);
INCLUDE_ASM(btlResidentDataLoadEnemy0497Actors);
