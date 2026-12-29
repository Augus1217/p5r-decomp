#include "include_asm.h"
#include "app/device/appPak.h"
#include "lib/cri/CriFsMain/crifs_loader.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMem.h"
#include "app/event/evtFileCache.h"
#include "app/device/pakFile.h"
#include "target/core/src/animation/gfdAnimationKey.h"

INCLUDE_ASM(appPakFileGetLoadState);

void gameTitleStubNop()
{
}

s32 cmpPressAnyGetLayout()
{
    return 1;
}

void gameAppUpdateStubA()
{
}

void gameAppUpdateStubB()
{
}

void appPakEmptyStub()
{
}

INCLUDE_ASM(appPakSlotAcquire);
INCLUDE_ASM(appPakSlotTryReserve);
INCLUDE_ASM(appPakFileSlotStart);
INCLUDE_ASM(appPakFileBusyBegin);
INCLUDE_ASM(appPakFileSlotEnd);

void appPakReadNoop()
{
}

INCLUDE_ASM(appPakLoadThreadMain);
#ifdef NON_MATCHING
// 1/44 words differ
void appPakRequestUpdateLoad(appPakLoadRequestNode *pNode)
{
    s32 status;

    criFsLoader_GetStatus((CriFsLoaderObjTag *)pNode->pLoader, &status);
    switch (status)
    {
    case 2:
        gfdSemaphoreWait((s64)pakFileSemaphore, 0);
        pNode->pCacheNode = evtFileCacheAlloc(appGetEvtFileCache(), pNode->name, pNode->pData,
                                              (u32)pNode->dataSize, (s64)pNode);
        gfdSemaphorePost(pakFileSemaphore, 1);
        /* fallthrough */
    case 0:
        pNode->state = 18;
        if (!pNode->isCached)
        {
            appPakFileListAddEntries(pNode);
        }
        pNode->state = 12;
        break;
    case 3:
        pNode->state = 19;
        break;
    }
}

#else
#ifdef NON_MATCHING
// 1/44 words differ
void appPakRequestUpdateLoad(appPakLoadRequestNode *pNode)
{
    s32 status;

    criFsLoader_GetStatus((CriFsLoaderObjTag *)pNode->pLoader, &status);
    switch (status)
    {
    case 2:
        gfdSemaphoreWait((s64)pakFileSemaphore, 0);
        pNode->pCacheNode = evtFileCacheAlloc(appGetEvtFileCache(), pNode->name, pNode->pData,
                                              (u32)pNode->dataSize, (s64)pNode);
        gfdSemaphorePost(pakFileSemaphore, 1);
        /* fallthrough */
    case 0:
        pNode->state = 18;
        if (!pNode->isCached)
        {
            appPakFileListAddEntries(pNode);
        }
        pNode->state = 12;
        break;
    case 3:
        pNode->state = 19;
        break;
    }
}

#else
#ifdef NON_MATCHING
// 1/44 words differ
void appPakRequestUpdateLoad(appPakLoadRequestNode *pNode)
{
    s32 status;
    s32 nextState;

    criFsLoader_GetStatus((CriFsLoaderObjTag *)pNode->pLoader, &status);
    if (status != 0)
    {
        if (status == 3)
        {
            nextState = 19;
        }
        else
        {
            if (status != 2)
            {
                return;
            }
            gfdSemaphoreWait((s64)pakFileSemaphore, 0);
            pNode->pCacheNode = evtFileCacheAlloc(appGetEvtFileCache(), pNode->name, pNode->pData, (u32)pNode->dataSize, (s64)pNode);
            gfdSemaphorePost(pakFileSemaphore, 1);
            goto loaded;
        }
    }
    else
    {
    loaded:
        pNode->state = 18;
        if (!pNode->isCached)
        {
            appPakFileListAddEntries(pNode);
        }
        nextState = 12;
    }
    pNode->state = nextState;
}
#else
INCLUDE_ASM(appPakRequestUpdateLoad);
#endif

#endif

#endif

INCLUDE_ASM(appPakFileListAddEntries);
INCLUDE_ASM(appPakFileListAdd);

void appPakInitNoop()
{
}

s32 appPakIsInstalled()
{
    return 1;
}

void appPakUpdateNoop()
{
}

s32 appPakIsDownloading()
{
    return 0;
}

void appPakTermNoop()
{
}
