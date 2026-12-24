#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x0E9_EC.h"
#include "app/battle/btlUnit.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_ECD0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC6IsIdleEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC11IsIdleStateEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC4WaitEcceee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC6IsWaitEv);
bool btl::animation::Boss_0x0E9_EC::IsWaitEnd()
{
    return false;
}

bool btl::animation::Boss_0x0E9_EC::IsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC6AttackEcceee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8IsAttackEv);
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
        u32 id = datGetID((datUnit *)m_spUnit.m_p->m_pWork);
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
        u32 id = datGetID((datUnit *)m_spUnit.m_p->m_pWork);
        if (id - 487 >= 2 && id - 236 > 1)
        {
            return true;
        }
    }
    return (u32)AnimationGetFirstValue() == 7;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC7ProvokeEfcfc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC9IsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC13ExistsProvokeEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC5DeathEcceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8DownWaitEcee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x0E9_EC8PlayAnimEicclcceee);
void btl::animation::Boss_0x0E9_EC::OnUpdate()
{
}

void btl::animation::Boss_0x0E9_EC::OnReset()
{
}
