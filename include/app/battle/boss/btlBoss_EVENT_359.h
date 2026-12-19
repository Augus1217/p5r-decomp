#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
/// Size 0x110.
class EVENT_359
{
public:
    s64 m_unk8; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    btlBossLinkNodeHead *m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    u8 m_unk58[16]; ///< 0x58
    gfdTask *m_pTask; ///< 0x68
    u8 m_IsDone; ///< 0x70
    s8 m_IsReady; ///< 0x71
    s8 m_IsDisplayed; ///< 0x72
    u8 m_unk73[2]; ///< 0x73
    s8 m_IsStarted; ///< 0x75
    u8 m_unk76[2]; ///< 0x76
    s64 m_pEffectLink; ///< 0x78
    s64 m_pNext; ///< 0x80
    btlBossLinkNodeEffect *m_pEffectNode; ///< 0x88
    btlEventBossParam *m_pEffect; ///< 0x90
    s64 m_pEffectNext; ///< 0x98
    s64 m_pNodeAllocator; ///< 0xA0
    btlBossDtorEventHead *m_pDtorHead; ///< 0xA8
    btlEventBossSubParam *m_pSubEffect; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    s64 m_unkc0; ///< 0xC0
    btlBossDtorEventTail *m_unkc8; ///< 0xC8
    s64 m_unkd0; ///< 0xD0
    s8 m_IsOpen; ///< 0xD8
    s8 m_IsRepeat; ///< 0xD9
    u8 m_unkda[2]; ///< 0xDA
    s32 m_State; ///< 0xDC
    f32 m_Timer; ///< 0xE0
    u8 m_IsActive; ///< 0xE4
    u8 m_unke5[3]; ///< 0xE5
    s64 m_pSlotLink; ///< 0xE8
    s64 m_pMsgAllocator; ///< 0xF0
    btlBossEventPackageSlot *m_pPackageSlot; ///< 0xF8
    s64 m_pEffectObj; ///< 0x100
    s32 m_Phase; ///< 0x108
    u8 m_IsPaused; ///< 0x10C
    u8 m_unk10d[3]; ///< 0x10D

    virtual ~EVENT_359();
    virtual void vf2();
    virtual s64 IsReady();
    virtual s64 vf4();
    virtual s64 Initialize(btl::Package *a0);
    virtual s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual void CreateFormationFilename(char *fileName, btl::Package *pkg);
    virtual void PhaseBeginning(btl::Package *a0);
    virtual void PhaseEnding(btl::Package *a0);
    virtual void PhaseUpdate(btl::Package *pkg, f32 dt);
    virtual s64 vf13();
    virtual s64 PhaseBeginning_14();
    virtual void ActionStandby();
    virtual s64 NopInit();
    virtual s64 Load(s64 a0, btlPackageLoadView *a1, btlBossActionLoadParam *a2);
    virtual s64 IsReadyPackage(btl::Package *a0);
    virtual void Update(btl::Package *a0, btlBossActionParam *a1);
    virtual s64 NopFinish();
    virtual s64 SetSkillLastAffect();
    virtual s64 FinishAction();
    virtual void ActionEndTurn(btl::Package *a0, btlBossActionParam *a1);
    virtual s64 ActionEndTurnCheck(btl::Package *a0);
    virtual s64 ActionDispatch();
    virtual void PhaseBeginningRestore(s64 a0, btlBossActionData *a1);
    virtual s64 Finalize();
    virtual bool ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 ActionAIStart();
    virtual bool ActionAIEnd();
    virtual s64 IsBossBattle();
    virtual s64 SetSkillLastAffect_33();
    virtual s64 ActionEndTurn_34();
    virtual s64 ActionEndInterrupt();
    virtual s64 ActionDispatch_36();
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
    virtual s64 UnitUpdateControl();
    virtual s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlAISelectAnchor *a1);
    virtual s64 IsChangeSkillExtensionAnimation(s64 a0, btlActionUnitView *a1);
    virtual s64 ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 MARUKI_IsEnabled();
    virtual s64 CalculateCamera();
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 AddActionFlags(s64 a0, s64 a1, s64 a2);
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 GetBgmId();
    virtual s64 GetFormationData();
    virtual s64 GetInvalidCollisionType();
    virtual s64 AffectSkillEfficacy();
    virtual s64 GetModeNone();
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 PlayInfoSupport_Command();
    virtual s64 Summon();
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual s64 NoopThis();
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
    virtual s64 UpdateEnemyCylinder();
    virtual s64 GetEnemyScale();
    virtual s64 ReturnZeroC();
    virtual s64 IsSpecialAttacker();
    virtual s64 IsSpecialTarget();
    virtual s64 ReturnZeroF();
    virtual s64 ReturnZeroG();
    virtual s64 ReturnZeroH();
    virtual s64 ReturnZeroI();
    virtual s64 NoopThisB();
    virtual s64 ReturnOne();
    virtual s64 ReturnZeroJ();
    virtual s64 GetFlag();
    virtual s64 IsPlayerAssistAllowed();
    virtual s64 ReturnZeroL();
    virtual s64 IsAutoTargetAllowed();
    virtual bool IsUnitEnemyFlagClear(s64 a0, btlBossActionData *a1);
    virtual s64 ReturnZeroM();
    virtual s64 IsCutinAllowed();
    virtual bool IsFlagUnset();
    virtual void EmptyStrInitA();
    virtual void EmptyStrInitB();
    virtual void EmptyStrInitC();
    virtual void EmptyStrInitD();
    virtual void EmptyStrInitE();
    virtual void EmptyStrInitF();
    virtual s64 BossProsecutorIsEnemyEncounter(btlBossProsecutorUpdateWork *a0);
    virtual void CreateCutscene();
    virtual s64 HoldUpResult_106();
    virtual s64 Crossfade();
    virtual s64 CalculateCamera_108();
    virtual s64 GetCameraCollision_109();
    virtual s64 ConvertCameraInvisibleFlags();
    virtual s64 UpdateLocation_111();
    virtual s64 IsAttackMovable_112();
    virtual s64 IsFormationFree(s64 a0, s32 a1, s32 a2);
    virtual s64 GetFormationData_114();
    virtual s64 GetCollisionType_115();
    virtual s64 AffectSkillEfficacy_116(s64 a0, s64 a1, s64 a2);
    virtual f64 IsVictory();
    virtual s64 IsResult();
    virtual s64 PlayInfoSupport_Command_119();
    virtual s64 GetEnemyId();
    virtual s64 StubTrueA();
    virtual s64 StubTrueB();
    virtual s64 Arg0SetValue(s32 a0);
    virtual s64 Arg0GetValue();
    virtual s64 StubFalseB();
    virtual s64 IsActionAllowed();
    virtual s64 PlayScriptEffect();
    virtual s64 IsFinalStage();
    virtual s64 StubVoidB();
    virtual s64 StubFalseE();
    virtual s64 TruncToU16(s64 a0);
    virtual s64 Summon_132();
    virtual void RemoveEffects(btl::Package *a0);
};
} }
SIZE_ASSERT(btl::boss::EVENT_359, 272);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk8, 8);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk10, 16);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk18, 24);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk20, 32);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk28, 40);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk30, 48);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk34, 52);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk38, 56);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk40, 64);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk48, 72);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk50, 80);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk58, 88);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pTask, 104);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsDone, 112);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsReady, 113);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsDisplayed, 114);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk73, 115);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsStarted, 117);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk76, 118);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pEffectLink, 120);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pNext, 128);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pEffectNode, 136);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pEffect, 144);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pEffectNext, 152);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pNodeAllocator, 160);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pDtorHead, 168);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pSubEffect, 176);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unkb8, 184);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unkc0, 192);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unkc8, 200);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unkd0, 208);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsOpen, 216);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsRepeat, 217);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unkda, 218);
OFFSET_ASSERT(btl::boss::EVENT_359, m_State, 220);
OFFSET_ASSERT(btl::boss::EVENT_359, m_Timer, 224);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsActive, 228);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unke5, 229);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pSlotLink, 232);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pMsgAllocator, 240);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pPackageSlot, 248);
OFFSET_ASSERT(btl::boss::EVENT_359, m_pEffectObj, 256);
OFFSET_ASSERT(btl::boss::EVENT_359, m_Phase, 264);
OFFSET_ASSERT(btl::boss::EVENT_359, m_IsPaused, 268);
OFFSET_ASSERT(btl::boss::EVENT_359, m_unk10d, 269);

/// Size 0x10.
typedef struct btlActionUnitEntryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionUnitEntryLink;
SIZE_ASSERT(btlActionUnitEntryLink, 16);
OFFSET_ASSERT(btlActionUnitEntryLink, unk0, 0);
OFFSET_ASSERT(btlActionUnitEntryLink, unk8, 8);

/// Size 0x30.
typedef struct btlActionUnitEntry_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionUnitEntryLink *pLink; ///< 0x28
} btlActionUnitEntry_t;
SIZE_ASSERT(btlActionUnitEntry_t, 48);
OFFSET_ASSERT(btlActionUnitEntry_t, pUnit, 0);
OFFSET_ASSERT(btlActionUnitEntry_t, unk8, 8);
OFFSET_ASSERT(btlActionUnitEntry_t, pLink, 40);

/// Size 0x20.
typedef struct btlActionUnitView_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionUnitEntry_t *pLink; ///< 0x18
} btlActionUnitView;
SIZE_ASSERT(btlActionUnitView, 32);
OFFSET_ASSERT(btlActionUnitView, unk0, 0);
OFFSET_ASSERT(btlActionUnitView, pLink, 24);

/// Size 0x60.
typedef struct btlBossActionLoadParam_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pLink; ///< 0x50
    s64 pObject; ///< 0x58
} btlBossActionLoadParam;
SIZE_ASSERT(btlBossActionLoadParam, 96);
OFFSET_ASSERT(btlBossActionLoadParam, unk0, 0);
OFFSET_ASSERT(btlBossActionLoadParam, pLink, 80);
OFFSET_ASSERT(btlBossActionLoadParam, pObject, 88);

/// Size 0x10.
typedef struct btlBossDtorEventHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 nextEvent; ///< 0x8
} btlBossDtorEventHead;
SIZE_ASSERT(btlBossDtorEventHead, 16);
OFFSET_ASSERT(btlBossDtorEventHead, unk0, 0);
OFFSET_ASSERT(btlBossDtorEventHead, nextEvent, 8);

/// Size 0x10.
typedef struct btlBossDtorEventTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 prevEvent; ///< 0x8
} btlBossDtorEventTail;
SIZE_ASSERT(btlBossDtorEventTail, 16);
OFFSET_ASSERT(btlBossDtorEventTail, unk0, 0);
OFFSET_ASSERT(btlBossDtorEventTail, prevEvent, 8);

/// Size 0x110.
typedef struct btlBossDtorObject_tag
{
    btlBossVtableView *pVtableView; ///< 0x0
    s64 refBase; ///< 0x8
    s64 prevLink; ///< 0x10
    s64 nextLink; ///< 0x18
    s64 spTarget; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 refHolder; ///< 0x38
    s64 refHolderPrev; ///< 0x40
    btlBossLinkNodeHead *pFirstLink; ///< 0x48
    s64 spSource; ///< 0x50
    u8 unk58[24]; ///< 0x58
    u8 unk70; ///< 0x70
    u8 unk71[7]; ///< 0x71
    s64 refEffect; ///< 0x78
    s64 prevEffect; ///< 0x80
    btlBossLinkNodeEffect *pEffectSlot; ///< 0x88
    btlBossDtorPackage *pPackage; ///< 0x90
    s64 refPackage; ///< 0x98
    s64 prevPackage; ///< 0xA0
    btlBossDtorEventHead *pEventHead; ///< 0xA8
    btlBossDtorPackageExtra *pPackageExtra; ///< 0xB0
    s64 refExtra; ///< 0xB8
    s64 prevExtra; ///< 0xC0
    btlBossDtorEventTail *pEventTail; ///< 0xC8
    s64 refTail; ///< 0xD0
    u8 unkd8[12]; ///< 0xD8
    u8 unke4; ///< 0xE4
    u8 unke5[3]; ///< 0xE5
    s64 refStr; ///< 0xE8
    s64 prevStr; ///< 0xF0
    btlBossEventPackageSlot *pSlot; ///< 0xF8
    s64 refSlot; ///< 0x100
    s32 unk108; ///< 0x108
    u8 unk10c; ///< 0x10C
    u8 unk10d[3]; ///< 0x10D
} btlBossDtorObject;
SIZE_ASSERT(btlBossDtorObject, 272);
OFFSET_ASSERT(btlBossDtorObject, pVtableView, 0);
OFFSET_ASSERT(btlBossDtorObject, refBase, 8);
OFFSET_ASSERT(btlBossDtorObject, prevLink, 16);
OFFSET_ASSERT(btlBossDtorObject, nextLink, 24);
OFFSET_ASSERT(btlBossDtorObject, spTarget, 32);
OFFSET_ASSERT(btlBossDtorObject, unk28, 40);
OFFSET_ASSERT(btlBossDtorObject, unk30, 48);
OFFSET_ASSERT(btlBossDtorObject, unk34, 52);
OFFSET_ASSERT(btlBossDtorObject, refHolder, 56);
OFFSET_ASSERT(btlBossDtorObject, refHolderPrev, 64);
OFFSET_ASSERT(btlBossDtorObject, pFirstLink, 72);
OFFSET_ASSERT(btlBossDtorObject, spSource, 80);
OFFSET_ASSERT(btlBossDtorObject, unk58, 88);
OFFSET_ASSERT(btlBossDtorObject, unk70, 112);
OFFSET_ASSERT(btlBossDtorObject, unk71, 113);
OFFSET_ASSERT(btlBossDtorObject, refEffect, 120);
OFFSET_ASSERT(btlBossDtorObject, prevEffect, 128);
OFFSET_ASSERT(btlBossDtorObject, pEffectSlot, 136);
OFFSET_ASSERT(btlBossDtorObject, pPackage, 144);
OFFSET_ASSERT(btlBossDtorObject, refPackage, 152);
OFFSET_ASSERT(btlBossDtorObject, prevPackage, 160);
OFFSET_ASSERT(btlBossDtorObject, pEventHead, 168);
OFFSET_ASSERT(btlBossDtorObject, pPackageExtra, 176);
OFFSET_ASSERT(btlBossDtorObject, refExtra, 184);
OFFSET_ASSERT(btlBossDtorObject, prevExtra, 192);
OFFSET_ASSERT(btlBossDtorObject, pEventTail, 200);
OFFSET_ASSERT(btlBossDtorObject, refTail, 208);
OFFSET_ASSERT(btlBossDtorObject, unkd8, 216);
OFFSET_ASSERT(btlBossDtorObject, unke4, 228);
OFFSET_ASSERT(btlBossDtorObject, unke5, 229);
OFFSET_ASSERT(btlBossDtorObject, refStr, 232);
OFFSET_ASSERT(btlBossDtorObject, prevStr, 240);
OFFSET_ASSERT(btlBossDtorObject, pSlot, 248);
OFFSET_ASSERT(btlBossDtorObject, refSlot, 256);
OFFSET_ASSERT(btlBossDtorObject, unk108, 264);
OFFSET_ASSERT(btlBossDtorObject, unk10c, 268);
OFFSET_ASSERT(btlBossDtorObject, unk10d, 269);

/// Size 0xFC.
typedef struct btlBossDtorPackageExtra_tag
{
    u8 unk0[250]; ///< 0x0
    s16 unkfa; ///< 0xFA
} btlBossDtorPackageExtra;
SIZE_ASSERT(btlBossDtorPackageExtra, 252);
OFFSET_ASSERT(btlBossDtorPackageExtra, unk0, 0);
OFFSET_ASSERT(btlBossDtorPackageExtra, unkfa, 250);

/// Size 0xFC.
typedef struct btlBossDtorPackage_tag
{
    u8 unk0[250]; ///< 0x0
    s16 unkfa; ///< 0xFA
} btlBossDtorPackage;
SIZE_ASSERT(btlBossDtorPackage, 252);
OFFSET_ASSERT(btlBossDtorPackage, unk0, 0);
OFFSET_ASSERT(btlBossDtorPackage, unkfa, 250);

/// Size 0x10.
typedef struct btlBossEventPackageSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossEventPackageSlot;
SIZE_ASSERT(btlBossEventPackageSlot, 16);
OFFSET_ASSERT(btlBossEventPackageSlot, unk0, 0);
OFFSET_ASSERT(btlBossEventPackageSlot, pNext, 8);

/// Size 0x10.
typedef struct btlBossLinkNodeEffect_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLinkNodeEffect;
SIZE_ASSERT(btlBossLinkNodeEffect, 16);
OFFSET_ASSERT(btlBossLinkNodeEffect, unk0, 0);
OFFSET_ASSERT(btlBossLinkNodeEffect, pNext, 8);

/// Size 0x10.
typedef struct btlBossLinkNodeHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLinkNodeHead;
SIZE_ASSERT(btlBossLinkNodeHead, 16);
OFFSET_ASSERT(btlBossLinkNodeHead, unk0, 0);
OFFSET_ASSERT(btlBossLinkNodeHead, pNext, 8);

/// Size 0x3E8.
typedef struct btlBossVtableView_tag
{
    u8 unk0[136]; ///< 0x0
    s64 unk88; ///< 0x88
    u8 unk90[40]; ///< 0x90
    s64 unkb8; ///< 0xB8
    u8 unkc0[208]; ///< 0xC0
    s64 unk190; ///< 0x190
    u8 unk198[576]; ///< 0x198
    s64 unk3d8; ///< 0x3D8
    s64 unk3e0; ///< 0x3E0
} btlBossVtableView;
SIZE_ASSERT(btlBossVtableView, 1000);
OFFSET_ASSERT(btlBossVtableView, unk0, 0);
OFFSET_ASSERT(btlBossVtableView, unk88, 136);
OFFSET_ASSERT(btlBossVtableView, unk90, 144);
OFFSET_ASSERT(btlBossVtableView, unkb8, 184);
OFFSET_ASSERT(btlBossVtableView, unkc0, 192);
OFFSET_ASSERT(btlBossVtableView, unk190, 400);
OFFSET_ASSERT(btlBossVtableView, unk198, 408);
OFFSET_ASSERT(btlBossVtableView, unk3d8, 984);
OFFSET_ASSERT(btlBossVtableView, unk3e0, 992);

/// Size 0xFC.
typedef struct btlEventBossParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isActive; ///< 0xFA
} btlEventBossParam;
SIZE_ASSERT(btlEventBossParam, 252);
OFFSET_ASSERT(btlEventBossParam, unk0, 0);
OFFSET_ASSERT(btlEventBossParam, isActive, 250);

/// Size 0xFC.
typedef struct btlEventBossSubParam_tag
{
    u8 unk0[250]; ///< 0x0
    s16 isActive; ///< 0xFA
} btlEventBossSubParam;
SIZE_ASSERT(btlEventBossSubParam, 252);
OFFSET_ASSERT(btlEventBossSubParam, unk0, 0);
OFFSET_ASSERT(btlEventBossSubParam, isActive, 250);

/// Size 0x10.
typedef struct btlPackageEndTurnUnitEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageEndTurnUnitEntry;
SIZE_ASSERT(btlPackageEndTurnUnitEntry, 16);
OFFSET_ASSERT(btlPackageEndTurnUnitEntry, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnUnitEntry, unk8, 8);

/// Size 0x28.
typedef struct btlPackageEndTurnUnitNode_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageEndTurnUnitEntry *unk20; ///< 0x20
} btlPackageEndTurnUnitNode;
SIZE_ASSERT(btlPackageEndTurnUnitNode, 40);
OFFSET_ASSERT(btlPackageEndTurnUnitNode, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnUnitNode, unk20, 32);

/// Size 0x138.
typedef struct btlPackageEndTurnView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    u8 unk10[8]; ///< 0x10
    btlBossRefListNode *pRefNode; ///< 0x18
    u8 unk20[32]; ///< 0x20
    btl::event::Script *pScript; ///< 0x40
    u8 unk48[120]; ///< 0x48
    btlSmartPointerNode *pSmartPtr; ///< 0xC0
    btl::Gui *pGui; ///< 0xC8
    u8 unkd0[96]; ///< 0xD0
    btlPackageEndTurnUnitNode *pUnitList; ///< 0x130
} btlPackageEndTurnView;
SIZE_ASSERT(btlPackageEndTurnView, 312);
OFFSET_ASSERT(btlPackageEndTurnView, unk0, 0);
OFFSET_ASSERT(btlPackageEndTurnView, state, 12);
OFFSET_ASSERT(btlPackageEndTurnView, unk10, 16);
OFFSET_ASSERT(btlPackageEndTurnView, pRefNode, 24);
OFFSET_ASSERT(btlPackageEndTurnView, unk20, 32);
OFFSET_ASSERT(btlPackageEndTurnView, pScript, 64);
OFFSET_ASSERT(btlPackageEndTurnView, unk48, 72);
OFFSET_ASSERT(btlPackageEndTurnView, pSmartPtr, 192);
OFFSET_ASSERT(btlPackageEndTurnView, pGui, 200);
OFFSET_ASSERT(btlPackageEndTurnView, unkd0, 208);
OFFSET_ASSERT(btlPackageEndTurnView, pUnitList, 304);

/// Size 0x280.
typedef struct btlPackageInitViewCompare_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlPackageInitViewCompare;
SIZE_ASSERT(btlPackageInitViewCompare, 640);
OFFSET_ASSERT(btlPackageInitViewCompare, unk0, 0);
OFFSET_ASSERT(btlPackageInitViewCompare, encountType, 636);

/// Size 0x138.
typedef struct btlPackageLoadView_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlPackageLoadView;
SIZE_ASSERT(btlPackageLoadView, 312);
OFFSET_ASSERT(btlPackageLoadView, unk0, 0);
OFFSET_ASSERT(btlPackageLoadView, pUnitList, 304);

/// Size 0x28.
typedef struct btlPackagePhaseBeginViewData_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackagePhaseBeginViewNode *unk20; ///< 0x20
} btlPackagePhaseBeginViewData;
SIZE_ASSERT(btlPackagePhaseBeginViewData, 40);
OFFSET_ASSERT(btlPackagePhaseBeginViewData, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginViewData, unk20, 32);

/// Size 0x10.
typedef struct btlPackagePhaseBeginViewNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackagePhaseBeginViewNode;
SIZE_ASSERT(btlPackagePhaseBeginViewNode, 16);
OFFSET_ASSERT(btlPackagePhaseBeginViewNode, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginViewNode, unk8, 8);

/// Size 0x138.
typedef struct btlPackagePhaseBeginView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    u8 unk10[256]; ///< 0x10
    btlBossRefListNode *pRefList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlPackagePhaseBeginViewData *pUnitList; ///< 0x130
} btlPackagePhaseBeginView;
SIZE_ASSERT(btlPackagePhaseBeginView, 312);
OFFSET_ASSERT(btlPackagePhaseBeginView, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseBeginView, state, 12);
OFFSET_ASSERT(btlPackagePhaseBeginView, unk10, 16);
OFFSET_ASSERT(btlPackagePhaseBeginView, pRefList, 272);
OFFSET_ASSERT(btlPackagePhaseBeginView, unk118, 280);
OFFSET_ASSERT(btlPackagePhaseBeginView, pUnitList, 304);

/// Size 0x28.
typedef struct btlPackagePhaseEndViewData_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackagePhaseEndViewNode *unk20; ///< 0x20
} btlPackagePhaseEndViewData;
SIZE_ASSERT(btlPackagePhaseEndViewData, 40);
OFFSET_ASSERT(btlPackagePhaseEndViewData, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndViewData, unk20, 32);

/// Size 0x10.
typedef struct btlPackagePhaseEndViewNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackagePhaseEndViewNode;
SIZE_ASSERT(btlPackagePhaseEndViewNode, 16);
OFFSET_ASSERT(btlPackagePhaseEndViewNode, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndViewNode, unk8, 8);

/// Size 0x138.
typedef struct btlPackagePhaseEndView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackagePhaseEndViewData *pUnitList; ///< 0x130
} btlPackagePhaseEndView;
SIZE_ASSERT(btlPackagePhaseEndView, 312);
OFFSET_ASSERT(btlPackagePhaseEndView, unk0, 0);
OFFSET_ASSERT(btlPackagePhaseEndView, pUnitList, 304);

/// Size 0x138.
typedef struct btlPackageUpdateView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    u8 unk10[48]; ///< 0x10
    void *pScript; ///< 0x40
    u8 unk48[200]; ///< 0x48
    btlBossUpdateSlotPair *pSlotPair; ///< 0x110
    btlSmartPtrLink *pSmartLink; ///< 0x118
    void *pStateBlock; ///< 0x120
    u8 unk128[8]; ///< 0x128
    s64 pUnitList; ///< 0x130
} btlPackageUpdateView;
SIZE_ASSERT(btlPackageUpdateView, 312);
OFFSET_ASSERT(btlPackageUpdateView, unk0, 0);
OFFSET_ASSERT(btlPackageUpdateView, state, 12);
OFFSET_ASSERT(btlPackageUpdateView, unk10, 16);
OFFSET_ASSERT(btlPackageUpdateView, pScript, 64);
OFFSET_ASSERT(btlPackageUpdateView, unk48, 72);
OFFSET_ASSERT(btlPackageUpdateView, pSlotPair, 272);
OFFSET_ASSERT(btlPackageUpdateView, pSmartLink, 280);
OFFSET_ASSERT(btlPackageUpdateView, pStateBlock, 288);
OFFSET_ASSERT(btlPackageUpdateView, unk128, 296);
OFFSET_ASSERT(btlPackageUpdateView, pUnitList, 304);

extern "C" {
void btlCalcFloatParam(btlGuiDamageMatrix *a0, btlMatrix44 *a1);
extern char btlBossEvent359CutscenePath[43] HIDDEN;
extern u32 btlBossEvent359PhaseUpdateParams[3] HIDDEN;
extern const char *btlBossVtableRef HIDDEN;
}
