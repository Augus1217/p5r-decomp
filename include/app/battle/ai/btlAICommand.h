#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

extern "C" {
s32 btlAICommandSetAffinity(btlAICommandAffinityTarget *a0, s16 a1);
s32 btlAICommandSetDown(void);
s32 btlAICommandSetSlip(void);
s32 btlAICommandSetDropItem(void);
s32 btlAICommandGetFrHojo2On(btlAICommandActionPtr *a0, u32 a1);
s32 btlAICommandGetFrHojo2Off(btlAICommandActionPtr *a0, u32 a1);
s32 btlAICommandGetEnemySupportOff(btlAICommandActionPtr *a0, u32 a1);
s32 btlAICommandGetBullet(btlAICommandUnitActionPtr *a0);
s32 btlAICommandCheckUniHojo2(btlAICommandActionPtr *a0, u32 a1, s32 a2);
s32 btlAICommandGetUnique(btlAICommandActionPtr *a0, s32 a1, s32 a2);
s32 btlAICommandGetUniqueAppoint(void);
s32 btlAICommandGetUniqueAllySupportOff(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniHojo2OffAllyList(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniHojo2OffFr(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniqueEnemySupportOff(gfw::SmartPointer<btl::Action> spAction, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniHojo2OffEnemyList(gfw::SmartPointer<btl::Action> spAction, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniHojo2OffEn(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s32 btlAICommandGetUniqueMyId(btlAICommandUniqueIdArg *a0);
s32 btlAICommandGetUniqueHojo2OnEn(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
s32 btlAICommandCheckBoss(void);
s32 btlAICommandDebugPrintTargetUnitId(btlAICommandDebugContextRef *a0);
s64 btlAICommandSetAddFaceAnim(btlAICommandActionContextRef *a0, s32 a1, long double a2);
s64 btlAICommandCheckEnemyBad(btlAICommandBadCheckContextRef *a0, u32 a1);
s32 btlAICommandCheckMyHojo2(btlAICommandActionPtr *a0);
s32 btlAICommandCheckSupportAppoint(gfw::SmartPointer<> *a0, u64 a1, u64 a2);
s32 btlAICommandCheckFrHojo2(btlAICommandActionPtr *a0, s64 a1);
s32 btlAICommandCheckEnHojo2(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckWeakAffinity(gfw::SmartPointer<> *a0);
s64 btlAICommandCheckFrHojo2Flag(btlAICommandActionPtr *a0, s64 a1);
s64 btlAICommandCheckEnHojo2Flag(btlAICommandActionPtr *a0, s64 a1);
s32 btlAICommandCheckFrIdHojo2(btlAICommandActionPtr *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseStub(void);
s32 btlAICommandCheckIdEnemyBadAll(void);
s32 btlAICommandCheckEnIdHojo2(btlAICommandActionPtr *a0, u32 a1, u32 a2);
s64 btlAICommandCheckFalseAux(void);
bool btlAICommandCheckWall(btlAICommandActionPtr *a0, u32 a1);
s32 btlAICommandCheckNone(void);
bool btlAICommandCheckNotMyHojo2(btlAICommandActionPtr *actionPtr, s64 supportId);
bool btlAICommandCheckNotFrHojo2(btlAICommandActionPtr *a0, s64 a1);
bool btlAICommandCheckNotEnHojo2(btlAICommandActionPtr *a0, s64 a1);
bool btlAICommandIsTargetFlagSet(btlAICommandTargetFlagContextRef *a0);
bool btlAICommandIsActionFlagSet(btlAICommandActionFlagQuery *a0);
bool btlAICommandIsCountWithinLimit(btlAICommandCountLimitQuery *a0, u32 a1);
bool btlAICommandCheckWallAny(btlAICommandWallAnyQuery *a0, s32 a1);
bool btlAICommandIsNotPhysical(btlAICommandNotPhysicalQuery *a0);
bool btlAICommandIsFlagClear(void);
bool btlAICommandCheckSupport(btlAICommandSupportQuery *a0, s32 a1);
bool btlAICommandIsAttrEqual(btlAICommandAttrEqualQuery *a0, s32 a1);
bool btlAICommandIsNotUnitMatch(btlAICommandUnitMatchQuery *a0, u32 a1);
bool btlAICommandCheckAllyBad(btlAICommandActionPtr *a0, u32 a1);
bool btlAICommandCheckOpponentBad(btlAICommandActionPtr *a0, u32 a1);
bool btlAICommandCheckBadAny(btlAICommandBadAnyQuery *a0, s32 a1);
bool btlAICommandCheckDeathMarch(btlAICommandDeathMarchQuery *a0);
bool btlAICommandCheckUnstable(btlAICommandUnstableQuery *a0);
bool btlAICommandCheckUnstableBad(btlAICommandUnstableBadQuery *a0, u32 a1);
s64 btlAICommandHasBadStatus(gfw::SmartPointer<> *a0);
bool btlAICommandCheckUnstableNotBad(btlAICommandUnstableNotBadQuery *a0, u32 a1);
bool btlAICommandHasNoBadStatus(gfw::SmartPointer<> *a0);
s32 btlAICommandCheckMyUnstable(btlAICommandUnstableArgs *a0);
s32 btlAICommandCheckUnstableUid(btlAICommandUnstableUidArgs *a0, s32 a1);
s64 btlAICommandChkHoumaNew(btlAICommandChkHoumaNewParam *a0);
s32 btlAICommandChkHouma(btlAICommandChkHoumaParam *a0);
s32 btlAICommandChkGunKillEnemy(btlAICommandChkGunKillEnemyParam *a0);
s32 btlAICommandChkSpAttack(btlAICommandChkSpAttackParam *a0);
s64 btlAICommandTargetAiRandSelect(btlAICommandActionPtr *a0, long double a1);
bool btlAICommandTargetHojo2(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
bool btlAICommandTargetNotHojo2(btlAICommandActionPtr *a0, s64 a1, s64 a2, s64 a3);
extern u32 BTL_AI_FIRST_ACTION_TABLE[4] HIDDEN;
extern const char *btlSmartPointerUnitVtbl HIDDEN;
extern const char *btlActionSmartPointerAiVtblRef HIDDEN;
extern const char *btlSmartPointerSkillVtable HIDDEN;
extern s64(*btlAICommandUnitFilter)(s64, s64, long double) HIDDEN;
extern s64(*s_btlAICommandActionCheckFunc)(gfw::SmartPointer<> *, u64, u64) HIDDEN;
extern s64(*btlAICommandCheckBad)(s64, u32) HIDDEN;
extern char(*btlAICommandCheckHp)(void *, u32, char) HIDDEN;
extern char(*btlAICommandTargetWeak)(void *, u32) HIDDEN;
extern char(*btlAICommandTargetWeakStand)(void *, u32) HIDDEN;
extern char(*btlAICommandTargetWeakDown)(void *, u32) HIDDEN;
extern char(*btlAICommandTargetElementHit)(void *, u32) HIDDEN;
extern char(*btlAICommandTargetElementHitStand)(void *, u32) HIDDEN;
extern char(*btlAICommandTargetElementHitDown)(void *, u32) HIDDEN;
extern char(*btlAICommandCheckElementHit)(void *, u32, char) HIDDEN;
extern char(*btlAICommandTargetLvMax)(void *, u32) HIDDEN;
extern s64(*btlAICommandCheckReflect)(s64, s16) HIDDEN;
extern s64(*btlAICommandCheckAbsorb)(s64, s16) HIDDEN;
extern s64(*btlAICommandCheckNullify)(s64, s16) HIDDEN;
extern s64(*btlAICommandCheckElementResist)(s64, s64) HIDDEN;
extern s64(*btlAICommandCheckWeak)(s64, s16) HIDDEN;
extern char(*btlAICommandTargetAiRand)(void *, u32) HIDDEN;
extern char(*btlAICommandCheckHpOe)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckLvOe)(void *, u32, char) HIDDEN;
extern s64(*s_btlAICommandGroupCheckFunc)(gfw::SmartPointer<> *) HIDDEN;
extern char(*btlAICommandCheckPrevElement)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckPrevSkill)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckPrevGroupSkill)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckSp)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckLearnCureSkill)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckId)(void *, u32, char) HIDDEN;
extern char(*btlAICommandCheckUid)(void *, u32, char) HIDDEN;
extern char(*btlAICheckNoneCallback)(void *, u32, char) HIDDEN;
}

namespace btl { namespace ai { namespace AICommand { datUnit **btlAIGet_ID(gfw::SmartPointer<btl::Action> a0, u16 a1, u32 a2); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAIGet_UNIQUE_ACTION(gfw::SmartPointer<btl::Action> a0, u16 a1, u32 a2); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAICheck_UnitCount(gfw::SmartPointer<btl::Action> a0, u16 typeBit); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Count(gfw::SmartPointer<btl::Action> a0, u32 argno, u16 typeBit, u16 flags, char (*func)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_Group(gfw::SmartPointer<btl::Action> a0, u32 a1, u16 a3, u32 a4, u16 a5, char (*a6)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_UnitIDAndFunc(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId, u16 typeBit, char (*func)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { u32 btlAIGet_Average(gfw::SmartPointer<btl::Action> a0, u32 argno, u16 typeBit, u32 arg); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueID(gfw::SmartPointer<btl::Action> a0, u32 argno, u16 typeBit, char (*func)(gfw::SmartPointer<btl::Action>, u32)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueIDEx(gfw::SmartPointer<btl::Action> a0, u32 argno, u16 typeBit, char (*func)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UnitList(gfw::SmartPointer<btl::Action> a0, u32 a1, u32 a3, u8 a4, char a5, char (*a6)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UniqueList_Random(gfw::SmartPointer<btl::Action> a0, u32 a1, u32 a3, u8 a4, char a5, char (*a6)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_AFFINITY(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_TURN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_TURN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_SUPPORT_OFF(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_SUPPORT_OFF(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_BAD_ON(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_BAD_ON(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_AVERAGE_LV(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_AVERAGE_LV(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_SKILL_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ALLY_COUNT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMY_COUNT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_HP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_ATTACK(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIGet_UNIQUE_RESIST(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HPMIN(gfw::SmartPointer<btl::Action> a0, u32 a1, u16 a3); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMIN_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HIT_HPMIN_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid, s16 chkAttr, s32 pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_HERO(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ELEMENT_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_CONDITION(gfw::SmartPointer<btl::Action> a0, s32 minhp, s32 maxhp, u32 bad); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_MOST_LEVEL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ELEMHIT_MOST_LVANDHP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NELEMHIT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_NUM_ENEMY_ELEMHIT_NBAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAXHP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENTHP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NEXT_ID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ALLY_ORDER(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_MAX_SP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_CURRENT_SP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 uid); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_SUPPORT_ON(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_ENEMY_RESIST(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_WEAK_HPMAX_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMAX(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_BAD_HPMIN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_RANDOM(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char CheckInvalidTarget(gfw::SmartPointer<btl::Action> action, gfw::SmartPointer<btl::Action> target); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrAlly(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char CheckActionPtrOpponent(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ISENEMY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_BADSTATUS(gfw::SmartPointer<btl::Action> action, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_FIX(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, f32 roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_S(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, f32 roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_E(gfw::SmartPointer<btl::Action> a0, _VmathVector3 *eye, _VmathVector3 *target, f32 roll); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TIME(gfw::SmartPointer<btl::Action> a0, u32 time); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIChange_CAMERA_ANM(gfw::SmartPointer<btl::Action> a0, u32 value); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_CAMERA_ANM_TYPE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SKILLUSABLE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ATTRBUTE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 attr, s32 pri); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PLAYER_ID(gfw::SmartPointer<btl::Action> a0, s32 uid); } } }
namespace btl { namespace ai { namespace AICommand { char btlAIAction_UNIQUE_BEST_ATTACK_SKILL_ALL(gfw::SmartPointer<btl::Action> a0, s32 area); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MY_NORMAL(gfw::SmartPointer<btl::Action> a0, s32 attr); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MY_BAD_OFF(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNINOBADOFF(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_FIRST_ACTION(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_SP(gfw::SmartPointer<btl::Action> a0, s32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAISet_ENEMYID_AFFINITY(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 id); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_ENEMYID_AFFINITY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_HP_O(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_HP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_HP_O(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_SP(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_COUNT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_COUNT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_BAD(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_BAD(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ESCAPE(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_SUMMON(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREEMPTIVE_ATTACK(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 a1, char a3); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_WEAK(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_WEAK(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_O(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MORE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_MORE(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_HP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_BAD_ALL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ALLY_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_HP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SP(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LV_O(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_ELEMENT(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_PREVIOUS_GROUP_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID_ENEMY_LEARN_CURE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, u32 charaId); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ID(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { bool btlAICheck_UID(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ALLY_AVERAGE_HP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENEMY_AVERAGE_HP(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ENABLE_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HITSUB(gfw::SmartPointer<btl::Action> a0, u32 argno, char support); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_ELEMENT_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_ANALYZE(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_DOWN(gfw::SmartPointer<btl::Action> a0, u32 a1, char a2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_SLIP(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_COMPARE_ENEMY_LEVEL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_WALL(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NONE(gfw::SmartPointer<btl::Action> a0, u32 argno, char future); } } }
namespace btl { namespace ai { namespace AICommand { s64 btlAICheck_FORMATION_NORMAL(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_PINCH(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_FORMATION_ADVANTAGE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_MYID(gfw::SmartPointer<btl::Action> a0, u32 argno1, u32 argno2); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_MYATTRATTACK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAIGet_UNIQUE_NOANALYZE(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_EQUAL(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_TURN_DIVI(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_NOTBAD(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAICheck_NOTSUPPORT(gfw::SmartPointer<btl::Action> a0, u32 a1); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTALLY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_NOTENEMY_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_ATTACK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAICheck_PREVIOUS_WAIT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_MOST_DAMAGE_SKILL(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1, u16 *pList, u16 count, u16 pri); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAISkill_BEST_ELEMENT_SKILL(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> a1, s16 chkAttr, s32 pri); } } }
namespace btl { namespace ai { namespace AICommand { s64 TargetRandom(gfw::PointerList<gfw::SmartPointer<btl::Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { s32 btlAITarget_AI_SELECT(gfw::SmartPointer<btl::Action> a0, u32 a1, u32 a3, u16 a4, char a5, u16 a6, char (*a7)(gfw::SmartPointer<btl::Action>, u32, char)); } } }
namespace btl { namespace ai { namespace AICommand { s32 TargetAiRandom(gfw::PointerList<gfw::SmartPointer<btl::Action> >*a0); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMIN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HPMAX(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMIN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_LVMAX(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SPMAX(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_BAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NBAD(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_UID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { s32 TargetMyself(); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ALLY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_AI_RAND_REV(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_APPOINT(gfw::SmartPointer<btl::Action> action, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NREFLECT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NABSORB_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NNULLIFY_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NWEAK_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_REFLECT_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ABSORB_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NULLIFY_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_WEAK_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_HIRO(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NID(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_SUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_NSUPPORT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_STAND(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_HIT_DOWN(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
namespace btl { namespace ai { namespace AICommand { char btlAITarget_ELEMENT_RESIST(gfw::SmartPointer<btl::Action> a0, u32 argno); } } }
