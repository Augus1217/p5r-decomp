#include "include_asm.h"
#include "app/camp/campNet.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(campNetMatchStart);
INCLUDE_ASM(gfdWaitTaskUpdate);
INCLUDE_ASM(campNetMatchTaskFree);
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
INCLUDE_ASM(campNetMatchPoll);
#endif

INCLUDE_ASM(cmpMainSyncToTop);
INCLUDE_ASM(campNetMatchIsReady);
INCLUDE_ASM(gameSequenceUpdate);
INCLUDE_ASM(campFadeTaskFree);
INCLUDE_ASM(titleSequenceStart);
#ifdef NON_MATCHING
// 2/9 words differ
s64 titleSequenceCheck(void)
{
    return gfdTaskFindByName("GAME_SEQUENCE") != NULL;
}
#else
INCLUDE_ASM(titleSequenceCheck);
#endif

#ifdef NON_MATCHING
// 2/10 words differ
s64 campSequenceKill(void)
{
    gfdTask *pTask = gfdTaskFindByName("GAME_SEQUENCE");

    if (pTask)
    {
        return gfdTaskKill(pTask);
    }
    return (s64)pTask;
}
#else
INCLUDE_ASM(campSequenceKill);
#endif

INCLUDE_ASM(cmpCheckAnyInputHold);
INCLUDE_ASM(campNetSequenceStart);
INCLUDE_ASM(cmpRootStateUpdate);
INCLUDE_ASM(campNetSequenceFree);
INCLUDE_ASM(campNetSequenceIsFinished);
INCLUDE_ASM(campNetSequenceSetPos);
