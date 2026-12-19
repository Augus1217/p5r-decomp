#include "include_asm.h"
#include "app/battle/boss/btlBossUnitFlag.h"

INCLUDE_ASM(_ZN15btlBossUnitFlag10InitializeEPN3btl7PackageE);
INCLUDE_ASM(_ZN15btlBossUnitFlag23CreateFormationFilenameEPN3btl7PackageE);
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
