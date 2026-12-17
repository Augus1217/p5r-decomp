#include "include_asm.h"
#include "app/community/cmmMemory.h"

INCLUDE_ASM(cmmMemoryGameStart); // char *cmmMemoryGameStart(cmmMemoryGameParam_tag *)
INCLUDE_ASM(cmmMemoryGameEventUpdate); // __int64 cmmMemoryGameEventUpdate(gfdTask_tag *, float)
INCLUDE_ASM(cmmMemoryGameEventEnd); // __int64 cmmMemoryGameEventEnd(gfdTask_tag *)
INCLUDE_ASM(cmmMemoryGameGetState); // __int64 cmmMemoryGameGetState()
INCLUDE_ASM(fldDrawHudOverlay); // void fldDrawHudOverlay(__int64, fldHudDrawWork_tag *)
INCLUDE_ASM(cmmMemoryKeyframeEvaluate); // long double cmmMemoryKeyframeEvaluate(char *, __int64, unsigned __int16, float)
INCLUDE_ASM(fldBattingTaskUpdate); // __int64 fldBattingTaskUpdate(__int64, float)
