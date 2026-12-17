#include "include_asm.h"
#include "app/battle/boss/btlBoss.h"

INCLUDE_ASM(_ZN3btl4Boss10InitializeEPNS_7PackageE); // void btl::Boss::Initialize(btl::Boss *this)
INCLUDE_ASM(_ZN3btl4Boss23CreateFormationFilenameEPcPNS_7PackageE); // void btl::Boss::CreateFormationFilename(btl::Boss *this, char *pBFLFname, btl::Package *pkg)
INCLUDE_ASM(btlBossPlayEventSe); // void btlBossPlayEventSe(__int64, btlResidentDataBossParam *)
INCLUDE_ASM(btlBossIsActive); // __int64 btlBossIsActive()
INCLUDE_ASM(_ZN3btl4Boss9SortOrderEPNS_7PackageE); // __int64 btl::Boss::SortOrder(__int64 a1, btlBossEncountSet *, btlBossUnitList *)
INCLUDE_ASM(_ZN3btl4Boss19StartCharacterOrderEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE); // void btl::Boss::StartCharacterOrder(btl::Boss *this, btl::Package *pkg, void *spAction)
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEE7AddHeadERKS4_); // void gfw::PointerList<gfw::SmartPointer<btl::Action>>::AddHead(btl::TalkNodeTarget *, btl::TalkNodeInvoke *)
INCLUDE_ASM(_ZN3btl4boss4BANK11ResetCameraEPNS_7PackageE); // btl::CameraController *btl::boss::BANK::ResetCamera(btl::boss::BANK *, btl::Package *)
INCLUDE_ASM(btlIsUnitEnemyFlagClear); // bool btlIsUnitEnemyFlagClear(__int64, __int64, btlBossActionData *)
INCLUDE_ASM(btlIsFlagUnset); // bool btlIsFlagUnset(__int64 a1, btlActor *a2)
INCLUDE_ASM(_ZN3btl4Boss15IsFormationFreeEPNS_7PackageE); // __int64 btl::Boss::IsFormationFree(btlBossFormationPos *, __int64, int, int)
INCLUDE_ASM(btlBossProsecutorIsEnemyEncounter); // __int64 btlBossProsecutorIsEnemyEncounter(__int64, btlBossProsecutorEncountTable *, btlBossProsecutorUpdateWork *)
INCLUDE_ASM(btlBossProsecutorCreateEncounterCutscene); // void btlBossProsecutorCreateEncounterCutscene(__int64 a1, struct btlBossProsecutorCutsceneSource *pSrc)
INCLUDE_ASM(_ZNK3btl4Boss7IsReadyEv); // __int64 btl::Boss::IsReady(btl::Boss *this, btlBossReadyState *)
INCLUDE_ASM(btlObjectCallIfFlag); // __int64 btlObjectCallIfFlag(btlVirtualCallObject *, btlActorFlags *)
INCLUDE_ASM(_ZN3btl4BossD1Ev); // void btl::Boss::~Boss(btl::Boss *this)
INCLUDE_ASM(_ZN3btl4BossD0Ev); // __int64 btl::Boss::~Boss(btl::Boss *)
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
INCLUDE_ASM(_ZN3btl4Boss4LoadEPNS_7PackageE); // __int64 btl::Boss::Load()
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
INCLUDE_ASM(_ZN3btl4Boss10ApplyStageEPNS_7PackageE); // __int64 btl::Boss::ApplyStage()
INCLUDE_ASM(_ZN3btl4Boss13ActionStandbyEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionStandby()
s64 btl::Boss::ActionAIStart(btl::Package*, btl::Action*)
{
    return 1;
}
INCLUDE_ASM(_ZN3btl4Boss11ActionAIEndEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionAIEnd()
INCLUDE_ASM(btlBossProsecutorCalcEfficacy); // __int64 btlBossProsecutorCalcEfficacy()
INCLUDE_ASM(_ZN3btl4Boss18SetSkillLastAffectEPNS_7PackageEPNS_6ActionEPK20datSkillEfficacy_tag); // __int64 btl::Boss::SetSkillLastAffect()
INCLUDE_ASM(_ZN3btl4Boss13ActionEndTurnEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionEndTurn()
INCLUDE_ASM(_ZN3btl4Boss18ActionEndInterruptEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionEndInterrupt()
INCLUDE_ASM(_ZN3btl4Boss14ActionDispatchEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionDispatch()
INCLUDE_ASM(_ZN3btl4Boss13ActionPrepareEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionPrepare()
INCLUDE_ASM(_ZN3btl4Boss19ActionReinforcementEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::ActionReinforcement()
INCLUDE_ASM(_ZN3btl4Boss22IsExtensionCheckHoldUpEPNS_7PackageE); // __int64 btl::Boss::IsExtensionCheckHoldUp()
INCLUDE_ASM(_ZN3btl4Boss18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE); // __int64 btl::Boss::IsOccurrenceHoldUp()
s64 btl::Boss::IsMiss(btl::Package*, btl::Action*)
{
    return 1;
}
s64 btl::Boss::IsRecoveryDown(btl::Package*, btl::Action*)
{
    return 1;
}
INCLUDE_ASM(_ZN3btl4Boss30IsPersonaPreparationAppearanceEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt); // __int64 btl::Boss::IsPersonaPreparationAppearance()
INCLUDE_ASM(_ZN3btl4Boss15SkillLookTargetEPNS_7PackageEPNS_6ActionEt); // __int64 btl::Boss::SkillLookTarget()
INCLUDE_ASM(_ZN3btl4Boss15SkillLookEmployEPNS_7PackageEPNS_6ActionE); // __int64 btl::Boss::SkillLookEmploy()
INCLUDE_ASM(_ZN3btl4Boss33CreateSkillBEDEffectAndSEFilenameEPcS1_PNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt); // __int64 btl::Boss::CreateSkillBEDEffectAndSEFilename()
s64 btl::Boss::IsLookingTargetOnCommandview(btl::Package*, gfw::SmartPointer<btl::Action>)
{
    return 1;
}
void btlNopClear(s64)
{
}
INCLUDE_ASM(_ZN3btl4Boss38IsSwitchToChantSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt); // __int64 btl::Boss::IsSwitchToChantSkillExtensionAnimation()
INCLUDE_ASM(_ZN3btl4Boss31IsChangeSkillExtensionAnimationEPNS_7PackageEPvt); // bool btl::Boss::IsChangeSkillExtensionAnimation(btl::Boss *this, btl::Package *pkg, void *spAction, unsigned __int16 skillId)
void btl::Boss::ChangeSkillExtensionAnimation(btl::Package*, gfw::SmartPointer<btl::Action>, unsigned short)
{
}
s64 btl::Boss::IsShowChantEffect(btl::Package*, gfw::SmartPointer<btl::Action>, unsigned short)
{
    return 1;
}
INCLUDE_ASM(_ZN3btl4Boss18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt); // double btl::Boss::GetSkillShotTiming()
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
