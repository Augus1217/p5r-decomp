#include "include_asm.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdName.h"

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

gfdAsset *gfdAssetFindByName(const char *name)
{
    gfdGlobal *pGlobal = &gfdGlb;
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


gfdAsset *gfdAssetFindByNameRef(const char *name)
{
    gfdGlobal *pGlobal = &gfdGlb;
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


INCLUDE_ASM(gfdAssetStreamRead);
#ifdef NON_MATCHING
// 2/48 words differ
s32 gfdAssetStreamWrite(gfdStream *pStream, gfdAsset *pAsset)
{
    s32 written = gfdNameStreamWrite(pStream, &pAsset->name);
    written += gfdStreamWriteUInt32(pStream, pAsset->attribute);

    if (pAsset->attribute == 2) {
        u32 type = pAsset->type;
        written += gfdStreamWriteUInt32(pStream, type);
        if (gfdAssetStreamWriteHook) {
            return written + (u32)gfdAssetStreamWriteHook((u64)pStream, type, (u64)pAsset->data, (u32)pAsset->size, (u64)gfdAssetStreamWriteContext);
        }
        written += gfdStreamWriteUInt32(pStream, pAsset->size);
        written += gfdStreamWrite(pStream, pAsset->data, pAsset->size);
    }
    return written;
}

#else
#ifdef NON_MATCHING
// 2/48 words differ
s32 gfdAssetStreamWrite(gfdStream *pStream, gfdAsset *pAsset)
{
    s32 total = gfdNameStreamWrite(pStream, &pAsset->name);
    total += gfdStreamWriteUInt32(pStream, pAsset->attribute);
    if (pAsset->attribute == 2)
    {
        u32 type = pAsset->type;
        total += gfdStreamWriteUInt32(pStream, type);
        if (gfdAssetStreamWriteHook)
        {
            total += (u32)gfdAssetStreamWriteHook((u64)pStream, type, (u64)pAsset->data, (u32)pAsset->size, (u64)gfdAssetStreamWriteContext);
        }
        else
        {
            total += gfdStreamWriteUInt32(pStream, pAsset->size);
            total += gfdStreamWrite(pStream, pAsset->data, pAsset->size);
        }
    }
    return total;
}
#else
INCLUDE_ASM(gfdAssetStreamWrite);
#endif

#endif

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
