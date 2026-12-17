#include "include_asm.h"
#include "app/battle/boss/btlBoss_UIENEMY.h"

INCLUDE_ASM(_ZN3btl4boss7UIENEMY4LoadEPNS_7PackageE); // gfw::Effect *btl::boss::UIENEMY::Load(btl::boss::UIENEMY *this, btlPanelEffectParam *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY7IsReadyEv); // bool btl::boss::UIENEMY::IsReady(btl::boss::UIENEMY *this)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY10InitializeEPNS_7PackageE); // void btl::boss::UIENEMY::Initialize(btl::boss::UIENEMY *this, btlPackageInitView *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY23CreateFormationFilenameEPcPNS_7PackageE); // __int64 btl::boss::UIENEMY::CreateFormationFilename(btl::Boss *, btl::Package *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PhaseBeginningEPNS_7PackageE); // void btl::boss::UIENEMY::PhaseBeginning(btl::boss::UIENEMY *this, btlPackageUnitListView *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionAIStartEPNS_7PackageEPNS_6ActionE); // __int64 btl::boss::UIENEMY::ActionAIStart(btl::boss::UIENEMY *this, __int64, btlBossActionData *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY15IsActionAIReadyEv); // __int64 btl::boss::UIENEMY::IsActionAIReady(btl::boss::UIENEMY *this)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY11ActionStartEPNS_7PackageEP23btlActionTargetView_tag); // void btl::boss::UIENEMY::ActionStart(btl::boss::UIENEMY *this, btl::Package *, btlBossActionContext *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY6SummonEPNS_7PackageEP19btlEncountSetup_tag); // __int64 btl::boss::UIENEMY::Summon(btl::boss::UIENEMY *this, __int64, btlEncountSetup *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14PlayEventSceneEP23btlPackageEventView_tagi); // void btl::boss::UIENEMY::PlayEventScene(btl::boss::UIENEMY *this, btlPackageEventView *, int)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY12ActionFinishEPNS_7PackageEPPc); // void btl::boss::UIENEMY::ActionFinish(btl::boss::UIENEMY *this, btl::Package *, char **)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY13ActionEndTurnEP22btlPackageTurnView_tag); // void btl::boss::UIENEMY::ActionEndTurn(btl::boss::UIENEMY *this, btlPackageTurnView *package)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY16TryActionEndTurnEP22btlPackageTurnView_tag); // void btl::boss::UIENEMY::TryActionEndTurn(btl::boss::UIENEMY *this, btlPackageTurnView *package)
s64 btl::boss::UIENEMY::SetSkillLastAffect()
{
    return 1;
}
INCLUDE_ASM(_ZN3btl4boss7UIENEMY23ActionEndTurnWithActionEPNS_7PackageEP23btlActionTargetView_tag); // bool btl::boss::UIENEMY::ActionEndTurnWithAction(btl::boss::UIENEMY *this, __int64, btlActionTargetView *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY31IsChangeSkillExtensionAnimationEv); // __int64 btl::boss::UIENEMY::IsChangeSkillExtensionAnimation(btl::boss::UIENEMY *this)
void btl::boss::UIENEMY::ChangeSkillExtensionAnimation()
{
}
INCLUDE_ASM(_ZN3btl4boss7UIENEMY14IsSequenceDoneEP27btlPackageUnitCountView_tag); // bool btl::boss::UIENEMY::IsSequenceDone(btl::boss::UIENEMY *this, btlPackageUnitCountView *)
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD1Ev); // void btl::boss::UIENEMY::~UIENEMY(btl::boss::UIENEMY *this)
INCLUDE_ASM(_ZN3btl4boss7UIENEMYD0Ev); // void btl::boss::UIENEMY::~UIENEMY(btl::boss::UIENEMY *this)
INCLUDE_ASM(_ZN3btl4boss7UIENEMY9IsEnabledEv); // bool btl::boss::UIENEMY::IsEnabled(btl::boss::UIENEMY *this)
