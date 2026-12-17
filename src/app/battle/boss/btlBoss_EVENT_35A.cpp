#include "include_asm.h"
#include "app/battle/boss/btlBoss_EVENT_35A.h"

INCLUDE_ASM(_ZN3btl4boss9EVENT_35A10InitializeEP32btlBossEvent35AInitializeArg_tag); // void btl::boss::EVENT_35A::Initialize(btl::boss::EVENT_35A *this, btlBossEvent35AInitState *)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A23CreateFormationFilenameEP39btlBossEvent35AFormationFilenameArg_tagPNS_7PackageE); // void btl::boss::EVENT_35A::CreateFormationFilename(btl::boss::EVENT_35A *this, btlBossEvent35AFormationState *formation, btl::Package *pkg)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35AD1Ev); // btlClass18D1210Object *btl::boss::EVENT_35A::~EVENT_35A(btlClass18D1210Object *result)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35AD0Ev); // void btl::boss::EVENT_35A::~EVENT_35A(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionPrepareElP21btlBossActionData_tag); // void btl::boss::EVENT_35A::ActionPrepare(btl::boss::EVENT_35A *this, __int64, btlBossActionData *)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A9SortOrderElP19btlBossUnitList_tag); // __int64 btl::boss::EVENT_35A::SortOrder(btl::boss::EVENT_35A *this, __int64, btlBossUnitList *)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14PhaseBeginningEP36btlBossEvent35APhaseBeginningArg_tag); // void btl::boss::EVENT_35A::PhaseBeginning(btl::boss::EVENT_35A *this, btlBossEvent35APhaseUnits *)
void btl::boss::EVENT_35A::ActionStandby()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionAIStartEv); // __int64 btl::boss::EVENT_35A::ActionAIStart(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A7IsReadyEv); // bool btl::boss::EVENT_35A::IsReady(btl::boss::EVENT_35A *this)
void btl::boss::EVENT_35A::Update(btl::Package*, float)
{
}
void btl::boss::EVENT_35A::ActionOrder()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13ActionEndTurnEPNS_7PackageEP21btlBossActionData_tag); // __int64 btl::boss::EVENT_35A::ActionEndTurn(btl::boss::EVENT_35A *this, btl::Package *, btlBossActionData *)
void btl::boss::EVENT_35A::ActionEndInterrupt()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A38IsSwitchToChantSkillExtensionAnimationEv); // bool btl::boss::EVENT_35A::IsSwitchToChantSkillExtensionAnimation(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A31IsChangeSkillExtensionAnimationEv); // bool btl::boss::EVENT_35A::IsChangeSkillExtensionAnimation(btl::boss::EVENT_35A *this)
void btl::boss::EVENT_35A::ChangeSkillExtensionAnimation()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A33CreateSkillBEDEffectAndSEFilenameEv); // __int64 btl::boss::EVENT_35A::CreateSkillBEDEffectAndSEFilename(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A18IsCameraControlledEv); // bool btl::boss::EVENT_35A::IsCameraControlled(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A15CalculateCameraEPvP29btlBossLast0CameraPackage_tagif); // __int64 btl::boss::EVENT_35A::CalculateCamera(btl::boss::EVENT_35A *this, void *pkg, btlBossLast0CameraPackage *camera, int mode, float dt)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14UpdateLocationElllP26btlBossPyramidVf80Args_tag); // void btl::boss::EVENT_35A::UpdateLocation(btl::boss::EVENT_35A *this, __int64, __int64, __int64, btlBossPyramidVf80Args *)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A16GetFormationDataEv); // __int64 btl::boss::EVENT_35A::GetFormationData(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A20GetCollisionPositionEv); // __int64 btl::boss::EVENT_35A::GetCollisionPosition(btl::boss::EVENT_35A *this)
void btl::boss::EVENT_35A::AffectSkillEfficacy()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A22PlayInfoSupportCommandEv); // __int64 btl::boss::EVENT_35A::PlayInfoSupportCommand(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A13GetResourceIdEv); // __int64 btl::boss::EVENT_35A::GetResourceId(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A14CreateCutsceneEP30btlBossEvent35ACutsceneArg_tag); // void btl::boss::EVENT_35A::CreateCutscene(btl::boss::EVENT_35A *this, btlBossEvent35ACutscene *arg)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A7GetFlagEv); // __int64 btl::boss::EVENT_35A::GetFlag(btl::boss::EVENT_35A *this)
s64 btl::boss::EVENT_35A::GetBgmId()
{
    return 1;
}
void btl::boss::EVENT_35A::UpdateNoop()
{
}
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A19ActionReinforcementEv); // bool btl::boss::EVENT_35A::ActionReinforcement(btl::boss::EVENT_35A *this)
INCLUDE_ASM(_ZN3btl4boss9EVENT_35A15IsAttackMovableEv); // bool btl::boss::EVENT_35A::IsAttackMovable(btl::boss::EVENT_35A *this)
