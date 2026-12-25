#include "include_asm.h"
#include "app/battle/boss/btlBossRuleFormation.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN20btlBossRuleFormation10InitializeEPN3btl7PackageE);
void btlBossRuleFormation::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN20btlBossRuleFormation11SetUnitFlagEP30btlBossRuleFormationSetCtx_tag);
INCLUDE_ASM(_ZN20btlBossRuleFormation10IsDisabledEv);
s64 btlBossRuleFormation::IsEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN20btlBossRuleFormation13ClearUnitFlagEP32btlBossRuleFormationClearCtx_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN20btlBossRuleFormationD0Ev);
s64 btlBossRuleFormation::IsRunnable()
{
    return 1;
}
