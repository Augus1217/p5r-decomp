#include "include_asm.h"
#include "app/field/fldMain.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldLocal_3.h"
#include "app/data/datGlobal.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldMainFadeOutRequest);
INCLUDE_ASM(fldMainFadeSyncTaskStart);
INCLUDE_ASM(fldLocalResumeAfterFade);
INCLUDE_ASM(fldMainRequestMapFade);
INCLUDE_ASM(fldMainSyncToTopCheck);
INCLUDE_ASM(fldMainSyncReadyCheck);
INCLUDE_ASM(fldMainSetMesMode);
INCLUDE_ASM(fldMainSetPause);
INCLUDE_ASM(fldMenuSetLock);
INCLUDE_ASM(fldBacklogSetLock);
INCLUDE_ASM(fldEventSkipCheck);
INCLUDE_ASM(fldMainReleaseResources);
INCLUDE_ASM(fldLocalGetEncountRate);
INCLUDE_ASM(fldEnemyEncountStartWarning);
INCLUDE_ASM(fldLocalPollEvent);
INCLUDE_ASM(fldMainBufferFree);
INCLUDE_ASM(fldEmyBaseTimerAddSec);
INCLUDE_ASM(fldMainVisitRecord);
INCLUDE_ASM(fldMainGetVisit);
INCLUDE_ASM(fldMainCounterIncrement);
INCLUDE_ASM(fldLocalVisitStateTimeSet);
INCLUDE_ASM(fldLocalGetATDngFloorStateFlags);
INCLUDE_ASM(fldMainCreateCore);
INCLUDE_ASM(fldMainGetReadyFieldTask);
INCLUDE_ASM(fldMainSceneVisible);
INCLUDE_ASM(fldMainSetNpcFrequency);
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
INCLUDE_ASM(fldMainCheckTraestUse);
INCLUDE_ASM(fldMainCheckItemUse);
INCLUDE_ASM(j_fldLocalGetMenuValue);
INCLUDE_ASM(fldMainUpdateFieldState);
INCLUDE_ASM(j_fldLocalGetMenuValue_0);
INCLUDE_ASM(fldMainFieldSaveCheck);
INCLUDE_ASM(fldMainGetFieldStatus);
INCLUDE_ASM(fldMainGetWorkResult);
INCLUDE_ASM(fldMainSetWorkFlag);
INCLUDE_ASM(fldMainSetWorkFlagBit);
INCLUDE_ASM(fldMainSetBattleSkipFlag);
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
INCLUDE_ASM(fldMainStayUpdate);
INCLUDE_ASM(fldMainSetPlayerUnitFlag);
INCLUDE_ASM(fldMainGetWorkSubTask);
INCLUDE_ASM(fldMainGetNpcTransform);
INCLUDE_ASM(fldMainGetMajorID);
INCLUDE_ASM(fldMainGetMinorID);
INCLUDE_ASM(fldMainGetNowWeather);
INCLUDE_ASM(j_fldLocalGetWeather_0);
INCLUDE_ASM(j_fldLocalGetModeByte);
s32 fldMainGetDataFlag(void)
{
    return (u8)datGlobalGetLocalSave()->saveFlag;
}

INCLUDE_ASM(fldMainSetDataFlag);
INCLUDE_ASM(fldMainSetCameraLock);
INCLUDE_ASM(fldMainPanelSetEnable);
INCLUDE_ASM(fldMainGetEnvValue);
INCLUDE_ASM(fldMainPanelUpdate);
INCLUDE_ASM(fldMainPanelSetEnable_0);
INCLUDE_ASM(fldMainGetFadeType);
INCLUDE_ASM(fldMainCheckFieldTableEnable);
INCLUDE_ASM(j_fldLocalGetAlertValue_1);
INCLUDE_ASM(fldMainStartResChg);
INCLUDE_ASM(fldMainGetEnvParam);
INCLUDE_ASM(fldMainGetEnvParamNow);
INCLUDE_ASM(fldMainGetEnvParamDiv);
INCLUDE_ASM(fldMainGetSphereNumber);
INCLUDE_ASM(fldMainCheckOutdoor);
INCLUDE_ASM(fldMainCheckFieldTable);
INCLUDE_ASM(fldMainCheckSubTable16Enable);
INCLUDE_ASM(fldMainDngMapIdCheck);
INCLUDE_ASM(fldMainCheckPlaceIdRange);
INCLUDE_ASM(fldMainIsAreaResId);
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
INCLUDE_ASM(fldMainGetSubTask);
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
INCLUDE_ASM(fldMainSetFieldFlag);
INCLUDE_ASM(fldMainSetFieldFlagChecked);
INCLUDE_ASM(fldMainMuteSound);
INCLUDE_ASM(fldMainSndRestore);
INCLUDE_ASM(fldMainSetDngFilterFade);
INCLUDE_ASM(fldMainGetBattleRateA);
INCLUDE_ASM(fldMainGetBattleRateB);
INCLUDE_ASM(fldMainBGObjSetup);
INCLUDE_ASM(fldMainTakeFieldFlag);
INCLUDE_ASM(fldMainResrcVisibleSet);
INCLUDE_ASM(fldMainGetCategoryValue);
INCLUDE_ASM(fldMainGetSlotValue);
INCLUDE_ASM(fldMainIsFlagOff);
INCLUDE_ASM(fldEditObjectGet_0);
INCLUDE_ASM(cldDateDrawDisp);
INCLUDE_ASM(fldMainGetFieldWork);
INCLUDE_ASM(fldMainFieldStartDefault);
INCLUDE_ASM(fldMainBackupFieldLoad);
INCLUDE_ASM(fldMainLastCallEmptyCheck);
INCLUDE_ASM(fldMainUpdateFieldTask_0);
INCLUDE_ASM(fldMainNpcResrcHintArrayGet);
INCLUDE_ASM(fldMainFindSpecialTask);
INCLUDE_ASM(fldMainFindEventTask);
INCLUDE_ASM(fldMainClearDefaultFlags);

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
