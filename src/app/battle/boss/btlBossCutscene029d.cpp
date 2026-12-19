#include "include_asm.h"
#include "app/battle/boss/btlBossCutscene029d.h"

INCLUDE_ASM(_ZN19btlBossCutscene029d10InitializeEPN3btl7PackageE);

void btlBossCutscene029d::PrepareTarget(s64, btlBossActionData_tag*)
{
}

INCLUDE_ASM(_ZN19btlBossCutscene029d7CanSkipEv);

void btlBossCutscene029d::OnEvent(btl::Package*, btlBossActionData_tag*)
{
}

INCLUDE_ASM(_ZN19btlBossCutscene029d8RunEventEv);
INCLUDE_ASM(_ZN19btlBossCutscene029d14CreateCutsceneEP26btlBossCutscene029dArg_tag);
INCLUDE_ASM(_ZN19btlBossCutscene029dD0Ev);

s64 btlBossCutscene029d::IsBoss()
{
    return 1;
}
