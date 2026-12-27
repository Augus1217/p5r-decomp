#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(gfdAssetRecordNew);
INCLUDE_ASM(gfdAssetCreateFromMemory);
void gfdAssetReleaseDelayed(gfdAsset *asset)
{
    gfdAssetReleaseInside(asset, gfdDelayedProcGetDelayFrame());
}

INCLUDE_ASM(gfdAssetReleaseInside);
void gfdAssetRelease(gfdAsset *pAsset)
{
    gfdAssetReleaseInside(pAsset, gfdDelayedProcGetDelayForceFrame());
}

#ifdef NON_MATCHING
// 2/36 words differ
gfdAssetRecord *gfdAssetFindByName(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    while (pAsset)
    {
        const char *pName = (const char *)pAsset->name.string;
        if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
        {
            break;
        }
        pAsset = pAsset->next;
    }
    gfdMutexUnlock(pMutex);
    return (gfdAssetRecord *)pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAssetRecord *gfdAssetFindByName(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    while (pAsset)
    {
        const char *pName = (const char *)pAsset->name.string;
        if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
        {
            break;
        }
        pAsset = pAsset->next;
    }
    gfdMutexUnlock(pMutex);
    return (gfdAssetRecord *)pAsset;
}
#else
INCLUDE_ASM(gfdAssetFindByName);
#endif

#endif

#ifdef NON_MATCHING
// 2/36 words differ
gfdAssetRecord *gfdAssetFindByNameRef(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    if (pAsset)
    {
        while (1)
        {
            const char *pName = (const char *)pAsset->name.string;
            if (pName)
            {
                if (length == (u32)pAsset->length && !j_strcmp_got(pName, name))
                {
                    break;
                }
            }
            pAsset = pAsset->next;
            if (!pAsset)
            {
                goto done;
            }
        }
        gfdAtomicIncrement(&pAsset->ref.count);
    }
done:
    gfdMutexUnlock(pMutex);
    return (gfdAssetRecord *)pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAssetRecord *gfdAssetFindByNameRef(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    while (pAsset)
    {
        const char *pName = (const char *)pAsset->name.string;
        if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
        {
            gfdAtomicIncrement(&pAsset->ref.count);
            break;
        }
        pAsset = pAsset->next;
    }
    gfdMutexUnlock(pMutex);
    return (gfdAssetRecord *)pAsset;
}
#else
INCLUDE_ASM(gfdAssetFindByNameRef);
#endif

#endif

INCLUDE_ASM(gfdAssetStreamRead);
INCLUDE_ASM(gfdAssetStreamWrite);
INCLUDE_ASM(gfdAssetCloneHandle);
INCLUDE_ASM(gfdAssetReleaseHandle);
INCLUDE_ASM(gfdAssetRecordDestroy);
