#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFiber.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdFiberCreate);
INCLUDE_ASM(gfdFiberWorkerEntry);
INCLUDE_ASM(gfdFiberRelease);
INCLUDE_ASM(gfdFiberJoin);
INCLUDE_ASM(gfdFiberYield);
INCLUDE_ASM(gfdFiberListClear);
INCLUDE_ASM(gfdFiberSchedulerRelease);
INCLUDE_ASM(gfdFiberSchedulerRun);
bool fldIsSysFlagSet(void)
{
    return (appResrcSysBase->sysFlags >> 4) & 1;
}

INCLUDE_ASM(nxFsOpenFile);
INCLUDE_ASM(nxFsCloseFile);
