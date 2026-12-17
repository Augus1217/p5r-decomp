#include "include_asm.h"
#include "app/battle/result/btlResultData.h"

INCLUDE_ASM(btlResultEventCheck); // char btlResultEventCheck(btlResultData_t *a_pData, unsigned int a_flg)
INCLUDE_ASM(btlResultSetupEvent); // void btlResultSetupEvent(btlResultData_t *a_pData, btlResultGrowth_t *a_pGrowth)
INCLUDE_ASM(btlResultChkBonusUpParam); // unsigned __int8 btlResultChkBonusUpParam(btlResultData_t *a_pData)
INCLUDE_ASM(btlResultChkBonusSkill); // char btlResultChkBonusSkill(btlResultData_t *a_pData)
INCLUDE_ASM(btlResultCalcPersonaGrowthExp); // __int64 btlResultCalcPersonaGrowthExp(btlResultCalcWork *, btlResultData_t *)
INCLUDE_ASM(btlResultGrowthHero); // __int64 btlResultGrowthHero(btlResultGrowthWork *, btlResultData_t *)
INCLUDE_ASM(btlResultGrowthHeroPersona); // void btlResultGrowthHeroPersona(__int64)
INCLUDE_ASM(btlResultGrowthFriendPersona); // __int64 btlResultGrowthFriendPersona(_QWORD, btlResultData_t *)
INCLUDE_ASM(btlResultGrowthBonusPersona); // void btlResultGrowthBonusPersona(btlResultGrowth_t *a_pGrowth, btlResultData_t *a_pData)
INCLUDE_ASM(btlResultGetExpFromLevel); // int btlResultGetExpFromLevel(unsigned __int16 a_nLevel, btlResultData_t *a_pData, unsigned __int16 a_pc)
