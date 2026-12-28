#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E6_EE.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EED0Ev);
#ifdef NON_MATCHING
// 1/53 words differ
bool btl::animation::Boss_0x0E6_EE::IsInterruptible()
{
    bool flag = datGetFlag(0x30000081);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        if (value != 15)
        {
            return false;
        }
    }
    else if (value != 0
        && AnimationGetFirstValue() != 24
        && AnimationGetFirstValue() != 2
        && AnimationGetFirstValue() != 21
        && AnimationGetFirstValue() != 25
        && !IsProvoke())
    {
        return false;
    }
    return true;
}

#else
bool btl::animation::Boss_0x0E6_EE::IsInterruptible()
{
    bool flag = datGetFlag(0x30000081);
    s32 value = AnimationGetFirstValue();
    if (flag)
    {
        if (value != 15)
        {
            return false;
        }
    }
    else if (value != 0
        && AnimationGetFirstValue() != 24
        && AnimationGetFirstValue() != 2
        && AnimationGetFirstValue() != 21
        && AnimationGetFirstValue() != 25
        && !IsProvoke())
    {
        return false;
    }
    return true;
}

#endif

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE4PlayEccefe);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE11PlayDefaultEbb);
#ifdef NON_MATCHING
// 6/9 words differ
bool btl::animation::Boss_0x0E6_EE::IsDown()
{
    return IsIdle();
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE6IsDownEv);
#endif

s64 btl::animation::Boss_0x0E6_EE::IsDownTransition()
{
    return IsIdle();
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE4MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE8DownWaitEbb);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE17PlayTowardDefaultEc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE10PlayMotionEicclllee);
void btl::animation::Boss_0x0E6_EE::Update()
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E6_EE17GetAnimControllerEv);
