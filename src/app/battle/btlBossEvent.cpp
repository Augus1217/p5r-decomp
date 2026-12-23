#include "include_asm.h"
#include "app/battle/btlBossEvent.h"

#ifdef NON_MATCHING
// 5/18 words differ
void btl::BossEvent::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    *(u16 *)&m_bEventRun = 1;
    m_bEventDone = 0;
    pkg->m_Flags.m_unkEncount = 2 | pkg->m_Flags.m_unkEncount;
}
#else
INCLUDE_ASM(_ZN3btl9BossEvent10InitializeEPNS_7PackageE);
#endif

void btl::BossEvent::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN3btl9BossEvent9SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl9BossEvent20AnalyzeOpenAttributeEP26btlBossUnitUpdateParam_tag);
INCLUDE_ASM(_ZN3btl9BossEvent13CheckUnitProcEPNS_7PackageEP25btlBossEventProcParam_tag);
INCLUDE_ASM(_ZN3btl9BossEvent12SetupActionsEPNS_7PackageEP28btlBossSetupActionsParam_tag);
INCLUDE_ASM(_ZN3btl9BossEvent9CheckDeadEPNS_7PackageEP20btlBossDeadParam_tag);
INCLUDE_ASM(_ZN3btl9BossEvent14CheckUnitEventEPNS_7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl9BossEvent19CreateEventCutsceneEP24btlBossCutsceneParam_tag);
INCLUDE_ASM(_ZN3btl9BossEventD0Ev);
s64 btl::BossEvent::IsTrue()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl9BossEvent7IsFalseEv);
