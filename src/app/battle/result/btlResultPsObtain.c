#include "include_asm.h"
#include "app/battle/result/btlResultPsObtain.h"

INCLUDE_ASM(btlResultPsObtainStart); // __int64 btlResultPsObtainStart(gfdTask *)
INCLUDE_ASM(btlResultPSUpdate); // __int64 btlResultPSUpdate(gfdTask *id, float deltaTime)
INCLUDE_ASM(btlResultPSShutdown); // __int64 btlResultPSShutdown(gfdTask *)
INCLUDE_ASM(btlResultPsObtainCheckExist); // __int64 btlResultPsObtainCheckExist(btlResultPsObtainTask *)
INCLUDE_ASM(btlResultPS_run_render); // void btlResultPS_run_render(__int64, btlResultPsRenderArg *)
