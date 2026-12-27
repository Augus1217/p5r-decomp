#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(gfdAssetRecordNew);
#ifdef NON_MATCHING
// 24/44 words differ
gfdAssetRecord *gfdAssetCreateFromMemory(s32 type, void *data, u32 size, char *name, s64 kind, u32 mode)
{
    gfdAsset *pAsset = (gfdAsset *)gfdAssetRecordNew(type, name, kind, mode);
    if (type)
    {
        pAsset->dirty = 0x80000000;
        if (pAsset->access == 1)
        {
            pAsset->data = gfdMemAllocCore(size);
            gfdDevMemCopy(pAsset->data, data, size);
            pAsset->size = size;
        }
        u64 index = (u32)pAsset->type;
        s64 handle = gfdAssetFunctionTable[index * 5 + 1]((u64)data, size);
        pAsset->handle = (gfdAssetTexInfo *)handle;
        pAsset->dirty &= 0x7fffffff;
    }
    return (gfdAssetRecord *)pAsset;
}

#else
#ifdef NON_MATCHING
// 24/44 words differ
gfdAssetRecord *gfdAssetCreateFromMemory(s32 type, void *data, u32 size, char *name, s64 kind, u32 mode)
{
    gfdAsset *pAsset = (gfdAsset *)gfdAssetRecordNew(type, name, kind, mode);
    if (type)
    {
        pAsset->dirty = 0x80000000;
        if (pAsset->access == 1)
        {
            pAsset->data = gfdMemAllocCore(size);
            gfdDevMemCopy(pAsset->data, data, size);
            pAsset->size = size;
        }
        pAsset->handle = (gfdAssetTexInfo *)gfdAssetFunctionTable[(u32)pAsset->type * 5 + 1]((u64)data, size);
        pAsset->dirty &= 0x7fffffff;
    }
    return (gfdAssetRecord *)pAsset;
}
#else
INCLUDE_ASM(gfdAssetCreateFromMemory);
#endif

#endif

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
gfdAsset *gfdAssetFindByName(const char *name)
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
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByName(const char *name)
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
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByName(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    gfdMutexLock((u32 *)pGlobal->padB20);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    if (pAsset)
    {
        do
        {
            const char *pName = (const char *)pAsset->name.string;
            if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
            {
                break;
            }
            pAsset = pAsset->next;
        } while (pAsset);
    }
    gfdMutexUnlock((u32 *)pGlobal->padB20);
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByName(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    for (; pAsset; pAsset = pAsset->next)
    {
        const char *pName = (const char *)pAsset->name.string;
        if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
        {
            break;
        }
    }
    gfdMutexUnlock(pMutex);
    return pAsset;
}
#else
INCLUDE_ASM(gfdAssetFindByName);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByNameRef(const char *name)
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
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByNameRef(const char *name)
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
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByNameRef(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    if (pAsset)
    {
        do
        {
            const char *pName = (const char *)pAsset->name.string;
            if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
            {
                gfdAtomicIncrement(&pAsset->ref.count);
                break;
            }
            pAsset = pAsset->next;
        } while (pAsset);
    }
    gfdMutexUnlock(pMutex);
    return pAsset;
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
gfdAsset *gfdAssetFindByNameRef(const char *name)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = (u32 *)pGlobal->padB20;
    gfdMutexLock(pMutex);
    size_t length = j_strlen_got(name);
    gfdAsset *pAsset = pGlobal->s_GfdAssetSystem;
    for (; pAsset; pAsset = pAsset->next)
    {
        const char *pName = (const char *)pAsset->name.string;
        if (pName && length == (u32)pAsset->length && !j_strcmp_got(pName, name))
        {
            gfdAtomicIncrement(&pAsset->ref.count);
            break;
        }
    }
    gfdMutexUnlock(pMutex);
    return pAsset;
}
#else
INCLUDE_ASM(gfdAssetFindByNameRef);
#endif

#endif

#endif

#endif

INCLUDE_ASM(gfdAssetStreamRead);
INCLUDE_ASM(gfdAssetStreamWrite);
void *gfdAssetCloneHandle(gfdAsset *pAsset)
{
    u64 type = (u32)pAsset->type;
    if (type)
    {
        return ((void *(*)(void *))gfdAssetFunctionTable[type * 5 + 2])(pAsset->handle);
    }
    return NULL;
}

void gfdAssetReleaseHandle(gfdAsset *pAsset, void *pHandle)
{
    u64 type = (u32)pAsset->type;
    if (type)
    {
        ((void (*)(void *))gfdAssetFunctionTable[type * 5 + 3])(pHandle);
    }
}

void gfdAssetRecordDestroy(gfdName *record)
{
    gfdAsset *pAsset = (gfdAsset *)record;
    u64 type = (u32)pAsset->type;
    if (type)
    {
        ((void (*)(void *))gfdAssetFunctionTable[type * 5 + 3])(pAsset->handle);
    }
    void *data = pAsset->data;
    pAsset->handle = NULL;
    if (data)
    {
        gfdMemFree(data);
    }
    pAsset->data = NULL;
    gfdNameClear(&pAsset->name);
    gfdChipFree(pAsset);
}
