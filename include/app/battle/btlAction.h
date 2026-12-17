#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_3.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "app/data/datSkill.h"

extern "C" {
s64 btl_554(s64 a1, s64 a1_, s64 a3, s64 a4, s64 a5);
void game_710(void);
s64 btl_744(void);
void btl_85C(btlSetupParams_tag *a0, char a1, s64 a2, s64 a3, s64 a4);
void btlAction_984(btl_action_Participate *a0);
s64 game_C80(void);
s64 btlActionCommandviewRun(btl_Action *a0, btlCommandviewPackage_tag *a1);
s64 btlOrderActionSelect(s64 a1, btl_Order *a1_);
void btlActionCommandviewMain(s64 a0, s64 x1_0, f32 a2);
s64 btlSkillTimelineUpdate(btlSkillTimelineWork_tag *work, btl_Package *package, char bSkip);
s64 btlSkillTimelineFadeOutAll(u8 *a1, s64 a1_);
u64 *btlSmartPointerAssignAction(gfw_SmartPointer *a1, gfw_SmartPointer *a1_);
u32 btlActionAnimationNoGet(btlActionPersona_tag *a0);
void btlSkillTimelineStart(btlSkillTimelineStartWork_tag *a0, btl_Package *a1);
gfw_SmartPointer *btlSmartPointerAssignSkillTimeline(gfw_SmartPointer *a0, gfw_SmartPointer *a1);
s64 btlActionCheckUnitListFlag(btlSkillTimelineStartWork_tag *a0);
s64 btlActionTryEscape(btl_action_Participate *participate, s64 *a1, btlActionBattleContext_tag *a2, btlActionSmartPointerSource_tag *a3);
s64 btlActionCheckBadStatusPackage(btlActionParticipateStatus_tag *a0, btl_Package *a1);
s64 btlActionCheckBadStatusActor(btlActionActorLinks_tag *a0);
s64 btlActionCheckEncountCondition(btlActionAiOwner_tag *a0, btl_Package *a1, btlAISelectAnchor_tag *a2);
s64 btlActionCheckEnemyTalk(btlBossActionContext_tag *a0, btlActionResultWork_tag *a1, btlActionTalkWork_tag *a2);
s64 btlActionCheckEnemyEscape(btlBossEndTurnActionRef_tag *a0, btl_Package *a1, btlAISelectAnchor_tag *a2, u64 a3);
s64 btlActionCheckHoldUp(btlActionUnitListWork_tag *a0, btlActionCheckWork_tag *a1, btlActionHoldUpWork_tag *a2);
s64 btlActionCheckUnitState(s64 a0, s64 a1, btlActionUnitStateWork_tag *a2);
s64 btlActionCheckPackageList(btlSupportUnitNode_tag *a0, btl_Package *a1);
s64 btlActionCheckOrderList(btlActionOrderWork_tag *a0, btl_Package *a1);
sub_345DC_ret_t *btlActionParticipateSelectAction(btlActionParticipate_tag *a0, btl_Package *a1);
s64 btlActionCheckEndTurnTarget(s64 *a0, btlUnitList_tag *a1, btlActionEndTurnWork_tag *a2, btlActionEndTurnInfo_tag *a3);
s64 btlActionCheckEndTurnEvent(btlActionUnitListWork_tag *a0, btlActionEndTurnWork_tag *a1, btlActionEndTurnEventArg_tag *a2);
s64 btlFindBadStatusRecoveryIndex(btlParticipateStatusContext_tag *a0, btl_Package *a1);
s64 btlRollBadStatusRecovery(s64 a0, btlBadStatusRecoveryUnitCtx_tag *a1);
s64 btlFindSacrificeIndex(btlSacrificeCandidateUnit_tag *a0, btlSacrificeUnitListCtx_tag *a1, btlSacrificeEntryHolder_tag *a2);
s64 btlCountJoinableMembers(u64 a0, btl_Package *a1, btlJoinCheckContext_tag *a2);
s64 btlParticipateCheckStandbyHpSp(btlSupportUnitNode_tag *a0, btl_Package *a1, btlStandbyHpSpCheckContext_tag *a2);
s64 btlParticipateCheckStandbyDead(u64 a0, btl_Package *a1, btlStandbyDeadCheckContext_tag *a2);
s64 btlParticipateCheckPrepareSkillEnemy(btlPrepareSkillOwner_tag *a0, btlBossFormationUnitFlags_tag *a1, btlPrepareSkillCheckContext_tag *a2);
s64 btlParticipateCheckEndTurnDead(s64 a0, gameSupportMsgPackageView_tag *a1);
s64 btlActionRemoveOrderAction(btl_Order *a1, btlActionSmartPointerSource_tag *a1_);
s64 btlActionResetState(btlActionStateOwner_tag *a0);
s64 btlActionPlayRefreshCutscene(u64 *a0, btlActionPackageRefresh_tag *a1);
s64 btlActionBadStatus(btl_action_Participate *a0, btlBadStatusArg_tag *a1);
s64 btlActionPlayEventCutscene(btlActionParticipateCutscene_tag *a0, btl_Package *a1);
s64 btlPackageFinishSkillAction(btlBossActionParam_tag *a0, btl_Package *a1);
s64 btlPackageRequestJyokyoHelp(btlJyokyoHelpOwner_tag *a0, btl_Package *a1);
s32 btlActionSelectAiSkill(btl_action_Participate *a0, btl_Package *a1);
u32 *btlParticipateClearAttackUnitFlag(btlBossPyramidVf80Args_tag *arg);
void btlSmartPointerAssignSkill(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
s64 btlShowtimeCutsceneStart(btlBossActionParam_tag *a0, btl_Package *a1);
s64 btlParticipateShowtimeRun(btlShowtimeWork_tag *a0, btl_Package *a1);
s64 btlActionChangeParticipate(btlActionStateObject_tag *a0, s64 a1);
s64 btlActionGetNoState(void);
btlActionCutsceneRefLink_tag *btlActionReleaseCutsceneRef(btlActionCutsceneRefLink_tag *result);
s64 btlActionSaveActorState(btlActionParticipateTarget_tag *a0);
bool btlActionCanFuse(s64 a0, btlActionListFirst_tag *a1, btlActionListSecond_tag *a2);
btl_event_CutscenePlayer *btlActionResetCutscenePlayer(btlActionParticipateCutscene_tag *a0, btl_Package *a1);
s64 btlActionEvalEndTurnSkill(btlActionParticipateTurn_tag *a0, btlActionPackageTurn_tag *a1);
s64 btlParticipateDestroyThunk(s64 a1);
s64 btlParticipateDeleteThunk(s64 a1);
}
