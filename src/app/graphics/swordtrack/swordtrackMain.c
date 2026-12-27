#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrackMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlList.h"
#include "app/graphics/swordtrack/swordtrack.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlList.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(swordtrackMainCreate);
INCLUDE_ASM(LocalSwordtrackCreate);
void MainSwordtrackShutdownTask(gfdTask *id)
{
    gfdTask_tag_48_t *workData = id->workData;

    gfdMemFree(workData->pWorkPart);
    utlListDestroyHandle__((utlListWork_s *)workData->pTexture);
    workData->pTexture = NULL;
    gfdMemFree(workData);
}

INCLUDE_ASM(SwordtrackUpdateTask_0);
INCLUDE_ASM(SwordtrackShutdownTask_0);
void *swordtrackMainGetDataClone(swordtrackMainWork2 *pWork, s32 *pSize)
{
    swordtrackDataSource *pSource = pWork->pSource;
    void *pClone = gfdMemAllocCore((u32)pSource->size);

    gfdDevMemCopy(pClone, (const void *)pSource->pSrc, (u32)pSource->size);
    *pSize = pSource->size;
    return pClone;
}

INCLUDE_ASM(swordtrackMainExit);
void swordtrackMainSetFlag(swordtrackMainWork *pWork, bool bVisible)
{
    if (pWork)
    {
        pWork->pTrack->isVisible = bVisible & 1;
    }
}

s32 swordtrackMainGetFlag(swordtrackMainHandle *pHandle)
{
    return pHandle->pEntry->kind;
}

void swordtrackMainGetSnapshot(swordtrackMainSnapshot *pSnapshot, u8 *pOut)
{
    swordtrackIndexEntry *pEntry = (swordtrackIndexEntry *)pSnapshot->pSource;

    *pOut = 0;
    gfdDevMemCopy(&pEntry->valueIdx, pOut, 2);
}

INCLUDE_ASM(swordtrackMainGetTableValue);
INCLUDE_ASM(ListDestructor);
sprState *sprStateInit(sprState *pState)
{
    *pState->pState = 7;
    return pState;
}
