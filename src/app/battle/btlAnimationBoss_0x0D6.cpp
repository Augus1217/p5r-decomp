#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0D6.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D6D0Ev);
#ifdef NON_MATCHING
// 19/50 words differ
s64 btl::animation::Boss_0x0D6::IsAnimAllowed()
{
    if (AnimationGetFirstValue() == 0 || AnimationGetFirstValue() == 2 || AnimationGetFirstValue() == 21
        || AnimationGetFirstValue() == 6 || AnimationGetFirstValue() == 15 || IsDownAction())
    {
        return 1;
    }
    return IsProvoke();
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D613IsAnimAllowedEv);
#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D617IsCategoryAllowedEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D64PlayEcceee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D66IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D69PlayQuickEbb);
bool btl::animation::Boss_0x0D6::GetFlag()
{
    return false;
}

#ifdef NON_MATCHING
// 1/2 words differ
s64 btl::animation::Boss_0x0D6::GetIndex()
{
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D68GetIndexEv);
#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D610PlayUpdateEbbfff);
#ifdef NON_MATCHING
// 21/32 words differ
bool btl::animation::Boss_0x0D6::IsWaitAnim()
{
    return (u32)AnimationGetFirstValue() == 2 || (u32)AnimationGetFirstValue() == 6 || (u32)AnimationGetFirstValue() == 15;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D610IsWaitAnimEv);
#endif

void btl::animation::Boss_0x0D6::OnReset()
{
}

bool btl::animation::Boss_0x0D6::TestState()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D68PlayLookEcee);
#ifdef NON_MATCHING
// 27/42 words differ
bool btl::animation::Boss_0x0D6::IsProvokeAction()
{
    return AnimationGetFirstValue() == 3 || AnimationGetFirstValue() == 7 || AnimationGetFirstValue() == 20 || AnimationGetFirstValue() == 20;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D615IsProvokeActionEv);
#endif

void btl::animation::Boss_0x0D6::UpdateMotion()
{
}

bool btl::animation::Boss_0x0D6::IsReady()
{
    return false;
}

void btl::animation::Boss_0x0D6::UpdateIdleMotion()
{
}

f32 btl::animation::Boss_0x0D6::IsRecovering()
{
    return 0.0f;
}

#ifdef NON_MATCHING
// 1/2 words differ
char btl::animation::Boss_0x0D6::ExistsProvoke()
{
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0D613ExistsProvokeEv);
#endif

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
