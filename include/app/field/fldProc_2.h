#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

struct fldCmnScrEndWork_tag
{
    u8 unk0[152];
    s64 runId;
    s64 existId;
    u8 unka8[80];
    s64 pPcTask;
    u8 unk100[136];
    s64 pRunTask;
    s64 pSndTask;
};
SIZE_ASSERT(fldCmnScrEndWork_tag, 408);
OFFSET_ASSERT(fldCmnScrEndWork_tag, unk0, 0);
OFFSET_ASSERT(fldCmnScrEndWork_tag, runId, 152);
OFFSET_ASSERT(fldCmnScrEndWork_tag, existId, 160);
OFFSET_ASSERT(fldCmnScrEndWork_tag, unka8, 168);
OFFSET_ASSERT(fldCmnScrEndWork_tag, pPcTask, 248);
OFFSET_ASSERT(fldCmnScrEndWork_tag, unk100, 256);
OFFSET_ASSERT(fldCmnScrEndWork_tag, pRunTask, 392);
OFFSET_ASSERT(fldCmnScrEndWork_tag, pSndTask, 400);

struct fldCmnScrWork_tag
{
    u8 unk0[160];
    s64 existId;
    u8 unka8[32];
    s64 waitId;
    u8 unkd0[40];
    s64 pPcTask;
    u8 unk100[144];
    s64 pSndTask;
    u8 unk198[32];
    s64 pChkTask;
    u8 unk1c0[224];
    s64 pNpcRes;
    u8 unk2a8[904];
    s64 pScrTask;
    s64 pUseCtx;
};
SIZE_ASSERT(fldCmnScrWork_tag, 1600);
OFFSET_ASSERT(fldCmnScrWork_tag, unk0, 0);
OFFSET_ASSERT(fldCmnScrWork_tag, existId, 160);
OFFSET_ASSERT(fldCmnScrWork_tag, unka8, 168);
OFFSET_ASSERT(fldCmnScrWork_tag, waitId, 200);
OFFSET_ASSERT(fldCmnScrWork_tag, unkd0, 208);
OFFSET_ASSERT(fldCmnScrWork_tag, pPcTask, 248);
OFFSET_ASSERT(fldCmnScrWork_tag, unk100, 256);
OFFSET_ASSERT(fldCmnScrWork_tag, pSndTask, 400);
OFFSET_ASSERT(fldCmnScrWork_tag, unk198, 408);
OFFSET_ASSERT(fldCmnScrWork_tag, pChkTask, 440);
OFFSET_ASSERT(fldCmnScrWork_tag, unk1c0, 448);
OFFSET_ASSERT(fldCmnScrWork_tag, pNpcRes, 672);
OFFSET_ASSERT(fldCmnScrWork_tag, unk2a8, 680);
OFFSET_ASSERT(fldCmnScrWork_tag, pScrTask, 1584);
OFFSET_ASSERT(fldCmnScrWork_tag, pUseCtx, 1592);

struct fldDngRouteCheck_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldDngRouteCheck_tag, 256);
OFFSET_ASSERT(fldDngRouteCheck_tag, unk0, 0);
OFFSET_ASSERT(fldDngRouteCheck_tag, pTask, 248);

struct fldEnemyEncountTask_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldEnemyEncountTask_tag, 256);
OFFSET_ASSERT(fldEnemyEncountTask_tag, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountTask_tag, pTask, 248);

struct fldEventNpcWork_tag
{
    u8 unk0[93832];
    s64 pTask;
};
SIZE_ASSERT(fldEventNpcWork_tag, 93840);
OFFSET_ASSERT(fldEventNpcWork_tag, unk0, 0);
OFFSET_ASSERT(fldEventNpcWork_tag, pTask, 93832);

struct fldLocalEncount_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldLocalEncount_tag, 256);
OFFSET_ASSERT(fldLocalEncount_tag, unk0, 0);
OFFSET_ASSERT(fldLocalEncount_tag, pTask, 248);

struct fldLocalPauseWork_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldLocalPauseWork_tag, 256);
OFFSET_ASSERT(fldLocalPauseWork_tag, unk0, 0);
OFFSET_ASSERT(fldLocalPauseWork_tag, pTask, 248);

struct fldMainCoverOwner_tag
{
    u8 unk0[248];
    s64 pPcTask;
    u8 unk100[1328];
    s64 pCoverTask;
};
SIZE_ASSERT(fldMainCoverOwner_tag, 1592);
OFFSET_ASSERT(fldMainCoverOwner_tag, unk0, 0);
OFFSET_ASSERT(fldMainCoverOwner_tag, pPcTask, 248);
OFFSET_ASSERT(fldMainCoverOwner_tag, unk100, 256);
OFFSET_ASSERT(fldMainCoverOwner_tag, pCoverTask, 1584);

struct fldPanelRoadmapMainView_tag
{
    u8 unk0[160];
    s64 taskId;
    u8 unka8[80];
    s64 pCtrl;
    u8 unk100[144];
    s64 pTask;
    u8 unk198[72];
    u8 flags;
    u8 unk1e1[191];
    s64 pResrc;
    u8 unk2a8[904];
    s64 pMapTask;
    s64 pUseContext;
};
SIZE_ASSERT(fldPanelRoadmapMainView_tag, 1600);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, taskId, 160);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unka8, 168);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, pCtrl, 248);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unk100, 256);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, pTask, 400);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unk198, 408);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, flags, 480);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unk1e1, 481);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, pResrc, 672);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, unk2a8, 680);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, pMapTask, 1584);
OFFSET_ASSERT(fldPanelRoadmapMainView_tag, pUseContext, 1592);

struct fldPauseEndWork_tag
{
    u8 unk0[256];
    s64 pTask;
    u8 unk108[1320];
    s64 pPauseTask;
    u8 unk638[92252];
    _98941AE0DA0456EEDF8DECB24F052F31 flags;
    u8 unk16e96[2];
};
SIZE_ASSERT(fldPauseEndWork_tag, 93848);
OFFSET_ASSERT(fldPauseEndWork_tag, unk0, 0);
OFFSET_ASSERT(fldPauseEndWork_tag, pTask, 256);
OFFSET_ASSERT(fldPauseEndWork_tag, unk108, 264);
OFFSET_ASSERT(fldPauseEndWork_tag, pPauseTask, 1584);
OFFSET_ASSERT(fldPauseEndWork_tag, unk638, 1592);
OFFSET_ASSERT(fldPauseEndWork_tag, flags, 93844);
OFFSET_ASSERT(fldPauseEndWork_tag, unk16e96, 93846);

struct fldPauseResumeWork_tag
{
    u8 unk0[672];
    s64 pNpcRes;
};
SIZE_ASSERT(fldPauseResumeWork_tag, 680);
OFFSET_ASSERT(fldPauseResumeWork_tag, unk0, 0);
OFFSET_ASSERT(fldPauseResumeWork_tag, pNpcRes, 672);

struct fldPauseStartWork_tag
{
    u8 unk0[64];
    s64 runTaskId;
    u8 unk48[128];
    s64 existTaskId;
    u8 unkd0[48];
    s64 pCameraTask;
    u8 unk108[40];
    s64 pRunTask;
    u8 unk138[128];
    s64 pExistTask;
};
SIZE_ASSERT(fldPauseStartWork_tag, 448);
OFFSET_ASSERT(fldPauseStartWork_tag, unk0, 0);
OFFSET_ASSERT(fldPauseStartWork_tag, runTaskId, 64);
OFFSET_ASSERT(fldPauseStartWork_tag, unk48, 72);
OFFSET_ASSERT(fldPauseStartWork_tag, existTaskId, 200);
OFFSET_ASSERT(fldPauseStartWork_tag, unkd0, 208);
OFFSET_ASSERT(fldPauseStartWork_tag, pCameraTask, 256);
OFFSET_ASSERT(fldPauseStartWork_tag, unk108, 264);
OFFSET_ASSERT(fldPauseStartWork_tag, pRunTask, 304);
OFFSET_ASSERT(fldPauseStartWork_tag, unk138, 312);
OFFSET_ASSERT(fldPauseStartWork_tag, pExistTask, 440);

struct fldProcCommonScriptWork_tag
{
    u8 unk0[94456];
    s64 scriptActive;
};
SIZE_ASSERT(fldProcCommonScriptWork_tag, 94464);
OFFSET_ASSERT(fldProcCommonScriptWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcCommonScriptWork_tag, scriptActive, 94456);

struct fldProcDngWork_tag
{
    u8 unk0[264];
    s64 pTask;
};
SIZE_ASSERT(fldProcDngWork_tag, 272);
OFFSET_ASSERT(fldProcDngWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcDngWork_tag, pTask, 264);

struct fldProcEventWork_tag
{
    u8 unk0[94448];
    s64 scriptActive;
};
SIZE_ASSERT(fldProcEventWork_tag, 94456);
OFFSET_ASSERT(fldProcEventWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcEventWork_tag, scriptActive, 94448);

struct fldProcInteractWork_tag
{
    u8 unk0[200];
    s64 taskId;
    u8 unkd0[40];
    s64 pTask;
    u8 unk100[184];
    s64 pCheckTask;
    u8 unk1c0[224];
    s64 pTarget;
};
SIZE_ASSERT(fldProcInteractWork_tag, 680);
OFFSET_ASSERT(fldProcInteractWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcInteractWork_tag, taskId, 200);
OFFSET_ASSERT(fldProcInteractWork_tag, unkd0, 208);
OFFSET_ASSERT(fldProcInteractWork_tag, pTask, 248);
OFFSET_ASSERT(fldProcInteractWork_tag, unk100, 256);
OFFSET_ASSERT(fldProcInteractWork_tag, pCheckTask, 440);
OFFSET_ASSERT(fldProcInteractWork_tag, unk1c0, 448);
OFFSET_ASSERT(fldProcInteractWork_tag, pTarget, 672);

struct fldProcMainWorkView_tag
{
    u8 unk0[248];
    s64 localValue;
};
SIZE_ASSERT(fldProcMainWorkView_tag, 256);
OFFSET_ASSERT(fldProcMainWorkView_tag, unk0, 0);
OFFSET_ASSERT(fldProcMainWorkView_tag, localValue, 248);

struct fldProcObjInteractWork_tag
{
    u8 unk0[200];
    s64 taskId;
    u8 unkd0[40];
    s64 pTask;
    u8 unk100[184];
    s64 pCheckTask;
    u8 unk1c0[1136];
    s64 pRootTask;
    u8 unk638[92240];
    s64 pObjFlag;
};
SIZE_ASSERT(fldProcObjInteractWork_tag, 93840);
OFFSET_ASSERT(fldProcObjInteractWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcObjInteractWork_tag, taskId, 200);
OFFSET_ASSERT(fldProcObjInteractWork_tag, unkd0, 208);
OFFSET_ASSERT(fldProcObjInteractWork_tag, pTask, 248);
OFFSET_ASSERT(fldProcObjInteractWork_tag, unk100, 256);
OFFSET_ASSERT(fldProcObjInteractWork_tag, pCheckTask, 440);
OFFSET_ASSERT(fldProcObjInteractWork_tag, unk1c0, 448);
OFFSET_ASSERT(fldProcObjInteractWork_tag, pRootTask, 1584);
OFFSET_ASSERT(fldProcObjInteractWork_tag, unk638, 1592);
OFFSET_ASSERT(fldProcObjInteractWork_tag, pObjFlag, 93832);

struct fldProcPCFadeWork_tag
{
    u8 unk0[200];
    s64 taskId;
    u8 unkd0[232];
    s64 pCheckTask;
    u8 unk1c0[1136];
    s64 pRootTask;
};
SIZE_ASSERT(fldProcPCFadeWork_tag, 1592);
OFFSET_ASSERT(fldProcPCFadeWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcPCFadeWork_tag, taskId, 200);
OFFSET_ASSERT(fldProcPCFadeWork_tag, unkd0, 208);
OFFSET_ASSERT(fldProcPCFadeWork_tag, pCheckTask, 440);
OFFSET_ASSERT(fldProcPCFadeWork_tag, unk1c0, 448);
OFFSET_ASSERT(fldProcPCFadeWork_tag, pRootTask, 1584);

struct fldProcSixSenseWork_tag
{
    u8 unk0[248];
    s64 pTask;
};
SIZE_ASSERT(fldProcSixSenseWork_tag, 256);
OFFSET_ASSERT(fldProcSixSenseWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcSixSenseWork_tag, pTask, 248);

struct fldProcSubWork_tag
{
    u8 unk0[480];
    s64 flags;
    u8 unk1e8[93336];
    s64 taskId;
    s64 pTask;
};
SIZE_ASSERT(fldProcSubWork_tag, 93840);
OFFSET_ASSERT(fldProcSubWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcSubWork_tag, flags, 480);
OFFSET_ASSERT(fldProcSubWork_tag, unk1e8, 488);
OFFSET_ASSERT(fldProcSubWork_tag, taskId, 93824);
OFFSET_ASSERT(fldProcSubWork_tag, pTask, 93832);

struct fldProcTransformWork_tag
{
    u8 unk0[1584];
    s64 pTask;
    u8 unk638[92232];
    s64 taskId;
    s64 pResult;
};
SIZE_ASSERT(fldProcTransformWork_tag, 93840);
OFFSET_ASSERT(fldProcTransformWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcTransformWork_tag, pTask, 1584);
OFFSET_ASSERT(fldProcTransformWork_tag, unk638, 1592);
OFFSET_ASSERT(fldProcTransformWork_tag, taskId, 93824);
OFFSET_ASSERT(fldProcTransformWork_tag, pResult, 93832);

struct fldProcWork_tag
{
    u8 unk0[93832];
    s64 pTask;
};
SIZE_ASSERT(fldProcWork_tag, 93840);
OFFSET_ASSERT(fldProcWork_tag, unk0, 0);
OFFSET_ASSERT(fldProcWork_tag, pTask, 93832);

struct fldRouteWork_tag
{
    u8 unk0[264];
    s64 pTask;
};
SIZE_ASSERT(fldRouteWork_tag, 272);
OFFSET_ASSERT(fldRouteWork_tag, unk0, 0);
OFFSET_ASSERT(fldRouteWork_tag, pTask, 264);

struct fldSubTask_tag
{
    u8 unk0[93824];
    s64 taskId;
    s64 pTask;
};
SIZE_ASSERT(fldSubTask_tag, 93840);
OFFSET_ASSERT(fldSubTask_tag, unk0, 0);
OFFSET_ASSERT(fldSubTask_tag, taskId, 93824);
OFFSET_ASSERT(fldSubTask_tag, pTask, 93832);

#ifdef __cplusplus
extern "C" {
#endif
s64 procSetPause(gfdTask_tag *a0, long double a1);
bool fldCheckExec(gfdTask_tag *a0);
s64 fldProcCheckEnd(gfdTask_tag *a0);
s64 fldPanelDisableHide(gfdTask_tag *result);
bool fldCheckScnChangeReq(gfdTask_tag *a0);
s64 fldPCCheckSearchMode(gfdTask_tag *a0);
s64 fldTaskSetFloatParam(gfdTask_tag *result, f32 a1);
s64 fldProcStartResidentScript3(s64 a1);
char timerCheckEnd(fldMainWork_tag *pWork);
s64 fldDngSetBGObj(fldDngRouteCheck_tag *a0);
s64 fldSubTaskCheckDone(fldSubTask_tag *a0);
s64 fldEnemyEncountExec(fldEnemyEncountTask_tag *a0);
s64 fldSubTaskCheckEnd(fldSubTask_tag *a0);
s64 fldLocalTryEncount(fldLocalEncount_tag *a0);
char battleCheckEnd(fldMainWork_tag *pWork);
char hitExec(fldMainWork_tag *pWork);
s64 fldProcUpdateSubTask(fldProcSubWork_tag *a0);
char npcExec(fldMainWork_tag *pWork);
s64 fldProcNpcCheckEnd(fldEventNpcWork_tag *a0);
s64 fldProcCheckDoorInteract(fldProcInteractWork_tag *a0);
s64 fldProcCheckDngEnd(fldProcDngWork_tag *a0);
char tboxExec(fldMainWork_tag *pWork);
s64 fldProcCheckLocalEnd(fldProcWork_tag *a0);
fldPos_tag *fldProcStartSixSenseByHitPos(void *a0);
s64 fldProcCheckCommonScriptEnd(fldProcCommonScriptWork_tag *a0);
s64 fldProcStartSixSenseScript(fldProcSixSenseWork_tag *a0);
s64 fldProcCheckCommonScriptDone(fldProcEventWork_tag *a0);
s64 fldProcStartSixSense(fldProcMainWorkView_tag *a0);
s64 j_fldLocalCheckEndCommonScript(s64 a1);
s64 fldProcCheckSearchObject(void *a0);
s64 fldProcRouteCheckEnd(fldRouteWork_tag *a0);
char partyExec(fldMainWork_tag *pWork);
s64 fldProcPcCheckEndRelease(fldEventNpcWork_tag *a0);
s64 fldProcReturnZero(void);
s64 fldProcTaskCheckEnd(fldEventNpcWork_tag *a0);
char campExec(fldMainWork_tag *pWork);
char campCheckEnd(fldMainWork_tag *pWork);
s64 fldCmnScrStart(fldCmnScrWork_tag *a0);
s64 fldPanelRoadmapUpdate(fldPanelRoadmapMainView_tag *a0);
s64 fldLocalStartMenuScript(void *a0);
s64 fldProcResumeCheckEnd(fldPauseResumeWork_tag *a0);
s64 fldProcStartObjInteract(fldProcObjInteractWork_tag *a0);
s64 fldProcTaskCheckExist(fldSubTask_tag *a0);
s64 fldMissionStart(void *a0);
s64 fldCmnScrEnd(fldCmnScrEndWork_tag *a0);
s64 fldMainCheckCoverStart(fldMainCoverOwner_tag *a0);
s64 fldProcSyncPause(s64 a1);
s64 fldLocalResumeFromPause(fldLocalPauseWork_tag *a0);
s64 fldLocalSetMouseFromState(s64 a1);
s64 fldPauseStart(fldPauseStartWork_tag *a0);
s64 fldPauseEnd(fldPauseEndWork_tag *a0);
s64 fldProcStartPCFadeOut(fldProcPCFadeWork_tag *a0);
s64 fldProcClearPCFade(s64 a1);
gfdTask_tag *fldProcStartTransform(fldProcTransformWork_tag *a0);
s64 fldProcWaitCheckEnd(fldSubTask_tag *a0);
s64 fldProcCheckSaveEnable(fldMainWork_tag *a0);
s64 scrTurnUpdate(gfdTask_tag *id, f32 deltaTime);
void scrTurnShutdown(gfdTask_tag *id);
#ifdef __cplusplus
}
#endif
