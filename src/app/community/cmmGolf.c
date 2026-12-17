#include "include_asm.h"
#include "app/community/cmmGolf.h"

INCLUDE_ASM(cmmGolfButtonEventStart); // void cmmGolfButtonEventStart(__int64, int, int, int)
INCLUDE_ASM(cmmGolfButtonEventUpdate); // __int64 cmmGolfButtonEventUpdate(gfdTask *)
INCLUDE_ASM(cmmGolfButtonTaskDestroy); // __int64 cmmGolfButtonTaskDestroy(gfdTask *)
INCLUDE_ASM(cmmGolfButtonEventGetState); // __int64 cmmGolfButtonEventGetState()
INCLUDE_ASM(cmmGolfButtonEventDraw); // void cmmGolfButtonEventDraw(__int64, cmmGolfButtonDrawWork *)
