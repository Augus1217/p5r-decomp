#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x8.
class Boss
{
public:
    virtual ~Boss();
    virtual void vf2();
    virtual s64 vf3();
    virtual s64 vf4();
    virtual void Initialize(btl::Package *a0);
    virtual s32 SortOrder(btl::Package *a0);
    virtual void StartCharacterOrder(btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction);
    virtual btl::CameraController *ResetCamera(btl::Package *a0);
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual s64 vf10();
    virtual void ResetPhase(btlBossPresidentInitCtx *a0);
    virtual void PhaseUpdate(btl::Package *a0);
    virtual s64 IsEnabled();
    virtual void PhaseBeginning(btl::Package *a0);
    virtual s64 vf15();
    virtual void UpdateTranslate(btlBoss_BANKNodePackage *a0);
    virtual s64 Load(btl::Package *a0);
    virtual s64 IsReady() const;
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void AdjustEfficacy(btlBossBANKPackageSession *a0, s64 a1, btlBossBANKActionTarget *a2);
    virtual s64 vf21();
    virtual void ActionFinish(btlBossBANKOrderPackage *a0);
    virtual s64 vf23();
    virtual s64 TryActionEndTurn();
    virtual s64 vf25();
    virtual s64 PhaseBeginning_26();
    virtual void Finalize(btl::Package *a0);
    virtual s64 ApplyStage(btl::Package *a0);
    virtual s64 ActionStandby(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionAIEnd(btl::Package *a0, btl::Action *a1);
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect(btl::Package *a0, btl::Action *a1, datSkillEfficacy const*a2);
    virtual s64 ActionEndTurn(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionEndInterrupt(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionDispatch(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionPrepare(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionReinforcement(btl::Package *a0, btl::Action *a1);
    virtual s64 IsExtensionCheckHoldUp(btl::Package *a0);
    virtual s64 IsOccurrenceHoldUp(btl::Package *a0, gfw::SmartPointer<btl::AI> a1);
    virtual s64 IsMiss(btl::Package *a0, btl::Action *a1);
    virtual s64 IsRecoveryDown(btl::Package *a0, btl::Action *a1);
    virtual s64 IsPersonaPreparationAppearance(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 SkillLookTarget(btl::Package *a0, btl::Action *a1, u16 a2);
    virtual s64 SkillLookEmploy(btl::Package *a0, btl::Action *a1);
    virtual s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, u16 a4);
    virtual s64 IsLookingTargetOnCommandview(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual void UnitUpdateControl(btlBossBANKPackageUpdate *a0, btlBossBANKUnitAction *a1, f32 a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual bool IsChangeSkillExtensionAnimation(btl::Package *pkg, void *spAction, u16 skillId);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 IsShowChantEffect(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual s64 IsLoadExtension();
    virtual s64 vf55();
    virtual btl::CameraController *ResetPackage(btl::Package *a0);
    virtual s64 UpdateUnit(btlBoss_PYRAMIDPackageUnit *a0, s64 a1);
    virtual bool GetBossFlag();
    virtual s64 vf59();
    virtual bool GetPhase();
    virtual s64 Clear();
    virtual s64 Setup(s64 a0, btlBossInvisibleRequest *a1, u32 a2);
    virtual s64 vf63();
    virtual s64 Hit(void *a0, void *a1);
    virtual s64 Reset();
    virtual s64 vf66();
    virtual s64 GetProgressId(btlBossLast1ProgressPackage *a0);
    virtual s64 vf68();
    virtual s64 CheckUnitId(btlBossBIdState *a0);
    virtual s64 IsVisible();
    virtual s64 IsSuspended();
    virtual s64 PlayInfoSupportCommand(btlBossBANKPackageSlot *a0, btlBossBANKUnitAction *a1);
    virtual s64 vf73();
    virtual void SetParam(s64 a0, s64 a1, btlBossBANKOrderFlagHolder *a2);
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 vf77(s64 a0, s64 a1, s64 a2);
    virtual s64 Start(btlBossBANKPackageUnitSetup *a0, s32 a1);
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere *out, btlBossLast0TargetQuery *query);
    virtual s64 GetHelperPosition(btlBossCouncil0Position *a0, btlBossCouncil0PositionTarget *a1);
    virtual s64 IsEnemyActionUnit(btlBossTWINIsEnemyTargetAction *a0);
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 GetSkillCameraId(s64 a0, btlBossTWINSkillCameraAction *a1);
    virtual s64 GetTotalDamage();
    virtual s64 ResetCompletionFlag();
    virtual s64 IsPlayerUnitPair(btlBossActionData *a0, btlBossActionData *a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds *out);
    virtual s64 IsFinished();
    virtual bool IsPlayerAssistAllowed();
    virtual s64 GetBlendTime(btlBossBANKPackageQuery *query, f32 *blendTime);
    virtual bool IsAutoTargetAllowed();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 GetDeadAction(btlBossLast1DeadPackage *package, btlBossLast1DeadAction *action);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual void UpdateTrackedPackages(s64 package, btlBossProsecutorOnDamageWork *work);
    virtual void FinalizeEntries(btlBossBFinalizeState *state);
    virtual void HoldUpResult(btl::Package *a0, u32 a1);
    virtual void Crossfade(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    virtual void GetCameraCollision(btl::Cylinder *a0, btl::Package *a1, btl::Unit const*a2);
    virtual s64 ConvertCameraInvisibleFlags(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u32 a2);
    virtual s64 UpdateLocation(gfw::Point3 *a0, gfw::Vec3 *a1, btl::Package *a2, btl::Unit *a3, f32 a4);
    virtual void IsAttackMovable(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s64 IsFormationFree(btl::Package *a0);
    virtual void GetFormationData(btl::FormationData &a0, btl::Package *a1, s16 a2, u16 a3);
    virtual s64 GetCollisionType(btl::Package *a0, btl::Action *a1, s32 a2);
    virtual s64 AffectSkillEfficacy(btl::Package *a1, gfw::SmartPointer<btl::Action> a2, datSkillEfficacy const*a3, u32 a4);
    virtual f64 IsVictory(btl::Package *a0);
    virtual s64 IsResult(btl::Package *a0);
    virtual s64 PlayInfoSupport_Command(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    virtual s32 GetEnemyId(btlBossBANKPackageState *a1);
    virtual s64 GetResultFlag();
    virtual s64 IsEnd();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 SetRate(btlBossProsecutorRateCtx *a0, f32 a1);
    virtual s64 SetMode(s64 a0);
    virtual s64 SetSubMode(s64 a0);
    virtual s32 Summon(btl::Package *pPackage, btl::AI *pAI);
};
}
SIZE_ASSERT(btl::Boss, 8);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct TalkNodeInvoke
{
    u8 m_pNext[16]; ///< 0x0
    s64 m_pUnk10; ///< 0x10
    btlTalkNodeEntry *m_pUnk18; ///< 0x18
};
}
SIZE_ASSERT(btl::TalkNodeInvoke, 32);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pNext, 0);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pUnk10, 16);
OFFSET_ASSERT(btl::TalkNodeInvoke, m_pUnk18, 24);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
struct TalkNodeTarget
{
    u8 m_pNext[8]; ///< 0x0
    s64 m_pData; ///< 0x8
    s64 m_pUnk10; ///< 0x10
    s64 m_pUnk18; ///< 0x18
};
}
SIZE_ASSERT(btl::TalkNodeTarget, 32);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pNext, 0);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pData, 8);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pUnk10, 16);
OFFSET_ASSERT(btl::TalkNodeTarget, m_pUnk18, 24);
#endif

/// Size 0x278.
typedef struct btlActorFlags_tag
{
    u8 body[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlActorFlags;
SIZE_ASSERT(btlActorFlags, 632);
OFFSET_ASSERT(btlActorFlags, body, 0);
OFFSET_ASSERT(btlActorFlags, flags, 628);

/// Size 0x278.
typedef struct btlActor_tag
{
    u8 body[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlActor;
SIZE_ASSERT(btlActor, 632);
OFFSET_ASSERT(btlActor, body, 0);
OFFSET_ASSERT(btlActor, flags, 624);

/// Size 0x280.
typedef struct btlBossEncountSet_tag
{
    u8 unk0[636]; ///< 0x0
    s32 flags; ///< 0x27C
} btlBossEncountSet;
SIZE_ASSERT(btlBossEncountSet, 640);
OFFSET_ASSERT(btlBossEncountSet, unk0, 0);
OFFSET_ASSERT(btlBossEncountSet, flags, 636);

/// Size 0x30.
typedef struct btlBossFormationPos_tag
{
    u8 unk0[40]; ///< 0x0
    s32 posX; ///< 0x28
    s32 posY; ///< 0x2C
} btlBossFormationPos;
SIZE_ASSERT(btlBossFormationPos, 48);
OFFSET_ASSERT(btlBossFormationPos, unk0, 0);
OFFSET_ASSERT(btlBossFormationPos, posX, 40);
OFFSET_ASSERT(btlBossFormationPos, posY, 44);

/// Size 0x20.
typedef struct btlBossOrderListVtbl_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocNode; ///< 0x10
    s64 freeNode; ///< 0x18
} btlBossOrderListVtbl;
SIZE_ASSERT(btlBossOrderListVtbl, 32);
OFFSET_ASSERT(btlBossOrderListVtbl, unk0, 0);
OFFSET_ASSERT(btlBossOrderListVtbl, allocNode, 16);
OFFSET_ASSERT(btlBossOrderListVtbl, freeNode, 24);

/// Size 0x28.
typedef struct btlBossProsecutorActionList_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossProsecutorListLink *pPrev; ///< 0x20
} btlBossProsecutorActionList;
SIZE_ASSERT(btlBossProsecutorActionList, 40);
OFFSET_ASSERT(btlBossProsecutorActionList, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorActionList, pPrev, 32);

/// Size 0x280.
typedef struct btlBossProsecutorCutsceneSource_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossProsecutorActionList *pActionList; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 encountId; ///< 0x27C
} btlBossProsecutorCutsceneSource;
SIZE_ASSERT(btlBossProsecutorCutsceneSource, 640);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, pActionList, 304);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, unk138, 312);
OFFSET_ASSERT(btlBossProsecutorCutsceneSource, encountId, 636);

/// Size 0x280.
typedef struct btlBossProsecutorEncountTable_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossProsecutorEncountTable;
SIZE_ASSERT(btlBossProsecutorEncountTable, 640);
OFFSET_ASSERT(btlBossProsecutorEncountTable, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEncountTable, encountId, 636);

/// Size 0x10.
typedef struct btlBossProsecutorListLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossProsecutorListLink;
SIZE_ASSERT(btlBossProsecutorListLink, 16);
OFFSET_ASSERT(btlBossProsecutorListLink, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorListLink, pPrev, 8);

/// Size 0x278.
typedef struct btlBossReadyState_tag
{
    u8 unk0[628]; ///< 0x0
    s32 stateFlags; ///< 0x274
} btlBossReadyState;
SIZE_ASSERT(btlBossReadyState, 632);
OFFSET_ASSERT(btlBossReadyState, unk0, 0);
OFFSET_ASSERT(btlBossReadyState, stateFlags, 628);

/// Size 0x18.
typedef struct btlBossUnitListNode_tag
{
    u8 pNext[16]; ///< 0x0
    s64 pUnit; ///< 0x10
} btlBossUnitListNode;
SIZE_ASSERT(btlBossUnitListNode, 24);
OFFSET_ASSERT(btlBossUnitListNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitListNode, pUnit, 16);

/// Size 0x20.
typedef struct btlBossUnitList_tag
{
    btlBossOrderListVtbl *pVtbl; ///< 0x0
    btlBossUnitListNode *pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s32 count; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlBossUnitList;
SIZE_ASSERT(btlBossUnitList, 32);
OFFSET_ASSERT(btlBossUnitList, pVtbl, 0);
OFFSET_ASSERT(btlBossUnitList, pHead, 8);
OFFSET_ASSERT(btlBossUnitList, pTail, 16);
OFFSET_ASSERT(btlBossUnitList, count, 24);

/// Size 0x280.
typedef struct btlResidentDataBossParam_tag
{
    u8 unk0[636]; ///< 0x0
    s32 bossId; ///< 0x27C
} btlResidentDataBossParam;
SIZE_ASSERT(btlResidentDataBossParam, 640);
OFFSET_ASSERT(btlResidentDataBossParam, unk0, 0);
OFFSET_ASSERT(btlResidentDataBossParam, bossId, 636);

#ifdef __cplusplus
/// Size 0x8.
class btlTalkNodeEntry
{
public:
    virtual ~btlTalkNodeEntry();
};
SIZE_ASSERT(btlTalkNodeEntry, 8);
#endif

/// Size 0xC0.
typedef struct btlVirtualCallObjectBody_tag
{
    u8 unk0[184]; ///< 0x0
    s64 pFunc; ///< 0xB8
} btlVirtualCallObjectBody;
SIZE_ASSERT(btlVirtualCallObjectBody, 192);
OFFSET_ASSERT(btlVirtualCallObjectBody, unk0, 0);
OFFSET_ASSERT(btlVirtualCallObjectBody, pFunc, 184);

/// Size 0x8.
typedef struct btlVirtualCallObject_tag
{
    btlVirtualCallObjectBody *pVtbl; ///< 0x0
} btlVirtualCallObject;
SIZE_ASSERT(btlVirtualCallObject, 8);
OFFSET_ASSERT(btlVirtualCallObject, pVtbl, 0);

#ifdef __cplusplus
extern "C" {
#endif
void btlBossPlayEventSe(s64 a0, btlResidentDataBossParam *a1);
s64 btlBossIsActive(void);
bool btlIsUnitEnemyFlagClear(s64 a0, s64 a1, btlBossActionData *a2);
bool btlIsFlagUnset(s64 a1, btlActor *a2);
s64 btlBossProsecutorIsEnemyEncounter(s64 a0, btlBossProsecutorEncountTable *a1, btlBossProsecutorUpdateWork *a2);
void btlBossProsecutorCreateEncounterCutscene(s64 a1, btlBossProsecutorCutsceneSource *pSrc);
s64 btlObjectCallIfFlag(btlVirtualCallObject *a0, btlActorFlags *a1);
void btlNopEnter(s64 a0);
void btlNopLeave(s64 a0);
void btlNopUpdate(s64 a0);
void btlNopDraw(s64 a0);
s64 btlIsEnabled(void);
void btlNopReset(s64 a0);
void btlNopInit(s64 a0);
void btlNopFinish(s64 a0);
void btlNopPause(s64 a0);
void btlNopResume(s64 a0);
void btlNopStart(s64 a0);
void btlNopStop(s64 a0);
void btlNopSetup(s64 a0);
s64 btlBossProsecutorCalcEfficacy(void);
void btlNopClear(s64 a0);
void btlNopTick(s64 a0);
void btlOnEnterNoop(s64 a0);
extern const char *btlBossBaseVtable HIDDEN;
#ifdef __cplusplus
}
#endif
