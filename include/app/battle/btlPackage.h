#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

extern "C" {
void btlPackageFreeTextureArray(btlPackageTextureHolder_tag *a0);
void btlWorkCreateHandlers(btlHandlerSet_tag *a0);
void btlPackageSceneRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageDebugRefAssign(btlDebugPackage_tag *a0, btlDebugPackage_tag *a1);
void btlPackageFormationRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageUnitRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageRefAssignThunk(btl_Package *pThis, btlPackageSmartRef_tag *pOther);
void btlPackageCameraRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageFrequencyRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageControlRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageAIScriptRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageCutsceneRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageSkillRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageTimelineRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageAnimationRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
s64 btlPackageHasReinforcementUnit(btl_Package *pThis);
u16 btlPackageSelectReinforcementUnitId(btlPackageReinforcePicker_tag *a0);
void btlPackageBossRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
void btlPackageInitUnitSlots(btlBossDestroyView_tag *a0);
gfw_PointerList *btlPackageRemoveActionRef(btl_Package *pThis, btlPackageActionRef_tag *a1, gfw_PointerList *pPos);
gfdNode_tag *btlPackageMeshFaceCamera(gfdNode_tag *mesh, s32 distance);
s64 btlPackageMeshAttachToCamera(btlPackageMesh_tag *a0);
void btlPackageMatrixInvert(btlPackageMatrixDst_tag *dst, btlPackageMatrixSrc_tag *src);
void btlPackageUnitGroupRefAssign(btlPackageSmartRef_tag *a0, btlPackageSmartRef_tag *a1);
s64 btlActionEndTurnSetFlag(btlActionEndTurnEventArg_tag *a0);
void btlMissionListEnsure(btlMissionOwner_tag *a0);
bool btlMissionListIsReady(btlMissionReadOwner_tag *a0);
s64 btlDataGetByIndex(void);
s64 btlCutEffectAdd(btlCutEffectOwner_tag *a0, gfw_SmartPointer *a1);
s64 btlActionListAdd(btlActionOwner_tag *a0, gfw_SmartPointer *a1);
s64 btlStageEntryListUpdate(btlStageEntryList_tag *a1, bool a1_);
s64 btlResrcSlotSet(btlResrcSlotTable_tag *a0, appResrcUnit_tag *a1, s32 a2);
void btlActorSetCulled(btlPackageWork_tag *a0, char a1);
s64 btlEventIsSpecial(btlPackageSpCameraView_tag *a0);
s64 btlPartyChooseFusion(btlFusionOwner_tag *a0);
btl_Action *btlPhaseLoadUnit(btlPhaseLoad_tag *a0, s64 a1);
void btlActionResetAI(btlActionResetWork_tag *a0, s32 a1);
s64 btlShowtimeWipeEffectCreate(btl_Package *a0);
sub_41D830_ret_t *btlUnitFindRanked(btlRankOwner_tag *a0);
s64 btlIsFlagSetEither(void);
s32 soundManagerChkBgmPlay(btl_Package *a0);
}
