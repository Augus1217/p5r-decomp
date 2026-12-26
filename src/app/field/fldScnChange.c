#include "include_asm.h"
#include "app/field/fldScnChange.h"
#include "app/field/fldLocal.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldScnChangeCreate);
INCLUDE_ASM(fldScnChangeUpdate);
INCLUDE_ASM(fldScnChangeShutdown);
INCLUDE_ASM(fldScnChangeCheckReady);
INCLUDE_ASM(fldScnChangeSetColor);
INCLUDE_ASM(fldScnChangeFadeOut);
INCLUDE_ASM(fldScnChangeFadeStep);
INCLUDE_ASM(fldScnChangeFadeInStep);
INCLUDE_ASM(fldScnChangeSyncFade);
INCLUDE_ASM(fldScnChangeCheckEnd);
INCLUDE_ASM(fldScnChangeEnd);
#ifdef NON_MATCHING
// 22/68 words differ
gfdTask *fldLocalGetScnChangeTask(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0) {
        return NULL;
    }
    if (((fldScnChangeState *)fldScnChangeTask->workData)->flags & 4) {
        return NULL;
    }
    return fldScnChangeTask;
}

#else
#ifdef NON_MATCHING
// 22/68 words differ
gfdTask *fldLocalGetScnChangeTask(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0)
    {
        return NULL;
    }
    fldScnChangeState *pState = (fldScnChangeState *)fldScnChangeTask->workData;
    if ((pState->flags & 4) != 0)
    {
        return NULL;
    }
    return fldScnChangeTask;
}

#else
#ifdef NON_MATCHING
// 22/68 words differ
gfdTask *fldLocalGetScnChangeTask(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0)
    {
        return NULL;
    }
    if ((((fldScnChangeState *)fldScnChangeTask->workData)->flags & 4) != 0)
    {
        return NULL;
    }
    return fldScnChangeTask;
}

#else
#ifdef NON_MATCHING
// 22/68 words differ
gfdTask *fldLocalGetScnChangeTask(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0) {
        return NULL;
    }
    fldScnChangeState *pState = (fldScnChangeState *)fldScnChangeTask->workData;
    if ((pState->flags & 4) != 0) {
        return NULL;
    }
    return fldScnChangeTask;
}
#else
INCLUDE_ASM(fldLocalGetScnChangeTask);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldLocalCheckScnChangeEnd);
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldLocalGetScnChangeFadeType(void)
{
    fldScnChangeState *pState;

    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0) {
        return -1;
    }
    if (fldScnChangeTask == NULL) {
        return -1;
    }
    pState = (fldScnChangeState *)fldScnChangeTask->workData;
    if (pState->flags & 4) {
        return -1;
    }
    return (u16)pState->procIndex;
}

#else
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldLocalGetScnChangeFadeType(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0)
    {
        return -1;
    }
    if (fldScnChangeTask == NULL)
    {
        return -1;
    }
    fldScnChangeState *pState = (fldScnChangeState *)fldScnChangeTask->workData;
    if ((pState->flags & 4) != 0)
    {
        return -1;
    }
    return (u16)pState->procIndex;
}

#else
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldLocalGetScnChangeFadeType(void)
{
    fldScnChangeState *pState;
    s32 result;

    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0)
    {
        return -1;
    }
    result = -1;
    if (fldScnChangeTask != NULL)
    {
        pState = (fldScnChangeState *)fldScnChangeTask->workData;
        if ((pState->flags & 4) == 0)
        {
            result = (u16)pState->procIndex;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldLocalGetScnChangeFadeType(void)
{
    if ((fldLocalCheckTaskRun(fldScnChangeTask, fldScnChangeTaskUid) & 1) == 0) {
        return -1;
    }
    s32 result = -1;
    if (fldScnChangeTask != NULL) {
        fldScnChangeState *pState = (fldScnChangeState *)fldScnChangeTask->workData;
        if ((pState->flags & 4) == 0) {
            result = (u16)pState->procIndex;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldLocalGetScnChangeFadeType);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldScnChangeCallSync);
INCLUDE_ASM(fldScnChangeQueryReady);
INCLUDE_ASM(j_fldLocalClearNop);
INCLUDE_ASM(fldCheckAlwaysTrue);
INCLUDE_ASM(fldScnChangePlaySound);
INCLUDE_ASM(fldScnChangeSoundFadeOut);
INCLUDE_ASM(fldScnChangeReqInitLoad);
INCLUDE_ASM(fldDataAllReady);
INCLUDE_ASM(fldFreeWorkDataD);
INCLUDE_ASM(fldScnChangeDrawFade);
INCLUDE_ASM(fldLocalBGSetupStart);
