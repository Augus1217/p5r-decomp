#include "include_asm.h"
#include "app/battle/boss/btlBoss_UIENEMY.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl4boss7UIENEMY4LoadEPNS_7PackageE);
bool btl::boss::UIENEMY::IsReady()
{
    return gfwEffectIsReady((gfw::Effect *)m_pEffectRef) && gfwEffectIsReady((gfw::Effect *)m_pEffect);
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY10InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY23CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PhaseBeginningEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionAIStartEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY15IsActionAIReadyEv);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY11ActionStartEPNS_7PackageEP23btlActionTargetView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY6SummonEPNS_7PackageEP19btlEncountSetup_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PlayEventSceneEP23btlPackageEventView_tagi);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY12ActionFinishEPNS_7PackageEPPc);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionEndTurnEP22btlPackageTurnView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY16TryActionEndTurnEP22btlPackageTurnView_tag);

s64 btl::boss::UIENEMY::SetSkillLastAffect()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY23ActionEndTurnWithActionEPNS_7PackageEP23btlActionTargetView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMY31IsChangeSkillExtensionAnimationEv);

void btl::boss::UIENEMY::ChangeSkillExtensionAnimation()
{
}

INCLUDE_ASM(_ZN3btl4boss7UIENEMY14IsSequenceDoneEP27btlPackageUnitCountView_tag);
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD1Ev);
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD0Ev);
bool btl::boss::UIENEMY::IsEnabled()
{
    return true;
}
