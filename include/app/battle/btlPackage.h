#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

extern "C" {
void btlPackageFreeTextureArray(btlPackageTextureHolder *a0);
void btlWorkCreateHandlers(btlHandlerSet *a0);
void btlPackageSceneRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageDebugRefAssign(btlDebugPackage *a0, btlDebugPackage *a1);
void btlPackageFormationRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageUnitRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageRefAssignThunk(btl::Package *pThis, btlPackageSmartRef *pOther);
void btlPackageCameraRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageFrequencyRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageControlRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageAIScriptRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageCutsceneRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageSkillRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageTimelineRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageAnimationRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
s64 btlPackageHasReinforcementUnit(btl::Package *pThis);
u16 btlPackageSelectReinforcementUnitId(btlPackageReinforcePicker *a0);
void btlPackageBossRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
void btlPackageInitUnitSlots(btlBossDestroyView *a0);
gfw::PointerList<> *btlPackageRemoveActionRef(btl::Package *pThis, btlPackageActionRef *a1, gfw::PointerList<> *pPos);
gfdNode *btlPackageMeshFaceCamera(gfdNode *mesh, s32 distance);
s64 btlPackageMeshAttachToCamera(btlPackageMesh *a0);
void btlPackageMatrixInvert(btlPackageMatrixDst *dst, btlPackageMatrixSrc *src);
void btlPackageUnitGroupRefAssign(btlPackageSmartRef *a0, btlPackageSmartRef *a1);
s64 btlActionEndTurnSetFlag(btlActionEndTurnEventArg *a0);
void btlMissionListEnsure(btlMissionOwner *a0);
bool btlMissionListIsReady(btlMissionReadOwner *a0);
s64 btlDataGetByIndex(void);
s64 btlCutEffectAdd(btlCutEffectOwner *a0, gfw::SmartPointer<> *a1);
s64 btlActionListAdd(btlActionOwner *a0, gfw::SmartPointer<> *a1);
s64 btlStageEntryListUpdate(btlStageEntryList *a1, bool a1_);
s64 btlResrcSlotSet(btlResrcSlotTable *a0, appResrcUnit *a1, s32 a2);
void btlActorSetCulled(btlPackageWork *a0, char a1);
s64 btlEventIsSpecial(btlPackageSpCameraView *a0);
s64 btlPartyChooseFusion(btlFusionOwner *a0);
btl::Action *btlPhaseLoadUnit(btlPhaseLoad *a0, s64 a1);
void btlActionResetAI(btlActionResetWork *a0, s32 a1);
s64 btlShowtimeWipeEffectCreate(btl::Package *a0);
sub_41D830_ret_t *btlUnitFindRanked(btlRankOwner *a0);
s64 btlIsFlagSetEither(void);
s32 soundManagerChkBgmPlay(btl::Package *a0);
}
