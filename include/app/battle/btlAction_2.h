#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlSmartPointerAssignAI(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
s64 btlActionChooseAiSkill(btlActionParticipateTarget *a0, btlActionPackageAi *a1);
s32 btlActionGetEnemyTablePair(btlActionParticipateEnemy *a0, s64 a1, btlActionEnemyTableArg *a2, u32 *a3);
s32 btlParticipateSetupAttackCamera(btlAttackCameraOwner *a0, btl::Package *a1, s64 a2, u8 *a3);
u32 *btlParticipateUpdateSkillCamera(btlSkillTimelineOwner *a0, btl::Package *a1, long double a3);
btl::CameraController *btlParticipateSetupEnemyAttackCamera(btlAttackCameraOwner *a0, btl::Package *a1, btlListNodeExt *a2, long double a4);
s64 btlActionSetAttackCamera(btlActionParticipateCamera *a0, btlActionPackageCamera *a1);
s64 btlActionCheckAttackTarget(btlActionParticipateTarget *a0, btlActionPackageTarget *a1, f32 a2);
s32 btlActionPlayAttackSkillHit(btlActionSkillHitState *a0, btl::Package *a1, f32 *a3, long double a4, f32 a5);
s64 btlActionUpdateAttackSkillHit(btlActionSkillHitUpdateState *a0, btlActionSkillHitTarget *a1, long double a2, long double a3);
u64 *btlActionSetupAttackSkillCamera(btlActionAttackSkillState *state, btlActionAttackSkillPackage *package);
s32 btlActionApplySkillResult(btlActionSkillResultState *state, btlActionSkillResultPackage *package, char flag, u8 *outFlag);
void btlActionSetActorCulled(gfw::Actor *actor, char culled);
void btlAttackPlayEffect(btlBossActionData *a0, btl::Package *a1, btlAttackPlayArg *a2, char a3, char a4);
void btlParticipatePlaySkillEffect(btlSkillEffectOwner *a0, btlSkillEffectPackage *a1);
s64 btlActionUpdateGunSelect(btlActionAttackSkillWork *a0, btl::Package *a1, s32 a3);
s64 btlActionRunPackageEvent(btlActionParticipateCutscene *a0, btl::Package *a1);
s64 btlParticipatePersonaCutinRun(btlPersonaCutinWork *a0, btlPersonaCutinParam *a1);
s64 btlParticipateChantSkillRun(btlBossActionParam *work, btlChantSkillParam *param);
void btlMatrix4Multiply(f32 *dst, _VmathMatrix4 *a, f32 *b);
s64 btlParticipateAttackSkillRun(btlBossActionParam *a0, btlAttackSkillParam *a1);
s64 btlTemptationCutsceneStart(btlTemptationEvent *a0, btl::Package *a1);
btlGuiWarningNode *btlAiRunCorrespondList(btlGuiWarningNode *result);
void btlSmartPointerAssignCamera(btlGuiRouletteBetSlotList *a0, btlGuiRouletteBetSlotList *a1);
s32 btlActionCheckHitArea(btl::action::Participate *a0, btl::Package *a1, u64 a2, u64 a3, u64 a4);
s64 btlParticipateWaitTimelineReady(btlTimelineWaitOwner *a0, btl::Package *a1);
s32 btlActionCalcAiScore(btl::action::Participate *a0, s32 *a1, s32 *a2, btl::Package *a3);
s64 btlActionApplyDamage(btl::action::Participate *a0, btl::Package *a1);
extern u32 btlGunSelectParams[9] HIDDEN;
extern void(*btlActionDeleteItemProc)(s64, s64 *) HIDDEN;
extern const char *gameStageRefVtable HIDDEN;
extern s64(*btlWorkFuncPtr)(u64 *, s64) HIDDEN;
extern s64(*btlActionEventProcRef)(s64, btl::Package *) HIDDEN;
extern s64(*btlActionPackageFuncPtr)(btl::Action *, btl::Package *) HIDDEN;
extern s64(*btlPairFuncPtr)(void *, void *) HIDDEN;
extern s64(*btlWorkPackageFuncPtr)(u64 *, btl::Package *) HIDDEN;
extern const char *btlSmartPointerSceneVtable HIDDEN;
extern const char *btlSmartPointerResidentDataVtable HIDDEN;
extern s64(*btlActionReinforcementProc)(s64, btl::Package *) HIDDEN;
extern void *gameAttackCameraWork;
extern void *gameAttackCameraWorkEnd HIDDEN;
extern gfw::Effect *gameAttackEffect HIDDEN;
}
