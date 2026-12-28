#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_2.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

void gfdDevFileCancelDefault(gfdDevFileEntry *pEntry)
{
    gfdGlobal *pGlobal = &gfdGlb;

    gfdMutexLock(&pGlobal->gfdDevFileMutex);
    if (gfdAtomicDecrement(&pEntry->useCount) == 0)
    {
        pEntry->flags |= 4;
    }
    gfdMutexUnlock(&pGlobal->gfdDevFileMutex);
}

INCLUDE_ASM(gfdDevFileExistDefault);
void gfdDevFontInitialize()
{
}

void gfdDevNop0()
{
}

void gfdDevNop1()
{
}
