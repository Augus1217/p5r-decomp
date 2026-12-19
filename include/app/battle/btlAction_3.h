#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s64 *btlGroupListInit(btlGroupSet *a0);
void btlActionUpdateAttackStep(btlActionSmartPtr *a0, btlActionSmartPtr *a1);
bool btlActionUpdateEnemyVoice(btlActionSmartPtr *a1);
void btlActionSmartPtrAssign(btlActionSmartPtr *a0, btlActionSmartPtr *a1);
s64 btlActionPrepareAttackSkill(btlSkillCameraOwner *a0, btlSkillCameraPackage *a1, btlSkillCameraContext *a2, char a3);
bool btlActionIsAllStatusOk(btl::Package *a0);
s64 btlActionCleanupStatusEffect(btlActionParticipateEnemy *a0, btl::Package *a1);
s64 btlActionCallAiUnitSlot23(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot25(btlActionAiOwner *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot27(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiUnitSlot105(btlActionUnitHolder *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot108(btlActionAiOwner *a0, s64 a1, char a2);
s64 btlActionCallAiOwnerSlot109(btlActionAiOwner *a0, s64 a1, char a2);
btlActionUnitRefGroup_t *btlActionUnitRefGroupRelease(btlActionUnitRefGroup_t *group);
void btlActionUnitRefGroupDelete(btlActionUnitRefGroup_t *group);
void btlActionSetChantSkillSpeed(btlActionPersona_t *a0, f32 a1);
gfw::Node *btlActionGetActorParent(btlActionPersona_t *a0);
bool btlActionHasActorParent(btlActionPersona_t *a0, s32 slot);
void btlActionSetActionFlagSpeed(btlActionPersona_t *a0, char a1, f32 a2, f32 a3);
void btlActionSetChantTimer(btlActionPersona_t *a0, f32 a1);
void btlActionSetActorAnimation(btlActionPersona_t *a0, u32 a1, char a2, f32 a3);
void btlActionSetUnitCollision(btlActionPersona_t *a0, s32 a1);
void btlActionUpdateActorMotion(btlActionPersona_t *a0, char a1, u32 a2);
s64 btlActionUpdateCutsceneChar(btlActionCutsceneChar *a0, btl::Package *a1, long double a2);
s64 btlActionApplyNodePose(btlActionNodePose *a0, btl::Package *a1, long double a2);
bool btlActionEffectRelease(btlActionPersona_t *a0, s32 slot);
s64 btlActionSlotEffectAttach(btlActionPersona_t *a0, s32 slot, btl::Package *a2, btlAISelectAnchor *a3, bool bFlag);
u64 *btlActionEffectAlphaSet(btlActionPersona_t *a0, s64 a1, long double a2);
s64 btlActionEffectDetach(btlActionPersona_t *a0, s32 slot);
s64 btlActionEffectFadeIn(btlActionPersona_t *pAction, s32 slot, f32 duration);
bool btlActionEffectDoneCheck(btlActionPersona_t *pAction, s32 slot, long double value);
s64 btlActionEffectFadeOut(btlActionPersona_t *pAction, s32 slot, f32 duration);
void btlWorkDispatch(btlWorkState *a0, s32 a1, char a3);
void btlActionEffectScaleSet(btlActionPersona_t *a0, s32 slot, gfw::Vec3 *a2);
void btlActionEffectRotateSet(btlActionPersona_t *a0, s32 slot, gfw::Quat *a2);
void btlWorkEntryUpdate(btlChainCounter *a0, s32 a1);
void btlWorkEntryReset(btlActionEntryResetRecord *a0);
s64 btlWorkFlagUpdate(btlFlagWork *a0, s32 a1);
s64 btlWorkEntryLink(btlChainRecord *a0, s32 a1);
s32 btlGetTargetCommandId(btlActionTargetCommandRecord *a0);
extern u32 StatusEffectCenterHelperID__btlAction[14] HIDDEN;
extern u32 btlAITargetCommandIdTable[9] HIDDEN;
extern char btlEmptyStrRep[8] HIDDEN;
extern const char *btlActionVtableRef HIDDEN;
extern const char *btlActionUnitRefGroupVtable HIDDEN;
extern const char *btlActionAnimationVtablePtr HIDDEN;
extern const char *btlActionEnemyPlayerVtablePtr HIDDEN;
extern const char *btlActionPlayerVtablePtr HIDDEN;
extern const char *btlActionEnemyActionVtablePtr HIDDEN;
extern const char *btlActionBossVtbl HIDDEN;
extern const char *btlActionBoss0D5CVtablePtr HIDDEN;
extern const char *btlActionBossAnimationAVtablePtr HIDDEN;
extern const char *btlActionBoss0DACVtablePtr HIDDEN;
extern const char *btlActionBoss0DDCVtablePtr HIDDEN;
extern const char *btlActionBoss0DEE3CVtablePtr HIDDEN;
extern const char *btlActionBossAnimationBVtablePtr HIDDEN;
extern const char *btlActionBossAnimationCVtablePtr HIDDEN;
extern const char *btlActionUnit239PlayVtablePtr HIDDEN;
extern const char *btlToolCameraEditorEnemySimpleVtablePtr HIDDEN;
extern const char *btlActionUnit239PlayAltVtablePtr HIDDEN;
extern const char *btlActionAnimClipVtbl HIDDEN;
extern const char *btlActionAnimMixVtbl HIDDEN;
extern const char *btlActionAnimTrackVtbl HIDDEN;
extern const char *btlActionAnimPlayVtbl HIDDEN;
extern const char *btlActionAnimLoopVtbl HIDDEN;
extern const char *btlActionAnimStateVtbl HIDDEN;
extern void *btlEffectSlot21;
extern void *btlEffectSlot22 HIDDEN;
extern gfw::Effect *btlEffectHandle19 HIDDEN;
}
