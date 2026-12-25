#include "include_asm.h"
#include "app/field/fldProc_2.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyLocal.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldPC.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldMain.h"
#include "app/field/fldUnit.h"
#include "app/resource/appResrc_3.h"
#include "app/field/fldLocalExt_2.h"

INCLUDE_ASM(procSetPause);
bool fldCheckExec(gfdTask *a0)
{
    return a0->workData[2].statusBits != 0;
}

INCLUDE_ASM(fldProcCheckEnd);
INCLUDE_ASM(fldPanelDisableHide);
bool fldCheckScnChangeReq(gfdTask *a0)
{
    return a0->workData[2].statusBits == 16;
}

s32 fldPCCheckSearchMode(gfdTask *a0)
{
    u16 mode = a0->workData[2].statusBits;

    return mode != 0 && ((0x818000ULL >> mode) & 1);
}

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
        if (fldLocalCheckTaskRun(a0->pTask, a0->taskId) & 1)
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

s32 fldProcStartSixSenseScript(fldProcSixSenseWork *a0)
{
    fldMainWork_t *pWork = (fldMainWork_t *)a0;
    void *pPC = &pWork->emyInfo.q[18];
    u64 *pUnit;
    s32 result;

    if ((fldLocalCheckDungeonArea((fldLocalMapArea *)a0) & 1) == 0)
    {
        return 0;
    }
    if (fldPCIsBusy((fldPCStateWork *)pPC) & 1)
    {
        return 0;
    }
    if (fldPCIsStealth((fldPCStealthWork *)pPC) & 1)
    {
        return 0;
    }
    if (fldPCIsDown((fldUnitView5E2C *)pPC))
    {
        return 0;
    }
    if (!fldLocalCheckCoverEnable((gfdTask *)a0->pTask))
    {
        return 0;
    }
    if (fldLocalCheckSkipFlag((gfdTask *)a0->pTask) & 1)
    {
        return 0;
    }
    fldLocalSetSixSenseUsing(1);
    pUnit = (u64 *)fldLocalSearchUnit((gfdTask *)a0->pTask);
    if (pUnit == NULL)
    {
        return 0;
    }
    a0[368].pRef = *pUnit;
    fldLocalStartCommonScript(pWork, 15);
    result = 1;
    fldLocalSetSkipFlag((gfdTask *)a0->pTask, 1);
    if (fldLocalCheckEndCommonScript(pWork) & 1)
    {
        result = 0;
        a0[368].pRef = 0;
    }
    return result;
}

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

s32 fldProcStartSixSense(fldProcMainWorkView *a0)
{
    s64 value;
    s32 result;

    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        return 0;
    }
    value = fldPCGetLocalValue((fldPCLocalRef *)a0->localValue);
    if (value == 0)
    {
        return 0;
    }
    a0[368].pView = value;
    result = 1;
    fldLocalSetSixSenseUsing(1);
    a0[368].localValue = value;
    fldMainSetMesMode((fldMainWork_t *)a0, 1);
    fldLocalStartCommonScript((fldMainWork_t *)a0, 14);
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)a0) & 1)
    {
        fldMainSetMesMode((fldMainWork_t *)a0, 0);
        result = 0;
        a0[368].localValue = 0;
    }
    return result;
}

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
