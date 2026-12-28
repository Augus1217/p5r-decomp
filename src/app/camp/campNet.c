#include "include_asm.h"
#include "app/camp/campNet.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/pad/padManager.h"
#include "app/event/evtFileCache.h"
#include "app/field/fldScriptCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/btlDungeon.h"

INCLUDE_ASM(campNetMatchStart);
INCLUDE_ASM(gfdWaitTaskUpdate);
s64 campNetMatchTaskFree(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

#ifdef NON_MATCHING
// 2/28 words differ
void campNetMatchUpdateState(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");

    if (pTask != NULL)
    {
        s32 *pWork = (s32 *)pTask->workData;

        pWork[0] = 0;
        switch (pWork[1])
        {
        case 1:
        case 2:
            pWork[0] = 4;
            break;
        case 0:
            if (gameIsSaveEnabled())
            {
                pWork[1] = 4;
            }
            break;
        }
    }
}
#else
INCLUDE_ASM(campNetMatchUpdateState);
#endif

#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *campNetMatchSetWait(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");
    if (pTask != NULL)
    {
        u32 *pWork = (u32 *)pTask->workData;
        switch (pWork[1])
        {
        case 1:
        case 2:
            if (pWork[0] & 4)
            {
                pWork[0] &= ~4;
            }
            break;
        case 4:
        case 5:
            pWork[0] |= 1;
            break;
        case 0:
            pWork[0] = (pWork[0] & ~4) | 1;
            break;
        }
        pWork[0] &= ~2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *campNetMatchSetWait(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");

    if (pTask != NULL)
    {
        u32 *pWork = (u32 *)pTask->workData;

        switch (pWork[1])
        {
        case 1:
        case 2:
            if (pWork[0] & 4)
            {
                pWork[0] &= ~4;
            }
            break;
        case 4:
        case 5:
            pWork[0] |= 1;
            break;
        case 0:
            pWork[0] = (pWork[0] & ~4) | 1;
            break;
        }
        pWork[0] &= ~2;
    }
    return pTask;
}
#else
INCLUDE_ASM(campNetMatchSetWait);
#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
s32 campNetMatchPoll(void)
{
    gfdTaskFindByName("GAME_NET_MATCH");
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
s32 campNetMatchPoll(void)
{
    gfdTaskFindByName("GAME_NET_MATCH");
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
s32 campNetMatchPoll(void)
{
    gfdTaskFindByName("GAME_NET_MATCH");
    return 1;
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
s32 campNetMatchPoll(void)
{
    gfdTaskFindByName("GAME_NET_MATCH");
    return 1;
}
#else
INCLUDE_ASM(campNetMatchPoll);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *cmpMainSyncToTop(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");
    if (pTask != NULL)
    {
        u32 *pWork = (u32 *)pTask->workData;
        switch (pWork[1])
        {
        case 1:
        case 2:
            pWork[0] |= 4;
            break;
        case 4:
        case 5:
            if (pWork[0] & 1)
            {
                pWork[0] &= ~1;
            }
            break;
        case 0:
            pWork[0] = (pWork[0] & ~1) | 4;
            break;
        }
        pWork[0] &= ~2;
    }
    return pTask;
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *cmpMainSyncToTop(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");

    if (pTask != NULL)
    {
        u32 *pWork = (u32 *)pTask->workData;

        switch (pWork[1])
        {
        case 1:
        case 2:
            pWork[0] |= 4;
            break;
        case 4:
        case 5:
            if (pWork[0] & 1)
            {
                pWork[0] &= ~1;
            }
            break;
        case 0:
            pWork[0] = (pWork[0] & ~1) | 4;
            break;
        }
        pWork[0] &= ~2;
    }
    return pTask;
}
#else
INCLUDE_ASM(cmpMainSyncToTop);
#endif

#endif

#ifdef NON_MATCHING
// 12/20 words differ
bool campNetMatchIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");
    if (pTask != NULL)
    {
        u32 state = ((u32 *)pTask->workData)[1] - 1;
        if (state < 5)
        {
            return (state & 0x1F) == 2;
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
bool campNetMatchIsReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_NET_MATCH");

    if (pTask != NULL)
    {
        switch (((s32 *)pTask->workData)[1])
        {
        case 1:
        case 2:
        case 4:
        case 5:
            return false;
        case 3:
            return true;
        }
    }
    return true;
}
#else
INCLUDE_ASM(campNetMatchIsReady);
#endif

#endif

INCLUDE_ASM(gameSequenceUpdate);
void campFadeTaskFree(gfdTask *pTask)
{
    void *pWork = pTask->workData;
    if (campPendingFadeUnit != NULL)
    {
        u16 *pFlags = (u16 *)campPendingFadeUnit->workData;
        *pFlags |= 1;
        campPendingFadeUnit = NULL;
    }
    GetFadeState();
    gfdMemFree(pWork);
}

#ifdef NON_MATCHING
// 14/27 words differ
s64 titleSequenceStart(void)
{
    evtEnableFileCache();
    fldScriptSyncTitleFlag();
    void *pWork = gfdMemCalloc(1, 32);
    if (pWork)
    {
        return (s64)gfdTaskStartCore(NULL, "GAME_SEQUENCE", 16, 0, 0, 0, gameSequenceUpdate, NULL, campFadeTaskFree, pWork, NULL);
    }
    return (s64)pWork;
}

#else
INCLUDE_ASM(titleSequenceStart);
#endif

#ifdef NON_MATCHING
// 2/9 words differ
s64 titleSequenceCheck(void)
{
    return gfdTaskFindByName("GAME_SEQUENCE") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s64 titleSequenceCheck(void)
{
    return gfdTaskFindByName("GAME_SEQUENCE") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s64 titleSequenceCheck(void)
{
    return gfdTaskFindByName("GAME_SEQUENCE") != NULL;
}

#else
INCLUDE_ASM(titleSequenceCheck);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/10 words differ
s64 campSequenceKill(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_SEQUENCE");

    if (pTask)
    {
        gfdTaskKill(pTask);
    }
    return (s64)pTask;
}

#else
INCLUDE_ASM(campSequenceKill);
#endif

INCLUDE_ASM(cmpCheckAnyInputHold);
INCLUDE_ASM(campNetSequenceStart);
INCLUDE_ASM(cmpRootStateUpdate);
s64 campNetSequenceFree(gfdTask *pTask)
{
    gfdTask_tag_50_t *pWork;

    gfdMemFree(pTask->workData);
    pWork = pTask->pWork;
    if (pWork)
    {
        return ((s64(*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
    }
    return 0;
}

s32 campNetSequenceIsFinished(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_SEQUENCE_NEWTORK");

    if (pTask == NULL)
    {
        return 1;
    }
    return ((s16 *)pTask->workData)[2] > 13;
}

gfdTask *campNetSequenceSetPos(s32 posX, s32 posY)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_SEQUENCE_NEWTORK");
    if (pTask != NULL)
    {
        f32 *pWork = (f32 *)pTask->workData;
        pWork[2] = (f32)posX;
        pWork[3] = (f32)posY;
        ((u32 *)pWork)[0] |= 0x10;
    }
    return pTask;
}
