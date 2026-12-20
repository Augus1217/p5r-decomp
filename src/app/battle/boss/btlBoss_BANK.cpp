#include "include_asm.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/data/datGlobal.h"
#include "app/data/datGlobal.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl23CameraSequenceAnimationEEaSERKS3_);
INCLUDE_ASM(_ZN3btl4boss4BANK14CreateCutsceneEP27btlBoss_BANKCutsceneArg_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK10IsOwnEnemyEP24btlBoss_BANKEnemyArg_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK22PlayInfoSupportCommandEPNS_7PackageEN3gfw16SmartPointer_btl7Action_E);
INCLUDE_ASM(_ZN3btl4boss4BANK12GetCommandIdEP26btlBoss_BANKCommandArg_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK8DestructEv);
void btl::boss::BANK::DestructAndFree()
{
    Destruct();
    gfw::MemObject::operator delete(this);
}

INCLUDE_ASM(_ZN21btlBossBANKActionListD0Ev);
btlBossUnitNode *btlBossBANKActionList::CreateNode(s64 a0, s64 a1, s64 a2)
{
    return (btlBossUnitNode *)gfw::MemObject::operator new(24);
}

void btlBossBANKActionList::DeleteNode(btlBossUnitNode *pNode)
{
    if (pNode != nullptr)
    {
        pNode->pUnit = 0;
        gfw::MemObject::operator delete(pNode);
    }
}

INCLUDE_ASM(_ZN3btl4boss4BANK10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss4BANK23CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss4BANK9SortOrderEP31btlBossBANKSortOrderPackage_tagP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK14PhaseBeginningEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss4BANK14PhaseBeginningEP36btlBossBANKPhaseBeginningPackage_tag);
INCLUDE_ASM(btlBossBANKPlayCutscene);
INCLUDE_ASM(_ZN3btl4boss4BANK12ActionFinishEP27btlBossBANKOrderPackage_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionEndTurnEP35btlBossBANKActionEndTurnPackage_tagP28btlBossBANKEndTurnAction_tag);
INCLUDE_ASM(btlBossBANKSetupFormation);
INCLUDE_ASM(btlBossBANKSetupFormationFixed);
#ifdef NON_MATCHING
// 2/3 words differ
void btl::boss::BANK::TryActionEndTurn(btl::Package *pkg, btl::Action *pAction)
{
    static_cast<btl::Boss *>(this)->ActionEndTurn(pkg, pAction);
}

#else
INCLUDE_ASM(_ZN3btl4boss4BANK16TryActionEndTurnEPNS_7PackageEPNS_6ActionE);
#endif

INCLUDE_ASM(_ZN3btl4boss4BANK13ActionStandbyEPNS_7PackageEP28btlBossBANKStandbyAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK15UpdateTranslateEP27btlBoss_BANKNodePackage_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss4BANK6UpdateEP28btlBossBANKUpdatePackage_tagP27btlBossBANKUpdateAction_tag);
INCLUDE_ASM(btlBossBANKEndCutscene);
INCLUDE_ASM(btlBossBANKRemoveCutsceneNode);
INCLUDE_ASM(_ZN3btl4boss4BANK6UpdateEP28btlBossBANKSummonPackage_tagP23btlBossBANKSummonAI_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK8SetParamEllP30btlBossBANKOrderFlagHolder_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK38IsSwitchToChantSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss4BANK30IsPersonaPreparationAppearanceElP28btlBoss_BANKUpdateAction_tags);
INCLUDE_ASM(_ZN3btl4boss4BANK31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss4BANK29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss4BANK18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

s64 btl::boss::BANK::ActionStandby()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss4BANK11ActionAIEndEP28btlBossBANKHoldUpPackage_tag);
void btl::boss::BANK::HoldUpResult()
{
    m_IsActive = 1;
}

INCLUDE_ASM(_ZN3btl4boss4BANK12ResetPackageEv);
#ifdef NON_MATCHING
// 8/8 words differ
bool btl::boss::BANK::GetBossFlag()
{
    return datGetFlag(0x30000030);
}

#else
bool btl::boss::BANK::GetBossFlag()
{
    return datGetFlag(0x30000030);
}

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss4BANK14UpdateLocationEP29btlBoss_BANKLocationPoint_tagllP28btlBoss_BANKLocationUnit_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK28IsLookingTargetOnCommandviewElP25btlBossBANKLookAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK17UnitUpdateControlEP28btlBossBANKPackageUpdate_tagP25btlBossBANKUnitAction_tagf);
INCLUDE_ASM(_ZN3btl4boss4BANK3HitEPvS2_);
INCLUDE_ASM(_ZN3btl4boss4BANK16IsPlayerUnitPairEP28btlBossBANKStandbyAction_tagS3_);
INCLUDE_ASM(_ZN3btl4boss4BANK15GetCameraBoundsEP27btlBossBANKPackageReset_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK5ClearEv);
INCLUDE_ASM(_ZN3btl4boss4BANK13GetEnemyScaleEP27btlBossBANKPackageParam_tagP24btlBossBANKParamUnit_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK5StartEP31btlBossBANKPackageUnitSetup_tagi);
INCLUDE_ASM(_ZN3btl4boss4BANK13ActionPrepareElP27btlBossBANKActionTarget_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK14AdjustEfficacyEP29btlBossBANKPackageSession_taglP27btlBossBANKActionTarget_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK22PlayInfoSupportCommandEP26btlBossBANKPackageSlot_tagP25btlBossBANKUnitAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK14CreateCutsceneEP27btlBossBANKPackageCheck_tag);
INCLUDE_ASM(_ZN3btl4boss4BANK12GetBlendTimeEP27btlBossBANKPackageQuery_tagPf);
INCLUDE_ASM(_ZN3btl4boss4BANK12CheckPackageEPNS_7PackageEl);
#ifdef NON_MATCHING
// 1/6 words differ
s32 btl::boss::BANK::GetEnemyId(btlBossBANKPackageState *a0)
{
    if (a0->state == 841)
    {
        return 474;
    }
    return 213;
}

#else
s32 btl::boss::BANK::GetEnemyId(btlBossBANKPackageState *a1)
{
    if (a1->state == 841)
    {
        return 474;
    }
    return 213;
}

#endif

INCLUDE_ASM(_ZN3btl4boss4BANK5ResetEv);
INCLUDE_ASM(_ZN3btl4boss4BANK7SetModeEl);
INCLUDE_ASM(_ZN3btl4boss4BANK10SetSubModeEl);
INCLUDE_ASM(_ZN3btl4boss4BANK14IsSequenceDoneEP28btlBossBANKPackageAction_tag);
INCLUDE_ASM(_ZN3btl4boss4BANKD1Ev);
INCLUDE_ASM(_ZN3btl4boss4BANKD0Ev);

s64 btl::boss::BANK::ApplyStage()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss4BANK5IsEndEv);
INCLUDE_ASM(btlSmartPointerAssign);
