#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F1.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F1D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19IsSettledEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114CheckStateMaskEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayIdleBlendEcceee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsStateNoneEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18PlayIdleEbb);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19IsStandbyEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F16IsBusyEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112PlayIdleLoopEbbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsStateDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112SetStateDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsStateDeadEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18PlayMoveEcc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F115IsStateDeadHoldEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayIdleQuickEcc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsStateBusyEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19PlayGuardEc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112IsStateGuardEv);

void btl::animation::Boss_0x1F1::OnGuardEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114IsStateSpecialEv);

void btl::animation::Boss_0x1F1::OnHitReaction()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114IsStateHitDownEv);

void btl::animation::Boss_0x1F1::OnHitReactionEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112IsStateHitUpEv);

void btl::animation::Boss_0x1F1::OnHitReactionUp()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110PlayAttackEeeelcc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113IsStateAttackEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114PlayAttackAnimEv);
f32 btl::animation::Boss_0x1F1::GetSpeedScale()
{
    return 1.0f;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F14MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110IsStateHitEv);

void btl::animation::Boss_0x1F1::OnHit()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111GetHitScaleEv);

void btl::animation::Boss_0x1F1::OnHitEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114GetHitDurationEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F118IsHitInterruptibleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111PlayRecoverEcee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114IsStateRecoverEv);

void btl::animation::Boss_0x1F1::OnRecover()
{
}

void btl::animation::Boss_0x1F1::OnRecoverEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F16IsDownEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F15StandElc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114GetStandLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F117GetStandEndLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17IsStandEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110SkillBeginEbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112IsSkillBeginEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110SkillChantEbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112IsSkillChantEv);

void btl::animation::Boss_0x1F1::SkillChantReturn(float, float, char, float)
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19SkillShotEbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsSkillShotEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19SkillWaitEbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111IsSkillWaitEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18SkillEndEbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17ProvokeEbbffff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19IsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F15DeathEbbff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17IsDeathEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17RevivalEbffff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F13RunEPN3gfw4Vec3Ebffff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112GetRunLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18DownWaitEbbfdf);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17StandUpEcee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19IsStandUpEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F16MoveToEcPN3gfw4Vec3Eff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F16IsWalkEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayAnimationElccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x1F1::UpdateAnimation()
{
}

void btl::animation::Boss_0x1F1::CreateAnimController()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114ExistsDeathEndEv);
