#include "include_asm.h"
#include "app/battle/boss/btlBossItemRule.h"

INCLUDE_ASM(_ZN15btlBossItemRule12CheckItemUseElP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN15btlBossItemRule13IsEnemyTargetElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN15btlBossItemRule7OnEventEPN3btl7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN15btlBossItemRule7CanSkipEv);
INCLUDE_ASM(_ZN15btlBossItemRule8IsLockedEv);
INCLUDE_ASM(_ZN15btlBossItemRuleD0Ev);
s64 btlBossItemRule::IsBoss()
{
    return 1;
}

INCLUDE_ASM(_ZN19btlBossActionFilter11CheckActionEP25btlBossActionOwnerArg_tagP25btlBossCheckActionArg_tag);
INCLUDE_ASM(_ZN19btlBossActionFilter7CanSkipEv);
INCLUDE_ASM(_ZN19btlBossActionFilterD0Ev);
s64 btlBossActionFilter::IsBoss()
{
    return 1;
}
