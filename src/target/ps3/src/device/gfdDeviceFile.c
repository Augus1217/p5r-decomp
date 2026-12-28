#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "app/kernel/fldInput_2.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

void gfdDevFileDefaultReleaseAll(bool sync)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdDevFileEntry *pEntry;

    gfdMutexLock(&pGlobal->gfdDevFileMutex);
    for (pEntry = pGlobal->gfdDevFileListHead; pEntry != NULL; pEntry = pEntry->pNext)
    {
        pEntry->flags |= 2;
    }
    gfdMutexUnlock(&pGlobal->gfdDevFileMutex);
    if (pGlobal->gfdDevFileListHead != NULL && sync)
    {
        do
        {
            gfdSleep(10);
        } while (pGlobal->gfdDevFileListHead != NULL);
    }
}

void gfdDevFileNop()
{
}

INCLUDE_ASM(gfdDevFileSetFunc);
void *gfdDevFileReadAsyncCore(char *pFilename, void *pBuff, s32 size, u32 hint)
{
    return gfdDevFileOpenAsyncFunc((u8 *)pFilename, (s64)pBuff, size, hint);
}

char gfdDevFileCheckEnd(void *pFile)
{
    return gfdDevFileCheckEndCallback((u64)pFile);
}

void gfdDevFileRelease(void *pFile)
{
    if (gfdDevFileCloseFunc) {
        gfdDevFileCloseFunc((s64)pFile);
    }
}

void *gfdDevFileGetData(void *pFile, s32 *pSize)
{
    return (void *)gfdDevFileGetDataFunc(pFile, (u32 *)pSize);
}

void gfdDevFileSync(void *pFile)
{
    gfdDevFileWaitFunc((gfdDevFileDef *)pFile);
}

void gfdDevFileCancel(void *pFile)
{
    if (gfdDevFileCancelCallback) {
        gfdDevFileCancelCallback(pFile);
    }
}

INCLUDE_ASM(gfdDevFileExist);
void gfdDevFileUpdate(void)
{
    if (gfdDevFileUnusedCallback) {
        gfdDevFileUnusedCallback();
    }
}

void gfdFiberSchedulerInitialize(void)
{
    u64 cacheSize;

    cacheSize = 0;
    j__ZN2nn2fs22QueryMountRomCacheSizeEPm_got(&cacheSize);
    gfdDevFileRomCache = (void *)j_gfdRsdxHeapAllocAlign(16, cacheSize);
    j__ZN2nn2fs8MountRomEPKcPvm_got("app0", gfdDevFileRomCache, cacheSize);
}

INCLUDE_ASM(gfdDevFileSystemRelease);
INCLUDE_ASM(gfdDevFileDefaultRelease);
#ifdef NON_MATCHING
// 1/24 words differ
void gfdDevFileReleaseDefault(gfdDevFileReleaseReq *pReq)
{
    gfdGlobal *pGlobal = &gfdGlb;
    gfdDevFileEntry *pEntry = (gfdDevFileEntry *)pReq;

    gfdMutexLock(&pGlobal->gfdDevFileMutex);
    if (gfdAtomicDecrement(&pEntry->refCount) == 0)
    {
        pEntry->flags |= 2;
    }
    gfdMutexUnlock(&pGlobal->gfdDevFileMutex);
}
#else
INCLUDE_ASM(gfdDevFileReleaseDefault);
#endif

s64 gfdDevFileGetDataDefault(gfdOptionalRef *pRef, s32 *pOutHasValue)
{
    if (pOutHasValue) {
        *pOutHasValue = pRef->hasValue;
    }
    return pRef->pValue;
}

void gfdDevFileDefaultSync(gfdDevFileDef *pFile)
{
    u8 *pBase;

    if (pFile->status != 6) {
        pBase = &gfdGlb.sysFlags;
        do {
            gfdSleep(30);
            if (*pBase & 2) {
                gfdYield();
            }
        } while (pFile->status != 6);
    }
}
