#include "include_asm.h"
#include "app/battle/boss/btlBossCutscene033a.h"

INCLUDE_ASM(_ZN19btlBossCutscene033a10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN19btlBossCutscene033a13PrepareTargetElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN19btlBossCutscene033a20OpenAnalyzeAttributeEv);
s32 btlBossCutscene033a::IsFinished()
{
    return false;
}

void btlBossCutscene033a::OnReset()
{
}

INCLUDE_ASM(_ZN19btlBossCutscene033a14CreateCutsceneEP26btlBossCutscene033aArg_tag);
INCLUDE_ASM(_ZN19btlBossCutscene033aD0Ev);
INCLUDE_ASM(_ZN19btlBossCutscene033a7CanSkipEv);

s64 btlBossCutscene033a::IsPlayable()
{
    return 1;
}
