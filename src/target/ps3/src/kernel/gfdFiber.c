#include "include_asm.h"
#include "target/ps3/src/kernel/gfdFiber.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/kernel/gfdThread.h"

INCLUDE_ASM(gfdFiberCreate);
INCLUDE_ASM(gfdFiberWorkerEntry);
void gfdFiberRelease(gfdFiberHandle *pFiber)
{
    s32 flags = pFiber->flags;
    if (!(flags & 2)) {
        pFiber->flags = flags | 1;
    }
    gfdFiberJoin(pFiber, NULL);
    j__ZN2nn2os13FinalizeFiberEPNS0_9FiberTypeE_got(pFiber);
    void *pUserData = (void *)pFiber->pUserData;
    if (pUserData) {
        gfdMemFree(pUserData);
    }
    gfdChipFree(pFiber);
}

INCLUDE_ASM(gfdFiberJoin);
INCLUDE_ASM(gfdFiberYield);
INCLUDE_ASM(gfdFiberListClear);
INCLUDE_ASM(gfdFiberSchedulerRelease);
INCLUDE_ASM(gfdFiberSchedulerRun);
bool fldIsSysFlagSet(void)
{
    return (gfdGlb.sysFlags >> 4) & 1;
}

INCLUDE_ASM(nxFsOpenFile);
void nxFsCloseFile(u64 *pFile)
{
    void **ppHandle = (void **)pFile;
    if (j__ZN2nn2fs15GetFileOpenModeENS0_10FileHandleE_got(*ppHandle) & 2) {
        j__ZN2nn2fs9FlushFileENS0_10FileHandleE_got(*ppHandle);
    }
    j__ZN2nn2fs9CloseFileENS0_10FileHandleE_got(*ppHandle);
    gfdChipFree(pFile);
}
