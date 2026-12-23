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
void cmpDestroyCampCommu(cmpCommuWork *a0)
{
    cmpMiscQuestClear *pClear = (cmpMiscQuestClear *)&a0->unk0[24];

    a0->frame = 0;
    cmpMiscClearMarkedQuests(pClear);
    if (a0->pBuf)
    {
        gfdMemFree((void *)a0->pBuf);
        a0->pBuf = 0;
    }
    if (a0->pTask)
    {
        gfdMemFree((void *)a0->pTask);
        a0->pTask = 0;
    }
    if (a0->pRes)
    {
        gfdMemFree((void *)a0->pRes);
        a0->pRes = 0;
    }
    cldGoodGaugeKill();
}

INCLUDE_ASM(cmpMiscClearMarkedQuests);
INCLUDE_ASM(cmpCommuOpenQuestList);
INCLUDE_ASM(cmpQuestListTaskUpdate);
INCLUDE_ASM(cmpMiscTaskDestroy);
