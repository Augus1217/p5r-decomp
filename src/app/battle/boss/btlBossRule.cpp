#include "include_asm.h"
#include "app/battle/boss/btlBossRule.h"

INCLUDE_ASM(_ZN11btlBossRule11SetUnitFlagEP21btlBossRuleSetCtx_tag);
INCLUDE_ASM(_ZN11btlBossRule10IsDisabledEv);
s64 btlBossRule::IsEnabled()
{
    return 1;
}

INCLUDE_ASM(_ZN11btlBossRule13ClearUnitFlagEP23btlBossRuleClearCtx_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN11btlBossRuleD0Ev);
s64 btlBossRule::IsRunnable()
{
    return 1;
}
