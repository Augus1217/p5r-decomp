#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "app/kernel/fldInput_2.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

INCLUDE_ASM(gfdDevFileDefaultReleaseAll);
INCLUDE_ASM(gfdDevFileNop);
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

#ifdef NON_MATCHING
// 2/19 words differ
void gfdFiberSchedulerInitialize(void)
{
    u64 cacheSize;

    cacheSize = 0;
    j__ZN2nn2fs22QueryMountRomCacheSizeEPm_got(&cacheSize);
    gfdDevFileRomCache = (void *)j_gfdRsdxHeapAllocAlign(16, cacheSize);
    j__ZN2nn2fs8MountRomEPKcPvm_got("app0", gfdDevFileRomCache, cacheSize);
}
#else
INCLUDE_ASM(gfdFiberSchedulerInitialize);
#endif

INCLUDE_ASM(gfdDevFileSystemRelease);
INCLUDE_ASM(gfdDevFileDefaultRelease);
INCLUDE_ASM(gfdDevFileReleaseDefault);
s64 gfdDevFileGetDataDefault(gfdOptionalRef *pRef, s32 *pOutHasValue)
{
    if (pOutHasValue) {
        *pOutHasValue = pRef->hasValue;
    }
    return pRef->pValue;
}

#ifdef NON_MATCHING
// 2/22 words differ
void gfdDevFileDefaultSync(gfdDevFileDef *pFile)
{
    u8 *pBase;

    if (pFile->status != 6) {
        pBase = &appResrcSysBase->sysFlags;
        do {
            gfdSleep(30);
            if (*pBase & 2) {
                gfdYield();
            }
        } while (pFile->status != 6);
    }
}
#else
INCLUDE_ASM(gfdDevFileDefaultSync);
#endif
