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

INCLUDE_ASM(fldMainFadeOutRequest);
INCLUDE_ASM(fldMainFadeSyncTaskStart);
INCLUDE_ASM(fldLocalResumeAfterFade);
INCLUDE_ASM(fldMainRequestMapFade);
INCLUDE_ASM(fldMainSyncToTopCheck);
INCLUDE_ASM(fldMainSyncReadyCheck);
INCLUDE_ASM(fldMainSetMesMode);
INCLUDE_ASM(fldMainSetPause);
INCLUDE_ASM(fldMenuSetLock);
#ifdef NON_MATCHING
// 19/32 words differ
void fldBacklogSetLock(fldBacklogWork *pWork, s64 lock)
{
    s32 flags = pWork->workNum;
    if (!(lock & 1))
    {
        if (flags & 8)
        {
            pWork->workNum = flags & ~8;
            if ((flags & 5) == 1)
            {
                itfMesManagerSetMesLock();
            }
        }
        return;
    }
    if ((flags & 8) == 0)
    {
        pWork->workNum = flags | 8;
        if (flags & 1)
        {
            itfMesManagerClearMesLock();
        }
        fldMainSetPause((fldPauseWork *)pWork, 0);
    }
}

#else
INCLUDE_ASM(fldBacklogSetLock);
#endif

INCLUDE_ASM(fldEventSkipCheck);
INCLUDE_ASM(fldMainReleaseResources);
INCLUDE_ASM(fldLocalGetEncountRate);
INCLUDE_ASM(fldEnemyEncountStartWarning);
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
INCLUDE_ASM(fldMainSceneVisible);
gfdTask *fldMainSetNpcFrequency(f32 frequency)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return (gfdTask *)appResrcFieldMngSetNpcFrequency((appResrcUnit *)pTask->workData, frequency);
    }
    return pTask;
}

INCLUDE_ASM(fldMainFieldSetMode);
INCLUDE_ASM(fldMainCheckScriptEnd);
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
INCLUDE_ASM(fldMainCheckTraestUse);
#endif

INCLUDE_ASM(fldMainCheckItemUse);
INCLUDE_ASM(j_fldLocalGetMenuValue);
INCLUDE_ASM(fldMainUpdateFieldState);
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

INCLUDE_ASM(fldMainApplyBattleEndAlert);
INCLUDE_ASM(fldMainSceneUpdate);
INCLUDE_ASM(fldMainSaveStateReset);
INCLUDE_ASM(fldMainIsBtlEndReady);
INCLUDE_ASM(fldMainReqPreLoad);
INCLUDE_ASM(fldMainEnvParamGet);
INCLUDE_ASM(fldMainStartEnvTask);
INCLUDE_ASM(fldMainIntroFieldStart);
INCLUDE_ASM(fldMainEnsureResource);
INCLUDE_ASM(fldMainUpdateUnitState);
#ifdef NON_MATCHING
// 7/16 words differ
gfdTask *fldMainStayUpdate(s16 stay)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return (gfdTask *)normalStayUpdate_0((s64)pTask->workData, stay);
    }
    return pTask;
}
#else
INCLUDE_ASM(fldMainStayUpdate);
#endif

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

INCLUDE_ASM(fldMainGetNpcTransform);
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

#ifdef NON_MATCHING
// 12/20 words differ
gfdTask *fldMainSetCameraLock(char bLock)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        fldLocalCameraControl *pWork = (fldLocalCameraControl *)pTask->workData;
        if (pWork->pCamTask)
        {
            fldCameraSetLockState((gfdTask *)pWork->pCamTask, bLock & 1);
            return (gfdTask *)fldCameraSetShake((gfdTask *)pWork->pCamTask, ~bLock & 1);
        }
        return (gfdTask *)pWork->pCamTask;
    }
    return pTask;
}
#else
INCLUDE_ASM(fldMainSetCameraLock);
#endif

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
                fldPanelSetVisibleImd((gfdTask *)pHolder->pPanelTask, bEnable & 1);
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
            return fldPanelCheckLockOnEnable((gfdTask *)pHolder->pPanelTask);
        }
    }
    return 0;
}

INCLUDE_ASM(fldMainPanelSetEnable_0);
INCLUDE_ASM(fldMainGetFadeType);
INCLUDE_ASM(fldMainCheckFieldTableEnable);
INCLUDE_ASM(j_fldLocalGetAlertValue_1);
INCLUDE_ASM(fldMainStartResChg);
void fldMainGetEnvParam(fldEnvParam_t *pParam, u16 major, u16 minor)
{
    u8 dataDivIndex = appResrcFieldGetDataDivIndex();
    s16 calDay = cldGetCalDay();
    u8 calTime = cldGetCalTime();
    fldMainGetEnvParamDiv((fldMainEnvParam *)pParam, major, minor, dataDivIndex, calDay, calTime);
}

INCLUDE_ASM(fldMainGetEnvParamNow);
INCLUDE_ASM(fldMainGetEnvParamDiv);
INCLUDE_ASM(fldMainGetSphereNumber);
#ifdef NON_MATCHING
// 6/16 words differ
char fldMainCheckOutdoor(u16 major, u16 minor)
{
    return fldLocalSearchFieldTable((fldFieldTable *)fldLocalGetOutdoorTable(), major, minor, 0, NULL);
}

#else
INCLUDE_ASM(fldMainCheckOutdoor);
#endif

INCLUDE_ASM(fldMainCheckFieldTable);
INCLUDE_ASM(fldMainCheckSubTable16Enable);
INCLUDE_ASM(fldMainDngMapIdCheck);
INCLUDE_ASM(fldMainCheckPlaceIdRange);
#ifdef NON_MATCHING
// 6/8 words differ
s32 fldMainIsAreaResId(s64 areaId)
{
    u16 id = areaId;
    return (u16)(id - 200) < 100;
}

#else
INCLUDE_ASM(fldMainIsAreaResId);
#endif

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
INCLUDE_ASM(fldMainSetSearchMode);
INCLUDE_ASM(fldMainGetFieldTask);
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
INCLUDE_ASM(fldMainFindLookupEntry);
INCLUDE_ASM(j_fldLocalGetFieldWork);
INCLUDE_ASM(fldMainPauseLoopSync);
INCLUDE_ASM(fldMainWaitResrcLoad);
#ifdef NON_MATCHING
// 1/16 words differ
void fldMainSetFieldFlag(bool flag)
{
    gfdTask *task = fldLocalGetFieldTask();
    if (task) {
        fldMainSyncToTopCheck((s64)task->workData, flag);
    }
}

#else
INCLUDE_ASM(fldMainSetFieldFlag);
#endif

#ifdef NON_MATCHING
// 9/16 words differ
s32 fldMainSetFieldFlagChecked(bool flag)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        return fldMainSyncReadyCheck((s64)pTask->workData, flag);
    }
    return 1;
}
#else
INCLUDE_ASM(fldMainSetFieldFlagChecked);
#endif

INCLUDE_ASM(fldMainMuteSound);
INCLUDE_ASM(fldMainSndRestore);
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
INCLUDE_ASM(fldMainGetBattleRateA);
#endif

INCLUDE_ASM(fldMainGetBattleRateB);
INCLUDE_ASM(fldMainBGObjSetup);
INCLUDE_ASM(fldMainTakeFieldFlag);
INCLUDE_ASM(fldMainResrcVisibleSet);
#ifdef NON_MATCHING
// 6/12 words differ
u32 fldMainGetCategoryValue(s64 category)
{
    s32 index = (s32)category - 8;
    if ((u32)index > 3)
    {
        return 3;
    }
    return FLD_MAIN_CATEGORY_VALUES[index];
}

#else
INCLUDE_ASM(fldMainGetCategoryValue);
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
        fldMenuSetLock((fldMenuWork *)task->workData, flag & 1);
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

INCLUDE_ASM(fldMainUpdateFieldTask_0);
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
    fldLocalEntry *pRoot = *(fldLocalEntry **)&pWork->resource.q[53];
    fldLocalEntry *pIterRoot = pRoot;
    if (pRoot != NULL && (u64)pRoot->pOwner >> 58 != 11)
    {
        pIterRoot = NULL;
    }
    fldLocalIter iter;
    fldLocalIterInit(&iter, (s64)pIterRoot);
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
    fldLocalEntry *pRoot = *(fldLocalEntry **)&pWork->resource.q[53];
    fldLocalEntry *pIterRoot = pRoot;
    if (pRoot != NULL && (u64)pRoot->pOwner >> 58 != 11)
    {
        pIterRoot = NULL;
    }
    fldLocalIter iter;
    fldLocalIterInit(&iter, (s64)pIterRoot);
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
INCLUDE_ASM(exitFieldProcess);
INCLUDE_ASM(fldMainUpdateFieldTask);
INCLUDE_ASM(checkFieldProcess);
INCLUDE_ASM(fldMainApplyFieldParam);
INCLUDE_ASM(fldMainUpdate);
s64 fldMainReturnZero(void)
{
    return 0;
}

INCLUDE_ASM(fldMainShutdown);
INCLUDE_ASM(setLoadStart);
INCLUDE_ASM(fldMainGetDngBGResrc);
INCLUDE_ASM(npcCheckUnitCollision);
INCLUDE_ASM(j_gfdMemFree_12);
