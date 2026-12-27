#include "include_asm.h"
#include "app/battle/boss/btlBoss_BossBattle.h"

void btl::boss::BossBattle::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    pkg->m_Flags.LookAt = 0;
}

INCLUDE_ASM(_ZN3btl4boss10BossBattle9SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss10BossBattle7OnResetEv);
INCLUDE_ASM(_ZN3btl4boss10BossBattle16ExecuteEventProcEPNS_7PackageEP22btlBossActionParam_tag);
INCLUDE_ASM(_ZN3btl4boss10BossBattle16ExecuteDeathProcEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss10BossBattle14CreateCutsceneEP22btlBossCutsceneArg_tag);
INCLUDE_ASM(_ZN3btl4boss10BossBattle7IsReadyEv);
INCLUDE_ASM(_ZN3btl4boss10BossBattleD0Ev);
INCLUDE_ASM(_ZN3btl4boss10BossBattle8GetStateEv);
