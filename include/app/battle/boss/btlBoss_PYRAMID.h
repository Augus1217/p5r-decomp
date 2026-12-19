#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x8.
union PYRAMID_58_u
{
    u8 b[8]; ///< 0x0
    s16 h[4]; ///< 0x0
    s32 w[2]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::PYRAMID_58_u, 8);
OFFSET_ASSERT(btl::boss::PYRAMID_58_u, b, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_58_u, h, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_58_u, w, 0);

namespace btl { namespace boss { 
/// Size 0x20.
union PYRAMID_60_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::PYRAMID_60_u, 32);
OFFSET_ASSERT(btl::boss::PYRAMID_60_u, b, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_60_u, q, 0);

namespace btl { namespace boss { 
/// Size 0x10.
union PYRAMID_90_u
{
    u8 b[16]; ///< 0x0
    s16 h[8]; ///< 0x0
    s32 w[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::PYRAMID_90_u, 16);
OFFSET_ASSERT(btl::boss::PYRAMID_90_u, b, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_90_u, h, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_90_u, w, 0);

namespace btl { namespace boss { 
/// Size 0xB0.
class PYRAMID : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s32 m_CommandPanelLayer; ///< 0x28
    s32 m_StartRound; ///< 0x2C
    u8 unk30[8]; ///< 0x30
    s64 m_spRefHolder; ///< 0x38
    s64 m_pLinkTail; ///< 0x40
    btl::boss::PYRAMID_48_t *m_pEntry; ///< 0x48
    s64 m_pPyramid; ///< 0x50
    btl::boss::PYRAMID_58_u m_Packed; ///< 0x58
    btl::boss::PYRAMID_60_u m_spFloatingPath; ///< 0x60
    gfw::Vec3 m_FloatingPathOffset; ///< 0x80
    btl::boss::PYRAMID_90_u m_Actor; ///< 0x90
    gfdTask *m_pCutInTask; ///< 0xA0
    u8 m_IsStarted; ///< 0xA8
    u8 unka9[3]; ///< 0xA9
    s32 m_State; ///< 0xAC

    virtual ~PYRAMID();
    virtual s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, u16 a4);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual btl::CameraController *ResetPackage(btl::Package *a0);
    virtual s64 UpdateUnit(btlBoss_PYRAMIDPackageUnit *a0, s64 a1);
    virtual bool GetBossFlag();
    virtual s64 Clear();
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    virtual void Initialize(btl::Package *a0);
    virtual s64 Load(btl::Package *a0);
    virtual s64 IsReady() const;
    u16 *Initialize(btlBoss_PYRAMIDPackageInit *a0);
    virtual void Finalize(btl::Package *a0);
    void PhaseBeginning(btlBossPYRAMIDPackagePhase *a0);
    s64 SortOrder(s64 a0, s64 a1);
    s64 ActionAIStart(btl::Package *a0, btlBossPYRAMIDPhaseUpdateWork *a1);
    void Update(btl::Package *a0, s64 a1);
    void AdjustEfficacy(s64 a0, s64 a1, btlBossPYRAMIDSelectWork *a2);
    virtual s64 ActionDispatch(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionPrepare(btl::Package *a0, btl::Action *a1);
    s64 ActionStandby();
    btl::CameraController *HoldUpResult(btl::Package *a0);
    virtual s64 IsOccurrenceHoldUp(btl::Package *a0, gfw::SmartPointer<btl::AI> a1);
    virtual s64 IsMiss(btl::Package *a0, btl::Action *a1);
    bool IsExtensionCheckHoldUp(s64 a0, btlBossPYRAMIDPhaseStartWork *a1);
    virtual s64 IsRecoveryDown(btl::Package *a0, btl::Action *a1);
    bool IsRecoveryDown(btl::Package *pPackage, btlBossPYRAMIDConditionWork *a1);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, u16 skillID);
    s64 SkillLookEmploy();
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    s64 ActionFinish(s64 pkg, btlBossPYRAMIDActionWork *arg);
    virtual s64 ActionEndTurn(btl::Package *a0, btl::Action *a1);
    s64 TryActionEndTurn(btlBossPYRAMIDPackageTimer *a0, btlBossPYRAMIDTimerWork *a1);
    s64 GetEnemyScale(btlBossPYRAMIDPackagePos *out, btlBossPYRAMIDPosWork *work);
    bool SkillLookTarget(s64 a0, btlBossPYRAMIDTargetWork *a1);
    bool IsPersonaPreparationAppearance(btl::Package *a0, btlBoss_PYRAMIDUnitArg *a1);
    bool IsLookingTargetOnCommandview(btl::Package *pPackage, gfw::SmartPointer_btl::Action_ action);
    virtual s64 UpdateLocation(gfw::Point3 *a0, gfw::Vec3 *a1, btl::Package *a2, btl::Unit *a3, f32 a4);
    virtual void IsAttackMovable(btl::Package *a0, gfw::SmartPointer<btl::Action> a1);
    s64 GetHelperPosition(btlBossPYRAMIDPoint *a0, btlBossPyramidUnitRequest *a1);
    bool IsPlayerUnitPair();
    s64 PlayInfoSupportCommand(btlBossPyramidCommandUnit *a0);
    void CreateCutscene(btlBossPYRAMIDCutscene *a0);
    void HoldUpResult(btl::Package *a0, gfw::Point3 *a1);
    void Crossfade(btl::Package *a0);
    s64 ApplyStage();
    s64 GetCollisionType();
};
} }
SIZE_ASSERT(btl::boss::PYRAMID, 176);
OFFSET_ASSERT(btl::boss::PYRAMID, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::PYRAMID, m_CommandPanelLayer, 40);
OFFSET_ASSERT(btl::boss::PYRAMID, m_StartRound, 44);
OFFSET_ASSERT(btl::boss::PYRAMID, unk30, 48);
OFFSET_ASSERT(btl::boss::PYRAMID, m_spRefHolder, 56);
OFFSET_ASSERT(btl::boss::PYRAMID, m_pLinkTail, 64);
OFFSET_ASSERT(btl::boss::PYRAMID, m_pEntry, 72);
OFFSET_ASSERT(btl::boss::PYRAMID, m_pPyramid, 80);
OFFSET_ASSERT(btl::boss::PYRAMID, m_Packed, 88);
OFFSET_ASSERT(btl::boss::PYRAMID, m_spFloatingPath, 96);
OFFSET_ASSERT(btl::boss::PYRAMID, m_FloatingPathOffset, 128);
OFFSET_ASSERT(btl::boss::PYRAMID, m_Actor, 144);
OFFSET_ASSERT(btl::boss::PYRAMID, m_pCutInTask, 160);
OFFSET_ASSERT(btl::boss::PYRAMID, m_IsStarted, 168);
OFFSET_ASSERT(btl::boss::PYRAMID, unka9, 169);
OFFSET_ASSERT(btl::boss::PYRAMID, m_State, 172);

namespace btl { namespace boss { 
/// Size 0x10.
struct PYRAMID_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::PYRAMID_48_t, 16);
OFFSET_ASSERT(btl::boss::PYRAMID_48_t, unk0, 0);
OFFSET_ASSERT(btl::boss::PYRAMID_48_t, m_Value, 8);

/// Size 0x10.
typedef struct btlBossPYRAMIDActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossPYRAMIDActionLink;
SIZE_ASSERT(btlBossPYRAMIDActionLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionLink, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionLink, pLink, 8);

/// Size 0x10.
typedef struct btlBossPYRAMIDActionListNode_tag
{
    u8 unit[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDActionListNode;
SIZE_ASSERT(btlBossPYRAMIDActionListNode, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionListNode, unit, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionListNode, pNext, 8);

/// Size 0x28.
typedef struct btlBossPYRAMIDActionList_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossPYRAMIDActionListNode *pLink; ///< 0x20
} btlBossPYRAMIDActionList;
SIZE_ASSERT(btlBossPYRAMIDActionList, 40);
OFFSET_ASSERT(btlBossPYRAMIDActionList, pNext, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionList, pLink, 32);

/// Size 0x10.
class btlBossPYRAMIDActionParam_tag
{
public:
    s64 pFlags; ///< 0x8

    virtual ~btlBossPYRAMIDActionParam_tag();
};
SIZE_ASSERT(btlBossPYRAMIDActionParam, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionParam, pFlags, 8);

/// Size 0x10.
typedef struct btlBossPYRAMIDActionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossPYRAMIDActionTarget;
SIZE_ASSERT(btlBossPYRAMIDActionTarget, 16);
OFFSET_ASSERT(btlBossPYRAMIDActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionTarget, pLink, 8);

/// Size 0x60.
typedef struct btlBossPYRAMIDActionWork_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPYRAMIDActionTarget *pTarget; ///< 0x28
    btlBossPYRAMIDActionParam *pParam; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossPYRAMIDActionLink *pLink; ///< 0x50
    s64 pEntry; ///< 0x58
} btlBossPYRAMIDActionWork;
SIZE_ASSERT(btlBossPYRAMIDActionWork, 96);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, pTarget, 40);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, pParam, 48);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, pLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDActionWork, pEntry, 88);

/// Size 0x30.
typedef struct btlBossPYRAMIDConditionList_tag
{
    btlBossPYRAMIDRefLinkNode *pRefLink; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossPYRAMIDConditionNode *pNode; ///< 0x28
} btlBossPYRAMIDConditionList;
SIZE_ASSERT(btlBossPYRAMIDConditionList, 48);
OFFSET_ASSERT(btlBossPYRAMIDConditionList, pRefLink, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionList, unk8, 8);
OFFSET_ASSERT(btlBossPYRAMIDConditionList, pNode, 40);

/// Size 0x10.
typedef struct btlBossPYRAMIDConditionNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossPYRAMIDConditionNode;
SIZE_ASSERT(btlBossPYRAMIDConditionNode, 16);
OFFSET_ASSERT(btlBossPYRAMIDConditionNode, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionNode, pLink, 8);

/// Size 0x20.
typedef struct btlBossPYRAMIDConditionWork_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossPYRAMIDConditionList *pList; ///< 0x18
} btlBossPYRAMIDConditionWork;
SIZE_ASSERT(btlBossPYRAMIDConditionWork, 32);
OFFSET_ASSERT(btlBossPYRAMIDConditionWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDConditionWork, pList, 24);

/// Size 0x138.
typedef struct btlBossPYRAMIDCutscene_tag
{
    u8 package[304]; ///< 0x0
    btlBossPYRAMIDActionList *pActionList; ///< 0x130
} btlBossPYRAMIDCutscene;
SIZE_ASSERT(btlBossPYRAMIDCutscene, 312);
OFFSET_ASSERT(btlBossPYRAMIDCutscene, package, 0);
OFFSET_ASSERT(btlBossPYRAMIDCutscene, pActionList, 304);

/// Size 0x10.
typedef struct btlBossPYRAMIDPackageEntryData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPYRAMIDPackageEntryData;
SIZE_ASSERT(btlBossPYRAMIDPackageEntryData, 16);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntryData, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntryData, unk8, 8);

/// Size 0x28.
typedef struct btlBossPYRAMIDPackageEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPYRAMIDPackageEntryData *unk20; ///< 0x20
} btlBossPYRAMIDPackageEntry;
SIZE_ASSERT(btlBossPYRAMIDPackageEntry, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntry, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageEntry, unk20, 32);

/// Size 0x288.
typedef struct btlBossPYRAMIDPackageInit_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRefLink; ///< 0x18
    s64 pScene; ///< 0x20
    u8 unk28[580]; ///< 0x28
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    s16 initFlags; ///< 0x278
    u8 unk27a_[2]; ///< 0x27A
    s16 flags; ///< 0x27C
    u8 unk27a[2]; ///< 0x27E
    s32 unk27c; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} btlBossPYRAMIDPackageInit;
SIZE_ASSERT(btlBossPYRAMIDPackageInit, 648);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, pRefLink, 24);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, pScene, 32);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk28, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk26c, 624);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, initFlags, 632);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk27a_, 634);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, flags, 636);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk27a, 638);
OFFSET_ASSERT(btlBossPYRAMIDPackageInit, unk27c, 640);

/// Size 0x138.
typedef struct btlBossPYRAMIDPackagePhase_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPYRAMIDPackageEntry *pEntry; ///< 0x130
} btlBossPYRAMIDPackagePhase;
SIZE_ASSERT(btlBossPYRAMIDPackagePhase, 312);
OFFSET_ASSERT(btlBossPYRAMIDPackagePhase, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackagePhase, pEntry, 304);

/// Size 0x28.
typedef struct btlBossPYRAMIDPackagePos_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 sizeX; ///< 0x20
    f32 sizeY; ///< 0x24
} btlBossPYRAMIDPackagePos;
SIZE_ASSERT(btlBossPYRAMIDPackagePos, 40);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, posX, 16);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, posY, 20);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, posZ, 24);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, unk1c, 28);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, sizeX, 32);
OFFSET_ASSERT(btlBossPYRAMIDPackagePos, sizeY, 36);

/// Size 0x280.
typedef struct btlBossPYRAMIDPackageSort_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossPYRAMIDPackageSort;
SIZE_ASSERT(btlBossPYRAMIDPackageSort, 640);
OFFSET_ASSERT(btlBossPYRAMIDPackageSort, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageSort, state, 636);

/// Size 0x278.
typedef struct btlBossPYRAMIDPackageTimer_tag
{
    u8 unk0[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlBossPYRAMIDPackageTimer;
SIZE_ASSERT(btlBossPYRAMIDPackageTimer, 632);
OFFSET_ASSERT(btlBossPYRAMIDPackageTimer, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageTimer, flags, 628);

/// Size 0xE8.
typedef struct btlBossPYRAMIDPackageUnit_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pRefLink; ///< 0xD8
    s64 pCameraCtrl; ///< 0xE0
} btlBossPYRAMIDPackageUnit;
SIZE_ASSERT(btlBossPYRAMIDPackageUnit, 232);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit, pRefLink, 216);
OFFSET_ASSERT(btlBossPYRAMIDPackageUnit, pCameraCtrl, 224);

/// Size 0x10.
typedef struct btlBossPYRAMIDPhaseParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPYRAMIDPhaseParam;
SIZE_ASSERT(btlBossPYRAMIDPhaseParam, 16);
OFFSET_ASSERT(btlBossPYRAMIDPhaseParam, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseParam, unk8, 8);

/// Size 0x10.
typedef struct btlBossPYRAMIDPhaseStartLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDPhaseStartLink;
SIZE_ASSERT(btlBossPYRAMIDPhaseStartLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartLink, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartLink, pNext, 8);

/// Size 0x60.
typedef struct btlBossPYRAMIDPhaseStartWork_tag
{
    u8 unk0[80]; ///< 0x0
    btlBossPYRAMIDPhaseStartLink *pStartLink; ///< 0x50
    s64 pParam; ///< 0x58
} btlBossPYRAMIDPhaseStartWork;
SIZE_ASSERT(btlBossPYRAMIDPhaseStartWork, 96);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork, pStartLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDPhaseStartWork, pParam, 88);

/// Size 0x80.
typedef struct btlBossPYRAMIDPhaseUpdateWork_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pUpdateChain; ///< 0x28
    btlBossPYRAMIDPhaseParam *pPhaseParam; ///< 0x30
    u8 unk38[24]; ///< 0x38
    s64 pUpdateNode; ///< 0x50
    s64 pUpdateTemp; ///< 0x58
    u8 unk60[16]; ///< 0x60
    s64 pUpdateLink; ///< 0x70
    s64 pEfficacy; ///< 0x78
} btlBossPYRAMIDPhaseUpdateWork;
SIZE_ASSERT(btlBossPYRAMIDPhaseUpdateWork, 128);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pUpdateChain, 40);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pPhaseParam, 48);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pUpdateNode, 80);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pUpdateTemp, 88);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, unk60, 96);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pUpdateLink, 112);
OFFSET_ASSERT(btlBossPYRAMIDPhaseUpdateWork, pEfficacy, 120);

/// Size 0x10.
typedef struct btlBossPYRAMIDPoint_tag
{
    s64 x; ///< 0x0
    s32 z; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} btlBossPYRAMIDPoint;
SIZE_ASSERT(btlBossPYRAMIDPoint, 16);
OFFSET_ASSERT(btlBossPYRAMIDPoint, x, 0);
OFFSET_ASSERT(btlBossPYRAMIDPoint, z, 8);

/// Size 0x158.
typedef struct btlBossPYRAMIDPosData_tag
{
    u8 unk0[336]; ///< 0x0
    s64 unk150; ///< 0x150
} btlBossPYRAMIDPosData;
SIZE_ASSERT(btlBossPYRAMIDPosData, 344);
OFFSET_ASSERT(btlBossPYRAMIDPosData, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosData, unk150, 336);

/// Size 0x10.
typedef struct btlBossPYRAMIDPosEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDPosEntry;
SIZE_ASSERT(btlBossPYRAMIDPosEntry, 16);
OFFSET_ASSERT(btlBossPYRAMIDPosEntry, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosEntry, pNext, 8);

/// Size 0xB8.
typedef struct btlBossPYRAMIDPosWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossPYRAMIDPosEntry *pPosEntry; ///< 0x28
    btlBossPYRAMIDPosData *pPosList; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 posMode; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossPYRAMIDPosWork;
SIZE_ASSERT(btlBossPYRAMIDPosWork, 184);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, pUnit, 8);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, unk10, 16);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, pPosEntry, 40);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, pPosList, 48);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, unk38, 56);
OFFSET_ASSERT(btlBossPYRAMIDPosWork, posMode, 176);

/// Size 0x10.
typedef struct btlBossPYRAMIDRefLinkNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDRefLinkNode;
SIZE_ASSERT(btlBossPYRAMIDRefLinkNode, 16);
OFFSET_ASSERT(btlBossPYRAMIDRefLinkNode, pVtbl, 0);
OFFSET_ASSERT(btlBossPYRAMIDRefLinkNode, pNext, 8);

/// Size 0x60.
typedef struct btlBossPYRAMIDSelectWork_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pRefLink; ///< 0x50
    s64 pPhaseEntry; ///< 0x58
} btlBossPYRAMIDSelectWork;
SIZE_ASSERT(btlBossPYRAMIDSelectWork, 96);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork, pRefLink, 80);
OFFSET_ASSERT(btlBossPYRAMIDSelectWork, pPhaseEntry, 88);

/// Size 0x20.
typedef struct btlBossPYRAMIDSkillExtEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pListLink; ///< 0x10
    s64 pEffect; ///< 0x18
} btlBossPYRAMIDSkillExtEntry;
SIZE_ASSERT(btlBossPYRAMIDSkillExtEntry, 32);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry, pListLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtEntry, pEffect, 24);

/// Size 0x20.
typedef struct btlBossPYRAMIDSkillExtension_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pPhaseEntry; ///< 0x18
} btlBossPYRAMIDSkillExtension;
SIZE_ASSERT(btlBossPYRAMIDSkillExtension, 32);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtension, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDSkillExtension, pPhaseEntry, 24);

/// Size 0x10.
typedef struct btlBossPYRAMIDTargetEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDTargetEntry;
SIZE_ASSERT(btlBossPYRAMIDTargetEntry, 16);
OFFSET_ASSERT(btlBossPYRAMIDTargetEntry, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTargetEntry, pNext, 8);

/// Size 0x10.
class btlBossPYRAMIDTargetParam_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossPYRAMIDTargetParam_tag();
};
SIZE_ASSERT(btlBossPYRAMIDTargetParam, 16);
OFFSET_ASSERT(btlBossPYRAMIDTargetParam, pUnit, 8);

/// Size 0x38.
typedef struct btlBossPYRAMIDTargetWork_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPYRAMIDTargetEntry *pEntry; ///< 0x28
    btlBossPYRAMIDTargetParam *pParam; ///< 0x30
} btlBossPYRAMIDTargetWork;
SIZE_ASSERT(btlBossPYRAMIDTargetWork, 56);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork, pEntry, 40);
OFFSET_ASSERT(btlBossPYRAMIDTargetWork, pParam, 48);

/// Size 0x18.
typedef struct btlBossPYRAMIDTimerWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    s32 unk10; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} btlBossPYRAMIDTimerWork;
SIZE_ASSERT(btlBossPYRAMIDTimerWork, 24);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork, flags, 8);
OFFSET_ASSERT(btlBossPYRAMIDTimerWork, unk10, 16);

/// Size 0x10.
typedef struct btlBossPYRAMIDUnitArgLink_tag
{
    u8 unit[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossPYRAMIDUnitArgLink;
SIZE_ASSERT(btlBossPYRAMIDUnitArgLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDUnitArgLink, unit, 0);
OFFSET_ASSERT(btlBossPYRAMIDUnitArgLink, pNext, 8);

/// Size 0x20.
typedef struct btlBossPYRAMIDUnitWork_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRefLink; ///< 0x10
    s64 pUnitEntry; ///< 0x18
} btlBossPYRAMIDUnitWork;
SIZE_ASSERT(btlBossPYRAMIDUnitWork, 32);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork, unk0, 0);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork, pRefLink, 16);
OFFSET_ASSERT(btlBossPYRAMIDUnitWork, pUnitEntry, 24);

/// Size 0x280.
typedef struct btlBossPyramidCommandUnit_tag
{
    u8 unit[636]; ///< 0x0
    s32 unitId; ///< 0x27C
} btlBossPyramidCommandUnit;
SIZE_ASSERT(btlBossPyramidCommandUnit, 640);
OFFSET_ASSERT(btlBossPyramidCommandUnit, unit, 0);
OFFSET_ASSERT(btlBossPyramidCommandUnit, unitId, 636);

/// Size 0x38.
typedef struct btlBossPyramidUnitRequest_tag
{
    u8 unit[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 link[24]; ///< 0x10
    btlBossPYRAMIDUnitArgLink *pLink; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossPyramidUnitRequest;
SIZE_ASSERT(btlBossPyramidUnitRequest, 56);
OFFSET_ASSERT(btlBossPyramidUnitRequest, unit, 0);
OFFSET_ASSERT(btlBossPyramidUnitRequest, pUnit, 8);
OFFSET_ASSERT(btlBossPyramidUnitRequest, link, 16);
OFFSET_ASSERT(btlBossPyramidUnitRequest, pLink, 40);
OFFSET_ASSERT(btlBossPyramidUnitRequest, pActor, 48);

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class Action_ : public gfw::SmartPointerBase
{
public:
    btl::Action *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::Action_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::Action_, m_p, 24);

extern "C" {
s64 btlBossPyramidPlayEvent(btl::boss::PYRAMID *pThis, btl::Package *a1, u64 a2, u64 a3);
void btlBossPyramidInvertMatrix(_VmathMatrix4 *pOut, const _VmathMatrix4 *pIn);
f32 btlBossPyramidMultiplyMatrix(f32 *a1, _VmathMatrix4 *a2, f32 *a3);
extern f32 btlBossPyramidTargetOffsetX[5] HIDDEN;
extern f32 btlBossPyramidTargetOffsetY[5] HIDDEN;
extern f32 btlBossPyramidTargetOffsetZ[5] HIDDEN;
extern datCameraAnimationTable btlBossPyramidCameraAnimTable HIDDEN;
extern const char *btlBossPyramidVtblRef HIDDEN;
}
