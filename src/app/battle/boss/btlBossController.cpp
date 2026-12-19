#include "include_asm.h"
#include "app/battle/boss/btlBossController.h"

INCLUDE_ASM(_ZN17btlBossController10InitializeEPN3btl7PackageE);

void btlBossController::OnReset()
{
}

INCLUDE_ASM(_ZN17btlBossController10CheckEnemyElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN17btlBossController13ActionAIStartElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN17btlBossController20ActionAIStartDefaultEv);
INCLUDE_ASM(_ZN17btlBossController9TryTargetElP21btlAISelectAnchor_tag);
INCLUDE_ASM(_ZN17btlBossController12IsTargetableElP24btlBossTargetBodyArg_tagt);
INCLUDE_ASM(_ZN17btlBossController10WaitMotionEP18btlBossWaitArg_tagP19btlBossActorArg_tags);
INCLUDE_ASM(_ZN17btlBossController11GetHitValueElP17btlBossHitArg_tags);

void btlBossController::OnLeave()
{
}

void btlBossController::OnEnter()
{
}

INCLUDE_ASM(_ZN17btlBossController12AddEnemyFlagElP18btlBossFlagArg_tagj);
INCLUDE_ASM(_ZN17btlBossController20IsPhaseChangeEnabledEv);
INCLUDE_ASM(_ZN17btlBossController22IsSpecialActionEnabledEv);
INCLUDE_ASM(_ZN17btlBossController10IsFriendlyEP19btlBossEnemyArg_tag);

void btlBossController::OnCleanup()
{
}

void btlBossController::OnResume()
{
}

void btlBossController::OnPause()
{
}

INCLUDE_ASM(_ZN17btlBossController22PlayInfoSupportCommandEPN3btl7PackageEN3gfw12SmartPointerINS0_6ActionEEE);
INCLUDE_ASM(_ZN17btlBossController13StartCutsceneEP22btlBossCutsceneArg_tag);
INCLUDE_ASM(_ZN17btlBossControllerD0Ev);
