#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace boss { 
/// Size 0x80.
class UIENEMY
{
public:
    s64 m_pVtbl; ///< 0x8
    gameSupportMsgAllocator *m_pAllocator; ///< 0x10
    btlSmartPointerNode *m_pNode; ///< 0x18
    btlEffectHandleC *m_pEffectHandle; ///< 0x20
    u8 m_unk28[12]; ///< 0x28
    s16 m_Flags; ///< 0x34
    u8 m_unk36[2]; ///< 0x36
    s64 m_spEffect; ///< 0x38
    gameSupportMsgAllocator *m_pAllocTail; ///< 0x40
    void *m_pNodeList; ///< 0x48
    void *m_pEffect; ///< 0x50
    s64 m_spEffectRef; ///< 0x58
    gameSupportMsgAllocator *m_pAllocHead; ///< 0x60
    void *m_pNodeTail; ///< 0x68
    void *m_pEffectRef; ///< 0x70
    s32 m_State; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~UIENEMY();
    virtual gfw::Effect *Load(btl::Package *a0);
    virtual bool IsReady();
    virtual s64 Update();
    virtual void Initialize(btl::Package *a0);
    virtual s64 SortOrder(s64 a0, s64 a1);
    virtual void StartCharacterOrder(void *a0);
    virtual btl::CameraController *ResetCamera();
    virtual s64 CreateFormationFilename(char *a0, btl::Package *a1);
    virtual void PhaseBeginning(btl::Package *a0);
    virtual s64 NopUpdate();
    virtual s64 NopDraw();
    virtual s64 vf13();
    virtual s64 PhaseBeginning_14();
    virtual s64 ActionStandby();
    virtual s64 NopInit();
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    virtual s64 IsActionAIReady();
    virtual void ActionStart(btl::Package *a0, btlActionTargetView *a1);
    virtual s64 NopFinish();
    virtual s64 vf21();
    virtual void ActionFinish(btl::Package *a0, char **a1);
    virtual void ActionEndTurn(btlPackageTurnView *package);
    virtual void TryActionEndTurn(btlPackageTurnView *package);
    virtual s64 ActionDispatch();
    virtual s64 PhaseBeginning_26();
    virtual s64 Finalize();
    virtual s64 ApplyStage();
    virtual s64 ActionStandby_29();
    virtual s64 vf30();
    virtual s64 ActionAIEnd();
    virtual s64 BossProsecutorCalcEfficacy();
    virtual s64 SetSkillLastAffect();
    virtual bool ActionEndTurnWithAction(btl::Package *a0, btlActionTargetView *a1);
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
    virtual s64 IsSwitchToChantSkillExtensionAnimation();
    virtual s64 IsChangeSkillExtensionAnimation();
    virtual void ChangeSkillExtensionAnimation();
    virtual s64 IsShowChantEffect();
    virtual f64 GetSkillShotTiming();
    virtual s64 IsLoadExtension();
    virtual s64 HoldUpResult();
    virtual s64 OnEnterNoop();
    virtual s64 GetFlagOff();
    virtual s64 GetCountZero();
    virtual s64 CalculateCamera();
    virtual s64 GetKindNone();
    virtual s64 GetCameraCollision();
    virtual s64 PassThroughU32(s64 a0, s64 a1, s64 a2);
    virtual s64 UpdateLocation();
    virtual s64 IsAttackMovable();
    virtual s64 GetInvalidId();
    virtual s64 GetFormationData();
    virtual s64 GetInvalidCollisionType();
    virtual s64 AffectSkillEfficacy();
    virtual bool IsSequenceDone(btlPackageUnitCountView *a0);
    virtual s64 IsVisible();
    virtual s64 IsEnabledAlways();
    virtual s64 PlayInfoSupport_Command();
    virtual s64 Summon(btl::Package *a0, btlEncountSetup *a1);
    virtual s64 OnUpdateNoop();
    virtual s64 GetResultNone();
    virtual void PlayEventScene(btlPackageEventView *a0, s32 a1);
    virtual s64 GetCollisionType(s64 a0, s64 a1, s64 a2);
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
    virtual bool IsEnabled();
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
    virtual void BossProsecutorCreateEncounterCutscene();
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
    virtual s64 Summon_132();
};
} }
SIZE_ASSERT(btl::boss::UIENEMY, 128);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pVtbl, 8);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pAllocator, 16);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pNode, 24);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pEffectHandle, 32);
OFFSET_ASSERT(btl::boss::UIENEMY, m_unk28, 40);
OFFSET_ASSERT(btl::boss::UIENEMY, m_Flags, 52);
OFFSET_ASSERT(btl::boss::UIENEMY, m_unk36, 54);
OFFSET_ASSERT(btl::boss::UIENEMY, m_spEffect, 56);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pAllocTail, 64);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pNodeList, 72);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pEffect, 80);
OFFSET_ASSERT(btl::boss::UIENEMY, m_spEffectRef, 88);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pAllocHead, 96);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pNodeTail, 104);
OFFSET_ASSERT(btl::boss::UIENEMY, m_pEffectRef, 112);
OFFSET_ASSERT(btl::boss::UIENEMY, m_State, 120);
OFFSET_ASSERT(btl::boss::UIENEMY, m_unk7c, 124);

/// Size 0x20.
typedef struct btlActionTargetView_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionTargetNode *pNode; ///< 0x18
} btlActionTargetView;
SIZE_ASSERT(btlActionTargetView, 32);
OFFSET_ASSERT(btlActionTargetView, unk0, 0);
OFFSET_ASSERT(btlActionTargetView, pNode, 24);

/// Size 0x8.
class btlEffectHandleC_tag
{
public:
    virtual ~btlEffectHandleC_tag();
};
SIZE_ASSERT(btlEffectHandleC, 8);

/// Size 0x30.
typedef struct btlPackageChildNodeBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlPackageChildNodeLeaf *unk28; ///< 0x28
} btlPackageChildNodeBody;
SIZE_ASSERT(btlPackageChildNodeBody, 48);
OFFSET_ASSERT(btlPackageChildNodeBody, unk0, 0);
OFFSET_ASSERT(btlPackageChildNodeBody, unk28, 40);

/// Size 0x10.
typedef struct btlPackageChildNodeLeaf_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageChildNodeLeaf;
SIZE_ASSERT(btlPackageChildNodeLeaf, 16);
OFFSET_ASSERT(btlPackageChildNodeLeaf, unk0, 0);
OFFSET_ASSERT(btlPackageChildNodeLeaf, unk8, 8);

/// Size 0x30.
typedef struct btlPackageChildNode_tag
{
    btlPackageChildNode *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    gfw::SmartPointerBase_10_t *pSmartPtr; ///< 0x20
    btlPackageChildNodeBody *pBody; ///< 0x28
} btlPackageChildNode;
SIZE_ASSERT(btlPackageChildNode, 48);
OFFSET_ASSERT(btlPackageChildNode, pNext, 0);
OFFSET_ASSERT(btlPackageChildNode, unk8, 8);
OFFSET_ASSERT(btlPackageChildNode, pSmartPtr, 32);
OFFSET_ASSERT(btlPackageChildNode, pBody, 40);

/// Size 0x28.
typedef struct btlPackageEventEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageEventLink *unk20; ///< 0x20
} btlPackageEventEntry;
SIZE_ASSERT(btlPackageEventEntry, 40);
OFFSET_ASSERT(btlPackageEventEntry, unk0, 0);
OFFSET_ASSERT(btlPackageEventEntry, unk20, 32);

/// Size 0x10.
typedef struct btlPackageEventLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageEventLink;
SIZE_ASSERT(btlPackageEventLink, 16);
OFFSET_ASSERT(btlPackageEventLink, unk0, 0);
OFFSET_ASSERT(btlPackageEventLink, unk8, 8);

/// Size 0x138.
typedef struct btlPackageEventView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageEventEntry *pEntry; ///< 0x130
} btlPackageEventView;
SIZE_ASSERT(btlPackageEventView, 312);
OFFSET_ASSERT(btlPackageEventView, unk0, 0);
OFFSET_ASSERT(btlPackageEventView, pEntry, 304);

/// Size 0x278.
typedef struct btlPackageInitView_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlPackageInitView;
SIZE_ASSERT(btlPackageInitView, 632);
OFFSET_ASSERT(btlPackageInitView, unk0, 0);
OFFSET_ASSERT(btlPackageInitView, unk26c, 624);

/// Size 0x10.
typedef struct btlPackageTurnChainNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageTurnChainNode;
SIZE_ASSERT(btlPackageTurnChainNode, 16);
OFFSET_ASSERT(btlPackageTurnChainNode, unk0, 0);
OFFSET_ASSERT(btlPackageTurnChainNode, unk8, 8);

/// Size 0x10.
typedef struct btlPackageTurnChain_tag
{
    btlPackageTurnChainNode *unk0; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageTurnChain;
SIZE_ASSERT(btlPackageTurnChain, 16);
OFFSET_ASSERT(btlPackageTurnChain, unk0, 0);
OFFSET_ASSERT(btlPackageTurnChain, unk8, 8);

/// Size 0x30.
typedef struct btlPackageTurnEntry_tag
{
    u8 unk0[40]; ///< 0x0
    btlPackageTurnChain *unk28; ///< 0x28
} btlPackageTurnEntry;
SIZE_ASSERT(btlPackageTurnEntry, 48);
OFFSET_ASSERT(btlPackageTurnEntry, unk0, 0);
OFFSET_ASSERT(btlPackageTurnEntry, unk28, 40);

/// Size 0x138.
typedef struct btlPackageTurnView_tag
{
    u8 unk0[152]; ///< 0x0
    btlSmartPointerNode *pSmartPtr; ///< 0x98
    btlSmartPointerNode *pUnit; ///< 0xA0
    u8 unka8[48]; ///< 0xA8
    btlSmartPointerNode *pSmartLink; ///< 0xD8
    btlSmartPointerNode *pUnitRef; ///< 0xE0
    u8 unke8[40]; ///< 0xE8
    btlPackageChildNode *pChildNode; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlPackageTurnEntry *pEntry; ///< 0x130
} btlPackageTurnView;
SIZE_ASSERT(btlPackageTurnView, 312);
OFFSET_ASSERT(btlPackageTurnView, unk0, 0);
OFFSET_ASSERT(btlPackageTurnView, pSmartPtr, 152);
OFFSET_ASSERT(btlPackageTurnView, pUnit, 160);
OFFSET_ASSERT(btlPackageTurnView, unka8, 168);
OFFSET_ASSERT(btlPackageTurnView, pSmartLink, 216);
OFFSET_ASSERT(btlPackageTurnView, pUnitRef, 224);
OFFSET_ASSERT(btlPackageTurnView, unke8, 232);
OFFSET_ASSERT(btlPackageTurnView, pChildNode, 272);
OFFSET_ASSERT(btlPackageTurnView, unk118, 280);
OFFSET_ASSERT(btlPackageTurnView, pEntry, 304);

/// Size 0x80.
typedef struct btlPackageUnitCountBlock_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlPackageUnitCountBlock;
SIZE_ASSERT(btlPackageUnitCountBlock, 128);
OFFSET_ASSERT(btlPackageUnitCountBlock, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountBlock, unk78, 120);

/// Size 0x8.
typedef struct btlPackageUnitCountChain_tag
{
    btlPackageUnitCountBlock *unk0; ///< 0x0
} btlPackageUnitCountChain;
SIZE_ASSERT(btlPackageUnitCountChain, 8);
OFFSET_ASSERT(btlPackageUnitCountChain, unk0, 0);

/// Size 0x30.
typedef struct btlPackageUnitCountEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageUnitCountLink *unk20; ///< 0x20
    btlPackageUnitCountChain *unk28; ///< 0x28
} btlPackageUnitCountEntry;
SIZE_ASSERT(btlPackageUnitCountEntry, 48);
OFFSET_ASSERT(btlPackageUnitCountEntry, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountEntry, unk20, 32);
OFFSET_ASSERT(btlPackageUnitCountEntry, unk28, 40);

/// Size 0x10.
typedef struct btlPackageUnitCountLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitCountLink;
SIZE_ASSERT(btlPackageUnitCountLink, 16);
OFFSET_ASSERT(btlPackageUnitCountLink, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountLink, unk8, 8);

/// Size 0x138.
typedef struct btlPackageUnitCountView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageUnitCountEntry *pEntry; ///< 0x130
} btlPackageUnitCountView;
SIZE_ASSERT(btlPackageUnitCountView, 312);
OFFSET_ASSERT(btlPackageUnitCountView, unk0, 0);
OFFSET_ASSERT(btlPackageUnitCountView, pEntry, 304);

/// Size 0x28.
typedef struct btlPackageUnitListEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageUnitListLink *unk20; ///< 0x20
} btlPackageUnitListEntry;
SIZE_ASSERT(btlPackageUnitListEntry, 40);
OFFSET_ASSERT(btlPackageUnitListEntry, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListEntry, unk20, 32);

/// Size 0x10.
typedef struct btlPackageUnitListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageUnitListLink;
SIZE_ASSERT(btlPackageUnitListLink, 16);
OFFSET_ASSERT(btlPackageUnitListLink, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListLink, unk8, 8);

/// Size 0x138.
typedef struct btlPackageUnitListView_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageUnitListEntry *pEntry; ///< 0x130
} btlPackageUnitListView;
SIZE_ASSERT(btlPackageUnitListView, 312);
OFFSET_ASSERT(btlPackageUnitListView, unk0, 0);
OFFSET_ASSERT(btlPackageUnitListView, pEntry, 304);

/// Size 0x300.
typedef struct btlPanelEffectParam_tag
{
    u8 unk0[752]; ///< 0x0
    btlSmartPointerLinkNode *pLinkNode; ///< 0x2F0
    s64 pOwner; ///< 0x2F8
} btlPanelEffectParam;
SIZE_ASSERT(btlPanelEffectParam, 768);
OFFSET_ASSERT(btlPanelEffectParam, unk0, 0);
OFFSET_ASSERT(btlPanelEffectParam, pLinkNode, 752);
OFFSET_ASSERT(btlPanelEffectParam, pOwner, 760);

/// Size 0x10.
typedef struct btlSmartPointerLinkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSmartPointerLinkNode;
SIZE_ASSERT(btlSmartPointerLinkNode, 16);
OFFSET_ASSERT(btlSmartPointerLinkNode, unk0, 0);
OFFSET_ASSERT(btlSmartPointerLinkNode, pNext, 8);

extern "C" {
extern const char *btlBossVtableBase HIDDEN;
extern void *btlBossEffectSlotA;
extern void *btlBossEffectSlotB HIDDEN;
extern gfw::Effect *btlBossUiEnemyEffect HIDDEN;
}
