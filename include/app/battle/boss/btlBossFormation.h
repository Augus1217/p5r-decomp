#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2C8.
typedef struct btlBossCommandContext_tag
{
    u8 unk0[680]; ///< 0x0
    u8 isActive; ///< 0x2A8
    u8 unk2a9[27]; ///< 0x2A9
    s32 index; ///< 0x2C4
} btlBossCommandContext;
SIZE_ASSERT(btlBossCommandContext, 712);
OFFSET_ASSERT(btlBossCommandContext, unk0, 0);
OFFSET_ASSERT(btlBossCommandContext, isActive, 680);
OFFSET_ASSERT(btlBossCommandContext, unk2a9, 681);
OFFSET_ASSERT(btlBossCommandContext, index, 708);

/// Size 0x20.
typedef struct btlBossCommandOwner_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCommand; ///< 0x18
} btlBossCommandOwner;
SIZE_ASSERT(btlBossCommandOwner, 32);
OFFSET_ASSERT(btlBossCommandOwner, unk0, 0);
OFFSET_ASSERT(btlBossCommandOwner, pCommand, 24);

/// Size 0x278.
typedef struct btlBossFilenameOwner_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossFilenameOwner;
SIZE_ASSERT(btlBossFilenameOwner, 632);
OFFSET_ASSERT(btlBossFilenameOwner, unk0, 0);
OFFSET_ASSERT(btlBossFilenameOwner, unk26c, 624);

/// Size 0x38.
class btlBossFormation
{
public:
    u8 m_unk8[44]; ///< 0x8
    s8 m_IsBusy; ///< 0x34
    s8 m_IsOpened; ///< 0x35
    s8 m_IsClosed; ///< 0x36
    u8 m_unk37[1]; ///< 0x37

    virtual ~btlBossFormation();
    virtual void BossPlayEventSe();
    virtual s64 BossIsActive();
    virtual s64 NopEnter();
    virtual void Initialize(btlBossInitOwner *a0);
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(btlBossFilenameOwner *owner, btl::Package *package);
    virtual void OnReset();
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 IsEnabled();
    virtual s64 PhaseBeginning();
    virtual s64 NopReset();
    virtual s64 NopInit();
    virtual s64 ExecuteScript(btl::Package *a0, btlBossScriptContext *a1);
    virtual s64 IsReady();
    virtual s64 Update();
    virtual void ApplyCommand(btlBossCommandOwner *a0, btlBossCommandContext *a1, btlBossActionContext *a2);
    virtual s64 NopPause();
    virtual u8 *StartScript(btl::Package *a0, btlBossScriptContext *a1);
    virtual void EndScript(btl::Package *a0, btlBossScriptContext *a1);
    virtual s64 ObjectCallIfFlag();
    virtual s64 NopStop();
    virtual void CreateActor(long a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby();
    virtual s64 ActionAIStart();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual s64 ActionEndTurn();
    virtual s64 ApplyParam(btlBossParamOwner *a0, btlBossActionContext *a1);
    virtual s64 ActionDispatch();
    virtual s64 ActionPrepare();
    virtual bool SetupActor(btlBossSetupOwner *a0, btlBossActionData *a1);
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
    virtual s64 GetCount();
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
    virtual s64 GetId();
    virtual s64 GetFormationNone();
    virtual s64 GetInvalidCollisionType();
    virtual s64 OnDrawNoop();
    virtual bool ResetState(btlBossResetOwner *a0);
    virtual s64 IsActive();
    virtual s64 IsEnabledAlways();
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
    virtual void SyncState(btlBossSyncOwner *owner);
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
SIZE_ASSERT(btlBossFormation, 56);
OFFSET_ASSERT(btlBossFormation, m_unk8, 8);
OFFSET_ASSERT(btlBossFormation, m_IsBusy, 52);
OFFSET_ASSERT(btlBossFormation, m_IsOpened, 53);
OFFSET_ASSERT(btlBossFormation, m_IsClosed, 54);
OFFSET_ASSERT(btlBossFormation, m_unk37, 55);

/// Size 0x278.
typedef struct btlBossInitOwner_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossInitOwner;
SIZE_ASSERT(btlBossInitOwner, 632);
OFFSET_ASSERT(btlBossInitOwner, unk0, 0);
OFFSET_ASSERT(btlBossInitOwner, unk26c, 624);

/// Size 0x280.
typedef struct btlBossParamOwner_tag
{
    u8 unk0[636]; ///< 0x0
    s32 paramId; ///< 0x27C
} btlBossParamOwner;
SIZE_ASSERT(btlBossParamOwner, 640);
OFFSET_ASSERT(btlBossParamOwner, unk0, 0);
OFFSET_ASSERT(btlBossParamOwner, paramId, 636);

/// Size 0x144.
typedef struct btlBossResetOwner_tag
{
    u8 unk0[320]; ///< 0x0
    s32 active; ///< 0x140
} btlBossResetOwner;
SIZE_ASSERT(btlBossResetOwner, 324);
OFFSET_ASSERT(btlBossResetOwner, unk0, 0);
OFFSET_ASSERT(btlBossResetOwner, active, 320);

/// Size 0x1A0.
typedef struct btlBossScriptContext_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossScriptListHead *pHead; ///< 0x28
    btlBossScriptListTail *pTail; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossScriptSubHead *pSubHead; ///< 0x50
    s64 pEntry; ///< 0x58
    u8 unk60[312]; ///< 0x60
    s32 pending; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} btlBossScriptContext;
SIZE_ASSERT(btlBossScriptContext, 416);
OFFSET_ASSERT(btlBossScriptContext, unk0, 0);
OFFSET_ASSERT(btlBossScriptContext, pHead, 40);
OFFSET_ASSERT(btlBossScriptContext, pTail, 48);
OFFSET_ASSERT(btlBossScriptContext, unk38, 56);
OFFSET_ASSERT(btlBossScriptContext, pSubHead, 80);
OFFSET_ASSERT(btlBossScriptContext, pEntry, 88);
OFFSET_ASSERT(btlBossScriptContext, unk60, 96);
OFFSET_ASSERT(btlBossScriptContext, pending, 408);

/// Size 0x10.
typedef struct btlBossScriptListHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossScriptListHead;
SIZE_ASSERT(btlBossScriptListHead, 16);
OFFSET_ASSERT(btlBossScriptListHead, unk0, 0);
OFFSET_ASSERT(btlBossScriptListHead, pNext, 8);

/// Size 0x10.
class btlBossScriptListTail_tag
{
public:
    s64 flags; ///< 0x8

    virtual ~btlBossScriptListTail_tag();
};
SIZE_ASSERT(btlBossScriptListTail, 16);
OFFSET_ASSERT(btlBossScriptListTail, flags, 8);

/// Size 0x10.
typedef struct btlBossScriptSubHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossScriptSubHead;
SIZE_ASSERT(btlBossScriptSubHead, 16);
OFFSET_ASSERT(btlBossScriptSubHead, unk0, 0);
OFFSET_ASSERT(btlBossScriptSubHead, pNext, 8);

/// Size 0x2C8.
typedef struct btlBossSetupOwner_tag
{
    u8 unk0[708]; ///< 0x0
    s32 enabled; ///< 0x2C4
} btlBossSetupOwner;
SIZE_ASSERT(btlBossSetupOwner, 712);
OFFSET_ASSERT(btlBossSetupOwner, unk0, 0);
OFFSET_ASSERT(btlBossSetupOwner, enabled, 708);

/// Size 0x28.
typedef struct btlBossSyncData_tag
{
    void *pLink; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossSyncEntry *pEntry; ///< 0x20
} btlBossSyncData;
SIZE_ASSERT(btlBossSyncData, 40);
OFFSET_ASSERT(btlBossSyncData, pLink, 0);
OFFSET_ASSERT(btlBossSyncData, unk8, 8);
OFFSET_ASSERT(btlBossSyncData, pEntry, 32);

/// Size 0x10.
typedef struct btlBossSyncEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossSyncEntry;
SIZE_ASSERT(btlBossSyncEntry, 16);
OFFSET_ASSERT(btlBossSyncEntry, unk0, 0);
OFFSET_ASSERT(btlBossSyncEntry, unk8, 8);

/// Size 0x138.
typedef struct btlBossSyncOwner_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossSyncData *pData; ///< 0x130
} btlBossSyncOwner;
SIZE_ASSERT(btlBossSyncOwner, 312);
OFFSET_ASSERT(btlBossSyncOwner, unk0, 0);
OFFSET_ASSERT(btlBossSyncOwner, pData, 304);
