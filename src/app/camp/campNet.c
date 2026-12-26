#include "include_asm.h"
#include "app/camp/campNet.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/pad/padManager.h"
#include "app/event/evtFileCache.h"
#include "app/field/fldScriptCtrl.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(campNetMatchStart);
INCLUDE_ASM(gfdWaitTaskUpdate);
s64 campNetMatchTaskFree(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

INCLUDE_ASM(campNetMatchUpdateState);
INCLUDE_ASM(campNetMatchSetWait);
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

INCLUDE_ASM(cmpMainSyncToTop);
INCLUDE_ASM(campNetMatchIsReady);
INCLUDE_ASM(gameSequenceUpdate);
INCLUDE_ASM(campFadeTaskFree);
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

INCLUDE_ASM(campNetSequenceIsFinished);
INCLUDE_ASM(campNetSequenceSetPos);
