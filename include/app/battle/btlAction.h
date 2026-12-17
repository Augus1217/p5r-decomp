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
void btl_85C(btlSetupParams *a0, char a1, s64 a2, s64 a3, s64 a4);
void btlAction_984(btl::action::Participate *a0);
s64 game_C80(void);
s64 btlActionCommandviewRun(btl::Action *a0, btlCommandviewPackage *a1);
s64 btlOrderActionSelect(s64 a1, btl::Order *a1_);
void btlActionCommandviewMain(s64 a0, s64 x1_0, f32 a2);
s64 btlSkillTimelineUpdate(btlSkillTimelineWork *work, btl::Package *package, char bSkip);
s64 btlSkillTimelineFadeOutAll(u8 *a1, s64 a1_);
u64 *btlSmartPointerAssignAction(gfw::SmartPointer<> *a1, gfw::SmartPointer<> *a1_);
u32 btlActionAnimationNoGet(btlActionPersona_t *a0);
void btlSkillTimelineStart(btlSkillTimelineStartWork *a0, btl::Package *a1);
gfw::SmartPointer<> *btlSmartPointerAssignSkillTimeline(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
s64 btlActionCheckUnitListFlag(btlSkillTimelineStartWork *a0);
s64 btlActionTryEscape(btl::action::Participate *participate, s64 *a1, btlActionBattleContext *a2, btlActionSmartPointerSource *a3);
s64 btlActionCheckBadStatusPackage(btlActionParticipateStatus *a0, btl::Package *a1);
s64 btlActionCheckBadStatusActor(btlActionActorLinks *a0);
s64 btlActionCheckEncountCondition(btlActionAiOwner *a0, btl::Package *a1, btlAISelectAnchor *a2);
s64 btlActionCheckEnemyTalk(btlBossActionContext *a0, btlActionResultWork *a1, btlActionTalkWork *a2);
s64 btlActionCheckEnemyEscape(btlBossEndTurnActionRef *a0, btl::Package *a1, btlAISelectAnchor *a2, u64 a3);
s64 btlActionCheckHoldUp(btlActionUnitListWork *a0, btlActionCheckWork *a1, btlActionHoldUpWork *a2);
s64 btlActionCheckUnitState(s64 a0, s64 a1, btlActionUnitStateWork *a2);
s64 btlActionCheckPackageList(btlSupportUnitNode *a0, btl::Package *a1);
s64 btlActionCheckOrderList(btlActionOrderWork *a0, btl::Package *a1);
sub_345DC_ret_t *btlActionParticipateSelectAction(btlActionParticipate_t *a0, btl::Package *a1);
s64 btlActionCheckEndTurnTarget(s64 *a0, btlUnitList_t *a1, btlActionEndTurnWork *a2, btlActionEndTurnInfo *a3);
s64 btlActionCheckEndTurnEvent(btlActionUnitListWork *a0, btlActionEndTurnWork *a1, btlActionEndTurnEventArg *a2);
s64 btlFindBadStatusRecoveryIndex(btlParticipateStatusContext *a0, btl::Package *a1);
s64 btlRollBadStatusRecovery(s64 a0, btlBadStatusRecoveryUnitCtx *a1);
s64 btlFindSacrificeIndex(btlSacrificeCandidateUnit *a0, btlSacrificeUnitListCtx *a1, btlSacrificeEntryHolder *a2);
s64 btlCountJoinableMembers(u64 a0, btl::Package *a1, btlJoinCheckContext *a2);
s64 btlParticipateCheckStandbyHpSp(btlSupportUnitNode *a0, btl::Package *a1, btlStandbyHpSpCheckContext *a2);
s64 btlParticipateCheckStandbyDead(u64 a0, btl::Package *a1, btlStandbyDeadCheckContext *a2);
s64 btlParticipateCheckPrepareSkillEnemy(btlPrepareSkillOwner *a0, btlBossFormationUnitFlags *a1, btlPrepareSkillCheckContext *a2);
s64 btlParticipateCheckEndTurnDead(s64 a0, gameSupportMsgPackageView *a1);
s64 btlActionRemoveOrderAction(btl::Order *a1, btlActionSmartPointerSource *a1_);
s64 btlActionResetState(btlActionStateOwner *a0);
s64 btlActionPlayRefreshCutscene(u64 *a0, btlActionPackageRefresh *a1);
s64 btlActionBadStatus(btl::action::Participate *a0, btlBadStatusArg *a1);
s64 btlActionPlayEventCutscene(btlActionParticipateCutscene *a0, btl::Package *a1);
s64 btlPackageFinishSkillAction(btlBossActionParam *a0, btl::Package *a1);
s64 btlPackageRequestJyokyoHelp(btlJyokyoHelpOwner *a0, btl::Package *a1);
s32 btlActionSelectAiSkill(btl::action::Participate *a0, btl::Package *a1);
u32 *btlParticipateClearAttackUnitFlag(btlBossPyramidVf80Args *arg);
void btlSmartPointerAssignSkill(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s64 btlShowtimeCutsceneStart(btlBossActionParam *a0, btl::Package *a1);
s64 btlParticipateShowtimeRun(btlShowtimeWork *a0, btl::Package *a1);
s64 btlActionChangeParticipate(btlActionStateObject *a0, s64 a1);
s64 btlActionGetNoState(void);
btlActionCutsceneRefLink *btlActionReleaseCutsceneRef(btlActionCutsceneRefLink *result);
s64 btlActionSaveActorState(btlActionParticipateTarget *a0);
bool btlActionCanFuse(s64 a0, btlActionListFirst *a1, btlActionListSecond *a2);
btl::event::CutscenePlayer *btlActionResetCutscenePlayer(btlActionParticipateCutscene *a0, btl::Package *a1);
s64 btlActionEvalEndTurnSkill(btlActionParticipateTurn *a0, btlActionPackageTurn *a1);
s64 btlParticipateDestroyThunk(s64 a1);
s64 btlParticipateDeleteThunk(s64 a1);
}
