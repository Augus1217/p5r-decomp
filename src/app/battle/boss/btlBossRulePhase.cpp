#include "include_asm.h"
#include "app/battle/boss/btlBossRulePhase.h"

INCLUDE_ASM(_ZN16btlBossRulePhase10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlBossRulePhase23CreateFormationFilenameEPN3btl7PackageE);
INCLUDE_ASM(_ZN16btlBossRulePhase11SetUnitFlagEP26btlBossRulePhaseSetCtx_tag);
INCLUDE_ASM(_ZN16btlBossRulePhase10IsDisabledEv);
INCLUDE_ASM(_ZN16btlBossRulePhase13ClearUnitFlagEP28btlBossRulePhaseClearCtx_tagP21btlBossActionData_tag);
INCLUDE_ASM(_ZN16btlBossRulePhaseD0Ev);
s64 btlBossRulePhase::IsRunnable()
{
    return 1;
}
