#include "include_asm.h"
#include "app/mission/msnExecute.h"

INCLUDE_ASM(msnExecuteStart); // gfdTask_tag *msnExecuteStart()
INCLUDE_ASM(msnExecuteProc); // __int64 msnExecuteProc(msnExecuteStage_tag *, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(msnExecuteDell); // void msnExecuteDell(gfdTask_tag *id)
INCLUDE_ASM(endMsnExecute); // void endMsnExecute()
INCLUDE_ASM(checkMsnExecute); // char checkMsnExecute()
INCLUDE_ASM(msnExecuteRenderCallback); // void msnExecuteRenderCallback(void *pData, msnExecuteDrawWork_tag *)
