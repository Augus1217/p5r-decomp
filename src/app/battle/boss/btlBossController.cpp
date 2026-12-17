#include "include_asm.h"
#include "app/battle/boss/btlBossController.h"

INCLUDE_ASM(_ZN17btlBossController10InitializeEv); // __int64 btlBossController::Initialize(btlBossController *this)
void btlBossController::OnReset()
{
}
INCLUDE_ASM(_ZN17btlBossController10CheckEnemyElP21btlBossActionData_tag); // __int64 btlBossController::CheckEnemy(btlBossController *this, __int64, btlBossActionData *)
INCLUDE_ASM(_ZN17btlBossController13ActionAIStartElP21btlBossActionData_tag); // __int64 btlBossController::ActionAIStart(btlBossController *this, __int64 a2, btlBossActionData *pArg)
INCLUDE_ASM(_ZN17btlBossController20ActionAIStartDefaultEv); // __int64 btlBossController::ActionAIStartDefault(btlBossController *this)
INCLUDE_ASM(_ZN17btlBossController9TryTargetElP21btlAISelectAnchor_tag); // __int64 btlBossController::TryTarget(btlBossController *this, __int64, btlAISelectAnchor *)
INCLUDE_ASM(_ZN17btlBossController12IsTargetableElP24btlBossTargetBodyArg_tagt); // bool btlBossController::IsTargetable(btlBossController *this, __int64, btlBossTargetableQuery *, unsigned __int16)
INCLUDE_ASM(_ZN17btlBossController10WaitMotionEP18btlBossWaitArg_tagP19btlBossActorArg_tags); // gfw::Fiber *btlBossController::WaitMotion(btlBossController *this, btlBossMotionWaitCtx *, btlBossMotionActorRef *, __int16)
INCLUDE_ASM(_ZN17btlBossController11GetHitValueElP17btlBossHitArg_tags); // float btlBossController::GetHitValue(btlBossController *this, __int64, btlBossHitValueQuery *, __int16)
void btlBossController::OnLeave()
{
}
void btlBossController::OnEnter()
{
}
INCLUDE_ASM(_ZN17btlBossController12AddEnemyFlagElP18btlBossFlagArg_tagj); // __int64 btlBossController::AddEnemyFlag(btlBossController *this, __int64, btlBossEnemyFlagRequest *, unsigned int)
INCLUDE_ASM(_ZN17btlBossController20IsPhaseChangeEnabledEv); // __int64 btlBossController::IsPhaseChangeEnabled(btlBossController *this)
INCLUDE_ASM(_ZN17btlBossController22IsSpecialActionEnabledEv); // __int64 btlBossController::IsSpecialActionEnabled(btlBossController *this)
INCLUDE_ASM(_ZN17btlBossController10IsFriendlyEP19btlBossEnemyArg_tag); // bool btlBossController::IsFriendly(btlBossController *this, btlBossFriendlyCheckRequest *)
void btlBossController::OnCleanup()
{
}
void btlBossController::OnResume()
{
}
void btlBossController::OnPause()
{
}
INCLUDE_ASM(_ZN17btlBossController22PlayInfoSupportCommandEPN3btl7PackageEN3gfw12SmartPointerINS0_6ActionEEE); // __int64 btlBossController::PlayInfoSupportCommand()
INCLUDE_ASM(_ZN17btlBossController13StartCutsceneEP22btlBossCutsceneArg_tag); // void btlBossController::StartCutscene(btlBossController *this, btlBossCutsceneRequest *pArg)
INCLUDE_ASM(_ZN17btlBossControllerD0Ev); // void btlBossController::~btlBossController(btlBossCleanupObject *)
