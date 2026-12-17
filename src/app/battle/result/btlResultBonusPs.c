#include "include_asm.h"
#include "app/battle/result/btlResultBonusPs.h"

INCLUDE_ASM(btlResultBonusPsStart); // __int64 btlResultBonusPsStart(gfdTask_tag *)
INCLUDE_ASM(btlResultBonusPs_run_update); // __int64 btlResultBonusPs_run_update(btlResultBonusPsUpdateArg_tag *, float a2, __int64 a3, char *a4, __int64 a5)
INCLUDE_ASM(btlResultBonusPsFreeWork); // __int64 btlResultBonusPsFreeWork(gfdTask_tag *)
INCLUDE_ASM(btlResultBonusSetPhase); // void btlResultBonusSetPhase(btlResultExitContext_tag *)
INCLUDE_ASM(btlResultBonusIsHidden); // __int64 btlResultBonusIsHidden(btlResultBonusStateArg_tag *)
INCLUDE_ASM(btlResultBonusPsRender); // void btlResultBonusPsRender(void *a_pData, btlResultBonusPsRenderArg_tag *)
INCLUDE_ASM(btlResultAddEvent); // _DWORD *btlResultAddEvent(btlResultData_tag *, int)
