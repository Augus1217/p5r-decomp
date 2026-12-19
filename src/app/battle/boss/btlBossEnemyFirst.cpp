#include "include_asm.h"
#include "app/battle/boss/btlBossEnemyFirst.h"

INCLUDE_ASM(_ZN17btlBossEnemyFirst9SortOrderEPN3btl5OrderEPN3gfw11PointerListE);
INCLUDE_ASM(_ZN17btlBossEnemyFirst15IsSpecialBattleEv);
INCLUDE_ASM(_ZN17btlBossEnemyFirst10ResetUnitsEP26btlBossResetSupportArg_tag);
INCLUDE_ASM(_ZN17btlBossEnemyFirst13ResetAllUnitsEv);
INCLUDE_ASM(_ZN17btlBossEnemyFirstD0Ev);
s64 btlBossEnemyFirst::IsNormalBattle()
{
    return 1;
}
