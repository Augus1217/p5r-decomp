#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_2.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 21/24 words differ
void gfdDevFileCancelDefault(gfdDevFileEntry *pEntry)
{
    gfdGlobal *pGlobal = appResrcSysBase;

    gfdMutexLock((u32 *)pGlobal->pad2D40);
    if (gfdAtomicDecrement(&pEntry->useCount) == 0)
    {
        pEntry->flags |= 4;
    }
    gfdMutexUnlock((u32 *)pGlobal->pad2D40);
}
#else
INCLUDE_ASM(gfdDevFileCancelDefault);
#endif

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
