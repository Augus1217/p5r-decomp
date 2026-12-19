#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x60.
class EVENT_35A : public btl::Boss
{
public:
    u8 m_unk28[16]; ///< 0x28
    gfw::SmartPointer<> m_spCameraAnim; ///< 0x38
    s32 m_CommandPanelLayer; ///< 0x58
    s32 m_Count; ///< 0x5C

    virtual ~EVENT_35A();
    virtual void Update(btl::Package *a0, f32 a1);
    void Initialize(btlBossEvent35AInitializeArg *a0);
    void CreateFormationFilename(btlBossEvent35AFormationFilenameArg *formation, btl::Package *pkg);
    void ActionPrepare(s64 pkg, btlBossActionData *data);
    s64 SortOrder(s64 a0, btlBossUnitList *a1);
    void PhaseBeginning(btlBossEvent35APhaseBeginningArg *a0);
    void ActionStandby();
    s64 ActionAIStart();
    bool IsReady();
    void ActionOrder();
    s64 ActionEndTurn(btl::Package *a0, btlBossActionData *a1);
    void ActionEndInterrupt();
    bool IsSwitchToChantSkillExtensionAnimation();
    bool IsChangeSkillExtensionAnimation();
    void ChangeSkillExtensionAnimation();
    s64 CreateSkillBEDEffectAndSEFilename();
    bool IsCameraControlled();
    s64 CalculateCamera(void *pkg, btlBossLast0CameraPackage *camera, s32 mode, f32 dt);
    void UpdateLocation(s64 a0, s64 a1, s64 a2, btlBossPyramidVf80Args *a3);
    s64 GetFormationData();
    s64 GetCollisionPosition();
    void AffectSkillEfficacy();
    s64 PlayInfoSupportCommand();
    s64 GetResourceId();
    void CreateCutscene(btlBossEvent35ACutsceneArg *arg);
    s64 GetFlag();
    s64 GetBgmId();
    void UpdateNoop();
    bool ActionReinforcement();
    bool IsAttackMovable();
};
} }
SIZE_ASSERT(btl::boss::EVENT_35A, 96);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_unk28, 40);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_spCameraAnim, 56);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::EVENT_35A, m_Count, 92);

/// Size 0x28.
typedef struct btlBossEvent35ACutsceneActionNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossEvent35ACutsceneActionRef *pRef; ///< 0x20
} btlBossEvent35ACutsceneActionNode;
SIZE_ASSERT(btlBossEvent35ACutsceneActionNode, 40);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, pNext, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, unk8, 8);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionNode, pRef, 32);

/// Size 0x10.
typedef struct btlBossEvent35ACutsceneActionRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEvent35ACutsceneActionRef;
SIZE_ASSERT(btlBossEvent35ACutsceneActionRef, 16);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutsceneActionRef, unk8, 8);

/// Size 0x138.
typedef struct btlBossEvent35ACutscene_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossEvent35ACutsceneActionNode *pActionHead; ///< 0x130
} btlBossEvent35ACutscene;
SIZE_ASSERT(btlBossEvent35ACutscene, 312);
OFFSET_ASSERT(btlBossEvent35ACutscene, unk0, 0);
OFFSET_ASSERT(btlBossEvent35ACutscene, pActionHead, 304);

/// Size 0x278.
typedef struct btlBossEvent35AFormationState_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossEvent35AFormationState;
SIZE_ASSERT(btlBossEvent35AFormationState, 632);
OFFSET_ASSERT(btlBossEvent35AFormationState, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AFormationState, flags, 624);

/// Size 0x278.
typedef struct btlBossEvent35AInitState_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossEvent35AInitState;
SIZE_ASSERT(btlBossEvent35AInitState, 632);
OFFSET_ASSERT(btlBossEvent35AInitState, unk0, 0);
OFFSET_ASSERT(btlBossEvent35AInitState, flags, 624);

/// Size 0x118.
typedef struct btlBossEvent35APhaseUnits_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossRefListNode *pNode; ///< 0x18
    u8 unk20[240]; ///< 0x20
    btlBossPhaseUnitList *pUnitHead; ///< 0x110
} btlBossEvent35APhaseUnits;
SIZE_ASSERT(btlBossEvent35APhaseUnits, 280);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, unk0, 0);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, pNode, 24);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, unk20, 32);
OFFSET_ASSERT(btlBossEvent35APhaseUnits, pUnitHead, 272);

/// Size 0x28.
typedef struct btlBossPhaseUnitList_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPhaseUnitNode *unk20; ///< 0x20
} btlBossPhaseUnitList;
SIZE_ASSERT(btlBossPhaseUnitList, 40);
OFFSET_ASSERT(btlBossPhaseUnitList, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitList, unk20, 32);

/// Size 0x10.
typedef struct btlBossPhaseUnitNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPhaseUnitNode;
SIZE_ASSERT(btlBossPhaseUnitNode, 16);
OFFSET_ASSERT(btlBossPhaseUnitNode, unk0, 0);
OFFSET_ASSERT(btlBossPhaseUnitNode, unk8, 8);

extern "C" {
extern const char *btlBossVtablePtr HIDDEN;
}
