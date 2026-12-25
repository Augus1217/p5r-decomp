#include "include_asm.h"
#include "app/battle/boss/btlBossUnitFlag.h"
#include "app/battle/btlAction_types.h"

#ifdef NON_MATCHING
// 4/14 words differ
void btlBossUnitFlag::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    pkg->m_Flags.m_unkEncount = 2 | pkg->m_Flags.m_unkEncount;
}

#else
#ifdef NON_MATCHING
// 4/14 words differ
void btlBossUnitFlag::Initialize(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::Initialize(pkg);
    btl::Flags &flags = pkg->m_Flags;
    u32 enc = flags.m_unkEncount;
    flags.m_unkEncount = enc | 2;
}
#else
INCLUDE_ASM(_ZN15btlBossUnitFlag10InitializeEPN3btl7PackageE);
#endif

#endif

void btlBossUnitFlag::CreateFormationFilename(btl::Package *pkg)
{
    ((btl::Boss *)this)->btl::Boss::CreateFormationFilename(pkg);
    pkg->m_Flags.m_unkEncount &= ~2;
}

INCLUDE_ASM(_ZN15btlBossUnitFlag10SetupUnitsEP24btlBossSetupUnitsArg_tag);
INCLUDE_ASM(_ZN15btlBossUnitFlag15IsSpecialBattleEv);
INCLUDE_ASM(_ZN15btlBossUnitFlag12IsTargetHeroElP26btlBossIsTargetHeroArg_tag);
INCLUDE_ASM(_ZN15btlBossUnitFlag10ResetUnitsEP24btlBossResetUnitsArg_tag);
INCLUDE_ASM(_ZN15btlBossUnitFlag9SortOrderEv);
INCLUDE_ASM(_ZN15btlBossUnitFlagD0Ev);
s64 btlBossUnitFlag::IsNormalBattle()
{
    return 1;
}
