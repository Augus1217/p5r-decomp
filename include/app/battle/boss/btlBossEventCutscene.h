#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x10.
typedef struct btlBossActionLinkStart_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionLinkStart;
SIZE_ASSERT(btlBossActionLinkStart, 16);
OFFSET_ASSERT(btlBossActionLinkStart, pPrev, 0);
OFFSET_ASSERT(btlBossActionLinkStart, pNext, 8);

/// Size 0x10.
typedef struct btlBossActionLink_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionLink;
SIZE_ASSERT(btlBossActionLink, 16);
OFFSET_ASSERT(btlBossActionLink, pPrev, 0);
OFFSET_ASSERT(btlBossActionLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossActionListHead_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLink *pLinkHead; ///< 0x20
    btlBossActionObject *pObject; ///< 0x28
} btlBossActionListHead;
SIZE_ASSERT(btlBossActionListHead, 48);
OFFSET_ASSERT(btlBossActionListHead, pNext, 0);
OFFSET_ASSERT(btlBossActionListHead, pLinkHead, 32);
OFFSET_ASSERT(btlBossActionListHead, pObject, 40);

/// Size 0x28.
typedef struct btlBossActionListStart_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLinkStart *pLinkHead; ///< 0x20
} btlBossActionListStart;
SIZE_ASSERT(btlBossActionListStart, 40);
OFFSET_ASSERT(btlBossActionListStart, pNext, 0);
OFFSET_ASSERT(btlBossActionListStart, pLinkHead, 32);

/// Size 0x10.
typedef struct btlBossActionObjectSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pObject; ///< 0x8
} btlBossActionObjectSlot;
SIZE_ASSERT(btlBossActionObjectSlot, 16);
OFFSET_ASSERT(btlBossActionObjectSlot, unk0, 0);
OFFSET_ASSERT(btlBossActionObjectSlot, pObject, 8);

/// Size 0x8.
typedef struct btlBossActionObject_tag
{
    btlBossActionObjectSlot *pVtbl; ///< 0x0
} btlBossActionObject;
SIZE_ASSERT(btlBossActionObject, 8);
OFFSET_ASSERT(btlBossActionObject, pVtbl, 0);

/// Size 0x138.
typedef struct btlBossCutsceneSetup_tag
{
    u8 header[304]; ///< 0x0
    btlBossActionListHead *pActionList; ///< 0x130
} btlBossCutsceneSetup;
SIZE_ASSERT(btlBossCutsceneSetup, 312);
OFFSET_ASSERT(btlBossCutsceneSetup, header, 0);
OFFSET_ASSERT(btlBossCutsceneSetup, pActionList, 304);

/// Size 0x38.
class btlBossEventCutscene : public gfw::MemObject
{
public:
    u8 m_BossState[44]; ///< 0x8
    u8 m_bReacted; ///< 0x34
    u8 m_Flags[3]; ///< 0x35

    virtual ~btlBossEventCutscene();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize();
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual void Prepare(btlBossEventCutsceneArg *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 OnParticipate();
    virtual s64 NopPause();
    virtual s64 NopResume();
    virtual s64 OnTargetUnit(btlBossEventCutsceneTarget *a0, btlBossActionData *a1);
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual s64 ClearUnitFlag(s64 a0, btlBossActionData *a1);
    virtual s64 Finalize();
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
    virtual s64 ActionReinforcement();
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
    virtual s64 IsSkippable();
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
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 GetSlotNone();
    virtual s64 GetUnitNone();
    virtual s64 OnUpdateNoop();
    virtual s64 IsActive();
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
    virtual s64 IsTargetable();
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
    virtual void StartCutscene(btlBossEventCutsceneStart *arg);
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
SIZE_ASSERT(btlBossEventCutscene, 56);
OFFSET_ASSERT(btlBossEventCutscene, m_BossState, 8);
OFFSET_ASSERT(btlBossEventCutscene, m_bReacted, 52);
OFFSET_ASSERT(btlBossEventCutscene, m_Flags, 53);

/// Size 0x138.
typedef struct btlBossEventCutsceneStart_tag
{
    u8 header[304]; ///< 0x0
    btlBossActionListStart *pActionList; ///< 0x130
} btlBossEventCutsceneStart;
SIZE_ASSERT(btlBossEventCutsceneStart, 312);
OFFSET_ASSERT(btlBossEventCutsceneStart, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneStart, pActionList, 304);

/// Size 0x10.
typedef struct btlBossEventCutsceneTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEventCutsceneTargetLink;
SIZE_ASSERT(btlBossEventCutsceneTargetLink, 16);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossEventCutsceneTargetState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossEventCutsceneTargetLink *unk20; ///< 0x20
} btlBossEventCutsceneTargetState;
SIZE_ASSERT(btlBossEventCutsceneTargetState, 40);
OFFSET_ASSERT(btlBossEventCutsceneTargetState, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetState, unk20, 32);

/// Size 0x138.
typedef struct btlBossEventCutsceneTarget_tag
{
    u8 header[304]; ///< 0x0
    btlBossEventCutsceneTargetState *pActionList; ///< 0x130
} btlBossEventCutsceneTarget;
SIZE_ASSERT(btlBossEventCutsceneTarget, 312);
OFFSET_ASSERT(btlBossEventCutsceneTarget, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneTarget, pActionList, 304);
