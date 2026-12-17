#include "include_asm.h"
#include "app/field/fldEnemyExt.h"

INCLUDE_ASM(fldEnemyResetEvent); // void fldEnemyResetEvent(fldEnemySummonEvent_tag *)
INCLUDE_ASM(fldEnemySetHold); // void fldEnemySetHold(fldEnemyHoldStatus_tag *)
INCLUDE_ASM(fldEnemySetPathFlag); // void fldEnemySetPathFlag(fldEnemyPathStatus_tag *, char)
INCLUDE_ASM(fldEnemySetLock); // void fldEnemySetLock(fldEnemyLockStatus_tag *)
INCLUDE_ASM(fldEnemyReleaseTask); // __int64 fldEnemyReleaseTask(fldEnemyTask_tag *)
INCLUDE_ASM(fldEnemyCreateUnit); // __int64 fldEnemyCreateUnit(fldUnitTurnTarget_tag *)
