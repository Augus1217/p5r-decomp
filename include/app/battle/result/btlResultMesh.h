#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_DOF.h"

#ifdef __cplusplus
extern "C" {
#endif
void btlResultRectSet(btlResultRect_tag *a0, s32 a1, f32 a2, f32 a3, f32 a4);
s64 btlResultMeshBillboardOffsetX(gfdMesh_tag *a0, btlResultMeshPosX_tag *a1);
s64 btlResultSetMeshViewTransform(f32 *a0, char a1, gfdMesh_tag *a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 btlResultMeshSetResultPos(gfdMesh_tag *a0, btlResultScene_tag *a1);
s64 btlResultMeshSetExpPos(gfdMesh_tag *a0, btlResultSceneLayout_tag *a1);
s64 btlResultMeshSetMoneyPos(gfdMesh_tag *a0, btlResultSceneLayout_tag *a1);
s64 btlResultMeshSetItemPos(gfdMesh_tag *a0, btlResultSceneLayout_tag *a1);
s64 btlResultMeshSetLvlupPos(gfdMesh_tag *a0, btlResultSceneLayout_tag *a1);
s64 btlResultMeshBillboardStatic(gfdMesh_tag *a0);
gfdNode_tag *btlResultPlaceLevelUpMesh(gfdMesh_tag *a0, btlResultLevelUpPlateWork_tag *a1);
s64 btlResultMeshBillboardOffsetXY(gfdMesh_tag *a0, btlResultMeshPosXY_tag *a1);
gfdTask_tag *btlResultSceneryCreate(gfdTask_tag *a_parentTaskID);
s64 btlResultTaskUpdate(gfdTask_tag *a1, f32 a1_);
s64 btlResultSceneryFree(gfdTask_tag *a0);
s64 btlResultLayoutSetup(btlResultMainTask_tag *a0);
bool btlResultIsPhaseDone(btlResultContext_tag *a0);
s64 btlResultPersonaSetup(btlResultPersonaTask_tag *a0);
bool btlResultIsPhaseIdle(btlResultContext_tag *a0);
s64 btlResultGetPsValue(btlResultContext_tag *a0);
s64 btlResultGetPsLevel(btlResultContext_tag *a0);
s64 btlResultGetRank(btlResultContext_tag *a0);
void btlResultClearFlag(btlResultPersonaTask_tag *a0);
void btlResultSetTutorialFlag(btlResultPersonaTask_tag *a0, char a1);
s64 btlResultGetTutorialSeen(void);
s64 btlResultUpdateWinAnim(btlResultWorkA_tag *a0, btlSmartPtrNode_tag *a1);
s64 btlResultUpdateRewardAnim(btlResultWorkB_tag *a0, btlSmartPtrNode_tag *a1);
void btlResultDrawNumber(btlResultCommonWork_tag *a0, s32 a1, u32 a2, f32 *a3, f32 a4);
void btlResultItemCalloutDraw(btlResultCommonWork_tag *a0, s32 a1, f32 *a2);
void btlResultDrawLevelUp(btlResultLevelUpWork_tag *a0);
gfdMesh_tag *btlResultSyncMeshCallbacks(btlResultCommonWork_tag *a0);
void btlResultCameraProjectPoint(gfdCamera_tag *a0, f32 *a1, f32 *a2, char a3);
void btlResultMat4Multiply(btlMatrix44_tag *a1, resrcCamInfoMatrix_tag *a1_, btlMatrix44_tag *a3);
void btlResultItemIconDraw(btlResultCommonWork_tag *a0, f32 *a1, s32 a2, s16 a3, u32 a4, u32 a5, f32 a6);
#ifdef __cplusplus
}
#endif
