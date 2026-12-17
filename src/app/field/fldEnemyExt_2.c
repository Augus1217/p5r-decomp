#include "include_asm.h"
#include "app/field/fldEnemyExt_2.h"

INCLUDE_ASM(fldEnemyListTaskStart); // void fldEnemyListTaskStart(fldEnemyListTaskStart_tag *, __int64, int)
INCLUDE_ASM(fldEnemyListTaskEventProc); // __int64 __usercall fldEnemyListTaskEventProc(fldEnemyListTaskEvent_tag *a1, fldTaskEvent_tag *a2, __int64 a3)
INCLUDE_ASM(fldEnemyListTaskUpdate); // void fldEnemyListTaskUpdate(__int64)
INCLUDE_ASM(fldEnemyListTaskIsClosed); // __int64 fldEnemyListTaskIsClosed(fldMenuTaskState_tag *)
INCLUDE_ASM(fldEnemyListTaskInitEntries); // __int64 fldEnemyListTaskInitEntries(fldEnemyListTaskEntries_tag *)
