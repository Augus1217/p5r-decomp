#include "include_asm.h"
#include "app/battle/boss/btlBoss.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlSound.h"
#include "app/battle/camera/btlCamera.h"

INCLUDE_ASM(_ZN3btl4Boss10InitializeEPNS_7PackageE);
void btl::Boss::CreateFormationFilename(btl::Package *pkg)
{
    datSetFlag(0x5000000A, 0);
    datSetFlag(0x300000F6, 0);
    datSetFlag(0x300001C6, 0);
    btlSoundRelease();
}

INCLUDE_ASM(btlBossPlayEventSe);
INCLUDE_ASM(btlBossIsActive);
INCLUDE_ASM(_ZN3btl4Boss9SortOrderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4Boss19StartCharacterOrderEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEE7AddHeadERKS4_);
INCLUDE_ASM(_ZN3btl4boss4BANK11ResetCameraEPNS_7PackageE);
INCLUDE_ASM(btlIsUnitEnemyFlagClear);
INCLUDE_ASM(btlIsFlagUnset);
INCLUDE_ASM(_ZN3btl4Boss15IsFormationFreeEPNS_7PackageE);
INCLUDE_ASM(btlBossProsecutorIsEnemyEncounter);
INCLUDE_ASM(btlBossProsecutorCreateEncounterCutscene);
INCLUDE_ASM(_ZNK3btl4Boss7IsReadyEv);
INCLUDE_ASM(_ZN3btl4Boss16TryActionEndTurnEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4BossD1Ev);
INCLUDE_ASM(_ZN3btl4BossD0Ev);

void btlNopEnter(s64)
{
}

void btlNopLeave(s64)
{
}

void btlNopUpdate(s64)
{
}

void btlNopDraw(s64)
{
}

s64 btlIsEnabled()
{
    return 1;
}

void btl::Boss::PhaseBeginning(btl::Package*)
{
}

void btlNopReset(s64)
{
}

void btlNopInit(s64)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::Load(btl::Package *pkg)
{
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::Load(btl::Package *pkg)
{
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl4Boss4LoadEPNS_7PackageE);
#endif

#endif

void btl::Boss::Update(btl::Package*, float)
{
}

void btlNopFinish(s64)
{
}

void btlNopPause(s64)
{
}

void btlNopResume(s64)
{
}

void btlNopStart(s64)
{
}

void btlNopStop(s64)
{
}

void btlNopSetup(s64)
{
}

void btl::Boss::Finalize(btl::Package*)
{
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ApplyStage(btl::Package *pkg)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss10ApplyStageEPNS_7PackageE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionStandby(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss13ActionStandbyEPNS_7PackageEPNS_6ActionE);
#endif

s64 btl::Boss::ActionAIStart(btl::Package*, btl::Action*)
{
    return 1;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionAIEnd(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss11ActionAIEndEPNS_7PackageEPNS_6ActionE);
#endif

INCLUDE_ASM(btlBossProsecutorCalcEfficacy);
#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::SetSkillLastAffect(btl::Package *pkg, btl::Action *action, const datSkillEfficacy *efficacy)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss18SetSkillLastAffectEPNS_7PackageEPNS_6ActionEPK20datSkillEfficacy_tag);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionEndTurn(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss13ActionEndTurnEPNS_7PackageEPNS_6ActionE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionEndInterrupt(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss18ActionEndInterruptEPNS_7PackageEPNS_6ActionE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionDispatch(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss14ActionDispatchEPNS_7PackageEPNS_6ActionE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionPrepare(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss13ActionPrepareEPNS_7PackageEPNS_6ActionE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::ActionReinforcement(btl::Package *pkg, btl::Action *action)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss19ActionReinforcementEPNS_7PackageEPNS_6ActionE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::IsExtensionCheckHoldUp(btl::Package *pkg)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss22IsExtensionCheckHoldUpEPNS_7PackageE);
#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::Boss::IsOccurrenceHoldUp(btl::Package *pkg, gfw::SmartPointer<btl::AI> spAI)
{
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4Boss18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE);
#endif

s64 btl::Boss::IsMiss(btl::Package*, btl::Action*)
{
    return 1;
}

s64 btl::Boss::IsRecoveryDown(btl::Package*, btl::Action*)
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4Boss30IsPersonaPreparationAppearanceEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4Boss15SkillLookTargetEPNS_7PackageEPNS_6ActionEt);
INCLUDE_ASM(_ZN3btl4Boss15SkillLookEmployEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4Boss33CreateSkillBEDEffectAndSEFilenameEPcS1_PNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

s64 btl::Boss::IsLookingTargetOnCommandview(btl::Package*, gfw::SmartPointer<btl::Action>)
{
    return 1;
}

void btlNopClear(s64)
{
}

INCLUDE_ASM(_ZN3btl4Boss38IsSwitchToChantSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
bool btl::Boss::IsChangeSkillExtensionAnimation(btl::Package *pkg, void *spAction, u16 skillId)
{
    return true;
}

void btl::Boss::ChangeSkillExtensionAnimation(btl::Package*, gfw::SmartPointer<btl::Action>, u16)
{
}

s64 btl::Boss::IsShowChantEffect(btl::Package*, gfw::SmartPointer<btl::Action>, u16)
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4Boss18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);

s64 btl::Boss::IsLoadExtension()
{
    return 1;
}

void btlNopTick(s64)
{
}

void btlOnEnterNoop(s64)
{
}
