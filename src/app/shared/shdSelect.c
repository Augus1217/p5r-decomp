#include "include_asm.h"
#include "app/shared/shdSelect.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/fldBank.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpUi.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/facility/fclScriptChat.h"

INCLUDE_ASM(shdSelectRelease);
INCLUDE_ASM(shdSelectInit);
u32 *shdSelectBaseDestruct(shdSelectBase *pBase)
{
    utlRefCounted2 *pRefObj;
    utlRefCounted2 *pRefItem;
    utlRefCounted2 *pRefSel;
    utlRefCounted2 *pTail;
    utlRefCounted2 *pItem;
    utlRefCounted2 *pObj;

    pBase->pVtable = (s64)&shdSelectBaseVtable[2];
    pRefObj = (utlRefCounted2 *)pBase->pRefObj;
    pBase->pRefObj = 0;
    if (pRefObj != NULL)
    {
        utlRefCountedRelease(pRefObj);
    }
    pRefItem = (utlRefCounted2 *)pBase->pRefItem;
    pBase->isActive = 0;
    pBase->pRefItem = 0;
    if (pRefItem != NULL)
    {
        utlRefCountedRelease(pRefItem);
    }
    pRefSel = (utlRefCounted2 *)pBase->pRefSel;
    pBase->isLocked = 0;
    pBase->pRefSel = 0;
    if (pRefSel != NULL)
    {
        utlRefCountedRelease(pRefSel);
        pTail = (utlRefCounted2 *)pBase->pRefSel;
        if (pTail != NULL)
        {
            utlRefCountedRelease(pTail);
        }
    }
    pItem = (utlRefCounted2 *)pBase->pRefItem;
    if (pItem != NULL)
    {
        utlRefCountedRelease(pItem);
    }
    pObj = (utlRefCounted2 *)pBase->pRefObj;
    if (pObj != NULL)
    {
        return utlRefCountedRelease(pObj);
    }
    return NULL;
}

INCLUDE_ASM(shdSelectDeleteThis);
INCLUDE_ASM(shdSelectLoadHelpButtons);
INCLUDE_ASM(shdSelectCalcItemUv);
#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetSubIndex(void)
{
    gfdTask_tag_48_t *pWork = gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;

    if (pWork != NULL)
    {
        return ((shdSelectGenericParam *)pWork)->listCount;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetSubIndex(void)
{
    shdSelectGenericParam *pParam;

    pParam = (shdSelectGenericParam *)gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;
    if (pParam != NULL)
    {
        return pParam->listCount;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetSubIndex(void)
{
    shdSelectGenericParam *pParam;

    pParam = (shdSelectGenericParam *)gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;
    if (pParam != NULL)
    {
        return pParam->listCount;
    }
    return -1;
}
#else
INCLUDE_ASM(shdGenericSelectGetSubIndex);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetIndex(void)
{
    gfdTask_tag_48_t *pWork = gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;

    if (pWork != NULL)
    {
        return ((shdSelectGenericParam *)pWork)->count;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetIndex(void)
{
    shdSelectGenericParam *pParam;

    pParam = (shdSelectGenericParam *)gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;
    if (pParam != NULL)
    {
        return pParam->count;
    }
    return -1;
}

#else
#ifdef NON_MATCHING
// 2/13 words differ
s32 shdGenericSelectGetIndex(void)
{
    shdSelectGenericParam *pParam;

    pParam = (shdSelectGenericParam *)gfdTaskFindByName("GENERIC_SELECT_DRAW")->workData;
    if (pParam != NULL)
    {
        return pParam->count;
    }
    return -1;
}
#else
INCLUDE_ASM(shdGenericSelectGetIndex);
#endif

#endif

#endif

INCLUDE_ASM(shdSelectSetRectFromSprite);
INCLUDE_ASM(shdSelectGenericInit);
INCLUDE_ASM(shdSelectGenericSetCursor);
INCLUDE_ASM(scrSelectGenericStart);
INCLUDE_ASM(shdCampSharedTaskUpdate);
void shdSelectMenuTaskDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *pData;
    gfdTask_tag_50_t *pWork;
    void *pType;

    pData = pTask->workData;
    if (pData->elapsedTicks != 0)
    {
        sprDestroyHandle__((sprWork_s *)pData->elapsedTicks);
        pData->elapsedTicks = 0;
    }
    gfdMemFree(pData);
    pWork = pTask->pWork;
    if (pWork != NULL)
    {
        pType = ((void *(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
        while (pType != NULL)
        {
            if (pType == shdSelectMenuData)
            {
                ((void (*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
                return;
            }
            pType = *(void **)pType;
        }
    }
}

bool shdSelectMenuIsStateOpen(gfdTask *pTask)
{
    return ((shdParticleState *)pTask->workData)->unk2 > 1;
}

INCLUDE_ASM(shdSelectMenuSetFlags);
bool shdSelectMenuIsStateClosing(gfdTask *pTask)
{
    return ((shdParticleState *)pTask->workData)->unk2 > 3;
}

INCLUDE_ASM(shdSelectMenuSetScroll);
INCLUDE_ASM(shdSelectMenuSetEnable);
INCLUDE_ASM(shdSelectMenuRequestClose);
INCLUDE_ASM(shdSelectMenuRequestCancel);
INCLUDE_ASM(scrSelectGenericIsEnd);
#ifdef NON_MATCHING
// 6/7 words differ
void fclBankManagerSetNoRelease(itfBankManagerFlagRef *pRef, char bNoRelease)
{
    u16 *flags = pRef->pFlags;
    u16 value = 0;

    if (bNoRelease & 1)
    {
        value = 128;
    }
    *flags = (*flags & 0xFF7F) | value;
}

#else
INCLUDE_ASM(fclBankManagerSetNoRelease);
#endif
