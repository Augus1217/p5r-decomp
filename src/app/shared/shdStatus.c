#include "include_asm.h"
#include "app/shared/shdStatus.h"

INCLUDE_ASM(shdInitStatusDispData); // __int64 shdInitStatusDispData(shdStatusDispItem *)
INCLUDE_ASM(shdStatusSetData); // void shdStatusSetData(shdStatusDispItem *status, __int16 id)
INCLUDE_ASM(shdWantedExpPanelStart); // __int64 shdWantedExpPanelStart(gfdTask *, char, unsigned int, char)
INCLUDE_ASM(btlResultGetExpRun); // __int64 btlResultGetExpRun(gfdTask *)
INCLUDE_ASM(sndSprWorkDestroy); // __int64 sndSprWorkDestroy(gfdTask *)
INCLUDE_ASM(btlWantedProcIsOver); // __int64 btlWantedProcIsOver()
