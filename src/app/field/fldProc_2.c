#include "include_asm.h"
#include "app/field/fldProc_2.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyLocal.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(procSetPause);
INCLUDE_ASM(fldCheckExec);
INCLUDE_ASM(fldProcCheckEnd);
INCLUDE_ASM(fldPanelDisableHide);
INCLUDE_ASM(fldCheckScnChangeReq);
INCLUDE_ASM(fldPCCheckSearchMode);
INCLUDE_ASM(fldTaskSetFloatParam);
INCLUDE_ASM(fldProcStartResidentScript3);
INCLUDE_ASM(timerCheckEnd);
INCLUDE_ASM(fldDngSetBGObj);
#ifdef NON_MATCHING
// 12/27 words differ
s64 fldSubTaskCheckDone(fldSubTask *a0)
{
    if (a0->pTask)
    {
        if (fldLocalCheckTaskRun((gfdTask *)a0->pTask, a0->taskId) & 1)
        {
            return 0;
        }
        a0->taskId = 0;
        a0->pTask = 0;
    }
    return 1;
}
#else
INCLUDE_ASM(fldSubTaskCheckDone);
#endif

INCLUDE_ASM(fldEnemyEncountExec);
INCLUDE_ASM(fldSubTaskCheckEnd);
INCLUDE_ASM(fldLocalTryEncount);
INCLUDE_ASM(battleCheckEnd);
INCLUDE_ASM(hitExec);
INCLUDE_ASM(fldProcUpdateSubTask);
INCLUDE_ASM(npcExec);
INCLUDE_ASM(fldProcNpcCheckEnd);
INCLUDE_ASM(fldProcCheckDoorInteract);
INCLUDE_ASM(fldProcCheckDngEnd);
INCLUDE_ASM(tboxExec);
INCLUDE_ASM(fldProcCheckLocalEnd);
INCLUDE_ASM(fldProcStartSixSenseByHitPos);
#ifdef NON_MATCHING
// 9/17 words differ
s64 fldProcCheckCommonScriptEnd(fldProcCommonScriptWork *a0)
{
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)a0) & 1)
    {
        a0->scriptActive = 0;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldProcCheckCommonScriptEnd);
#endif

INCLUDE_ASM(fldProcStartSixSenseScript);
#ifdef NON_MATCHING
// 9/17 words differ
s64 fldProcCheckCommonScriptDone(fldProcEventWork *a0)
{
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)a0) & 1)
    {
        a0->scriptActive = 0;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldProcCheckCommonScriptDone);
#endif

INCLUDE_ASM(fldProcStartSixSense);
INCLUDE_ASM(j_fldLocalCheckEndCommonScript);
INCLUDE_ASM(fldProcCheckSearchObject);
INCLUDE_ASM(fldProcRouteCheckEnd);
INCLUDE_ASM(partyExec);
INCLUDE_ASM(fldProcPcCheckEndRelease);
INCLUDE_ASM(fldProcReturnZero);
INCLUDE_ASM(fldProcTaskCheckEnd);
INCLUDE_ASM(campExec);
INCLUDE_ASM(campCheckEnd);
INCLUDE_ASM(fldCmnScrStart);
INCLUDE_ASM(fldPanelRoadmapUpdate);
INCLUDE_ASM(fldLocalStartMenuScript);
INCLUDE_ASM(fldProcResumeCheckEnd);
INCLUDE_ASM(fldProcStartObjInteract);
INCLUDE_ASM(fldProcTaskCheckExist);
INCLUDE_ASM(fldMissionStart);
INCLUDE_ASM(fldCmnScrEnd);
INCLUDE_ASM(fldMainCheckCoverStart);
INCLUDE_ASM(fldProcSyncPause);
INCLUDE_ASM(fldLocalResumeFromPause);
INCLUDE_ASM(fldLocalSetMouseFromState);
INCLUDE_ASM(fldPauseStart);
INCLUDE_ASM(fldPauseEnd);
INCLUDE_ASM(fldProcStartPCFadeOut);
INCLUDE_ASM(fldProcClearPCFade);
INCLUDE_ASM(fldProcStartTransform);
INCLUDE_ASM(fldProcWaitCheckEnd);
INCLUDE_ASM(fldProcCheckSaveEnable);
INCLUDE_ASM(scrTurnUpdate);
INCLUDE_ASM(scrTurnShutdown);
