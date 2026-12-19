#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlActionTalkNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlActionTalkNode;
SIZE_ASSERT(btlActionTalkNode, 16);
OFFSET_ASSERT(btlActionTalkNode, pVtbl, 0);
OFFSET_ASSERT(btlActionTalkNode, pUnit, 8);

/// Size 0x60.
typedef struct btlBossActionContext_tag
{
    u32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 num; ///< 0x8
    u8 unka[30]; ///< 0xA
    btlBossActionTargetLink *pTargetLink; ///< 0x28
    btlBossLast0AIStartLink *pTarget; ///< 0x30
    datUnit *pUnit; ///< 0x38
    u8 unk40[16]; ///< 0x40
    btlBossActionOwnerLink *pOwnerLink; ///< 0x50
    btlBossActionInfo *pAction; ///< 0x58
} btlBossActionContext;
SIZE_ASSERT(btlBossActionContext, 96);
OFFSET_ASSERT(btlBossActionContext, flags, 0);
OFFSET_ASSERT(btlBossActionContext, unk4, 4);
OFFSET_ASSERT(btlBossActionContext, num, 8);
OFFSET_ASSERT(btlBossActionContext, unka, 10);
OFFSET_ASSERT(btlBossActionContext, pTargetLink, 40);
OFFSET_ASSERT(btlBossActionContext, pTarget, 48);
OFFSET_ASSERT(btlBossActionContext, pUnit, 56);
OFFSET_ASSERT(btlBossActionContext, unk40, 64);
OFFSET_ASSERT(btlBossActionContext, pOwnerLink, 80);
OFFSET_ASSERT(btlBossActionContext, pAction, 88);

/// Size 0x138.
typedef struct btlBossActionFlagList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionListNode *pActionList; ///< 0x130
} btlBossActionFlagList;
SIZE_ASSERT(btlBossActionFlagList, 312);
OFFSET_ASSERT(btlBossActionFlagList, unk0, 0);
OFFSET_ASSERT(btlBossActionFlagList, pActionList, 304);

/// Size 0x10.
typedef struct btlBossActionInfoHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 updateFn; ///< 0x8
} btlBossActionInfoHead;
SIZE_ASSERT(btlBossActionInfoHead, 16);
OFFSET_ASSERT(btlBossActionInfoHead, unk0, 0);
OFFSET_ASSERT(btlBossActionInfoHead, updateFn, 8);

/// Size 0x60.
typedef struct btlBossActionInfo_tag
{
    btlBossActionInfoHead *pHead; ///< 0x0
    s64 pPrev; ///< 0x8
    u8 unk10[8]; ///< 0x10
    btlActionTalkNode *pTalkNode; ///< 0x18
    gfw::SmartPointer_18_t *pObject; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 kind; ///< 0x30
    s32 phase; ///< 0x34
    void *pNext; ///< 0x38
    btlBossUpdateRefNode *pUpdateRef; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s32 state; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 skillId; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
} btlBossActionInfo;
SIZE_ASSERT(btlBossActionInfo, 96);
OFFSET_ASSERT(btlBossActionInfo, pHead, 0);
OFFSET_ASSERT(btlBossActionInfo, pPrev, 8);
OFFSET_ASSERT(btlBossActionInfo, unk10, 16);
OFFSET_ASSERT(btlBossActionInfo, pTalkNode, 24);
OFFSET_ASSERT(btlBossActionInfo, pObject, 32);
OFFSET_ASSERT(btlBossActionInfo, unk28, 40);
OFFSET_ASSERT(btlBossActionInfo, kind, 48);
OFFSET_ASSERT(btlBossActionInfo, phase, 52);
OFFSET_ASSERT(btlBossActionInfo, pNext, 56);
OFFSET_ASSERT(btlBossActionInfo, pUpdateRef, 64);
OFFSET_ASSERT(btlBossActionInfo, unk48, 72);
OFFSET_ASSERT(btlBossActionInfo, state, 80);
OFFSET_ASSERT(btlBossActionInfo, unk54, 84);
OFFSET_ASSERT(btlBossActionInfo, skillId, 88);

/// Size 0x10.
typedef struct btlBossActionOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionOwnerLink;
SIZE_ASSERT(btlBossActionOwnerLink, 16);
OFFSET_ASSERT(btlBossActionOwnerLink, unk0, 0);
OFFSET_ASSERT(btlBossActionOwnerLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossActionTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionTargetLink;
SIZE_ASSERT(btlBossActionTargetLink, 16);
OFFSET_ASSERT(btlBossActionTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossActionTargetLink, pNext, 8);

/// Size 0x38.
class btlBossBes033B
{
public:
    u8 m_unk8[44]; ///< 0x8
    u8 m_bScripted; ///< 0x34
    u8 m_bCreated; ///< 0x35
    u8 m_unk36[2]; ///< 0x36

    virtual ~btlBossBes033B();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossInitArg *arg);
    virtual s64 SortOrder(btl::Package *package, btlBossUnitList *list);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossFormationArg *arg, btl::Package *package);
    virtual void Finalize();
    virtual s64 NopUpdate();
    virtual void CreateUnits(btl::Package *a0);
    virtual s64 IsCreated();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 SetActionFlags(btlBossActionListArg *a0);
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 ApplyDamage(btlBossDamageArg *a0, s64 a1, btlBossActionArg *a2);
    virtual s64 NopPause();
    virtual s64 NopResume();
    virtual void HandleAction(btl::Package *x1_0, btlBossActionArg *a1);
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 NopSetup();
    virtual s64 Boss_Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 ActionEndInterrupt();
    virtual s64 ActionDispatch();
    virtual s64 ActionPrepare();
    virtual s64 IsTargetEnemy(s64 a0, btlBossActionArg *a1);
    virtual s64 IsExtensionCheckHoldUp();
    virtual s64 IsOccurrenceHoldUp();
    virtual s64 IsMiss();
    virtual s64 IsRecoveryDown();
    virtual s64 IsPersonaPreparationAppearance();
    virtual s64 SkillLookTarget();
    virtual s64 SkillLookEmploy();
    virtual s64 CreateSkillBEDEffectAndSEFilename();
    virtual s64 IsLookingTargetOnCommandview();
    virtual s64 NopClear();
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 GetFlag();
    virtual s64 ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 NopTick();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetCountZero();
    virtual s64 GetStateNone();
    virtual s64 GetKindNone();
    virtual s64 GetIndexNone();
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual s64 OnExitNoop();
    virtual s64 IsAvailable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual s64 OnDrawNoop();
    virtual bool AreTargetsValid(btlBossTargetsValidArg *a0);
    virtual s64 IsVisible();
    virtual s64 GetState();
    virtual s64 GetSlotNone();
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 ReturnArg(s64 a0, s64 a1, s64 a2);
    virtual s64 ReturnZero();
    virtual s64 ReturnZeroB();
    virtual s64 ReturnZeroC();
    virtual s64 ReturnZeroD();
    virtual s64 ReturnZeroE();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 ReturnZeroK();
    virtual s64 ReturnOneB();
    virtual s64 ReturnZeroL();
    virtual s64 ReturnOneC();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 ReturnZeroM();
    virtual s64 ReturnOneD();
    virtual bool IsFlagUnset();
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual s64 BossProsecutorIsEnemyEncounter(btlBossProsecutorUpdateWork *a0);
    virtual void CreateCutscene(btlBossCutsceneArg *arg);
    virtual s64 HoldUpResult();
    virtual s64 Crossfade();
    virtual s64 CalculateCamera();
    virtual s64 GetCameraCollision();
    virtual s64 ConvertCameraInvisibleFlags();
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 IsFormationFree(s64 a0, s32 a1, s32 a2);
    virtual s64 GetFormationData();
    virtual s64 GetCollisionType();
    virtual s64 AffectSkillEfficacy(s64 a0, s64 a1, s64 a2);
    virtual f64 IsVictory();
    virtual s64 IsResult();
    virtual s64 PlayInfoSupport_Command();
    virtual s64 StubFalseA();
    virtual s64 StubTrueA();
    virtual s64 StubTrueB();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon();
};
SIZE_ASSERT(btlBossBes033B, 56);
OFFSET_ASSERT(btlBossBes033B, m_unk8, 8);
OFFSET_ASSERT(btlBossBes033B, m_bScripted, 52);
OFFSET_ASSERT(btlBossBes033B, m_bCreated, 53);
OFFSET_ASSERT(btlBossBes033B, m_unk36, 54);

/// Size 0x10.
typedef struct btlBossCheckListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCheckListLink;
SIZE_ASSERT(btlBossCheckListLink, 16);
OFFSET_ASSERT(btlBossCheckListLink, unk0, 0);
OFFSET_ASSERT(btlBossCheckListLink, pNext, 8);

/// Size 0x28.
typedef struct btlBossCheckListNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCheckListLink *pLink; ///< 0x20
} btlBossCheckListNode;
SIZE_ASSERT(btlBossCheckListNode, 40);
OFFSET_ASSERT(btlBossCheckListNode, pNext, 0);
OFFSET_ASSERT(btlBossCheckListNode, unk8, 8);
OFFSET_ASSERT(btlBossCheckListNode, pLink, 32);

/// Size 0x28.
typedef struct btlBossCutsceneEntry_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneRefNode *pRefOwner; ///< 0x20
} btlBossCutsceneEntry;
SIZE_ASSERT(btlBossCutsceneEntry, 40);
OFFSET_ASSERT(btlBossCutsceneEntry, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneEntry, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneEntry, pRefOwner, 32);

/// Size 0x10.
typedef struct btlBossCutsceneRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCutsceneRefNode;
SIZE_ASSERT(btlBossCutsceneRefNode, 16);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk8, 8);

/// Size 0x138.
typedef struct btlBossCutsceneRequest_tag
{
    u8 unk0[12]; ///< 0x0
    s32 id; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCutsceneEntry *pActionList; ///< 0x130
} btlBossCutsceneRequest;
SIZE_ASSERT(btlBossCutsceneRequest, 312);
OFFSET_ASSERT(btlBossCutsceneRequest, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRequest, id, 12);
OFFSET_ASSERT(btlBossCutsceneRequest, unk10, 16);
OFFSET_ASSERT(btlBossCutsceneRequest, pActionList, 304);

/// Size 0x20.
typedef struct btlBossDamageRequest_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDamageInfo; ///< 0x18
} btlBossDamageRequest;
SIZE_ASSERT(btlBossDamageRequest, 32);
OFFSET_ASSERT(btlBossDamageRequest, unk0, 0);
OFFSET_ASSERT(btlBossDamageRequest, pDamageInfo, 24);

/// Size 0x278.
typedef struct btlBossInitParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossInitParam;
SIZE_ASSERT(btlBossInitParam, 632);
OFFSET_ASSERT(btlBossInitParam, unk0, 0);
OFFSET_ASSERT(btlBossInitParam, flags, 624);

/// Size 0x10.
class btlBossLast0AIStartLink_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossLast0AIStartLink_tag();
};
SIZE_ASSERT(btlBossLast0AIStartLink, 16);
OFFSET_ASSERT(btlBossLast0AIStartLink, pUnit, 8);

/// Size 0x138.
typedef struct btlBossTargetsValid_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossCheckListNode *pActionList; ///< 0x130
} btlBossTargetsValid;
SIZE_ASSERT(btlBossTargetsValid, 312);
OFFSET_ASSERT(btlBossTargetsValid, unk0, 0);
OFFSET_ASSERT(btlBossTargetsValid, pActionList, 304);

/// Size 0x10.
typedef struct btlBossUpdateRefLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFileName; ///< 0x8
} btlBossUpdateRefLink;
SIZE_ASSERT(btlBossUpdateRefLink, 16);
OFFSET_ASSERT(btlBossUpdateRefLink, unk0, 0);
OFFSET_ASSERT(btlBossUpdateRefLink, pFileName, 8);

/// Size 0x28.
typedef struct btlBossUpdateRefNode_tag
{
    void *pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossUpdateRefLink *pRefLink; ///< 0x20
} btlBossUpdateRefNode;
SIZE_ASSERT(btlBossUpdateRefNode, 40);
OFFSET_ASSERT(btlBossUpdateRefNode, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdateRefNode, unk8, 8);
OFFSET_ASSERT(btlBossUpdateRefNode, pRefLink, 32);
