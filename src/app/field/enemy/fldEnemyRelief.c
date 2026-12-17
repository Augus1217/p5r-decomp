#include "include_asm.h"
#include "app/field/enemy/fldEnemyRelief.h"

INCLUDE_ASM(fldEnemyReliefTerm); // void fldEnemyReliefTerm(fldEmyInfo_tag *pEmyInfo)
INCLUDE_ASM(fldFlagGet); // __int64 fldFlagGet(fldFlagQueryCtx_tag *)
INCLUDE_ASM(fldEnemyCheckLeaveMode); // __int64 fldEnemyCheckLeaveMode(fldEmyBaseStateUnit_tag *a1)
INCLUDE_ASM(fldEmyOtherCheckSearchFsmState); // bool fldEmyOtherCheckSearchFsmState(fldEmyBaseStateUnit_tag *a1)
INCLUDE_ASM(fldEnemyReliefCheckEncountHit); // __int64 fldEnemyReliefCheckEncountHit(fldUnit_tag *a1)
