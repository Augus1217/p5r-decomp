#include "include_asm.h"
#include "app/field/fldEnemyExt.h"

INCLUDE_ASM(fldEnemyResetEvent); // void fldEnemyResetEvent(fldEnemySummonEvent *)
INCLUDE_ASM(fldEnemySetHold); // void fldEnemySetHold(fldEnemyHoldStatus *)
INCLUDE_ASM(fldEnemySetPathFlag); // void fldEnemySetPathFlag(fldEnemyPathStatus *, char)
INCLUDE_ASM(fldEnemySetLock); // void fldEnemySetLock(fldEnemyLockStatus *)
INCLUDE_ASM(fldEnemyReleaseTask); // __int64 fldEnemyReleaseTask(fldEnemyTask *)
INCLUDE_ASM(fldEnemyCreateUnit); // __int64 fldEnemyCreateUnit(fldUnitTurnTarget *)
