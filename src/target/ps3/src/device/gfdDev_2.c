#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_2.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 21/24 words differ
void gfdDevFileCancelDefault(gfdDevFileCancelReq *a0)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdDevFileEntry *pEntry = (gfdDevFileEntry *)a0;

    gfdMutexLock((u32 *)&pSys->pad2D40);
    if (!gfdAtomicDecrement(&pEntry->useCount))
    {
        a0->flags |= 4;
    }
    gfdMutexUnlock((u32 *)&pSys->pad2D40);
}

#else
#ifdef NON_MATCHING
// 21/24 words differ
void gfdDevFileCancelDefault(gfdDevFileCancelReq *a0)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdDevFileEntry *pEntry = (gfdDevFileEntry *)a0;

    gfdMutexLock((u32 *)&pSys->pad2D40[0]);
    if (gfdAtomicDecrement(&pEntry->useCount) == 0)
    {
        a0->flags |= 4;
    }
    gfdMutexUnlock((u32 *)&pSys->pad2D40[0]);
}

#else
#ifdef NON_MATCHING
// 21/24 words differ
void gfdDevFileCancelDefault(gfdDevFileCancelReq *a0)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdDevFileEntry *pEntry = (gfdDevFileEntry *)a0;

    gfdMutexLock((u32 *)pSys->pad2D40);
    if (!gfdAtomicDecrement(&pEntry->useCount))
    {
        a0->flags |= 4;
    }
    gfdMutexUnlock((u32 *)pSys->pad2D40);
}

#else
#ifdef NON_MATCHING
// 21/24 words differ
void gfdDevFileCancelDefault(gfdDevFileCancelReq *a0)
{
    gfdGlobal *pSys = appResrcSysBase;
    gfdDevFileEntry *pEntry = (gfdDevFileEntry *)a0;

    gfdMutexLock((u32 *)pSys->pad2D40);
    if (gfdAtomicDecrement(&pEntry->useCount) == 0) {
        pEntry->flags |= 4;
    }
    gfdMutexUnlock((u32 *)pSys->pad2D40);
}
#else
INCLUDE_ASM(gfdDevFileCancelDefault);
#endif

#endif

#endif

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
