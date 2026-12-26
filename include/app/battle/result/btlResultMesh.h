#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
void btlResultRectSet(btlResultRect *pRect, s32 color, f32 posX, f32 posY, f32 scale);
s64 btlResultMeshBillboardOffsetX(gfdMesh *a0, btlResultMeshPosX *a1);
s64 btlResultSetMeshViewTransform(f32 *a0, char a1, gfdMesh *a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 btlResultMeshSetResultPos(gfdMesh *a0, btlResultScene *a1);
s64 btlResultMeshSetExpPos(gfdMesh *a0, btlResultSceneLayout *a1);
s64 btlResultMeshSetMoneyPos(gfdMesh *a0, btlResultSceneLayout *a1);
s64 btlResultMeshSetItemPos(gfdMesh *a0, btlResultSceneLayout *a1);
s64 btlResultMeshSetLvlupPos(gfdMesh *a0, btlResultSceneLayout *a1);
s64 btlResultMeshBillboardStatic(gfdMesh *a0);
gfdNode *btlResultPlaceLevelUpMesh(gfdMesh *a0, btlResultLevelUpPlateWork *a1);
s64 btlResultMeshBillboardOffsetXY(gfdMesh *a0, btlResultMeshPosXY *a1);
gfdTask *btlResultSceneryCreate(gfdTask *a_parentTaskID);
s64 btlResultTaskUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 btlResultSceneryFree(gfdTask *a0) HIDDEN;
s64 btlResultLayoutSetup(btlResultMainTask *a0);
bool btlResultIsPhaseDone(btlResultContext *pContext);
s64 btlResultPersonaSetup(btlResultPersonaTask *a0);
bool btlResultIsPhaseIdle(btlResultContext *pContext);
s64 btlResultGetPsValue(btlResultContext *pContext);
s32 btlResultGetPsLevel(btlResultContext *pContext);
s32 btlResultGetRank(btlResultContext *pContext);
void btlResultClearFlag(btlResultPersonaTask *pTask);
void btlResultSetTutorialFlag(btlResultPersonaTask *pTask, char bUnlocked);
s64 btlResultGetTutorialSeen(void) HIDDEN;
s64 btlResultUpdateWinAnim(btlResultWorkA *a0, btlSmartPtrNode *a1);
s64 btlResultUpdateRewardAnim(btlResultWorkB *a0, btlSmartPtrNode *a1);
void btlResultDrawNumber(btlResultCommonWork *a0, s32 a1, u32 a2, f32 *a3, f32 a4);
void btlResultItemCalloutDraw(btlResultCommonWork *a0, s32 a1, f32 *a2);
void btlResultDrawLevelUp(btlResultLevelUpWork *a0);
gfdMesh *btlResultSyncMeshCallbacks(btlResultCommonWork *a0);
void btlResultCameraProjectPoint(gfdCamera *a0, f32 *a1, f32 *a2, char a3);
void btlResultMat4Multiply(btlMatrix44 *a1, resrcCamInfoMatrix *a2, btlMatrix44 *a3);
void btlResultItemIconDraw(btlResultCommonWork *a0, f32 *a1, s32 a2, s16 a3, u32 a4, u32 a5, f32 a6);
extern f32 btlResultItemRotDeg[4] HIDDEN;
extern u32 btlResultNumberSpriteTable[8] HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam0 HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam1 HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam2 HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam3 HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam4 HIDDEN;
extern btlActionCutsceneEntry btlResultLevelUpParam5 HIDDEN;
extern btlResultLevelUpLayout btlResultLevelUpLayout0 HIDDEN;
extern btlResultLevelUpLayout btlResultLevelUpLayout1 HIDDEN;
extern btlResultLevelUpLayout btlResultLevelUpLayout2 HIDDEN;
extern const char *btlRefHolderVtbl HIDDEN;
extern s64(*btlResultCallbackReward)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackExp)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackMoney)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackItem)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackBonus)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackFrame)(gfdMesh *) HIDDEN;
extern gfdNode *(*btlResultCallbackLevelUp)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackPlayer)(gfdMesh *, s64) HIDDEN;
extern s64(*btlResultCallbackBanner)(gfdMesh *, s64) HIDDEN;
}
