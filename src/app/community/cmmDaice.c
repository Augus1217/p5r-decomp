#include "include_asm.h"
#include "app/community/cmmDaice.h"

INCLUDE_ASM(cmmDaiceButtonEventStart); // void cmmDaiceButtonEventStart(__int64, int, int, int, int)
INCLUDE_ASM(cmmDaiceButtonEventUpdate); // __int64 cmmDaiceButtonEventUpdate(gfdTask_tag *a1)
INCLUDE_ASM(cmmDaiceButtonEventEnd); // __int64 cmmDaiceButtonEventEnd(gfdTask_tag *)
INCLUDE_ASM(cmmDaiceButtonEventGetState); // __int64 cmmDaiceButtonEventGetState()
INCLUDE_ASM(cmmDaiceButtonGetResult); // __int64 cmmDaiceButtonGetResult(__int64 a1)
INCLUDE_ASM(cmmDaiceButtonEventDraw); // void cmmDaiceButtonEventDraw(__int64, cmmDaiceButtonDrawWork_tag *)
INCLUDE_ASM(cmmDaiceButtonDrawDiceFaces); // void cmmDaiceButtonDrawDiceFaces(cmmDaiceButtonDrawWork_tag *, int, float, float)
