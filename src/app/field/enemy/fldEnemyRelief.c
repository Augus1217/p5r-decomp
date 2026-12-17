#include "include_asm.h"
#include "app/field/enemy/fldEnemyRelief.h"

INCLUDE_ASM(fldEnemyReliefTerm); // void fldEnemyReliefTerm(fldEmyInfo_t *pEmyInfo)
INCLUDE_ASM(fldFlagGet); // __int64 fldFlagGet(fldFlagQueryCtx *)
INCLUDE_ASM(fldEnemyCheckLeaveMode); // __int64 fldEnemyCheckLeaveMode(fldEmyBaseStateUnit *a1)
INCLUDE_ASM(fldEmyOtherCheckSearchFsmState); // bool fldEmyOtherCheckSearchFsmState(fldEmyBaseStateUnit *a1)
INCLUDE_ASM(fldEnemyReliefCheckEncountHit); // __int64 fldEnemyReliefCheckEncountHit(fldUnit_t *a1)
