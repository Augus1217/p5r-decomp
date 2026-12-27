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

#ifdef NON_MATCHING
// 6/84 words differ
void cmpMiscClearMarkedQuests(cmpMiscQuestClear *pClear)
{
    s64 i;

    for (i = 0; i < pClear->questNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pQuestList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pQuestList)[i * 2], 1, 0);
        }
    }
    for (i = 0; i < pClear->flagNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pFlagList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pFlagList)[i * 2], 1, 0);
        }
    }
    for (i = 0; i < pClear->eventNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pEventList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pEventList)[i * 2], 1, 0);
        }
    }
}
#else
INCLUDE_ASM(cmpMiscClearMarkedQuests);
#endif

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
#ifdef NON_MATCHING
// 10/44 words differ
void **cmpMiscTaskDestroy(gfdTask *pTask)
{
    cmpCommuWork *pData = (cmpCommuWork *)pTask->workData;
    gfdTask_tag_50_t *pWork;
    void **pResult;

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
    if (pWork)
    {
        pResult = pWork->pVtbl->pGet(pWork);
        if (pResult)
        {
            while (pResult != cmpMiscListEnd)
            {
                pResult = (void **)*pResult;
                if (!pResult)
                    return pResult;
            }
            return ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
        }
    }
    return pResult;
}
#else
INCLUDE_ASM(cmpMiscTaskDestroy);
#endif

#endif
