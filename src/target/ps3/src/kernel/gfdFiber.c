#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFiber.h"

INCLUDE_ASM(gfdFiberCreate);
INCLUDE_ASM(gfdFiberWorkerEntry);
INCLUDE_ASM(gfdFiberRelease);
INCLUDE_ASM(gfdFiberJoin);
INCLUDE_ASM(gfdFiberYield);
INCLUDE_ASM(gfdFiberListClear);
INCLUDE_ASM(gfdFiberSchedulerRelease);
INCLUDE_ASM(gfdFiberSchedulerRun);
INCLUDE_ASM(fldIsSysFlagSet);
INCLUDE_ASM(nxFsOpenFile);
INCLUDE_ASM(nxFsCloseFile);
