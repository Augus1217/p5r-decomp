#include "include_asm.h"
#include "app/mission/msnExecute.h"

INCLUDE_ASM(msnExecuteStart); // gfdTask *msnExecuteStart()
INCLUDE_ASM(msnExecuteProc); // __int64 msnExecuteProc(msnExecuteStage *, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(msnExecuteDell); // void msnExecuteDell(gfdTask *id)
INCLUDE_ASM(endMsnExecute); // void endMsnExecute()
INCLUDE_ASM(checkMsnExecute); // char checkMsnExecute()
INCLUDE_ASM(msnExecuteRenderCallback); // void msnExecuteRenderCallback(void *pData, msnExecuteDrawWork *)
