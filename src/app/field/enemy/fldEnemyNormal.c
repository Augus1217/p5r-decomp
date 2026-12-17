#include "include_asm.h"
#include "app/field/enemy/fldEnemyNormal.h"

INCLUDE_ASM(fldEnemyNormalInit); // __int64 fldEnemyNormalInit(fldEnemyNormalWork_tag *)
INCLUDE_ASM(fldEnemyNormalSetPause); // void fldEnemyNormalSetPause(fldEmyInfo_tag *pEmyInfo, char flag)
INCLUDE_ASM(fldEnemyIsEscapeSet); // bool fldEnemyIsEscapeSet(fldEnemyEscapeHost_tag *)
INCLUDE_ASM(fldEnemyCheckFsmStateIs23); // __int64 fldEnemyCheckFsmStateIs23(__int64 a1)
INCLUDE_ASM(j_fldEmyMiscCheckLeaveMode); // __int64 j_fldEmyMiscCheckLeaveMode(__int64 a1)
INCLUDE_ASM(j_fldEmyMiscCheckSearchFsmState); // bool j_fldEmyMiscCheckSearchFsmState(__int64 a1)
INCLUDE_ASM(fldEnemyNormalCheckEncountHit); // __int64 fldEnemyNormalCheckEncountHit(fldUnit_tag *a1)
INCLUDE_ASM(fldEmyBaseReleaseTaskIcon); // __int64 fldEmyBaseReleaseTaskIcon(fldEmyBaseOwner_tag *, char)
