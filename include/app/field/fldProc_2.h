#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x198.
typedef struct fldCmnScrEndWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 flags; ///< 0x4
    u8 unk6[146]; ///< 0x6
    s64 runId; ///< 0x98
    s64 existId; ///< 0xA0
    u8 unka8[80]; ///< 0xA8
    s64 pPcTask; ///< 0xF8
    u8 unk100[136]; ///< 0x100
    s64 pRunTask; ///< 0x188
    s64 pSndTask; ///< 0x190
} fldCmnScrEndWork;
SIZE_ASSERT(fldCmnScrEndWork, 408);
OFFSET_ASSERT(fldCmnScrEndWork, unk0, 0);
OFFSET_ASSERT(fldCmnScrEndWork, flags, 4);
OFFSET_ASSERT(fldCmnScrEndWork, unk6, 6);
OFFSET_ASSERT(fldCmnScrEndWork, runId, 152);
OFFSET_ASSERT(fldCmnScrEndWork, existId, 160);
OFFSET_ASSERT(fldCmnScrEndWork, unka8, 168);
OFFSET_ASSERT(fldCmnScrEndWork, pPcTask, 248);
OFFSET_ASSERT(fldCmnScrEndWork, unk100, 256);
OFFSET_ASSERT(fldCmnScrEndWork, pRunTask, 392);
OFFSET_ASSERT(fldCmnScrEndWork, pSndTask, 400);

/// Size 0x640.
typedef struct fldCmnScrWork_tag
{
    u8 unk0[160]; ///< 0x0
    s64 existId; ///< 0xA0
    u8 unka8[32]; ///< 0xA8
    s64 waitId; ///< 0xC8
    u8 unkd0[40]; ///< 0xD0
    s64 pPcTask; ///< 0xF8
    u8 unk100[144]; ///< 0x100
    s64 pSndTask; ///< 0x190
    u8 unk198[32]; ///< 0x198
    s64 pChkTask; ///< 0x1B8
    u8 unk1c0[224]; ///< 0x1C0
    s64 pNpcRes; ///< 0x2A0
    u8 unk2a8[364]; ///< 0x2A8
    s16 flags; ///< 0x414
    u8 unk416[538]; ///< 0x416
    s64 pScrTask; ///< 0x630
    s64 pUseCtx; ///< 0x638
} fldCmnScrWork;
SIZE_ASSERT(fldCmnScrWork, 1600);
OFFSET_ASSERT(fldCmnScrWork, unk0, 0);
OFFSET_ASSERT(fldCmnScrWork, existId, 160);
OFFSET_ASSERT(fldCmnScrWork, unka8, 168);
OFFSET_ASSERT(fldCmnScrWork, waitId, 200);
OFFSET_ASSERT(fldCmnScrWork, unkd0, 208);
OFFSET_ASSERT(fldCmnScrWork, pPcTask, 248);
OFFSET_ASSERT(fldCmnScrWork, unk100, 256);
OFFSET_ASSERT(fldCmnScrWork, pSndTask, 400);
OFFSET_ASSERT(fldCmnScrWork, unk198, 408);
OFFSET_ASSERT(fldCmnScrWork, pChkTask, 440);
OFFSET_ASSERT(fldCmnScrWork, unk1c0, 448);
OFFSET_ASSERT(fldCmnScrWork, pNpcRes, 672);
OFFSET_ASSERT(fldCmnScrWork, unk2a8, 680);
OFFSET_ASSERT(fldCmnScrWork, flags, 1044);
OFFSET_ASSERT(fldCmnScrWork, unk416, 1046);
OFFSET_ASSERT(fldCmnScrWork, pScrTask, 1584);
OFFSET_ASSERT(fldCmnScrWork, pUseCtx, 1592);

/// Size 0x100.
typedef struct fldDngRouteCheck_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pPitfall; ///< 0x88
    u8 unk90[104]; ///< 0x90
    s64 pTask; ///< 0xF8
} fldDngRouteCheck;
SIZE_ASSERT(fldDngRouteCheck, 256);
OFFSET_ASSERT(fldDngRouteCheck, unk0, 0);
OFFSET_ASSERT(fldDngRouteCheck, pPitfall, 136);
OFFSET_ASSERT(fldDngRouteCheck, unk90, 144);
OFFSET_ASSERT(fldDngRouteCheck, pTask, 248);

/// Size 0x100.
typedef struct fldEnemyEncountTask_tag
{
    u8 unk0[136]; ///< 0x0
    s64 startResult; ///< 0x88
    u8 unk90[104]; ///< 0x90
    gfdTask *pTask; ///< 0xF8
} fldEnemyEncountTask;
SIZE_ASSERT(fldEnemyEncountTask, 256);
OFFSET_ASSERT(fldEnemyEncountTask, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountTask, startResult, 136);
OFFSET_ASSERT(fldEnemyEncountTask, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountTask, pTask, 248);

/// Size 0x16E90.
typedef struct fldEventNpcWork_tag
{
    u8 unk0[93832]; ///< 0x0
    gfdTask *pTask; ///< 0x16E88
} fldEventNpcWork;
SIZE_ASSERT(fldEventNpcWork, 93840);
OFFSET_ASSERT(fldEventNpcWork, unk0, 0);
OFFSET_ASSERT(fldEventNpcWork, pTask, 93832);

/// Size 0x100.
typedef struct fldLocalEncount_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pEncount; ///< 0x88
    u8 unk90[104]; ///< 0x90
    s64 pTask; ///< 0xF8
} fldLocalEncount;
SIZE_ASSERT(fldLocalEncount, 256);
OFFSET_ASSERT(fldLocalEncount, unk0, 0);
OFFSET_ASSERT(fldLocalEncount, pEncount, 136);
OFFSET_ASSERT(fldLocalEncount, unk90, 144);
OFFSET_ASSERT(fldLocalEncount, pTask, 248);

/// Size 0x100.
typedef struct fldLocalPauseWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldLocalPauseWork;
SIZE_ASSERT(fldLocalPauseWork, 256);
OFFSET_ASSERT(fldLocalPauseWork, unk0, 0);
OFFSET_ASSERT(fldLocalPauseWork, pTask, 248);

/// Size 0x638.
typedef struct fldMainCoverOwner_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTask *pPcTask; ///< 0xF8
    u8 unk100[1328]; ///< 0x100
    gfdTask *pCoverTask; ///< 0x630
} fldMainCoverOwner;
SIZE_ASSERT(fldMainCoverOwner, 1592);
OFFSET_ASSERT(fldMainCoverOwner, unk0, 0);
OFFSET_ASSERT(fldMainCoverOwner, pPcTask, 248);
OFFSET_ASSERT(fldMainCoverOwner, unk100, 256);
OFFSET_ASSERT(fldMainCoverOwner, pCoverTask, 1584);

/// Size 0x640.
typedef struct fldPanelRoadmapMainView_tag
{
    u8 unk0[160]; ///< 0x0
    s64 taskId; ///< 0xA0
    u8 unka8[80]; ///< 0xA8
    s64 pCtrl; ///< 0xF8
    u8 unk100[144]; ///< 0x100
    s64 pTask; ///< 0x190
    u8 unk198[72]; ///< 0x198
    u8 flags; ///< 0x1E0
    u8 unk1e1[191]; ///< 0x1E1
    s64 pResrc; ///< 0x2A0
    u8 unk2a8[364]; ///< 0x2A8
    s16 animIdx; ///< 0x414
    u8 unk416[538]; ///< 0x416
    s64 pMapTask; ///< 0x630
    s64 pUseContext; ///< 0x638
} fldPanelRoadmapMainView;
SIZE_ASSERT(fldPanelRoadmapMainView, 1600);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk0, 0);
OFFSET_ASSERT(fldPanelRoadmapMainView, taskId, 160);
OFFSET_ASSERT(fldPanelRoadmapMainView, unka8, 168);
OFFSET_ASSERT(fldPanelRoadmapMainView, pCtrl, 248);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk100, 256);
OFFSET_ASSERT(fldPanelRoadmapMainView, pTask, 400);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk198, 408);
OFFSET_ASSERT(fldPanelRoadmapMainView, flags, 480);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk1e1, 481);
OFFSET_ASSERT(fldPanelRoadmapMainView, pResrc, 672);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk2a8, 680);
OFFSET_ASSERT(fldPanelRoadmapMainView, animIdx, 1044);
OFFSET_ASSERT(fldPanelRoadmapMainView, unk416, 1046);
OFFSET_ASSERT(fldPanelRoadmapMainView, pMapTask, 1584);
OFFSET_ASSERT(fldPanelRoadmapMainView, pUseContext, 1592);

/// Size 0x16E98.
typedef struct fldPauseEndWork_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pTask; ///< 0x100
    u8 unk108[1320]; ///< 0x108
    s64 pPauseTask; ///< 0x630
    u8 unk638[80776]; ///< 0x638
    s32 unitNum; ///< 0x141C0
    u8 unk141c4[12]; ///< 0x141C4
    fldUnitData *unitTable[1432]; ///< 0x141D0
    u8 unk16e90[4]; ///< 0x16E90
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0x16E94
    u8 unk16e96[2]; ///< 0x16E96
} fldPauseEndWork;
SIZE_ASSERT(fldPauseEndWork, 93848);
OFFSET_ASSERT(fldPauseEndWork, unk0, 0);
OFFSET_ASSERT(fldPauseEndWork, pTask, 256);
OFFSET_ASSERT(fldPauseEndWork, unk108, 264);
OFFSET_ASSERT(fldPauseEndWork, pPauseTask, 1584);
OFFSET_ASSERT(fldPauseEndWork, unk638, 1592);
OFFSET_ASSERT(fldPauseEndWork, unitNum, 82368);
OFFSET_ASSERT(fldPauseEndWork, unk141c4, 82372);
OFFSET_ASSERT(fldPauseEndWork, unitTable, 82384);
OFFSET_ASSERT(fldPauseEndWork, unk16e90, 93840);
OFFSET_ASSERT(fldPauseEndWork, flags, 93844);
OFFSET_ASSERT(fldPauseEndWork, unk16e96, 93846);

/// Size 0x2A8.
typedef struct fldPauseResumeWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 resumeFlags; ///< 0x4
    u8 unk6[666]; ///< 0x6
    s64 pNpcRes; ///< 0x2A0
} fldPauseResumeWork;
SIZE_ASSERT(fldPauseResumeWork, 680);
OFFSET_ASSERT(fldPauseResumeWork, unk0, 0);
OFFSET_ASSERT(fldPauseResumeWork, resumeFlags, 4);
OFFSET_ASSERT(fldPauseResumeWork, unk6, 6);
OFFSET_ASSERT(fldPauseResumeWork, pNpcRes, 672);

/// Size 0x1C0.
typedef struct fldPauseStartWork_tag
{
    u8 unk0[64]; ///< 0x0
    s64 runTaskId; ///< 0x40
    u8 unk48[128]; ///< 0x48
    s64 existTaskId; ///< 0xC8
    u8 unkd0[48]; ///< 0xD0
    s64 pCameraTask; ///< 0x100
    u8 unk108[40]; ///< 0x108
    s64 pRunTask; ///< 0x130
    u8 unk138[72]; ///< 0x138
    s32 unitNum; ///< 0x180
    u8 unk184[52]; ///< 0x184
    s64 pExistTask; ///< 0x1B8
} fldPauseStartWork;
SIZE_ASSERT(fldPauseStartWork, 448);
OFFSET_ASSERT(fldPauseStartWork, unk0, 0);
OFFSET_ASSERT(fldPauseStartWork, runTaskId, 64);
OFFSET_ASSERT(fldPauseStartWork, unk48, 72);
OFFSET_ASSERT(fldPauseStartWork, existTaskId, 200);
OFFSET_ASSERT(fldPauseStartWork, unkd0, 208);
OFFSET_ASSERT(fldPauseStartWork, pCameraTask, 256);
OFFSET_ASSERT(fldPauseStartWork, unk108, 264);
OFFSET_ASSERT(fldPauseStartWork, pRunTask, 304);
OFFSET_ASSERT(fldPauseStartWork, unk138, 312);
OFFSET_ASSERT(fldPauseStartWork, unitNum, 384);
OFFSET_ASSERT(fldPauseStartWork, unk184, 388);
OFFSET_ASSERT(fldPauseStartWork, pExistTask, 440);

/// Size 0x17100.
typedef struct fldProcCommonScriptWork_tag
{
    u8 unk0[94456]; ///< 0x0
    s64 scriptActive; ///< 0x170F8
} fldProcCommonScriptWork;
SIZE_ASSERT(fldProcCommonScriptWork, 94464);
OFFSET_ASSERT(fldProcCommonScriptWork, unk0, 0);
OFFSET_ASSERT(fldProcCommonScriptWork, scriptActive, 94456);

/// Size 0x110.
typedef struct fldProcDngWork_tag
{
    u8 unk0[264]; ///< 0x0
    s64 pTask; ///< 0x108
} fldProcDngWork;
SIZE_ASSERT(fldProcDngWork, 272);
OFFSET_ASSERT(fldProcDngWork, unk0, 0);
OFFSET_ASSERT(fldProcDngWork, pTask, 264);

/// Size 0x170F8.
typedef struct fldProcEventWork_tag
{
    u8 unk0[94448]; ///< 0x0
    s64 scriptActive; ///< 0x170F0
} fldProcEventWork;
SIZE_ASSERT(fldProcEventWork, 94456);
OFFSET_ASSERT(fldProcEventWork, unk0, 0);
OFFSET_ASSERT(fldProcEventWork, scriptActive, 94448);

/// Size 0x2A8.
typedef struct fldProcInteractWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 flags; ///< 0x4
    u8 unk6[1]; ///< 0x6
    s8 subFlags; ///< 0x7
    u8 unk8[8]; ///< 0x8
    s32 mode; ///< 0x10
    s32 subMode; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 posZ; ///< 0x20
    s32 posX; ///< 0x24
    s32 posY; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 timer; ///< 0x30
    u8 unk34[148]; ///< 0x34
    s64 taskId; ///< 0xC8
    u8 unkd0[40]; ///< 0xD0
    s64 pTask; ///< 0xF8
    u8 unk100[184]; ///< 0x100
    s64 pCheckTask; ///< 0x1B8
    u8 unk1c0[104]; ///< 0x1C0
    s64 pUnit; ///< 0x228
    s64 pSubUnit; ///< 0x230
    u8 unk238[48]; ///< 0x238
    s64 pHitUnit; ///< 0x268
    u8 unk270[48]; ///< 0x270
    s64 pTarget; ///< 0x2A0
} fldProcInteractWork;
SIZE_ASSERT(fldProcInteractWork, 680);
OFFSET_ASSERT(fldProcInteractWork, unk0, 0);
OFFSET_ASSERT(fldProcInteractWork, flags, 4);
OFFSET_ASSERT(fldProcInteractWork, unk6, 6);
OFFSET_ASSERT(fldProcInteractWork, subFlags, 7);
OFFSET_ASSERT(fldProcInteractWork, unk8, 8);
OFFSET_ASSERT(fldProcInteractWork, mode, 16);
OFFSET_ASSERT(fldProcInteractWork, subMode, 20);
OFFSET_ASSERT(fldProcInteractWork, unk18, 24);
OFFSET_ASSERT(fldProcInteractWork, posZ, 32);
OFFSET_ASSERT(fldProcInteractWork, posX, 36);
OFFSET_ASSERT(fldProcInteractWork, posY, 40);
OFFSET_ASSERT(fldProcInteractWork, unk2c, 44);
OFFSET_ASSERT(fldProcInteractWork, timer, 48);
OFFSET_ASSERT(fldProcInteractWork, unk34, 52);
OFFSET_ASSERT(fldProcInteractWork, taskId, 200);
OFFSET_ASSERT(fldProcInteractWork, unkd0, 208);
OFFSET_ASSERT(fldProcInteractWork, pTask, 248);
OFFSET_ASSERT(fldProcInteractWork, unk100, 256);
OFFSET_ASSERT(fldProcInteractWork, pCheckTask, 440);
OFFSET_ASSERT(fldProcInteractWork, unk1c0, 448);
OFFSET_ASSERT(fldProcInteractWork, pUnit, 552);
OFFSET_ASSERT(fldProcInteractWork, pSubUnit, 560);
OFFSET_ASSERT(fldProcInteractWork, unk238, 568);
OFFSET_ASSERT(fldProcInteractWork, pHitUnit, 616);
OFFSET_ASSERT(fldProcInteractWork, unk270, 624);
OFFSET_ASSERT(fldProcInteractWork, pTarget, 672);

/// Size 0x100.
typedef struct fldProcMainWorkView_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pView; ///< 0xB8
    u8 unkc0[56]; ///< 0xC0
    fldPCLocalRef *localValue; ///< 0xF8
} fldProcMainWorkView;
SIZE_ASSERT(fldProcMainWorkView, 256);
OFFSET_ASSERT(fldProcMainWorkView, unk0, 0);
OFFSET_ASSERT(fldProcMainWorkView, pView, 184);
OFFSET_ASSERT(fldProcMainWorkView, unkc0, 192);
OFFSET_ASSERT(fldProcMainWorkView, localValue, 248);

/// Size 0x16E90.
typedef struct fldProcObjInteractWork_tag
{
    u8 unk0[200]; ///< 0x0
    s64 taskId; ///< 0xC8
    u8 unkd0[40]; ///< 0xD0
    s64 pTask; ///< 0xF8
    u8 unk100[184]; ///< 0x100
    s64 pCheckTask; ///< 0x1B8
    u8 unk1c0[1136]; ///< 0x1C0
    s64 pRootTask; ///< 0x630
    u8 unk638[8248]; ///< 0x638
    fldPCStealthWork stealthWork; ///< 0x2670
    u8 unk31d3[81077]; ///< 0x31D3
    s64 pObjFlag; ///< 0x16E88
} fldProcObjInteractWork;
SIZE_ASSERT(fldProcObjInteractWork, 93840);
OFFSET_ASSERT(fldProcObjInteractWork, unk0, 0);
OFFSET_ASSERT(fldProcObjInteractWork, taskId, 200);
OFFSET_ASSERT(fldProcObjInteractWork, unkd0, 208);
OFFSET_ASSERT(fldProcObjInteractWork, pTask, 248);
OFFSET_ASSERT(fldProcObjInteractWork, unk100, 256);
OFFSET_ASSERT(fldProcObjInteractWork, pCheckTask, 440);
OFFSET_ASSERT(fldProcObjInteractWork, unk1c0, 448);
OFFSET_ASSERT(fldProcObjInteractWork, pRootTask, 1584);
OFFSET_ASSERT(fldProcObjInteractWork, unk638, 1592);
OFFSET_ASSERT(fldProcObjInteractWork, stealthWork, 9840);
OFFSET_ASSERT(fldProcObjInteractWork, unk31d3, 12755);
OFFSET_ASSERT(fldProcObjInteractWork, pObjFlag, 93832);

/// Size 0x638.
typedef struct fldProcPCFadeWork_tag
{
    u8 unk0[200]; ///< 0x0
    s64 taskId; ///< 0xC8
    u8 unkd0[232]; ///< 0xD0
    s64 pCheckTask; ///< 0x1B8
    u8 unk1c0[1136]; ///< 0x1C0
    s64 pRootTask; ///< 0x630
} fldProcPCFadeWork;
SIZE_ASSERT(fldProcPCFadeWork, 1592);
OFFSET_ASSERT(fldProcPCFadeWork, unk0, 0);
OFFSET_ASSERT(fldProcPCFadeWork, taskId, 200);
OFFSET_ASSERT(fldProcPCFadeWork, unkd0, 208);
OFFSET_ASSERT(fldProcPCFadeWork, pCheckTask, 440);
OFFSET_ASSERT(fldProcPCFadeWork, unk1c0, 448);
OFFSET_ASSERT(fldProcPCFadeWork, pRootTask, 1584);

/// Size 0x100.
typedef struct fldProcSixSenseWork_tag
{
    u8 unk0[240]; ///< 0x0
    s64 pRef; ///< 0xF0
    gfdTask *pTask; ///< 0xF8
} fldProcSixSenseWork;
SIZE_ASSERT(fldProcSixSenseWork, 256);
OFFSET_ASSERT(fldProcSixSenseWork, unk0, 0);
OFFSET_ASSERT(fldProcSixSenseWork, pRef, 240);
OFFSET_ASSERT(fldProcSixSenseWork, pTask, 248);

/// Size 0x16E90.
typedef struct fldProcSubWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
    u8 unk1e8[93336]; ///< 0x1E8
    s64 taskId; ///< 0x16E80
    s64 pTask; ///< 0x16E88
} fldProcSubWork;
SIZE_ASSERT(fldProcSubWork, 93840);
OFFSET_ASSERT(fldProcSubWork, unk0, 0);
OFFSET_ASSERT(fldProcSubWork, flags, 480);
OFFSET_ASSERT(fldProcSubWork, unk1e8, 488);
OFFSET_ASSERT(fldProcSubWork, taskId, 93824);
OFFSET_ASSERT(fldProcSubWork, pTask, 93832);

/// Size 0x16E90.
typedef struct fldProcTransformWork_tag
{
    u8 unk0[1584]; ///< 0x0
    gfdTask *pTask; ///< 0x630
    u8 unk638[8248]; ///< 0x638
    fldPCStealthWork stealthWork; ///< 0x2670
    u8 unk31d3[81069]; ///< 0x31D3
    s64 taskId; ///< 0x16E80
    s64 pResult; ///< 0x16E88
} fldProcTransformWork;
SIZE_ASSERT(fldProcTransformWork, 93840);
OFFSET_ASSERT(fldProcTransformWork, unk0, 0);
OFFSET_ASSERT(fldProcTransformWork, pTask, 1584);
OFFSET_ASSERT(fldProcTransformWork, unk638, 1592);
OFFSET_ASSERT(fldProcTransformWork, stealthWork, 9840);
OFFSET_ASSERT(fldProcTransformWork, unk31d3, 12755);
OFFSET_ASSERT(fldProcTransformWork, taskId, 93824);
OFFSET_ASSERT(fldProcTransformWork, pResult, 93832);

/// Size 0x16E90.
typedef struct fldProcWork_tag
{
    u8 unk0[93832]; ///< 0x0
    s64 pTask; ///< 0x16E88
} fldProcWork_t;
SIZE_ASSERT(fldProcWork_t, 93840);
OFFSET_ASSERT(fldProcWork_t, unk0, 0);
OFFSET_ASSERT(fldProcWork_t, pTask, 93832);

/// Size 0x110.
typedef struct fldRouteWork_tag
{
    u8 unk0[264]; ///< 0x0
    s64 pTask; ///< 0x108
} fldRouteWork;
SIZE_ASSERT(fldRouteWork, 272);
OFFSET_ASSERT(fldRouteWork, unk0, 0);
OFFSET_ASSERT(fldRouteWork, pTask, 264);

/// Size 0x16E90.
typedef struct fldSubTask_tag
{
    u8 unk0[93824]; ///< 0x0
    s64 taskId; ///< 0x16E80
    gfdTask *pTask; ///< 0x16E88
} fldSubTask;
SIZE_ASSERT(fldSubTask, 93840);
OFFSET_ASSERT(fldSubTask, unk0, 0);
OFFSET_ASSERT(fldSubTask, taskId, 93824);
OFFSET_ASSERT(fldSubTask, pTask, 93832);

#ifdef __cplusplus
extern "C" {
#endif
s32 procSetPause(gfdTask *a0, long double a1);
bool fldCheckExec(gfdTask *pTask);
s32 fldProcCheckEnd(gfdTask *a0);
s64 fldPanelDisableHide(gfdTask *result);
bool fldCheckScnChangeReq(gfdTask *pTask);
s32 fldPCCheckSearchMode(gfdTask *pTask);
s64 fldTaskSetFloatParam(gfdTask *result, f32 a1);
s64 fldProcStartResidentScript3(s64 a1);
char timerCheckEnd(fldMainWork_t *pWork);
s64 fldDngSetBGObj(fldDngRouteCheck *a0);
s64 fldSubTaskCheckDone(fldSubTask *pSubTask);
s64 fldEnemyEncountExec(fldEnemyEncountTask *a0);
s64 fldSubTaskCheckEnd(fldSubTask *a0);
s64 fldLocalTryEncount(fldLocalEncount *a0);
bool battleCheckEnd(fldMainWork_t *pWork);
char hitExec(fldMainWork_t *pWork);
s64 fldProcUpdateSubTask(fldProcSubWork *a0);
char npcExec(fldMainWork_t *pWork);
s64 fldProcNpcCheckEnd(fldEventNpcWork *a0);
s32 fldProcCheckDoorInteract(fldProcInteractWork *a0);
s64 fldProcCheckDngEnd(fldProcDngWork *a0);
char tboxExec(fldMainWork_t *pWork);
s64 fldProcCheckLocalEnd(fldProcWork_t *a0);
fldPos_t *fldProcStartSixSenseByHitPos(void *a0);
s64 fldProcCheckCommonScriptEnd(fldProcCommonScriptWork *pWork);
s32 fldProcStartSixSenseScript(fldProcSixSenseWork *pSixSense);
s64 fldProcCheckCommonScriptDone(fldProcEventWork *pWork);
s32 fldProcStartSixSense(fldProcMainWorkView *pView);
s64 j_fldLocalCheckEndCommonScript(s64 a1);
s32 fldProcCheckSearchObject(void *a0);
s64 fldProcRouteCheckEnd(fldRouteWork *a0);
char partyExec(fldMainWork_t *pWork);
s64 fldProcPcCheckEndRelease(fldEventNpcWork *a0);
s64 fldProcReturnZero(void);
s64 fldProcTaskCheckEnd(fldEventNpcWork *a0);
char campExec(fldMainWork_t *pWork);
char campCheckEnd(fldMainWork_t *pWork);
s32 fldCmnScrStart(fldCmnScrWork *a0);
s64 fldPanelRoadmapUpdate(fldPanelRoadmapMainView *a0);
s32 fldLocalStartMenuScript(void *a0);
s64 fldProcResumeCheckEnd(fldPauseResumeWork *a0);
s32 fldProcStartObjInteract(fldProcObjInteractWork *a0);
s64 fldProcTaskCheckExist(fldSubTask *a0);
s32 fldMissionStart(void *a0);
s64 fldCmnScrEnd(fldCmnScrEndWork *a0);
s32 fldMainCheckCoverStart(fldMainCoverOwner *pOwner);
s64 fldProcSyncPause(fldMainWork_t *pWork);
s64 fldLocalResumeFromPause(fldLocalPauseWork *a0);
s64 fldLocalSetMouseFromState(fldLocalMouseWork *pWork);
s32 fldPauseStart(fldPauseStartWork *a0);
s64 fldPauseEnd(fldPauseEndWork *a0);
s32 fldProcStartPCFadeOut(fldProcPCFadeWork *a0);
s64 fldProcClearPCFade(s64 a1);
bool fldProcStartTransform(fldProcTransformWork *pWork);
s64 fldProcWaitCheckEnd(fldSubTask *a0);
s32 fldProcCheckSaveEnable(fldMainWork_t *a0);
s64 scrTurnUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void scrTurnShutdown(gfdTask *id) HIDDEN;
#ifdef __cplusplus
}
#endif
