#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x20.
typedef struct btlBossActionCheck_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossActionState *pAction; ///< 0x18
} btlBossActionCheck;
SIZE_ASSERT(btlBossActionCheck, 32);
OFFSET_ASSERT(btlBossActionCheck, unk0, 0);
OFFSET_ASSERT(btlBossActionCheck, pAction, 24);

/// Size 0x38.
class btlBossActionFilter : public gfw::MemObject
{
public:
    u8 m_ActionPointer[48]; ///< 0x8

    virtual ~btlBossActionFilter();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize();
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual s64 OpenAnalyzeAttribute();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 IsFinished();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual s64 OnReset();
    virtual s64 OnEvent();
    virtual s64 RunEvent();
    virtual s64 NopStop();
    virtual s64 PrepareTarget();
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 CheckItemUse();
    virtual s64 ActionDispatch();
    virtual s64 ActionPrepare();
    virtual s64 ActionReinforcement();
    virtual s64 IsExtensionCheckHoldUp();
    virtual s64 IsEnemyTarget();
    virtual s64 IsMiss();
    virtual s64 IsRecoveryDown();
    virtual s64 IsPersonaPreparationAppearance();
    virtual s64 SkillLookTarget();
    virtual s64 SkillLookEmploy();
    virtual s64 CreateSkillBEDEffectAndSEFilename();
    virtual s64 IsLookingTargetOnCommandview();
    virtual s64 NopClear();
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 CanSkip();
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
    virtual s64 IsLocked();
    virtual bool CheckAction(btlBossActionOwnerArg *pPackage, btlBossCheckActionArg *pArg);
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
    virtual s64 IsBoss();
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
    virtual void CreateCutscene();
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
    virtual s64 IsPlayable();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon();
};
SIZE_ASSERT(btlBossActionFilter, 56);
OFFSET_ASSERT(btlBossActionFilter, m_ActionPointer, 8);

/// Size 0x10.
typedef struct btlBossActionListNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossActionListNode;
SIZE_ASSERT(btlBossActionListNode, 16);
OFFSET_ASSERT(btlBossActionListNode, pNext, 0);
OFFSET_ASSERT(btlBossActionListNode, pPrev, 8);

/// Size 0x1E8.
typedef struct btlBossActionOwnerExtra_tag
{
    u8 unk0[480]; ///< 0x0
    s64 updateFn; ///< 0x1E0
} btlBossActionOwnerExtra;
SIZE_ASSERT(btlBossActionOwnerExtra, 488);
OFFSET_ASSERT(btlBossActionOwnerExtra, unk0, 0);
OFFSET_ASSERT(btlBossActionOwnerExtra, updateFn, 480);

/// Size 0x8.
typedef struct btlBossActionOwner_tag
{
    btlBossActionOwnerExtra *pExtra; ///< 0x0
} btlBossActionOwner;
SIZE_ASSERT(btlBossActionOwner, 8);
OFFSET_ASSERT(btlBossActionOwner, pExtra, 0);

/// Size 0x10.
typedef struct btlBossActionState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
} btlBossActionState;
SIZE_ASSERT(btlBossActionState, 16);
OFFSET_ASSERT(btlBossActionState, unk0, 0);
OFFSET_ASSERT(btlBossActionState, flags, 8);

/// Size 0x28.
class btlBossCleanupObject_tag
{
public:
    s64 m_pSubVftable; ///< 0x8
    s64 m_pListHead; ///< 0x10
    btlBossLinkNode *m_pListTail; ///< 0x18
    s64 m_pHandle; ///< 0x20

    virtual ~btlBossCleanupObject_tag();
};
SIZE_ASSERT(btlBossCleanupObject, 40);
OFFSET_ASSERT(btlBossCleanupObject, m_pSubVftable, 8);
OFFSET_ASSERT(btlBossCleanupObject, m_pListHead, 16);
OFFSET_ASSERT(btlBossCleanupObject, m_pListTail, 24);
OFFSET_ASSERT(btlBossCleanupObject, m_pHandle, 32);

/// Size 0x360.
typedef struct btlBossInfoPackage_tag
{
    u8 unk0[848]; ///< 0x0
    btlBossActionListNode *pActionList; ///< 0x350
    btlBossActionOwner *pInfoSupport; ///< 0x358
} btlBossInfoPackage;
SIZE_ASSERT(btlBossInfoPackage, 864);
OFFSET_ASSERT(btlBossInfoPackage, unk0, 0);
OFFSET_ASSERT(btlBossInfoPackage, pActionList, 848);
OFFSET_ASSERT(btlBossInfoPackage, pInfoSupport, 856);

/// Size 0x8.
class btlBossItemRule : public gfw::MemObject
{
public:
    virtual ~btlBossItemRule();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize();
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename();
    virtual s64 OpenAnalyzeAttribute();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 IsFinished();
    virtual s64 IsReady();
    virtual s64 Update();
    virtual s64 NopFinish();
    virtual s64 NopPause();
    virtual s64 OnReset();
    virtual void OnEvent(btl::Package *a0, btlBossActionData *a1);
    virtual s64 RunEvent();
    virtual s64 NopStop();
    virtual s64 PrepareTarget();
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 CheckItemUse(s64 a0, btlBossActionContext *a3);
    virtual s64 ActionDispatch();
    virtual s64 ActionPrepare();
    virtual s64 ActionReinforcement();
    virtual s64 IsExtensionCheckHoldUp();
    virtual bool IsEnemyTarget(s64 a1, btlBossActionData *pData);
    virtual s64 IsMiss();
    virtual s64 IsRecoveryDown();
    virtual s64 IsPersonaPreparationAppearance();
    virtual s64 SkillLookTarget();
    virtual s64 SkillLookEmploy();
    virtual s64 CreateSkillBEDEffectAndSEFilename();
    virtual s64 IsLookingTargetOnCommandview();
    virtual s64 NopClear();
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 CanSkip();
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
    virtual s64 IsLocked();
    virtual s64 CheckAction();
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
    virtual s64 IsBoss();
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
    virtual void CreateCutscene();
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
    virtual s64 IsPlayable();
    virtual s64 StubFalseC();
    virtual s64 StubVoidA();
    virtual s64 StubFalseD();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon();
};
SIZE_ASSERT(btlBossItemRule, 8);

/// Size 0x10.
typedef struct btlBossLinkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlBossLinkNode;
SIZE_ASSERT(btlBossLinkNode, 16);
OFFSET_ASSERT(btlBossLinkNode, unk0, 0);
OFFSET_ASSERT(btlBossLinkNode, pVtbl, 8);
