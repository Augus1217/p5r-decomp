#include "include_asm.h"
#include "app/field/fldMain.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldLocal_3.h"
#include "app/data/datGlobal.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldEnv.h"
#include "app/system/font/itfMesManager.h"
#include "app/calendar/calendar.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldProc_2.h"
#include "app/field/panel/fldPanel.h"
#include "app/field/fldCamera.h"
#include "app/data/fldStamp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/field/fldCulling.h"
#include "app/data/fldStamp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldSound.h"
#include "app/field/appResrc.h"
#include "app/field/fldCommon.h"
#include "app/field/fldBGObj.h"
#include "app/field/fldPC.h"
#include "app/field/fldScnChangeExt.h"
#include "app/graphics/camera/camShake.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/field/fldResource.h"
#include "app/mission/msnWindow.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "app/field/fldScript.h"
#include "app/field/fldPCDEncount.h"
#include "app/field/fldMainTable.h"
#include "app/field/fldUnit.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldRiskMeterCmn.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/fldATDng.h"

INCLUDE_ASM(fldMainFadeOutRequest);
char *fldMainFadeSyncTaskStart(fldFadeSync *a0)
{
    gfdTask *pTask = gfdTaskStartCore(a0->pParent, "fld_fade_sync", 8, 0, 0, 0, fldLocalResumeAfterFade, NULL, NULL, a0, NULL);

    a0->pResult = pTask;
    a0->pLink = pTask->uid;
    return (char *)pTask;
}

INCLUDE_ASM(fldLocalResumeAfterFade);
INCLUDE_ASM(fldMainRequestMapFade);
NOINLINE void fldMainSyncToTopCheck(fldMainWork_t *pWork, bool bSync)
{
    if (fldLocalCheckDungeon(pWork) & 1 || !bSync)
    {
        if (bSync)
        {
            campNetMatchSetWait();
        }
        else
        {
            cmpMainSyncToTop();
        }
    }
}

#ifdef NON_MATCHING
// 1/20 words differ
NOINLINE s32 fldMainSyncReadyCheck(fldMainWork_t *pWork, bool bReady)
{
    if (fldLocalCheckDungeon(pWork) & 1 || !bReady)
    {
        if (bReady)
        {
            if (!(campNetMatchPoll() & 1))
            {
                return 0;
            }
        }
        else if (campNetMatchIsReady() == 0)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldMainSyncReadyCheck);
#endif

INCLUDE_ASM(fldMainSetMesMode);
INCLUDE_ASM(fldMainSetPause);
NOINLINE void fldMenuSetLock(fldBacklogWork *pWork, bool bLock)
{
    u32 lockFlags = pWork->lockFlags;

    if (bLock)
    {
        if ((lockFlags & 4) == 0)
        {
            pWork->lockFlags = lockFlags | 4;
            if ((lockFlags & 1) != 0)
                itfMesManagerClearMesLock();
            fldMainSetPause((fldPauseWork *)pWork, 0);
        }
    }
    else if ((lockFlags & 4) != 0)
    {
        pWork->lockFlags = lockFlags & ~4;
        if ((lockFlags & 9) == 1)
            itfMesManagerSetMesLock();
    }
}


NOINLINE void fldBacklogSetLock(fldBacklogWork *pWork, bool bLock)
{
    u32 lockFlags = pWork->lockFlags;

    if (bLock)
    {
        if ((lockFlags & 8) == 0)
        {
            pWork->lockFlags = lockFlags | 8;
            if ((lockFlags & 1) != 0)
                itfMesManagerClearMesLock();
            fldMainSetPause((fldPauseWork *)pWork, 0);
        }
    }
    else if ((lockFlags & 8) != 0)
    {
        pWork->lockFlags = lockFlags & ~8;
        if ((lockFlags & 5) == 1)
            itfMesManagerSetMesLock();
    }
}


INCLUDE_ASM(fldEventSkipCheck);
INCLUDE_ASM(fldMainReleaseResources);
#ifdef NON_MATCHING
// 24/100 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum)
    {
        return 100;
    }
    u32 rate = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1)
    {
        rate += pParam->percentAdd;
    }
    if (fldLocalCheckEncountRateUpFlag() & 1)
    {
        rate += pParam->saveMode;
    }
    else if (fldLocalCheckEncountRateBaseFlag() & 1)
    {
        rate += pParam->loadMode;
    }
    if (rate >= 100)
    {
        return 100;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u32 rate;

    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum)
    {
        return 100;
    }
    rate = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1)
    {
        rate = pParam->percentAdd + rate;
    }
    if (fldLocalCheckEncountRateUpFlag() & 1)
    {
        rate += pParam->saveMode;
    }
    else if (fldLocalCheckEncountRateBaseFlag() & 1)
    {
        rate += pParam->loadMode;
    }
    return rate < 100 ? rate : 100;
}

#else
#ifdef NON_MATCHING
// 21/100 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u32 percent;
    s32 mode;

    if ((fldLocalCheckLocalSaveFlag(2) & 1) == 0 && (u16)fldLocalGetSaveCount() >= pParam->saveNum)
        return 100;
    percent = (u8)fldLocalGetSavePercent();
    if ((fldLocalCheckSafeRoomFlag() & 1) != 0)
        percent = pParam->percentAdd + percent;
    if ((fldLocalCheckEncountRateUpFlag() & 1) != 0)
    {
        mode = pParam->saveMode;
    }
    else
    {
        if ((fldLocalCheckEncountRateBaseFlag() & 1) == 0)
            goto done;
        mode = pParam->loadMode;
    }
    percent += mode;
done:
    if (percent >= 100)
        return 100;
    return percent;
}

#else
#ifdef NON_MATCHING
// 21/100 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u32 percent;
    u32 add;

    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum)
    {
        return 100;
    }
    percent = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1)
    {
        percent = pParam->percentAdd + percent;
    }
    if (fldLocalCheckEncountRateUpFlag() & 1)
    {
        add = pParam->saveMode;
    }
    else
    {
        if (!(fldLocalCheckEncountRateBaseFlag() & 1))
        {
            goto done;
        }
        add = pParam->loadMode;
    }
    percent += add;
done:
    if (percent >= 100)
    {
        return 100;
    }
    return percent;
}

#else
#ifdef NON_MATCHING
// 21/100 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum) {
        return 100;
    }
    u32 percent = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1) {
        percent += pParam->percentAdd;
    }
    if (fldLocalCheckEncountRateUpFlag() & 1) {
        percent += pParam->saveMode;
    } else {
        if (fldLocalCheckEncountRateBaseFlag() & 1) {
            percent += pParam->loadMode;
        }
    }
    if (percent >= 100) {
        return 100;
    }
    return percent;
}

#else
#ifdef NON_MATCHING
// 21/100 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum) {
        return 100;
    }
    u32 percent = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1) {
        percent = pParam->percentAdd + percent;
    }
    u32 add;
    if (fldLocalCheckEncountRateUpFlag() & 1) {
        add = pParam->saveMode;
    } else {
        if (!(fldLocalCheckEncountRateBaseFlag() & 1)) {
            goto done;
        }
        add = pParam->loadMode;
    }
    percent += add;
done:
    if (percent >= 100) {
        return 100;
    }
    return percent;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u32 percent;

    if (!(fldLocalCheckLocalSaveFlag(2) & 1) && (u16)fldLocalGetSaveCount() >= pParam->saveNum) {
        return 100;
    }
    percent = (u8)fldLocalGetSavePercent();
    if (fldLocalCheckSafeRoomFlag() & 1) {
        percent = pParam->percentAdd + percent;
    }
    if (fldLocalCheckEncountRateUpFlag() & 1) {
        percent += pParam->saveMode;
    } else if (fldLocalCheckEncountRateBaseFlag() & 1) {
        percent += pParam->loadMode;
    }
    if (percent >= 100) {
        return 100;
    }
    return percent;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
s32 fldLocalGetEncountRate(void)
{
    fldCmnParam *pParam = fldCmnGetParam();
    u32 percent;
    u32 saveCount;

    if ((fldLocalCheckLocalSaveFlag(2) & 1) == 0) {
        saveCount = (u16)fldLocalGetSaveCount();
        if (pParam->saveNum <= saveCount) {
            return 100;
        }
    }
    percent = (u8)fldLocalGetSavePercent();
    if ((fldLocalCheckSafeRoomFlag() & 1) != 0) {
        percent += pParam->percentAdd;
    }
    if ((fldLocalCheckEncountRateUpFlag() & 1) != 0) {
        percent += pParam->saveMode;
    } else if ((fldLocalCheckEncountRateBaseFlag() & 1) != 0) {
        percent += pParam->loadMode;
    }
    if (percent >= 100) {
        return 100;
    }
    return percent;
}
#else
INCLUDE_ASM(fldLocalGetEncountRate);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 52/64 words differ
gfdTask *fldEnemyEncountStartWarning(fldEnemyEncountPanel *pPanel)
{
    if (!fldLocalGetScriptFlag()) {
        return NULL;
    }
    if (!fldLocalCheckScriptFlagUnset()) {
        return NULL;
    }
    if (fldLocalGetFieldFlag()) {
        return NULL;
    }
    s32 roll = fldMiscGetRandom(100);
    if ((u16)roll > (u16)fldLocalGetEncountRate()) {
        return NULL;
    }
    fclCombineSetSpecialMode(1);
    fldLocalSetFlag_0(2);
    fldLocalSetPercent(0);
    fldMainWork_t *pBuffer = (fldMainWork_t *)gfdMemCalloc(1, sizeof(fldMainWork_t));
    gfdTask *pParent = (gfdTask *)pPanel->pParentTask;
    pBuffer->procUID = (s64)pParent;
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_cmb_warning", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldLocalPollEvent, NULL, (void(*)(gfdTask *))fldMainBufferFree, pBuffer, NULL);
    fldRiskMeterCmnHeader *pHeader = fldRiskMeterGetCmnBlock();
    gfdTask *pScript = fldScriptStart(8, *(void **)pHeader->unk0, pHeader->scriptId, 6);
    pPanel->pUnit = (s64)pScript;
    if (pScript) {
        pPanel->uid = pScript->uid;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldEnemyEncountStartWarning);
#endif

INCLUDE_ASM(fldLocalPollEvent);
INCLUDE_ASM(fldMainBufferFree);
INCLUDE_ASM(fldEmyBaseTimerAddSec);
INCLUDE_ASM(fldMainVisitRecord);
INCLUDE_ASM(fldMainGetVisit);
void fldMainCounterIncrement(void)
{
    if (fldVisitWork.visitCount != -1)
    {
        fldVisitWork.visitCount++;
    }
}

void fldLocalVisitStateTimeSet(s32 time)
{
    fldVisitWork.lastTime = time;
}

INCLUDE_ASM(fldLocalGetATDngFloorStateFlags);
INCLUDE_ASM(fldMainCreateCore);
INCLUDE_ASM(fldMainGetReadyFieldTask);
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdSceneSetCulled((gfdSceneStateSet *)pScene, ~visible & 1);
    fldCullingSetEnable(visible & 1);

    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask != NULL) {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdTask *pTask;

    gfdSceneSetCulled((gfdSceneStateSet *)gfdRenderGetState(0), ~visible & 1);
    fldCullingSetEnable(visible & 1);
    pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdTask *pTask;

    gfdSceneSetCulled((gfdSceneStateSet *)gfdRenderGetState(0), ~visible & 1);
    fldCullingSetEnable(visible & 1);
    pTask = fldLocalGetFieldTask();
    if (pTask != NULL)
    {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdTask *pTask;
    s32 bVisible;

    gfdSceneSetCulled((gfdSceneStateSet *)gfdRenderGetState(0), ~visible & 1);
    bVisible = visible & 1;
    fldCullingSetEnable(bVisible);
    pTask = fldLocalGetFieldTask();
    if (pTask)
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, bVisible);
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdTask *pTask;
    gfdScene *pScene = gfdRenderGetState(0);

    gfdSceneSetCulled((gfdSceneStateSet *)pScene, ~visible & 1);
    fldCullingSetEnable(visible & 1);
    pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdSceneSetCulled((gfdSceneStateSet *)pScene, ~visible & 1);
    s32 bVisible = visible & 1;
    fldCullingSetEnable(bVisible);
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, bVisible);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdSceneSetCulled((gfdSceneStateSet *)pScene, (visible & 1) == 0);
    s32 bVisible = visible & 1;
    fldCullingSetEnable(bVisible);
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, bVisible);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdTask *pTask;

    gfdSceneSetCulled((gfdSceneStateSet *)gfdRenderGetState(0), !(visible & 1));
    fldCullingSetEnable(visible & 1);
    pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/24 words differ
void fldMainSceneVisible(char visible)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdTask *pTask;

    gfdSceneSetCulled((gfdSceneStateSet *)pScene, !(visible & 1));
    fldCullingSetEnable(visible & 1);
    pTask = fldLocalGetFieldTask();
    if (pTask != NULL) {
        fldLocalSetSceneVisible((fldLocalSceneVisibleWork *)pTask->workData, visible & 1);
    }
}
#else
INCLUDE_ASM(fldMainSceneVisible);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

gfdTask *fldMainSetNpcFrequency(f32 frequency)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return (gfdTask *)appResrcFieldMngSetNpcFrequency((appResrcUnit *)pTask->workData, frequency);
    }
    return pTask;
}

void fldMainFieldSetMode(bool bAttach)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldMainFieldSetAttach((fldMainFieldWork *)pTask->workData, bAttach);
    }
}

#ifdef NON_MATCHING
// 31/48 words differ
s32 fldMainCheckScriptEnd(fldEventWork *pWork)
{
    fldScriptManagerWork *pScript = pWork->pScriptManager;
    if (pScript != NULL && ((u64)pScript->typeTag >> 58) == 11)
    {
        fldLocalPopCmnScrStack((fldLocalCmnScrWork *)pWork);
        if (!(fldScriptPollEnd(pScript) & 1))
        {
            fldEventSkipCheck(pWork);
            fldNoop(pWork->pPcTask);
            return 0;
        }
    }
    else
    {
        fldLocalPopCmnScrStack((fldLocalCmnScrWork *)pWork);
    }
    fldMainSetPause((fldPauseWork *)pWork, 0);
    fldMainSetMesMode((fldMainWork_t *)pWork, 0);
    fldMenuSetLock((fldBacklogWork *)pWork, 0);
    fldBacklogSetLock((fldBacklogWork *)pWork, 0);
    gfdTask *pTask = pWork->pTask;
    if (pTask != NULL)
    {
        fldCameraSetInputLockState(pTask, 0);
    }
    return 1;
}

#else
s32 fldMainCheckScriptEnd(fldEventWork *pWork)
{
    fldScriptManagerWork *pScriptManager = pWork->pScriptManager;

    if (pScriptManager && ((u64)pScriptManager->typeTag >> 58) == 11)
    {
        fldLocalPopCmnScrStack((fldLocalCmnScrWork *)pWork);
        if ((fldScriptPollEnd(pScriptManager) & 1) == 0)
        {
            fldEventSkipCheck(pWork);
            fldNoop(pWork->pPcTask);
            return 0;
        }
    }
    else
    {
        fldLocalPopCmnScrStack((fldLocalCmnScrWork *)pWork);
    }
    fldMainSetPause((fldPauseWork *)pWork, 0);
    fldMainSetMesMode((fldMainWork_t *)pWork, 0);
    fldMenuSetLock((fldBacklogWork *)pWork, 0);
    fldBacklogSetLock((fldBacklogWork *)pWork, 0);
    if (pWork->pTask)
        fldCameraSetInputLockState(pWork->pTask, 0);
    return 1;
}

#endif

INCLUDE_ASM(fldMainDetachPlayerScene);
void fldMainFieldRefresh(void)
{
    gfdTask *task = fldLocalGetFieldTask();
    if (task) {
        fldLocalApplyEnvironment((fldMainWork_t *)task->workData);
    }
}

INCLUDE_ASM(fldMainFieldGetState);
#ifdef NON_MATCHING
// 9/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (!pTask)
    {
        return 0;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (!(fldLocalCheckTraestUse(pWork) & 1))
    {
        return 0;
    }
    return fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    char result = 0;
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        if (fldLocalCheckTraestUse(pWork) & 1)
        {
            return fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;

    if (!pTask)
    {
        return 0;
    }
    pWork = (fldMainWork_t *)pTask->workData;
    if (!(fldLocalCheckTraestUse(pWork) & 1))
    {
        return 0;
    }
    return fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    char result = 0;

    if (pTask != NULL)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;

        if (fldLocalCheckTraestUse(pWork) & 1)
        {
            result = fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 7/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldLocalCmnScrState *pWork;

    if (pTask)
    {
        pWork = (fldLocalCmnScrState *)pTask->workData;
        if (fldLocalCheckTraestUse((fldMainWork_t *)pWork))
            return fldLocalCheckSpawnTableMiss(pWork);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    char result = 0;
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;

    if (pTask)
    {
        pWork = (fldMainWork_t *)pTask->workData;
        if (fldLocalCheckTraestUse(pWork) & 1)
        {
            result = fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL) {
        return 0;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (!(fldLocalCheckTraestUse(pWork) & 1)) {
        return 0;
    }
    return fldLocalCheckSpawnTableMiss((fldLocalCmnScrState *)pWork);
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
char fldMainCheckTraestUse(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldLocalCmnScrState *pWork = (fldLocalCmnScrState *)pTask->workData;
        if (fldLocalCheckTraestUse((fldMainWork_t *)pWork) & 1) {
            return fldLocalCheckSpawnTableMiss(pWork);
        }
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(fldMainCheckTraestUse);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(fldMainCheckItemUse);
INCLUDE_ASM(j_fldLocalGetMenuValue);
#ifdef NON_MATCHING
// 20/32 words differ
bool fldMainUpdateFieldState(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return false;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    u8 state;
    if ((fldLocalCheckDungeon(pWork) & 1) || (fldPanelSafetyRoomIsActive() & 1) || (fldLocalCheckMapKeyInFieldTable((fldLocalMapPos *)pWork) & 1))
    {
        state = 0;
    }
    else if ((pWork->resource.b[273] & 4) == 0)
    {
        if (!(fldLocalCheckLockFlag_0() & 1))
        {
            return true;
        }
        state = 2;
    }
    else
    {
        state = 1;
    }
    fldLocalSetFieldState(state);
    return false;
}

#else
#ifdef NON_MATCHING
// 20/32 words differ
bool fldMainUpdateFieldState(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;
    u8 state;

    if (pTask == NULL)
    {
        return false;
    }
    pWork = (fldMainWork_t *)pTask->workData;
    if ((fldLocalCheckDungeon(pWork) & 1) || (fldPanelSafetyRoomIsActive() & 1) ||
        (fldLocalCheckMapKeyInFieldTable((fldLocalMapPos *)pWork) & 1))
    {
        state = 0;
    }
    else if (pWork->resource.b[273] & 4)
    {
        state = 1;
    }
    else
    {
        if (!(fldLocalCheckLockFlag_0() & 1))
        {
            return true;
        }
        state = 2;
    }
    fldLocalSetFieldState(state);
    return false;
}

#else
INCLUDE_ASM(fldMainUpdateFieldState);
#endif

#endif

INCLUDE_ASM(j_fldLocalGetMenuValue_0);
INCLUDE_ASM(fldMainFieldSaveCheck);
INCLUDE_ASM(fldMainGetFieldStatus);
INCLUDE_ASM(fldMainGetWorkResult);
gfdTask *fldMainSetWorkFlag(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        pWork->resource.q[29] |= 0x2000;
    }
    return pTask;
}

gfdTask *fldMainSetWorkFlagBit(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        pWork->resource.q[29] |= 0x4000;
    }
    return pTask;
}

void fldMainSetBattleSkipFlag(void)
{
    if (!(fldLocalAlwaysFalseBattle() & 1))
    {
        gfdTask *pTask = fldLocalGetFieldTask();
        if (pTask)
        {
            fldLocalAnimHitWork *pWork = (fldLocalAnimHitWork *)pTask->workData;
            pWork->flags |= 0x20000000;
        }
    }
}

void fldMainApplyBattleEndAlert(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (!pTask) {
        return;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (pWork->resource.w[58] & 0x401000) {
        return;
    }
    if ((s8)fldLocalGetBtlEndFadeType() >= 0) {
        return;
    }
    fldLocalReqFieldBGM(pWork);
    if (fldLocalCheckAlertEnable((fldLocalMapArea *)pWork)) {
        s64 flags = pWork->resource.q[29];
        if (!(flags & 0x6000)) {
            if (flags & 0x20000000) {
                f32 gauge = (f32)fldCmnGetAlertGauge()->alertPrev;
                s32 add = (s32)(fldLocalGetAlertAddValue() * gauge);
                s32 value = add > 1 ? add : 1;
                if (fldLocalSetAlertValue(value + fldLocalGetAlertValue_1()) == 1) {
                    fldSoundUpdate();
                    fldSoundPlayVoiceIfIdle(fldMiscGetRandom(3) + 60);
                    fldMainSceneUpdate((fldMainFieldRef *)pWork);
                }
                return;
            }
            if (fldLocalGetBattleResult() == 1 && (pWork->resource.b[235] & 8)) {
                f32 value0 = (f32)(u8)fldLocalGetAlertValue_0();
                s32 dec = (s32)(fldLocalGetAlertDecRate() * value0);
                if (fldLocalSetAlertValue(fldLocalGetAlertValue_1() - dec) == 1) {
                    fldMainSceneUpdate((fldMainFieldRef *)pWork);
                }
            }
        }
    }
    if (!fldLocalCheckFieldReady((fldLocalFieldReadyWork *)pWork)) {
        fldSoundPlaySubVoiceIfIdle(fldMiscGetRandom(3) + 92);
    }
}

INCLUDE_ASM(fldMainSceneUpdate);
INCLUDE_ASM(fldMainSaveStateReset);
s32 fldMainIsBtlEndReady(void)
{
    if (!fldLocalCheckBtlEndEnable())
    {
        return 0;
    }
    if (fldLocalGetFieldTask() != NULL)
    {
        return 1;
    }
    if ((u16)fldLocalGetBtlFlagA() && (u16)fldLocalGetBtlFlagB())
    {
        return 1;
    }
    if ((u16)fldLocalGetBtlFlagC() && (u16)fldLocalGetBtlFlagD())
    {
        return 1;
    }
    return 0;
}

INCLUDE_ASM(fldMainReqPreLoad);
void fldMainEnvParamGet(fldEnvParam_t *pOut, u16 major, u16 minor, u8 div)
{
    u16 year = major;

    if (major < 2000) {
        year = major + 2000;
    }
    s16 calDay = cldGetCalDay();
    u8 calTime = cldGetCalTime();
    fldMainGetEnvParamDiv(pOut, year, minor, div, calDay, calTime);
}

#ifdef NON_MATCHING
// 7/44 words differ
gfdTask *fldMainStartEnvTask(s16 major, u16 minor, s16 dataDiv, s16 flag)
{
    fldMainParam_t param;
    fldEnvParam_t env;
    u16 envMajor;
    s16 calDay;
    u8 calTime;

    envMajor = major;
    if (envMajor < 2000)
    {
        envMajor = major + 2000;
    }
    calDay = cldGetCalDay();
    calTime = cldGetCalTime();
    fldMainGetEnvParamDiv(&env, envMajor, minor, dataDiv, calDay, calTime);
    gfdDevMemSetZero(&param, sizeof(param));
    param.major = major;
    param.minor = minor;
    param.posIndex = flag;
    param.envMajor = env.major;
    param.envMinor = env.minor;
    param.divIndex = dataDiv;
    param.envSub = env.sub;
    return fldLocalFieldTaskGetOrCreate(&param);
}

#else
gfdTask *fldMainStartEnvTask(s16 major, u16 minor, s16 dataDiv, s16 flag)
{
    fldMainParam_t param;
    fldEnvParam_t env;
    u16 envMajor = (u16)major < 2000 ? major + 2000 : major;
    fldMainGetEnvParamDiv(&env, envMajor, minor, dataDiv, cldGetCalDay(), cldGetCalTime());
    gfdDevMemSetZero(&param, sizeof(param));
    param.major = major;
    param.minor = minor;
    param.envMajor = env.major;
    param.envMinor = env.minor;
    param.envSub = env.sub;
    param.posIndex = flag;
    param.divIndex = dataDiv;
    return fldLocalFieldTaskGetOrCreate(&param);
}

#endif

INCLUDE_ASM(fldMainIntroFieldStart);
INCLUDE_ASM(fldMainEnsureResource);
#ifdef NON_MATCHING
// 37/60 words differ
void fldMainUpdateUnitState(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        if (!fldLocalCheckAtDngPackActive((fldMainWork_t *)pWork) && !fldLocalGetStatusBit3()) {
            fldUnit_t *pUnit = (fldUnit_t *)&pWork->fieldUnit;
            if (fldUnitIsMeshVisible((appResrcUnit **)pUnit)) {
                fldUnitUpdateAnimState(pUnit);
                bool bDungeon = fldLocalCheckDungeon((fldMainWork_t *)pWork);
                u16 state = fldUnitGetState(pUnit);
                bool bSet = false;
                if (bDungeon) {
                    if (state == 51 || state == 45) {
                        if (!(fldLocalCheckFlagEnabled() & 1)) {
                            fldUnitSetFlag(pUnit, 0x1000000);
                        }
                        bSet = true;
                    } else if (state == 1 && (fldLocalCheckFlagEnabled() & 1)) {
                        bSet = true;
                    }
                } else if (state <= 51 && ((1LL << state) & 0x820000000040ELL) != 0) {
                    bSet = true;
                }
                if (bSet) {
                    fldUnitSetStateFlushImd(pUnit, 45);
                }
            }
        }
    }
}

#else
INCLUDE_ASM(fldMainUpdateUnitState);
#endif

s32 fldMainStayUpdate(s16 stay)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return normalStayUpdate_0((fldMainWork_t *)pTask->workData, stay);
    }
    return 0;
}

INCLUDE_ASM(fldMainSetPlayerUnitFlag);
gfdTask *fldMainGetWorkSubTask(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return (gfdTask *)((fldProcEventWork *)pTask->workData)->scriptActive;
    }
    return pTask;
}

s32 fldMainGetNpcTransform(fldNpcPos *pos, _VmathVector3 *a1)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask == NULL) {
        return 0;
    }
    appResrcNpcArgs *pResrc = ((fldMainFieldWork *)pTask->workData)->pResrcUnit;
    if ((u64)pResrc->resType >> 58 != 11) {
        pResrc = NULL;
    }
    fldNpcTransformTask *pNpc = (fldNpcTransformTask *)pResrc->pNpc;
    if (pNpc != NULL) {
        return fldNpcGetTransform(pNpc, (fldNpcTestPos *)pos, a1);
    }
    return 0;
}

s16 fldMainGetMajorID(void)
{
    gfdTask *task = fldLocalGetFieldTask();
    s16 major = 0;
    if (task) {
        major = ((fldMainWorkView1F4 *)task->workData)->major;
    }
    return major;
}

s16 fldMainGetMinorID(void)
{
    gfdTask *task = fldLocalGetFieldTask();
    s16 minor = 0;
    if (task) {
        minor = ((fldMainWorkView1F4 *)task->workData)->minor;
    }
    return minor;
}

INCLUDE_ASM(fldMainGetNowWeather);
INCLUDE_ASM(j_fldLocalGetWeather_0);
INCLUDE_ASM(j_fldLocalGetModeByte);
s32 fldMainGetDataFlag(void)
{
    return (u8)datGlobalGetLocalSave()->saveFlag;
}

void fldMainSetDataFlag(u8 flag)
{
    datGlobalGetLocalSave()->saveFlag = flag;
}

void fldMainSetCameraLock(bool bLock)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask != NULL) {
        fldLocalCameraControl *pWork = (fldLocalCameraControl *)pTask->workData;

        if (pWork->pCamTask != NULL) {
            fldCameraSetLockState(pWork->pCamTask, bLock);
            fldCameraSetShake(pWork->pCamTask, !bLock);
        }
    }
}


void fldMainPanelSetEnable(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalPanelHolder *pHolder = (fldLocalPanelHolder *)pTask->workData;
        if (!(bEnable & 1) || (fldLocalCheckRun((fldMainWork_t *)pHolder) & 1))
        {
            if (pHolder->pPanelTask)
            {
                fldPanelSetVisibleImd(pHolder->pPanelTask, bEnable & 1);
            }
        }
    }
}

INCLUDE_ASM(fldMainGetEnvValue);
s32 fldMainPanelUpdate(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalPanelHolder *pHolder = (fldLocalPanelHolder *)pTask->workData;
        if (pHolder->pPanelTask)
        {
            return fldPanelCheckLockOnEnable(pHolder->pPanelTask);
        }
    }
    return 0;
}

void fldMainPanelSetEnable_0(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalPanelHolder *pHolder = (fldLocalPanelHolder *)pTask->workData;
        if (pHolder->pPanelTask)
        {
            fldPanelSetLockOnEnable(pHolder->pPanelTask, bEnable & 1);
        }
    }
}

INCLUDE_ASM(fldMainGetFadeType);
INCLUDE_ASM(fldMainCheckFieldTableEnable);
INCLUDE_ASM(j_fldLocalGetAlertValue_1);
INCLUDE_ASM(fldMainStartResChg);
void fldMainGetEnvParam(fldEnvParam_t *pParam, u16 major, u16 minor)
{
    u8 dataDivIndex = appResrcFieldGetDataDivIndex();
    s16 calDay = cldGetCalDay();
    u8 calTime = cldGetCalTime();
    fldMainGetEnvParamDiv(pParam, major, minor, dataDivIndex, calDay, calTime);
}

INCLUDE_ASM(fldMainGetEnvParamNow);
INCLUDE_ASM(fldMainGetEnvParamDiv);
#ifdef NON_MATCHING
// 8/24 words differ
void fldMainGetSphereNumber(u16 *pMajor, u16 *pMinor)
{
    char weather = fldLocalGetNowWeather();
    u8 mode = appResrcGetMode();
    s16 calDay = appResrcGetCalDay();
    u8 season = j_cldGetSeason(calDay);

    fldEnvListGetSphereNumber(pMajor, pMinor, weather, mode, season);
}

#else
INCLUDE_ASM(fldMainGetSphereNumber);
#endif

#ifdef NON_MATCHING
// 6/16 words differ
char fldMainCheckOutdoor(u16 major, u16 minor)
{
    return fldLocalSearchFieldTable(fldLocalGetOutdoorTable(), major, minor, 0, NULL);
}

#else
#ifdef NON_MATCHING
// 6/16 words differ
char fldMainCheckOutdoor(u16 major, u16 minor)
{
    return fldLocalSearchFieldTable(fldLocalGetOutdoorTable(), major, minor, 0, NULL);
}

#else
INCLUDE_ASM(fldMainCheckOutdoor);
#endif

#endif

INCLUDE_ASM(fldMainCheckFieldTable);
INCLUDE_ASM(fldMainCheckSubTable16Enable);
bool fldMainDngMapIdCheck(u16 mapId, u16 subId)
{
    return (u16)(mapId - 100) < 100;
}

INCLUDE_ASM(fldMainCheckPlaceIdRange);
bool fldMainIsAreaResId(u16 areaId)
{
    return (u16)(areaId - 200) < 100;
}


INCLUDE_ASM(fldMainSearchSubTable18);
INCLUDE_ASM(fldMainSearchSubTable17);
INCLUDE_ASM(fldMainCheckIdPairRange);
INCLUDE_ASM(fldMainSetVecBuf);
INCLUDE_ASM(j_fldLocalSetSavedValue);
INCLUDE_ASM(fldMainGetFieldCamera);
INCLUDE_ASM(fldMainSetAnimHitFlag);
INCLUDE_ASM(fldMainCheckAnimHitFlag);
INCLUDE_ASM(j_fldLocalCheckDungeonFlag_0);
INCLUDE_ASM(fldMainStoreGlobalBackup);
INCLUDE_ASM(fldMainClearGlobalBackup);
INCLUDE_ASM(fldMainCanPlayBgm);
#ifdef NON_MATCHING
// 15/44 words differ
void fldMainSetSearchMode(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return;
    }
    fldPauseWork *pWork = (fldPauseWork *)pTask->workData;
    s32 isMonotone = fldEnvCheckMonotone(pWork->pPcTask);
    if (!(bEnable & 1))
    {
        if (isMonotone & 1)
        {
            fldPCSetSearchModeEnable(pWork->pPcTask, 0);
            fldMainSetSearchEffect(pWork->pPcTask, 0);
            fldEnvSetMonotone(pWork->pPcTask, 0);
            fldBGObjReqSearchObject(pWork->pPcTask, 0);
        }
    }
    else if (!(isMonotone & 1))
    {
        fldPCSetSearchModeEnable(pWork->pPcTask, 1);
        fldEnvSetMonotone(pWork->pPcTask, 1);
        fldMainSetSearchEffect(pWork->pPcTask, 1);
        fldBGObjReqSearchObject(pWork->pPcTask, 1);
    }
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
void fldMainSetSearchMode(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldMainFieldRef *pRef;
    s32 bMonotone;

    if (pTask)
    {
        pRef = (fldMainFieldRef *)pTask->workData;
        bMonotone = fldEnvCheckMonotone((gfdTask *)pRef->pTask);
        if (bEnable & 1)
        {
            if ((bMonotone & 1) == 0)
            {
                fldPCSetSearchModeEnable((gfdTask *)pRef->pTask, 1);
                fldEnvSetMonotone((gfdTask *)pRef->pTask, 1);
                fldMainSetSearchEffect((gfdTask *)pRef->pTask, 1);
                fldBGObjReqSearchObject((gfdTask *)pRef->pTask, 1);
            }
        }
        else if (bMonotone & 1)
        {
            fldPCSetSearchModeEnable((gfdTask *)pRef->pTask, 0);
            fldMainSetSearchEffect((gfdTask *)pRef->pTask, 0);
            fldEnvSetMonotone((gfdTask *)pRef->pTask, 0);
            fldBGObjReqSearchObject((gfdTask *)pRef->pTask, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
void fldMainSetSearchMode(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldPauseWork *pWork;
    s32 bMonotone;

    if (pTask)
    {
        pWork = (fldPauseWork *)pTask->workData;
        bMonotone = fldEnvCheckMonotone(pWork->pPcTask);
        if (bEnable & 1)
        {
            if ((bMonotone & 1) == 0)
            {
                fldPCSetSearchModeEnable(pWork->pPcTask, 1);
                fldEnvSetMonotone(pWork->pPcTask, 1);
                fldMainSetSearchEffect(pWork->pPcTask, 1);
                fldBGObjReqSearchObject(pWork->pPcTask, 1);
            }
        }
        else if ((bMonotone & 1) != 0)
        {
            fldPCSetSearchModeEnable(pWork->pPcTask, 0);
            fldMainSetSearchEffect(pWork->pPcTask, 0);
            fldEnvSetMonotone(pWork->pPcTask, 0);
            fldBGObjReqSearchObject(pWork->pPcTask, 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
void fldMainSetSearchMode(char bEnable)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldMainFieldRef *pRef = (fldMainFieldRef *)pTask->workData;
        bool bMonotone = fldEnvCheckMonotone((gfdTask *)pRef->pTask) & 1;
        if (bEnable & 1) {
            if (!bMonotone) {
                fldPCSetSearchModeEnable((gfdTask *)pRef->pTask, 1);
                fldEnvSetMonotone((gfdTask *)pRef->pTask, 1);
                fldMainSetSearchEffect((gfdTask *)pRef->pTask, 1);
                fldBGObjReqSearchObject((gfdTask *)pRef->pTask, 1);
            }
        } else if (bMonotone) {
            fldPCSetSearchModeEnable((gfdTask *)pRef->pTask, 0);
            fldMainSetSearchEffect((gfdTask *)pRef->pTask, 0);
            fldEnvSetMonotone((gfdTask *)pRef->pTask, 0);
            fldBGObjReqSearchObject((gfdTask *)pRef->pTask, 0);
        }
    }
}

#else
INCLUDE_ASM(fldMainSetSearchMode);
#endif

#endif

#endif

#endif

f32 fldMainGetFieldTask(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return fldBgLightGetFade(pTask);
    }
    return 0.0f;
}

gfdTask *fldMainGetSubTask(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return (gfdTask *)((gfdTask_tag_48_t *)pTask->workData)->pQueue;
    }
    return pTask;
}

INCLUDE_ASM(fldMainResrcSetFlag);
INCLUDE_ASM(fldMainSetFixBgm);
INCLUDE_ASM(fldMainGetBgmNo);
INCLUDE_ASM(fldMainRequestFieldBgm);
INCLUDE_ASM(fldMainSetObjectVisible);
INCLUDE_ASM(fldMainFindAnimEntry);
#ifdef NON_MATCHING
// 26/40 words differ
fldMainLookupEntry *fldMainFindLookupEntry(fldMainLookupSrc *src)
{
    fldMainLookupEntry *pEntry = NULL;
    if (src) {
        if ((u64)src->key >> 58 == 11) {
            fldMainLookupTable *pTable = fldMainGetLookupTable();
            s32 hi = pTable->count - 1;
            if (hi >= 0) {
                u32 key = (((u64)src->key >> 4) & 0xFFFF0000) | (src->key & 0xFFF);
                s32 lo = 0;
                while (1) {
                    s32 mid = (lo + hi) >> 1;
                    pEntry = &pTable->entries[mid];
                    u32 cur = (pEntry->hi << 16) | pEntry->lo;
                    if (cur == key) {
                        return pEntry;
                    }
                    if (cur < key) {
                        lo = mid + 1;
                    } else {
                        hi = mid - 1;
                    }
                    if (lo > hi) {
                        break;
                    }
                }
            }
        }
        pEntry = NULL;
    }
    return pEntry;
}

#else
#ifdef NON_MATCHING
// 26/40 words differ
fldMainLookupEntry *fldMainFindLookupEntry(fldMainLookupSrc *src)
{
    fldMainLookupEntry *pEntry = (fldMainLookupEntry *)src;
    if (pEntry) {
        if ((u64)src->key >> 58 != 11) {
            return NULL;
        }
        fldMainLookupTable *pTable = fldMainGetLookupTable();
        s32 high = pTable->count - 1;
        if (high < 0) {
            return NULL;
        }
        u32 target = (((u64)src->key >> 4) & 0xFFFF0000) | (src->key & 0xFFF);
        fldMainLookupEntry *pEntries = pTable->entries;
        s32 low = 0;
        for (;;) {
            s32 mid = (low + high) >> 1;
            pEntry = &pEntries[mid];
            u32 value = (pEntry->hi << 16) | pEntry->lo;
            if (value == target) {
                break;
            }
            if (value < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
            if (low > high) {
                return NULL;
            }
        }
    }
    return pEntry;
}

#else
#ifdef NON_MATCHING
// 26/40 words differ
fldMainLookupEntry *fldMainFindLookupEntry(fldMainLookupSrc *src)
{
    fldMainLookupTable *pTable;
    fldMainLookupEntry *pEntry;
    s32 low;
    s32 high;
    s32 mid;
    u32 target;
    u32 value;

    if (!src || (u64)src->key >> 58 != 11) {
        return 0;
    }
    pTable = fldMainGetLookupTable();
    high = (s32)(pTable->count - 1u);
    if (high < 0) {
        return 0;
    }
    target = (((u64)src->key >> 4) & 0xFFFF0000) | (src->key & 0xFFF);
    low = 0;
    while (low <= high) {
        mid = (low + high) >> 1;
        pEntry = &pTable->entries[mid];
        value = pEntry->lo | (pEntry->hi << 16);
        if (value == target) {
            return pEntry;
        }
        if (value < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 26/40 words differ
fldMainLookupEntry *fldMainFindLookupEntry(fldMainLookupSrc *src)
{
    fldMainLookupTable *pTable;
    fldMainLookupEntry *pEntries;
    fldMainLookupEntry *pEntry;
    s32 low;
    s32 high;
    s32 mid;
    u32 key;
    u32 value;

    if (src == NULL) {
        return NULL;
    }
    if ((u64)src->key >> 58 != 11) {
        return NULL;
    }
    pTable = fldMainGetLookupTable();
    high = pTable->count - 1;
    if (high < 0) {
        return NULL;
    }
    key = (((u64)src->key >> 4) & 0xFFFF0000) | (src->key & 0xFFF);
    pEntries = pTable->entries;
    low = 0;
    do {
        mid = (low + high) >> 1;
        pEntry = &pEntries[mid];
        value = (pEntry->hi << 16) | pEntry->lo;
        if (value == key) {
            return pEntry;
        }
        if (value < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    } while (low <= high);
    return NULL;
}
#else
INCLUDE_ASM(fldMainFindLookupEntry);
#endif

#endif

#endif

#endif

INCLUDE_ASM(j_fldLocalGetFieldWork);
INCLUDE_ASM(fldMainPauseLoopSync);
INCLUDE_ASM(fldMainWaitResrcLoad);
void fldMainSetFieldFlag(bool flag)
{
    gfdTask *task = fldLocalGetFieldTask();
    if (task) {
        fldMainSyncToTopCheck((s64)task->workData, flag);
    }
}


s32 fldMainSetFieldFlagChecked(bool flag)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return fldMainSyncReadyCheck((s64)pTask->workData, flag);
    }
    return 1;
}

void fldMainMuteSound(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask != NULL)
    {
        fldPauseWork *pWork = (fldPauseWork *)pTask->workData;
        s64 flags = pWork->muteFlags;
        if (!(flags & 0x4000000000LL))
        {
            resrcFieldWork *pSnd = (resrcFieldWork *)pWork->pSndWork;
            pWork->muteFlags = flags | 0x4000000000LL;
            if (pSnd != NULL)
            {
                fldSoundFadeOutAll((appResrcUnit *)pSnd, 0);
                appResrcFieldMngEnableSndEnv(pSnd, 0);
                appResrcFieldSetVoiceBgmDisable(pSnd, 0);
            }
            fldSoundSetMute(true);
        }
    }
}


void fldMainSndRestore(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask != NULL)
    {
        fldPauseWork *pWork = (fldPauseWork *)pTask->workData;
        s64 flags = pWork->muteFlags;
        if (flags & 0x4000000000LL)
        {
            resrcFieldWork *pSnd = (resrcFieldWork *)pWork->pSndWork;
            pWork->muteFlags = flags & ~0x4000000000LL;
            if (pSnd != NULL)
            {
                appResrcFieldMngEnableSndEnv(pSnd, 1);
                appResrcFieldSetVoiceBgmDisable(pSnd, 1);
                fldSndEnvPlayerResume((appResrcUnit *)pSnd, 0);
                appResrcFieldSoundSetup((gfdTask *)pSnd);
            }
            fldSoundSetMute(false);
        }
    }
}


INCLUDE_ASM(fldMainSetDngFilterFade);
#ifdef NON_MATCHING
// 3/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;
    bool bBattle = fldLocalCheckBattleFlag() & 1;
    if (bBattle && (fldLocalCheckMementosFlag() & 1))
    {
        rate = (f32)(u16)fldMenuDataGetRateA(fldStampGetUsedCount(0)) / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1)) {
        s32 usedCount = fldStampGetUsedCount(0);
        return (f32)(u16)fldMenuDataGetRateA(usedCount) / 100.0f;
    }
    return 1.0f;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    bool bApply = (fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1);

    if (bApply)
    {
        return (f32)(u16)fldMenuDataGetRateA(fldStampGetUsedCount(0)) / 100.0f;
    }
    return 1.0f;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1))
    {
        return (f32)(u16)fldMenuDataGetRateA(fldStampGetUsedCount(0)) / 100.0f;
    }
    return 1.0f;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;

    if ((fldLocalCheckBattleFlag() & 1) != 0 && (fldLocalCheckMementosFlag() & 1) != 0)
        rate = (f32)(u16)fldMenuDataGetRateA(fldStampGetUsedCount(0)) / 100.0f;
    return rate;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;
    if ((fldLocalCheckBattleFlag() & 1) != 0 && fldLocalCheckMementosFlag()) {
        s32 count = fldStampGetUsedCount(0);
        rate = (f32)(u16)fldMenuDataGetRateA(count) / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;
    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1)) {
        s32 used = fldStampGetUsedCount(0);
        rate = (f32)(u16)fldMenuDataGetRateA(used) / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;
    u32 count;

    if ((fldLocalCheckBattleFlag() & 1) && fldLocalCheckMementosFlag()) {
        count = (u16)fldMenuDataGetRateA(fldStampGetUsedCount(0));
        rate = count / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 2/20 words differ
f32 fldMainGetBattleRateA(void)
{
    f32 rate = 1.0f;
    f32 base = 100.0f;

    if ((fldLocalCheckBattleFlag() & 1) != 0 && (fldLocalCheckMementosFlag() & 1) != 0) {
        rate = (f32)(u16)fldMenuDataGetRateA(fldStampGetUsedCount(0)) / base;
    }
    return rate;
}
#else
INCLUDE_ASM(fldMainGetBattleRateA);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 15/44 words differ
f32 fldMainGetBattleRateB(void)
{
    f32 rate = 1.0f;

    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1)) {
        s32 usedCount = fldStampGetUsedCount(1);
        rate = (f32)(u16)fldMenuDataGetRateB(usedCount) / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
f32 fldMainGetBattleRateB(void)
{
    f32 rate = 1.0f;

    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1))
    {
        s32 usedCount = fldStampGetUsedCount(1);

        rate = (f32)(u16)fldMenuDataGetRateB(usedCount) / 100.0f;
    }
    return rate;
}

#else
#ifdef NON_MATCHING
// 15/44 words differ
f32 fldMainGetBattleRateB(void)
{
    f32 rate = 1.0f;

    if ((fldLocalCheckBattleFlag() & 1) && (fldLocalCheckMementosFlag() & 1))
    {
        rate = (f32)(u16)fldMenuDataGetRateB(fldStampGetUsedCount(1)) / 100.0f;
    }
    return rate;
}

#else
INCLUDE_ASM(fldMainGetBattleRateB);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/24 words differ
void fldMainBGObjSetup(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask != NULL) {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        fldTaskSlot *pSlot = &pWork->bgObjTask;

        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1) {
            fldBGObjSetEnvReq(((fldMainFieldWork *)pWork)->pResource);
            fldMainSetResrcFlagBit(pSlot->pTask, 1);
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void fldMainBGObjSetup(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask != NULL)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        fldTaskSlot *pSlot = &pWork->bgObjTask;

        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1)
        {
            fldBGObjSetEnvReq(((fldMainFieldWork *)pWork)->pResource);
            fldMainSetResrcFlagBit(pSlot->pTask, true);
        }
    }
}

#else
#ifdef NON_MATCHING
// 10/24 words differ
void fldMainBGObjSetup(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask != NULL)
    {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
        fldTaskSlot *pSlot = &pWork->bgObjTask;

        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1)
        {
            fldBGObjSetEnvReq(((fldMainFieldWork *)pWork)->pResource);
            fldMainSetResrcFlagBit(pSlot->pTask, true);
        }
    }
}

#else
INCLUDE_ASM(fldMainBGObjSetup);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/20 words differ
void fldMainTakeFieldFlag(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldTaskSlot *pSlot;

    if (pTask != NULL)
    {
        pSlot = &((fldMainWork_t *)pTask->workData)->bgObjTask;
        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1)
        {
            fldMainSetResrcFlagBit(pSlot->pTask, false);
        }
    }
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
void fldMainTakeFieldFlag(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldTaskSlot *pSlot;

    if (pTask == NULL)
    {
        return;
    }
    pSlot = &((fldMainWork_t *)pTask->workData)->bgObjTask;
    if (!(fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1))
    {
        return;
    }
    fldMainSetResrcFlagBit(pSlot->pTask, false);
}

#else
INCLUDE_ASM(fldMainTakeFieldFlag);
#endif

#endif

INCLUDE_ASM(fldMainResrcVisibleSet);
#ifdef NON_MATCHING
// 6/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;
    if ((u32)index > 3)
    {
        return 3;
    }
    return FLD_MAIN_CATEGORY_VALUES[index];
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;
    if ((u32)index <= 3)
    {
        return FLD_MAIN_CATEGORY_VALUES[index];
    }
    return 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;

    if ((u32)index <= 3)
    {
        return FLD_MAIN_CATEGORY_VALUES[index];
    }
    return 3;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;

    if ((u32)index <= 3)
    {
        return FLD_MAIN_CATEGORY_VALUES[index];
    }
    return 3;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;

    if ((u32)index <= 3)
        return FLD_MAIN_CATEGORY_VALUES[index];
    return 3;
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
u32 fldMainGetCategoryValue(s32 category)
{
    s32 index = category - 8;

    if ((u32)index <= 3)
    {
        return FLD_MAIN_CATEGORY_VALUES[index];
    }
    return 3;
}

#else
INCLUDE_ASM(fldMainGetCategoryValue);
#endif

#endif

#endif

#endif

#endif

#endif

u32 fldMainGetSlotValue(s64 unused, u32 slot)
{
    return FLD_MAIN_SLOT_VALUES[slot];
}

s32 fldMainIsFlagOff(void)
{
    return !datGetFlag(0x200013ED);
}

INCLUDE_ASM(fldEditObjectGet_0);
void cldDateDrawDisp(s32 flag)
{
    gfdTask *task = fldLocalGetFieldTask();
    if (task) {
        fldMenuSetLock((fldBacklogWork *)task->workData, flag & 1);
    }
}

INCLUDE_ASM(fldMainGetFieldWork);
INCLUDE_ASM(fldMainFieldStartDefault);
INCLUDE_ASM(fldMainBackupFieldLoad);
s32 fldMainLastCallEmptyCheck(void)
{
    fldLastCall_t *pLastCall = fldLocalLastCallGet();
    if (pLastCall->major == 0 && pLastCall->minor == 0)
    {
        return 1;
    }
    return 0;
}

void fldMainUpdateFieldTask_0(s64 value)
{
    fldLocalSetFieldData(value);
    gfdTask *pTask = fldLocalGetFieldTask();

    if (pTask != NULL) {
        fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;

        if (fldLocalCheckMajor22(pWork)) {
            fldLocalUpdateResrc((fldLocalTaskResrcWork *)pWork);
            fldLocalApplyEnvironment(pWork);
            fldLocalUpdateBulletObjects((fldLocalBulletWork *)pWork);
        }
    }
}

INCLUDE_ASM(fldMainNpcResrcHintArrayGet);
gfdTask *fldMainFindSpecialTask(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return NULL;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (!fldLocalCheckMajor22(pWork))
    {
        return NULL;
    }
    appResrcUnit *pRoot = *(appResrcUnit **)&pWork->resource.q[53];
    appResrcUnit *pIterRoot = pRoot;
    if (pRoot != NULL && pRoot->resId >> 58 != 11)
    {
        pIterRoot = NULL;
    }
    fldLocalIter iter;
    fldLocalIterInit(&iter, pIterRoot);
    while (!fldLocalIterIsEnd((fldObjIterCursor *)&iter))
    {
        fldLocalEntry *pEntry = fldLocalIterGetEntry(&iter);
        if (pEntry != NULL && ((u64)pEntry->pOwner & 0xFC00000FFFF00FFFULL) == 0x3400000001600003ULL)
        {
            return (gfdTask *)pEntry;
        }
        fldLocalIterNext(&iter);
    }
    return NULL;
}

gfdTask *fldMainFindEventTask(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return NULL;
    }
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    if (!fldLocalCheckMajor22(pWork))
    {
        return NULL;
    }
    appResrcUnit *pRoot = *(appResrcUnit **)&pWork->resource.q[53];
    appResrcUnit *pIterRoot = pRoot;
    if (pRoot != NULL && pRoot->resId >> 58 != 11)
    {
        pIterRoot = NULL;
    }
    fldLocalIter iter;
    fldLocalIterInit(&iter, pIterRoot);
    while (!fldLocalIterIsEnd((fldObjIterCursor *)&iter))
    {
        fldLocalEntry *pEntry = fldLocalIterGetEntry(&iter);
        if (pEntry != NULL && ((u64)pEntry->pOwner & 0xFC00000FFFF00FFFULL) == 0x34000000016000E9ULL)
        {
            return (gfdTask *)pEntry;
        }
        fldLocalIterNext(&iter);
    }
    return NULL;
}

datLocalWork *fldMainClearDefaultFlags(void)
{
    return fldLocalClearGlobalFlags(4);
}

void fldMainNoop_0()
{
}

void fldMainEmptyHook()
{
}

void fldMainPanelBegin()
{
}

void fldMainPanelEnd()
{
}

void fldMainStubInt(void)
{
}

void fldMainStub()
{
}

void fldMainCullingTimeBegin()
{
}

void fldLocalCullingNop()
{
}

INCLUDE_ASM(callFieldProcess);
#ifdef NON_MATCHING
// 41/72 words differ
gfdTask *exitFieldProcess(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask) {
        fldLocalFadeWork *pWork = (fldLocalFadeWork *)pTask->workData;
        fldMainFadeState *pFade = (fldMainFadeState *)pWork;
        if (pFade->flags & 1) {
            RequestFadeOut(pFade->fadeId, 10);
            pFade->flags &= ~1;
            pWork->fadeFlags |= 0x80000000;
            return gfdTaskStartCore(NULL, "fld_fade_wait", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldMainUpdateFieldTask, NULL, NULL, NULL, NULL);
        }
        fldLocalTaskEnd((fldMainWork_t *)pWork);
        gfdTaskKill(pTask);
        return pTask;
    }
    return pTask;
}

#else
INCLUDE_ASM(exitFieldProcess);
#endif

s64 fldMainUpdateFieldTask(gfdTask *pTask, f32 deltaTime)
{
    gfdTask *pFieldTask = fldLocalGetFieldTask();
    fldMainWork_t *pWork;

    if (pFieldTask == NULL)
    {
        return -1;
    }
    pWork = (fldMainWork_t *)pFieldTask->workData;
    if (fldLocalCheckFieldReady((fldLocalFieldReadyWork *)pWork))
    {
        fldLocalTaskEnd(pWork);
        gfdTaskKill(pFieldTask);
        return -1;
    }
    return 0;
}

INCLUDE_ASM(checkFieldProcess);
INCLUDE_ASM(fldMainApplyFieldParam);
INCLUDE_ASM(fldMainUpdate);
s64 fldMainReturnZero(void)
{
    return 0;
}

void fldMainShutdown(gfdTask *id)
{
    fldPauseWork *pPause = (fldPauseWork *)id->workData;
    fldMainWork_t *pWork = (fldMainWork_t *)pPause;
    fldMainSetMesMode(pWork, 0);
    fldMainSetPause(pPause, 0);
    fldLocalReleaseResrc(pWork);
    fldLocalReleaseTextureList(pWork);
    fldLocalBackupStatusFlags();
    fldLocalResetStatusFlags();
    fldLocalSetBGSetupArg(0);
    gfdSceneSetFrequency(gfdRenderGetState(0), 1.0f);
    gfdSceneSetFrequency(gfdRenderGetState(1), 1.0f);
    camShakeStop();
    camShakeSetSaveDisabled(0);
    if (!(pPause->muteFlags & 0x80000))
    {
        fldLocalInitATDng();
    }
    fldResourceShutdown((fldResourceCtx *)pPause->pPcTask);
    subAwardAnnounceSetPause();
    subNpcUnreadSetFlag();
    subMarkTaskDone();
    gfdDelayedProcQueue(pWork, (void (*)(void *))j_gfdMemFree_12, 3);
}


INCLUDE_ASM(setLoadStart);
INCLUDE_ASM(fldMainGetDngBGResrc);
#ifdef NON_MATCHING
// 61/68 words differ
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_t *pUnit)
{
    _VmathVector3 pos;
    _VmathVector3 orient;
    f32 delta[4];
    if (!fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit)) {
        return 0;
    }
    _VmathQuat *pRot = fldUnitGetRotation(pUnit);
    f32 x = pRot->x;
    f32 y = pRot->y;
    pos.x = x;
    pos.y = y;
    pos.z = pRot->z;
    f32 z = pos.z;
    fldUnitGetOrientation(pUnit, &orient);
    fldUnitPose_t *pPose = fldUnitGetPoseBuf(pUnit, 0);
    delta[0] = x - pPose->pos.x;
    delta[1] = y - pPose->pos.y;
    delta[2] = z - pPose->pos.z;
    bool bCrowd = fldCrowdUnitCheckCollision(pResFldMng->pCrowdCtrl, &pos.x, delta, &orient);
    bool bZero = fldReturnZero();
    bool bNpc = fldNpcTestCollision(pResFldMng->pNpcCollis, &pos.x, delta, &orient);
    if (bCrowd || bZero || bNpc) {
        fldUnitSetPosition(pUnit, &pos);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 25/68 words differ
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_t *pUnit)
{
    _VmathVector3 pos;
    _VmathVector3 orient;
    f32 delta[4];
    fldUnitPose_t *pPose;
    _VmathQuat *pRot;
    bool bCrowd;
    bool bZero;
    bool bNpc;

    if (!fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit)) {
        return 0;
    }
    pRot = fldUnitGetRotation(pUnit);
    pos.x = pRot->x;
    pos.y = pRot->y;
    pos.z = pRot->z;
    fldUnitGetOrientation(pUnit, &orient);
    pPose = fldUnitGetPoseBuf(pUnit, 0);
    delta[0] = pos.x - pPose->pos.x;
    delta[1] = pos.y - pPose->pos.y;
    delta[2] = pos.z - pPose->pos.z;
    bCrowd = fldCrowdUnitCheckCollision(pResFldMng->pCrowdCtrl, &pos.x, delta, &orient);
    bZero = fldReturnZero();
    bNpc = fldNpcTestCollision(pResFldMng->pNpcCollis, &pos.x, delta, &orient);
    if (bCrowd || bZero || bNpc) {
        fldUnitSetPosition(pUnit, &pos);
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 27/68 words differ
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_t *pUnit)
{
    _VmathVector3 pos;
    _VmathVector3 orient;
    f32 delta[4];
    _VmathQuat *pRot;
    fldUnitPose_t *pPose;
    s32 bCrowd;
    s32 bZero;
    s32 bNpc;

    if (!fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit)) {
        return 0;
    }
    pRot = fldUnitGetRotation(pUnit);
    pos.x = pRot->x;
    pos.y = pRot->y;
    pos.z = pRot->z;
    fldUnitGetOrientation(pUnit, &orient);
    pPose = fldUnitGetPoseBuf(pUnit, 0);
    delta[0] = pos.x - pPose->pos.x;
    delta[1] = pos.y - pPose->pos.y;
    delta[2] = pos.z - pPose->pos.z;
    bCrowd = fldCrowdUnitCheckCollision(pResFldMng->pCrowdCtrl, &pos.x, delta, &orient);
    bZero = fldReturnZero();
    bNpc = fldNpcTestCollision(pResFldMng->pNpcCollis, &pos.x, delta, &orient);
    if ((bCrowd & 1) || (bZero & 1) || (bNpc & 1)) {
        fldUnitSetPosition(pUnit, &pos);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(npcCheckUnitCollision);
#endif

#endif

#endif

INCLUDE_ASM(j_gfdMemFree_12);
