#include "include_asm.h"
#include "app/camp/cmpDrawRate.h"

INCLUDE_ASM(cmpDrawCalcRate); // float cmpDrawCalcRate(float timer, float start, float end, int type)
INCLUDE_ASM(cmpDrawCalcRate2Sin); // float cmpDrawCalcRate2Sin(float timer, float start, float end)
INCLUDE_ASM(cmpDrawCalcRateLoop); // float cmpDrawCalcRateLoop(float timer, float start, float end)
INCLUDE_ASM(cmpAdvanceByFrameTime); // bool cmpAdvanceByFrameTime(float *a1, float a2, float a3)
INCLUDE_ASM(cmpFlagsTest); // bool cmpFlagsTest(_DWORD *a1, int a2)
