#include "include_asm.h"
#include "app/camp/cmpCommu.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/cldGood.h"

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
INCLUDE_ASM(cmpMiscTaskDestroy);
