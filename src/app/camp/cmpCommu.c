#include "include_asm.h"
#include "app/camp/cmpCommu.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/cldGood.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpCampCommuDrawLineup);
INCLUDE_ASM(cmpCommuWorkInit);
INCLUDE_ASM(cmpCommuInitSpark);
INCLUDE_ASM(cmpChgActionCampCommu);
INCLUDE_ASM(cmpCommuSetCursorIndex);
INCLUDE_ASM(cmpCommuQuestWorkSetEffect);
INCLUDE_ASM(cmpCommuResetEntryA);
INCLUDE_ASM(cmpCommuResetEntryB);
INCLUDE_ASM(cmpCommuUpdateQuestSlot);
INCLUDE_ASM(cmpCommuTryLatch);
INCLUDE_ASM(cmpUpdateForceCampCommu);
INCLUDE_ASM(cmpAnimSyncCampCommu);
void cmpDestroyCampCommu(cmpCommuWork *pWork)
{
    cmpMiscQuestClear *pClear = (cmpMiscQuestClear *)&pWork->unk0[24];

    pWork->frame = 0;
    cmpMiscClearMarkedQuests(pClear);
    if (pWork->pBuf)
    {
        gfdMemFree((void *)pWork->pBuf);
        pWork->pBuf = 0;
    }
    if (pWork->pTask)
    {
        gfdMemFree((void *)pWork->pTask);
        pWork->pTask = 0;
    }
    if (pWork->pRes)
    {
        gfdMemFree((void *)pWork->pRes);
        pWork->pRes = 0;
    }
    cldGoodGaugeKill();
}

INCLUDE_ASM(cmpMiscClearMarkedQuests);
INCLUDE_ASM(cmpCommuOpenQuestList);
INCLUDE_ASM(cmpQuestListTaskUpdate);
#ifdef NON_MATCHING
// 13/76 words differ
void **cmpMiscTaskDestroy(gfdTask *pTask)
{
    cmpCommuWork *pData = (cmpCommuWork *)pTask->workData;
    gfdTask_tag_50_t *pWork;
    void **pType;

    cmpMiscClearMarkedQuests((cmpMiscQuestClear *)&pData->unk0[24]);
    if (pData->pBuf)
    {
        gfdMemFree((void *)pData->pBuf);
        pData->pBuf = 0;
    }
    if (pData->pTask)
    {
        gfdMemFree((void *)pData->pTask);
        pData->pTask = 0;
    }
    if (pData->pRes)
    {
        gfdMemFree((void *)pData->pRes);
        pData->pRes = 0;
    }
    gfdMemFree(pData);
    pWork = pTask->pWork;
    if (pWork == NULL)
    {
        return NULL;
    }
    pType = pWork->pVtbl->pGet(pWork);
    while (pType != NULL)
    {
        if (pType == cmpMiscListEnd)
        {
            pWork->pVtbl->pRun(pWork);
            return NULL;
        }
        pType = (void **)*pType;
    }
    return NULL;
}
#else
INCLUDE_ASM(cmpMiscTaskDestroy);
#endif
