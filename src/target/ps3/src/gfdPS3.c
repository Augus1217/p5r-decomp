#include "include_asm.h"
#include "target/ps3/src/gfdPS3.h"

INCLUDE_ASM(gfdExecute); // __int64 gfdExecute(gfdExecuteParams_tag *)
INCLUDE_ASM(gfdSystemFiberEntry); // int gfdSystemFiberEntry(void *)
INCLUDE_ASM(gfdMainLoopFiberEntry); // int gfdMainLoopFiberEntry(u64 arg)
INCLUDE_ASM(gfdSecondsToTicks); // __int64 gfdSecondsToTicks(double a1)
INCLUDE_ASM(gfdTicksToSeconds); // double gfdTicksToSeconds(__int64 a1)
