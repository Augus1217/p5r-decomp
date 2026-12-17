#include "include_asm.h"
#include "app/community/cmmRapid.h"

INCLUDE_ASM(cmmRapidButtonEventStart); // void cmmRapidButtonEventStart(__int64, int, int, int)
INCLUDE_ASM(cmmRapidButtonTaskUpdate); // __int64 cmmRapidButtonTaskUpdate(gfdTask *, float)
INCLUDE_ASM(cmmRapidButtonTaskDestroy); // __int64 cmmRapidButtonTaskDestroy(gfdTask *)
INCLUDE_ASM(cmmRapidButtonEventGetState); // __int64 cmmRapidButtonEventGetState()
INCLUDE_ASM(cmmRapidButtonDraw); // void cmmRapidButtonDraw(__int64, cmmRapidButtonDrawWork *)
