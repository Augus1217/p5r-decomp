#include "include_asm.h"
#include "app/battle/boss/btlBossNormal.h"

INCLUDE_ASM(_ZN13btlBossNormal7OnStartEP19btlBossStartArg_tag);
INCLUDE_ASM(_ZN13btlBossNormal23CreateFormationFilenameEPcPN3btl7PackageE);
INCLUDE_ASM(_ZN13btlBossNormal15ResetUnitStatesEP22btlBossUnitListArg_tag);
INCLUDE_ASM(_ZN13btlBossNormal14SelectAITargetElP24btlBossActionContext_tag);
INCLUDE_ASM(_ZN13btlBossNormal21SelectAITargetDefaultEv);
INCLUDE_ASM(_ZN13btlBossNormal9IsSkippedEv);
INCLUDE_ASM(_ZN13btlBossNormal7GetFlagEv);

s64 btlBossNormal::CanExecute()
{
    return 1;
}

INCLUDE_ASM(_ZN13btlBossNormal10IsFinishedEv);

s64 btlBossNormal::IsValid()
{
    return 1;
}

INCLUDE_ASM(_ZN13btlBossNormal20CheckTargetConditionEP19btlBossCheckArg_tagP25btlBossCheckTargetArg_tag);
INCLUDE_ASM(_ZN13btlBossNormalD0Ev);

s64 btlBossNormal::IsActive()
{
    return 1;
}
