#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E9_EC.h"
#include "app/battle/btlUnit.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_ECD0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC6IsIdleEv);
bool btl::animation::Boss_0x0E9_EC::IsIdleState()
{
    bool flag = datGetFlag(0x30000072);
    u32 no = AnimationGetNo();
    if (flag)
    {
        return no == 12;
    }
    if (no <= 25)
    {
        return (0x3200007u >> no) & 1;
    }
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC4WaitEcceee);
bool btl::animation::Boss_0x0E9_EC::IsWait()
{
    bool flag = datGetFlag(0x30000072);
    s32 value = AnimationGetFirstValue();
    bool isZero = value == 0;
    bool isTwelve = value == 12;
    return flag ? isTwelve : isZero;
}

bool btl::animation::Boss_0x0E9_EC::IsWaitEnd()
{
    return false;
}

bool btl::animation::Boss_0x0E9_EC::IsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC6AttackEcceee);
#ifdef NON_MATCHING
// 76/79 words differ
bool btl::animation::Boss_0x0E9_EC::IsAttack()
{
    if (datGetFlag(0x30000072))
    {
        return (u32)AnimationGetFirstValue() == 12;
    }
    u32 id = datGetID(m_spUnit.m_p->m_pWork);
    if ((id - 233 <= 4 && ((1 << (id - 233)) & 0x19)) || id - 487 < 2)
    {
        return (u32)AnimationGetFirstValue() == 2;
    }
    if (AnimationGetFirstValue() == 0 || (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 2 ||
        (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 25)
    {
        return true;
    }
    return IsProvoke();
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8IsAttackEv);
#endif

bool btl::animation::Boss_0x0E9_EC::IsAttackEnd()
{
    return (u32)AnimationGetFirstValue() == 12;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC4MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC10SkillBeginEffcf);
bool btl::animation::Boss_0x0E9_EC::IsSkillBegin()
{
    if (datGetFlag(0x30000072) & 1)
    {
        u32 id = datGetID(m_spUnit.m_p->m_pWork);
        if (id - 487 >= 2 && id - 236 > 1)
        {
            return true;
        }
    }
    return (u32)AnimationGetFirstValue() == 6;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC10SkillChantEffcf);
bool btl::animation::Boss_0x0E9_EC::IsSkillChant()
{
    if (datGetFlag(0x30000072) & 1)
    {
        u32 id = datGetID(m_spUnit.m_p->m_pWork);
        if (id - 487 >= 2 && id - 236 > 1)
        {
            return true;
        }
    }
    return (u32)AnimationGetFirstValue() == 7;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC7ProvokeEfcfc);
#ifdef NON_MATCHING
// 15/41 words differ
bool btl::animation::Boss_0x0E9_EC::IsProvoke()
{
    bool result = false;
    if (!datGetFlag(0x30000072))
    {
        result = AnimationGetFirstValue() == 1;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC9IsProvokeEv);
#endif

char btl::animation::Boss_0x0E9_EC::ExistsProvoke()
{
    if (datGetFlag(0x30000072) || datGetFlag(0x300000F2))
    {
        return 0;
    }
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC5DeathEcceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8DownWaitEcee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8PlayAnimEicclcceee);
void btl::animation::Boss_0x0E9_EC::OnUpdate()
{
}

void btl::animation::Boss_0x0E9_EC::OnReset()
{
}
