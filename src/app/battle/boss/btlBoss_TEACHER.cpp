#include "include_asm.h"
#include "app/battle/boss/btlBoss_TEACHER.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl4boss7TEACHER11PhaseUpdateEPNS_7PackageE);
#ifdef NON_MATCHING
// 6/94 words differ
void btl::boss::TEACHER::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(0x30000010, 0);
    datSetFlag(0x30000011, 0);
    datSetFlag(0x30000012, 0);
    datSetFlag(0x30000013, 0);
    datSetFlag(0x30000014, 0);
    datSetFlag(0x30000015, 0);
    datSetFlag(0x30000016, 0);
    datSetFlag(0x30000017, 0);
    datSetFlag(0x30000018, 0);
    datSetFlag(0x300000AF, 0);
    datSetFlag(0x3000000A, 0);
    datSetFlag(0x300001BF, 0);
    datSetFlag(0x300001CD, 0);
    datSetFlag(0x300001CE, 0);
    datSetFlag(0x30000162, 0);
    datSetFlag(0x300001CA, 0);
    datSetFlag(0x30000152, 0);
    datSetFlag(0x30000163, 0);
    datSetCounter(201, 0);
    m_Flags.h0 = 256;
    m_Count = 0;
    m_Sum = 0;
    m_bActive = 1;
    datSetFlag(0x300001B6, 0);
    datSetCounter(303, 0);
    m_BaseId = 0;
    datGetFlag(0x30000101);
    m_IsReady = 0;
    m_IsBusy = 0;
    m_Hp = 0;
    m_State = 0;
    pkg->m_Flags.m_unkEncount |= 4;
}
#else
INCLUDE_ASM(_ZN3btl4boss7TEACHER10InitializeEPNS_7PackageE);
#endif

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

bool btl::boss::TEACHER::ActionStandby()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12HoldUpResultEP27btlBossTeacherSelectCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHER12ResetPackageEPNS_7PackageE);
bool btl::boss::TEACHER::ActionReinforcement()
{
    if (datGetFlag(0x30000101) && m_IsReady == 0)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7TEACHER13ActionEndTurnEPNS_7PackageEPNS_6ActionE);
void btl::boss::TEACHER::TryActionEndTurn(btl::Package *pkg, btl::Action *pAction)
{
    TEACHER::ActionEndTurn(pkg, pAction);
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
bool btl::boss::TEACHER::ReadState(u32 *pState, s64 a1, u16 id)
{
    if ((id == 453 || id == 454 || id == 377) && pState != nullptr) {
        *pState = 0;
        return true;
    }
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER8SetStateEl);
s32 btl::boss::TEACHER::GetEnemyId(btlBossTeacherReleaseCtx *pReleaseCtx)
{
    if (pReleaseCtx->state == 839) {
        return 465;
    }
    return 201;
}

INCLUDE_ASM(_ZN3btl4boss7TEACHER14IsSequenceDoneEP27btlBossTeacherFinishCtx_tag);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD1Ev);
INCLUDE_ASM(_ZN3btl4boss7TEACHERD0Ev);
INCLUDE_ASM(btlResidentDataLoadEnemy0497Actors);
