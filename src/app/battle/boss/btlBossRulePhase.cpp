#include "include_asm.h"
#include "app/battle/boss/btlBossRulePhase.h"
#include "app/battle/btlAction_types.h"

void btlBossRulePhase::Initialize(btl::Package* pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.m_unkEncount = pkg->m_Flags.m_unkEncount | 2;
}

void btlBossRulePhase::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN16btlBossRulePhase11SetUnitFlagEP26btlBossRulePhaseSetCtx_tag);
INCLUDE_ASM(_ZN16btlBossRulePhase10IsDisabledEv);
INCLUDE_ASM(_ZN16btlBossRulePhase13ClearUnitFlagEP28btlBossRulePhaseClearCtx_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN16btlBossRulePhaseD0Ev);
s64 btlBossRulePhase::IsRunnable()
{
    return 1;
}
