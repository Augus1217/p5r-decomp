#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0D6.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D6D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D613IsAnimAllowedEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D617IsCategoryAllowedEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D64PlayEcceee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D66IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D69PlayQuickEbb);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D67GetFlagEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D68GetIndexEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D610PlayUpdateEbbfff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D610IsWaitAnimEv);

void btl::animation::Boss_0x0D6::OnReset()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D69TestStateEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D68PlayLookEcee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D615IsProvokeActionEv);

void btl::animation::Boss_0x0D6::UpdateMotion()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D67IsReadyEv);

void btl::animation::Boss_0x0D6::UpdateIdleMotion()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D612IsRecoveringEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D613ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D65DeathEcceede);
bool btl::animation::Boss_0x0D6::IsDownAction()
{
    return (u32)AnimationGetFirstValue() == 24;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D616PlayActionMotionEiccPN3gfw4Vec3Ecc);

void btl::animation::Boss_0x0D6::OnAnimationEvent()
{
}

void btl::animation::Boss_0x0D6::UpdateAnimation()
{
}
