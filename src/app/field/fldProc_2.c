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
#include "app/field/panel/fldPanel.h"
#include "target/core/src/kernel/gfdMouse.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(procSetPause);
bool fldCheckExec(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData[2].statusBits != 0;
}

INCLUDE_ASM(fldProcCheckEnd);
INCLUDE_ASM(fldPanelDisableHide);
bool fldCheckScnChangeReq(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData[2].statusBits == 16;
}

s32 fldPCCheckSearchMode(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    u16 mode = pWorkData[2].statusBits;

    return mode != 0 && ((0x818000ULL >> mode) & 1);
}

INCLUDE_ASM(fldTaskSetFloatParam);
INCLUDE_ASM(fldProcStartResidentScript3);
INCLUDE_ASM(timerCheckEnd);
INCLUDE_ASM(fldDngSetBGObj);
#ifdef NON_MATCHING
// 12/27 words differ
s64 fldSubTaskCheckDone(fldSubTask *pSubTask)
{
    if (pSubTask->pTask)
    {
        if (fldLocalCheckTaskRun(pSubTask->pTask, pSubTask->taskId) & 1)
        {
            return 0;
        }
        pSubTask->taskId = 0;
        pSubTask->pTask = 0;
    }
    return 1;
}

#else
INCLUDE_ASM(fldSubTaskCheckDone);
#endif

INCLUDE_ASM(fldEnemyEncountExec);
INCLUDE_ASM(fldSubTaskCheckEnd);
INCLUDE_ASM(fldLocalTryEncount);
bool battleCheckEnd(fldMainWork_t *pWork)
{
    fldEmyBaseTimerTickIdle();
    if (pWork->btlTask.pTask != NULL) {
        if (fldLocalCheckTaskExist(pWork->btlTask.pTask, pWork->btlTask.taskUid)) {
            return false;
        }
        pWork->btlTask.taskUid = 0;
        pWork->btlTask.pTask = NULL;
    }
    if (fldLocalGetBattleResult() == 2) {
        fldLocalStartResidentScript(pWork, 0);
    }
    return true;
}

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
s64 fldProcCheckCommonScriptEnd(fldProcCommonScriptWork *pWork)
{
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)pWork) & 1)
    {
        pWork->scriptActive = 0;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldProcCheckCommonScriptEnd);
#endif

s32 fldProcStartSixSenseScript(fldProcSixSenseWork *pSixSense)
{
    fldMainWork_t *pWork = (fldMainWork_t *)pSixSense;
    void *pPC = &pWork->emyInfo.q[18];
    u64 *pUnit;
    s32 result;

    if ((fldLocalCheckDungeonArea((fldLocalMapArea *)pSixSense) & 1) == 0)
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
    if (!fldLocalCheckCoverEnable(pSixSense->pTask))
    {
        return 0;
    }
    if (fldLocalCheckSkipFlag(pSixSense->pTask) & 1)
    {
        return 0;
    }
    fldLocalSetSixSenseUsing(1);
    pUnit = (u64 *)fldLocalSearchUnit(pSixSense->pTask);
    if (pUnit == NULL)
    {
        return 0;
    }
    pSixSense[368].pRef = *pUnit;
    fldLocalStartCommonScript(pWork, 15);
    result = 1;
    fldLocalSetSkipFlag(pSixSense->pTask, 1);
    if (fldLocalCheckEndCommonScript(pWork) & 1)
    {
        result = 0;
        pSixSense[368].pRef = 0;
    }
    return result;
}

#ifdef NON_MATCHING
// 9/17 words differ
s64 fldProcCheckCommonScriptDone(fldProcEventWork *pWork)
{
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)pWork) & 1)
    {
        pWork->scriptActive = 0;
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldProcCheckCommonScriptDone);
#endif

s32 fldProcStartSixSense(fldProcMainWorkView *pView)
{
    s64 value;
    s32 result;

    if (fldLocalCheckPlayerBadStatus() & 1)
    {
        return 0;
    }
    value = fldPCGetLocalValue(pView->localValue);
    if (value == 0)
    {
        return 0;
    }
    pView[368].pView = value;
    result = 1;
    fldLocalSetSixSenseUsing(1);
    pView[368].localValue = value;
    fldMainSetMesMode((fldMainWork_t *)pView, 1);
    fldLocalStartCommonScript((fldMainWork_t *)pView, 14);
    if (fldLocalCheckEndCommonScript((fldMainWork_t *)pView) & 1)
    {
        fldMainSetMesMode((fldMainWork_t *)pView, 0);
        result = 0;
        pView[368].localValue = 0;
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
#ifdef NON_MATCHING
// 10/80 words differ
s32 fldProcStartObjInteract(fldProcObjInteractWork *pWork)
{
    fldPCStealthWork *pPC = &pWork->stealthWork;

    if (!(fldLocalCheckFieldTableAbsent((fldLocalMapKeyState *)pWork) & 1)
        || (fldLocalCheckOKOnly((fldMainWork_t *)pWork) & 1)
        || !(fldLocalCheckFadeReady((fldLocalTaskFadeWork *)pWork) & 1)
        || fldLocalCheckTaskExist((gfdTask *)pWork->pCheckTask, pWork->taskId)
        || !(fldLocalCheckFlag((s64)pWork, 37) & 1)
        || (fldPCIsStealth(pPC) & 1)
        || (fldPCIsBusy((fldPCStateWork *)pPC) & 1)
        || (fldUnitIsWait((fldUnitWork *)pPC) & 1)
        || fldPCIsDown((fldUnitView5E2C *)pPC)
        || (fldPCIsIdle((fldUnitView5E8A *)pPC) && !fldPCIsHidden((fldPCHiddenWork *)pPC))) {
        return 0;
    }
    pWork->pObjFlag = fldPanelAssistTaskStart((gfdTask *)pWork->pTask);
    if (pWork->pObjFlag == 0) {
        return 0;
    }
    gfdDevMemSetZero(fldLocalGetVecBuf(), 12);
    fldLocalSetSavedValue(0);
    datSetFlag(0x50000013, 0);
    fldObjSetFlag((fldObjFlag_t *)pWork->pObjFlag);
    if (pWork->pRootTask != 0) {
        fldPanelSetState((gfdTask *)pWork->pRootTask, 12);
    }
    if (gfdGetExtraFlag() & 1) {
        gfdMouseSetEnable(false);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 11/80 words differ
s32 fldProcStartObjInteract(fldProcObjInteractWork *pWork)
{
    gfdTask *pRootTask;

    if (fldLocalCheckFieldTableAbsent((fldLocalMapKeyState *)pWork) & 1)
    {
        if (fldLocalCheckOKOnly((fldMainWork_t *)pWork) & 1)
        {
            return 0;
        }
        if (!(fldLocalCheckFadeReady((fldLocalTaskFadeWork *)pWork) & 1)
            || fldLocalCheckTaskExist((gfdTask *)pWork->pCheckTask, pWork->taskId)
            || !fldLocalCheckFlag((fldMainWorkView1E5 *)pWork, 37) || (fldPCIsStealth(&pWork->stealthWork) & 1)
            || fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork)
            || (fldUnitIsWait((fldUnitWork *)&pWork->stealthWork) & 1)
            || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
            || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork)
                && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
        {
            return 0;
        }
        pWork->pObjFlag = (s64)fldPanelAssistTaskStart((gfdTask *)pWork->pTask);
        if (pWork->pObjFlag != 0)
        {
            gfdDevMemSetZero(fldLocalGetVecBuf(), 12);
            fldLocalSetSavedValue(0);
            datSetFlag(0x50000013, 0);
            fldObjSetFlag((fldObjFlag_t *)pWork->pObjFlag);
            pRootTask = (gfdTask *)pWork->pRootTask;
            if (pRootTask != NULL)
            {
                fldPanelSetState(pRootTask, 12);
            }
            if (gfdGetExtraFlag() & 1)
            {
                gfdMouseSetEnable(false);
            }
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 1/80 words differ
s32 fldProcStartObjInteract(fldProcObjInteractWork *pWork)
{
    fldPCStealthWork *pPC = &pWork->stealthWork;

    if (!(fldLocalCheckFieldTableAbsent((fldLocalMapKeyState *)pWork) & 1)
        || (fldLocalCheckOKOnly((fldMainWork_t *)pWork) & 1)
        || !(fldLocalCheckFadeReady((fldLocalTaskFadeWork *)pWork) & 1)
        || fldLocalCheckTaskExist((gfdTask *)pWork->pCheckTask, pWork->taskId)
        || !(fldLocalCheckFlag((fldMainWorkView1E5 *)pWork, 37) & 1)
        || (fldPCIsStealth(pPC) & 1)
        || (fldPCIsBusy((fldPCStateWork *)pPC) & 1)
        || (fldUnitIsWait((fldUnitWork *)pPC) & 1)
        || fldPCIsDown((fldUnitView5E2C *)pPC)
        || (fldPCIsIdle((fldUnitView5E8A *)pPC) && !fldPCIsHidden((fldPCHiddenWork *)pPC))) {
        return 0;
    }
    pWork->pObjFlag = fldPanelAssistTaskStart((gfdTask *)pWork->pTask);
    if (pWork->pObjFlag == 0) {
        return 0;
    }
    gfdDevMemSetZero(fldLocalGetVecBuf(), 12);
    fldLocalSetSavedValue(0);
    datSetFlag(0x50000013, 0);
    fldObjSetFlag((fldObjFlag_t *)pWork->pObjFlag);
    if (pWork->pRootTask != 0) {
        fldPanelSetState((gfdTask *)pWork->pRootTask, 12);
    }
    if (gfdGetExtraFlag() & 1) {
        gfdMouseSetEnable(false);
    }
    return 1;
}

#else
INCLUDE_ASM(fldProcStartObjInteract);
#endif

#endif

#endif

INCLUDE_ASM(fldProcTaskCheckExist);
INCLUDE_ASM(fldMissionStart);
INCLUDE_ASM(fldCmnScrEnd);
#ifdef NON_MATCHING
// 58/84 words differ
s32 fldMainCheckCoverStart(fldMainCoverOwner *pOwner)
{
    gfdTask *pCoverTask = pOwner->pCoverTask;
    fldProcObjInteractWork *pWork = (fldProcObjInteractWork *)pOwner;
    f32 rate;

    if (!(fldLocalCheckSafeRoomActionEnable((fldLocalSafeRoom *)pOwner) & 1)
        || (fldLocalCheckOKOnly((fldMainWork_t *)pOwner) & 1)
        || !fldPCIsActionIdle((fldPCActionState *)&pWork->stealthWork))
    {
        return 0;
    }
    rate = fldPCGetRateLinear(pOwner->pPcTask);
    if (fldLocalGetStatusBit3() && rate <= 0.0f && !(fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()) & 1))
    {
        return 1;
    }
    if (!fldLocalCheckFlag((fldMainWorkView1E5 *)pOwner, 36) || (fldPCIsStealth(&pWork->stealthWork) & 1)
        || fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork)
        || (fldUnitIsWait((fldUnitWork *)&pWork->stealthWork) & 1)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork)
            && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
    {
        return 0;
    }
    if ((fldPCCheckLockFlag(pOwner->pPcTask) & 1) || fldLocalCheckCoverEnable(pOwner->pPcTask))
    {
        fldSoundReqComSE(4);
        return 0;
    }
    if (fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()) & 1)
    {
        return 0;
    }
    fldPanelSetState(pCoverTask, 6);
    if (gfdGetExtraFlag() & 1)
    {
        gfdMouseSetEnable(false);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 58/84 words differ
s32 fldMainCheckCoverStart(fldMainCoverOwner *pOwner)
{
    fldProcObjInteractWork *pWork = (fldProcObjInteractWork *)pOwner;
    gfdTask *pCoverTask = pOwner->pCoverTask;
    f32 rate;

    if (!(fldLocalCheckSafeRoomActionEnable((fldLocalSafeRoom *)pOwner) & 1)
        || (fldLocalCheckOKOnly((fldMainWork_t *)pOwner) & 1)
        || !fldPCIsActionIdle((fldPCActionState *)&pWork->stealthWork)) {
        return 0;
    }
    rate = fldPCGetRateLinear(pOwner->pPcTask);
    if ((fldLocalGetStatusBit3() & 1) && rate <= 0.0f
        && !(fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !(fldLocalGetStatusBit3() & 1)) & 1)) {
        return 1;
    }
    if (!(fldLocalCheckFlag((fldMainWorkView1E5 *)pOwner, 36) & 1)
        || (fldPCIsStealth(&pWork->stealthWork) & 1)
        || (fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) & 1)
        || (fldUnitIsWait((fldUnitWork *)&pWork->stealthWork) & 1)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork)
            && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork))) {
        return 0;
    }
    if ((fldPCCheckLockFlag(pOwner->pPcTask) & 1) || fldLocalCheckCoverEnable(pOwner->pPcTask)) {
        fldSoundReqComSE(4);
        return 0;
    }
    if (fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !(fldLocalGetStatusBit3() & 1)) & 1) {
        return 0;
    }
    fldPanelSetState(pCoverTask, 6);
    if (gfdGetExtraFlag() & 1) {
        gfdMouseSetEnable(false);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 46/84 words differ
s32 fldMainCheckCoverStart(fldMainCoverOwner *pOwner)
{
    gfdTask *pCoverTask = pOwner->pCoverTask;
    fldProcObjInteractWork *pWork = (fldProcObjInteractWork *)pOwner;
    f32 rate;

    if (!fldLocalCheckSafeRoomActionEnable((fldLocalSafeRoom *)pOwner) || fldLocalCheckOKOnly((fldMainWork_t *)pOwner)
        || !fldPCIsActionIdle((fldPCActionState *)&pWork->stealthWork))
    {
        return 0;
    }
    rate = fldPCGetRateLinear(pOwner->pPcTask);
    if (fldLocalGetStatusBit3() && rate <= 0.0f
        && !fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()))
    {
        return 1;
    }
    if (!fldLocalCheckFlag((fldMainWorkView1E5 *)pOwner, 36) || fldPCIsStealth(&pWork->stealthWork)
        || fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) || fldUnitIsWait((fldUnitWork *)&pWork->stealthWork)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork)
            && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
    {
        return 0;
    }
    if (fldPCCheckLockFlag(pOwner->pPcTask) || fldLocalCheckCoverEnable(pOwner->pPcTask))
    {
        fldSoundReqComSE(4);
        return 0;
    }
    if (fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()))
    {
        return 0;
    }
    fldPanelSetState(pCoverTask, 6);
    if (gfdGetExtraFlag())
    {
        gfdMouseSetEnable(false);
    }
    return 1;
}

#else
s32 fldMainCheckCoverStart(fldMainCoverOwner *pOwner)
{
    gfdTask *pCoverTask = pOwner->pCoverTask;
    fldProcObjInteractWork *pWork = (fldProcObjInteractWork *)pOwner;
    f32 rate;

    if (!fldLocalCheckSafeRoomActionEnable((fldLocalSafeRoom *)pOwner) || fldLocalCheckOKOnly((fldMainWork_t *)pOwner)
        || !(fldPCIsActionIdle((fldPCActionState *)&pWork->stealthWork) & 1))
    {
        return 0;
    }
    rate = fldPCGetRateLinear(pOwner->pPcTask);
    if (!fldLocalGetStatusBit3() || !(rate <= 0.0f) || fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()))
    {
        if (!fldLocalCheckFlag((fldMainWorkView1E5 *)pOwner, 36) || (fldPCIsStealth(&pWork->stealthWork) & 1)
            || fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) || fldUnitIsWait((fldUnitWork *)&pWork->stealthWork)
            || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
            || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork)
                && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
        {
            return 0;
        }
        if (fldPCCheckLockFlag(pOwner->pPcTask) || fldLocalCheckCoverEnable(pOwner->pPcTask))
        {
            fldSoundReqComSE(4);
            return 0;
        }
        if (fldLocalAnimHitUpdate((fldMainWork_t *)pOwner, !fldLocalGetStatusBit3()))
        {
            return 0;
        }
        fldPanelSetState(pCoverTask, 6);
        if (gfdGetExtraFlag() & 1)
        {
            gfdMouseSetEnable(false);
        }
    }
    return 1;
}

#endif

#endif

#endif

INCLUDE_ASM(fldProcSyncPause);
INCLUDE_ASM(fldLocalResumeFromPause);
INCLUDE_ASM(fldLocalSetMouseFromState);
INCLUDE_ASM(fldPauseStart);
INCLUDE_ASM(fldPauseEnd);
INCLUDE_ASM(fldProcStartPCFadeOut);
INCLUDE_ASM(fldProcClearPCFade);
#ifdef NON_MATCHING
// 18/60 words differ
bool fldProcStartTransform(fldProcTransformWork *pWork)
{
    gfdTask *pTask;
    gfdTask *pResult;

    if (!fldLocalCheckMajor22((fldMainWork_t *)pWork) || !fldLocalCheckStateWait((fldDngMapEntry *)pWork)
        || !fldLocalCheckFlag((fldMainWorkView1E5 *)pWork, 59))
    {
        return false;
    }
    if (fldPCIsStealth(&pWork->stealthWork))
    {
        return false;
    }
    if (fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) || fldUnitIsWait((fldUnitWork *)&pWork->stealthWork)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork) && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
    {
        return false;
    }
    pTask = pWork->pTask;
    if (pTask != NULL)
    {
        fldPanelSetState(pTask, 18);
    }
    fldLocalSetTransform();
    pResult = fldLocalResChgCreateTransform((fldLocalResChgUser *)pWork);
    pWork->pResult = (s64)pResult;
    if (pResult != NULL)
    {
        pWork->taskId = pResult->uid;
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 18/60 words differ
bool fldProcStartTransform(fldProcTransformWork *pWork)
{
    gfdTask *pTask;
    gfdTask *pResult;

    if (!fldLocalCheckMajor22((fldMainWork_t *)pWork) || !fldLocalCheckStateWait((fldDngMapEntry *)pWork)
        || !fldLocalCheckFlag((fldMainWorkView1E5 *)pWork, 59))
    {
        return false;
    }
    if (fldPCIsStealth(&pWork->stealthWork))
    {
        return false;
    }
    if (fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) || fldUnitIsWait((fldUnitWork *)&pWork->stealthWork)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork) && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
    {
        return false;
    }
    pTask = pWork->pTask;
    if (pTask != NULL)
    {
        fldPanelSetState(pTask, 18);
    }
    fldLocalSetTransform();
    pResult = fldLocalResChgCreateTransform((fldLocalResChgUser *)pWork);
    pWork->pResult = (s64)pResult;
    if (pResult)
    {
        pWork->taskId = pResult->uid;
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 9/60 words differ
bool fldProcStartTransform(fldProcTransformWork *pWork)
{
    gfdTask *pResult;

    if (!fldLocalCheckMajor22((fldMainWork_t *)pWork) || !fldLocalCheckStateWait((fldDngMapEntry *)pWork)
        || !fldLocalCheckFlag((fldMainWorkView1E5 *)pWork, 59))
    {
        return false;
    }
    if (fldPCIsStealth(&pWork->stealthWork))
    {
        return false;
    }
    if (fldPCIsBusy((fldPCStateWork *)&pWork->stealthWork) || fldUnitIsWait((fldUnitWork *)&pWork->stealthWork)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->stealthWork)
        || (fldPCIsIdle((fldUnitView5E8A *)&pWork->stealthWork) && !fldPCIsHidden((fldPCHiddenWork *)&pWork->stealthWork)))
    {
        return false;
    }
    if (pWork->pTask != NULL)
    {
        fldPanelSetState(pWork->pTask, 18);
    }
    fldLocalSetTransform();
    pResult = fldLocalResChgCreateTransform((fldLocalResChgUser *)pWork);
    pWork->pResult = (s64)pResult;
    if (pResult)
    {
        pWork->taskId = pResult->uid;
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(fldProcStartTransform);
#endif

#endif

#endif

INCLUDE_ASM(fldProcWaitCheckEnd);
s32 fldProcCheckSaveEnable(fldMainWork_t *pWork)
{
    if (!fldLocalCheckFadeReady((fldLocalTaskFadeWork *)pWork)
        || fldLocalCheckTaskExist(*(gfdTask **)&pWork->resource.q[24], *(u64 *)&pWork->param[4])
        || pWork->saveWaitTime > 0.0f
        || (fldPCIsBusy((fldPCStateWork *)&pWork->emyInfo.q[18]) & 1)
        || (fldPCIsStealth((fldPCStealthWork *)&pWork->emyInfo.q[18]) & 1)
        || fldPCIsDown((fldUnitView5E2C *)&pWork->emyInfo.q[18])
        || fldAnyUnitFlagPairSet(*(gfdTask **)&pWork->resource.q[0])
        || fldPCIsIdle((fldUnitView5E8A *)&pWork->emyInfo.q[18])
        || pWork->saveBlockCount) {
        return 0;
    }
    return evtAutoSaveIsIdle();
}

INCLUDE_ASM(scrTurnUpdate);
void scrTurnShutdown(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}
