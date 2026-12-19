#include "include_asm.h"
#include "app/battle/boss/btlBossRuleFormation.h"

INCLUDE_ASM(_ZN20btlBossRuleFormation10InitializeEP31btlBossRuleFormationInitCtx_tag);
INCLUDE_ASM(_ZN20btlBossRuleFormation23CreateFormationFilenameEP31btlBossRuleFormationNameCtx_tagPN3btl7PackageE);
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
