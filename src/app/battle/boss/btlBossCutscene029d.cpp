#include "include_asm.h"
#include "app/battle/boss/btlBossCutscene029d.h"

INCLUDE_ASM(_ZN19btlBossCutscene029d10InitializeEv); // __int64 btlBossCutscene029d::Initialize(btlBossCutscene029d *this)
void btlBossCutscene029d::PrepareTarget(long s64, btlBossActionData_tag*)
{
}
INCLUDE_ASM(_ZN19btlBossCutscene029d7CanSkipEv); // __int64 btlBossCutscene029d::CanSkip(btlBossCutscene029d *this)
void btlBossCutscene029d::OnEvent(btl::Package* s64, btlBossActionData_tag*)
{
}
INCLUDE_ASM(_ZN19btlBossCutscene029d8RunEventEv); // __int64 btlBossCutscene029d::RunEvent(btlBossCutscene029d *this)
INCLUDE_ASM(_ZN19btlBossCutscene029d14CreateCutsceneEP26btlBossCutscene029dArg_tag); // void btlBossCutscene029d::CreateCutscene(btlBossCutscene029d *this, btlBossCutscene029dActions *a2)
INCLUDE_ASM(_ZN19btlBossCutscene029dD0Ev); // void btlBossCutscene029d::~btlBossCutscene029d(btlBossCleanupObject *)
s64 btlBossCutscene029d::IsBoss()
{
    return 1;
}
