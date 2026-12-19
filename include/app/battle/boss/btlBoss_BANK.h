#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class CameraSequenceAnimation_ : public gfw::SmartPointerBase
{
public:
    btl::CameraSequenceAnimation *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::CameraSequenceAnimation_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::CameraSequenceAnimation_, m_p, 24);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0xA8.
class BANK : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s32 m_CommandPanelLayer; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s64 m_spRefHolder; ///< 0x38
    s64 m_pSmartPointerLink; ///< 0x40
    btl::boss::BANK_48_t *m_pBankNode; ///< 0x48
    s64 m_pCameraHandle; ///< 0x50
    s32 m_PanelLayer; ///< 0x58
    s32 m_LastAction; ///< 0x5C
    s32 m_Count; ///< 0x60
    f32 m_AnimSpeed; ///< 0x64
    s8 m_IsSet; ///< 0x68
    s8 m_IsActive; ///< 0x69
    s8 m_IsLocked; ///< 0x6A
    s8 m_IsReady; ///< 0x6B
    s32 m_Speed; ///< 0x6C
    s16 m_State; ///< 0x70
    u8 unk72[2]; ///< 0x72
    s32 m_RumbleStrength; ///< 0x74
    s32 m_Rumble; ///< 0x78
    s32 m_RumbleTime; ///< 0x7C
    s8 m_IsRumble; ///< 0x80
    u8 unk79[3]; ///< 0x81
    s32 m_Step; ///< 0x84
    s64 m_pHolder; ///< 0x88
    s64 m_pListNext; ///< 0x90
    btl::boss::BANK_98_t *m_pBankList; ///< 0x98
    s64 m_pBank; ///< 0xA0

    virtual ~BANK();
    virtual void Initialize(btl::Package *a0);
    virtual btl::CameraController *ResetCamera(btl::Package *a0);
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual void UpdateTranslate(btlBoss_BANKNodePackage *a0);
    virtual void AdjustEfficacy(btlBossBANKPackageSession *a0, s64 a1, btlBossBANKActionTarget *a2);
    virtual void ActionFinish(btlBossBANKOrderPackage *a0);
    virtual s64 TryActionEndTurn();
    virtual void UnitUpdateControl(btlBossBANKPackageUpdate *a0, btlBossBANKUnitAction *a1, f32 a2);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual bool GetBossFlag();
    virtual s64 Clear();
    virtual s64 Hit(void *a0, void *a1);
    virtual s64 Reset();
    virtual s64 PlayInfoSupportCommand(btlBossBANKPackageSlot *a0, btlBossBANKUnitAction *a1);
    virtual void SetParam(s64 a0, s64 a1, btlBossBANKOrderFlagHolder *a2);
    virtual s64 Start(btlBossBANKPackageUnitSetup *a0, s32 a1);
    virtual s64 GetBlendTime(btlBossBANKPackageQuery *query, f32 *blendTime);
    virtual s32 GetEnemyId(btlBossBANKPackageState *a1);
    virtual s64 IsEnd();
    virtual s64 SetMode(s64 a0);
    virtual s64 SetSubMode(s64 a0);
    void CreateCutscene(btlBoss_BANKCutsceneArg *a0);
    bool IsOwnEnemy(btlBoss_BANKEnemyArg *a0);
    s64 PlayInfoSupportCommand(btl::Package *a0, gfw::SmartPointer_btl::Action_ a1);
    s64 GetCommandId(btlBoss_BANKCommandArg *a0);
    s64 *Destruct();
    void DestructAndFree();
    s64 SortOrder(btlBossBANKSortOrderPackage *a0, btlBossUnitList *a1);
    virtual void PhaseBeginning(btl::Package *a0);
    void PhaseBeginning(btlBossBANKPhaseBeginningPackage *a0);
    void ActionEndTurn(btlBossBANKActionEndTurnPackage *a0, btlBossBANKEndTurnAction *a1);
    void ActionStandby(btl::Package *a0, btlBossBANKStandbyAction *a1);
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    void Update(btlBossBANKUpdatePackage *pkg, btlBossBANKUpdateAction *action);
    s64 Update(btlBossBANKSummonPackage *a0, btlBossBANKSummonAI *a1);
    s64 IsPersonaPreparationAppearance(s64 a0, btlBoss_BANKUpdateAction *a1, s16 a2);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, u16 skillID);
    s64 ActionStandby();
    s64 ActionAIEnd(btlBossBANKHoldUpPackage *a0);
    void HoldUpResult();
    s64 ResetPackage();
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    void UpdateLocation(btlBoss_BANKLocationPoint *a0, s64 a1, s64 a2, btlBoss_BANKLocationUnit *a3);
    bool IsLookingTargetOnCommandview(s64 a0, btlBossBANKLookAction *a1);
    bool IsPlayerUnitPair(btlBossBANKStandbyAction *a0, btlBossBANKStandbyAction *a1);
    s64 GetCameraBounds(btlBossBANKPackageReset *out);
    s64 GetEnemyScale(btlBossBANKPackageParam *out, btlBossBANKParamUnit *unit);
    bool ActionPrepare(s64 a0, btlBossBANKActionTarget *a1);
    void CreateCutscene(btlBossBANKPackageCheck *a0);
    long double CheckPackage(btl::Package *a0, s64 a1);
    s64 IsSequenceDone(btlBossBANKPackageAction *a0);
    s64 ApplyStage();
};
} }
SIZE_ASSERT(btl::boss::BANK, 168);
OFFSET_ASSERT(btl::boss::BANK, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::BANK, m_CommandPanelLayer, 40);
OFFSET_ASSERT(btl::boss::BANK, unk2c, 44);
OFFSET_ASSERT(btl::boss::BANK, m_spRefHolder, 56);
OFFSET_ASSERT(btl::boss::BANK, m_pSmartPointerLink, 64);
OFFSET_ASSERT(btl::boss::BANK, m_pBankNode, 72);
OFFSET_ASSERT(btl::boss::BANK, m_pCameraHandle, 80);
OFFSET_ASSERT(btl::boss::BANK, m_PanelLayer, 88);
OFFSET_ASSERT(btl::boss::BANK, m_LastAction, 92);
OFFSET_ASSERT(btl::boss::BANK, m_Count, 96);
OFFSET_ASSERT(btl::boss::BANK, m_AnimSpeed, 100);
OFFSET_ASSERT(btl::boss::BANK, m_IsSet, 104);
OFFSET_ASSERT(btl::boss::BANK, m_IsActive, 105);
OFFSET_ASSERT(btl::boss::BANK, m_IsLocked, 106);
OFFSET_ASSERT(btl::boss::BANK, m_IsReady, 107);
OFFSET_ASSERT(btl::boss::BANK, m_Speed, 108);
OFFSET_ASSERT(btl::boss::BANK, m_State, 112);
OFFSET_ASSERT(btl::boss::BANK, unk72, 114);
OFFSET_ASSERT(btl::boss::BANK, m_RumbleStrength, 116);
OFFSET_ASSERT(btl::boss::BANK, m_Rumble, 120);
OFFSET_ASSERT(btl::boss::BANK, m_RumbleTime, 124);
OFFSET_ASSERT(btl::boss::BANK, m_IsRumble, 128);
OFFSET_ASSERT(btl::boss::BANK, unk79, 129);
OFFSET_ASSERT(btl::boss::BANK, m_Step, 132);
OFFSET_ASSERT(btl::boss::BANK, m_pHolder, 136);
OFFSET_ASSERT(btl::boss::BANK, m_pListNext, 144);
OFFSET_ASSERT(btl::boss::BANK, m_pBankList, 152);
OFFSET_ASSERT(btl::boss::BANK, m_pBank, 160);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x10.
struct BANK_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::BANK_48_t, 16);
OFFSET_ASSERT(btl::boss::BANK_48_t, unk0, 0);
OFFSET_ASSERT(btl::boss::BANK_48_t, m_pNext, 8);
#endif

#ifdef __cplusplus
namespace btl { namespace boss { 
/// Size 0x10.
struct BANK_98_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::BANK_98_t, 16);
OFFSET_ASSERT(btl::boss::BANK_98_t, unk0, 0);
OFFSET_ASSERT(btl::boss::BANK_98_t, m_pNext, 8);
#endif

/// Size 0x9B0.
typedef struct btlBossBANKActionEndTurnPackage_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pEventRef; ///< 0x78
    s64 pOrder; ///< 0x80
    u8 unk88[80]; ///< 0x88
    s64 pNode; ///< 0xD8
    s64 pCameraFlags; ///< 0xE0
    u8 unke8[72]; ///< 0xE8
    s64 pUnitList; ///< 0x130
    u8 unk138[584]; ///< 0x138
#ifdef __cplusplus
    btl::CompensationData compensation; ///< 0x380
#else
    u8 compensation[112]; ///< 0x380
#endif
    u8 unk3f0[1240]; ///< 0x3F0
    s64 pScript; ///< 0x8C8
    u8 unk8d0[208]; ///< 0x8D0
    s64 pSmartNode; ///< 0x9A0
    s64 pSmartLink; ///< 0x9A8
} btlBossBANKActionEndTurnPackage;
SIZE_ASSERT(btlBossBANKActionEndTurnPackage, 2480);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pEventRef, 120);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pOrder, 128);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk88, 136);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pNode, 216);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pCameraFlags, 224);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unke8, 232);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pUnitList, 304);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, compensation, 896);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk3f0, 1008);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pScript, 2248);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, unk8d0, 2256);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pSmartNode, 2464);
OFFSET_ASSERT(btlBossBANKActionEndTurnPackage, pSmartLink, 2472);

#ifdef __cplusplus
/// Size 0x8.
class btlBossBANKActionList
{
public:
    virtual ~btlBossBANKActionList();
    s64 CreateNode(s64 a0, s64 a3, s64 a4);
    void DeleteNode(btlBossUnitNode *pNode);
};
SIZE_ASSERT(btlBossBANKActionList, 8);
#endif

/// Size 0x10.
typedef struct btlBossBANKActionNodeLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKActionNodeLink;
SIZE_ASSERT(btlBossBANKActionNodeLink, 16);
OFFSET_ASSERT(btlBossBANKActionNodeLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionNodeLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossBANKActionNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKActionNodeLink *pLink; ///< 0x20
} btlBossBANKActionNode;
SIZE_ASSERT(btlBossBANKActionNode, 40);
OFFSET_ASSERT(btlBossBANKActionNode, pNext, 0);
OFFSET_ASSERT(btlBossBANKActionNode, unk8, 8);
OFFSET_ASSERT(btlBossBANKActionNode, pLink, 32);

/// Size 0x10.
typedef struct btlBossBANKActionTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlBossBANKActionTargetLink;
SIZE_ASSERT(btlBossBANKActionTargetLink, 16);
OFFSET_ASSERT(btlBossBANKActionTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTargetLink, pTarget, 8);

/// Size 0x60.
typedef struct btlBossBANKActionTarget_tag
{
    u8 unk0[80]; ///< 0x0
    btlBossBANKActionTargetLink *pLink; ///< 0x50
    s64 pVector; ///< 0x58
} btlBossBANKActionTarget;
SIZE_ASSERT(btlBossBANKActionTarget, 96);
OFFSET_ASSERT(btlBossBANKActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKActionTarget, pLink, 80);
OFFSET_ASSERT(btlBossBANKActionTarget, pVector, 88);

/// Size 0x10.
typedef struct btlBossBANKCommandActionArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKCommandActionArg;
SIZE_ASSERT(btlBossBANKCommandActionArg, 16);
OFFSET_ASSERT(btlBossBANKCommandActionArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommandActionArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKCommandActionBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCommandActionArg *unk28; ///< 0x28

    virtual ~btlBossBANKCommandActionBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandActionBody, 48);
OFFSET_ASSERT(btlBossBANKCommandActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandActionBody, unk28, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKCommandAction_tag
{
    s64 pVtbl; ///< 0x0
    void *pNode; ///< 0x8
    void *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKCommandActionBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKCommandAction;
SIZE_ASSERT(btlBossBANKCommandAction, 32);
OFFSET_ASSERT(btlBossBANKCommandAction, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKCommandAction, pNode, 8);
OFFSET_ASSERT(btlBossBANKCommandAction, pNext, 16);
OFFSET_ASSERT(btlBossBANKCommandAction, pBody, 24);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKCommandUnitBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCutsceneNodeList *pNodeList; ///< 0x28

    virtual ~btlBossBANKCommandUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKCommandUnitBody, 48);
OFFSET_ASSERT(btlBossBANKCommandUnitBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKCommandUnitBody, pNodeList, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKCommandUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    void *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKCommandUnitBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKCommandUnit;
SIZE_ASSERT(btlBossBANKCommandUnit, 32);
OFFSET_ASSERT(btlBossBANKCommandUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKCommandUnit, pNode, 8);
OFFSET_ASSERT(btlBossBANKCommandUnit, pNext, 16);
OFFSET_ASSERT(btlBossBANKCommandUnit, pBody, 24);

/// Size 0x280.
typedef struct btlBossBANKCommand_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
} btlBossBANKCommand;
SIZE_ASSERT(btlBossBANKCommand, 640);
OFFSET_ASSERT(btlBossBANKCommand, unk0, 0);
OFFSET_ASSERT(btlBossBANKCommand, commandId, 636);

/// Size 0x10.
typedef struct btlBossBANKCutsceneNodeList2_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKCutsceneNodeList2;
SIZE_ASSERT(btlBossBANKCutsceneNodeList2, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList2, pNext, 8);

/// Size 0x10.
typedef struct btlBossBANKCutsceneNodeList_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKCutsceneNodeList;
SIZE_ASSERT(btlBossBANKCutsceneNodeList, 16);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList, pPrev, 0);
OFFSET_ASSERT(btlBossBANKCutsceneNodeList, pNext, 8);

/// Size 0x138.
typedef struct btlBossBANKCutscene_tag
{
    u8 unk0[12]; ///< 0x0
    s32 cutsceneId; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossBANKActionNode *pAction; ///< 0x130
} btlBossBANKCutscene;
SIZE_ASSERT(btlBossBANKCutscene, 312);
OFFSET_ASSERT(btlBossBANKCutscene, unk0, 0);
OFFSET_ASSERT(btlBossBANKCutscene, cutsceneId, 12);
OFFSET_ASSERT(btlBossBANKCutscene, unk10, 16);
OFFSET_ASSERT(btlBossBANKCutscene, pAction, 304);

/// Size 0x60.
typedef struct btlBossBANKEndTurnAction_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtable; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[60]; ///< 0x14
    s64 pList; ///< 0x50
    s64 pEffect; ///< 0x58
} btlBossBANKEndTurnAction;
SIZE_ASSERT(btlBossBANKEndTurnAction, 96);
OFFSET_ASSERT(btlBossBANKEndTurnAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pVtable, 8);
OFFSET_ASSERT(btlBossBANKEndTurnAction, count, 16);
OFFSET_ASSERT(btlBossBANKEndTurnAction, unk14, 20);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pList, 80);
OFFSET_ASSERT(btlBossBANKEndTurnAction, pEffect, 88);

/// Size 0x280.
typedef struct btlBossBANKEnemy_tag
{
    u8 unk0[636]; ///< 0x0
    s32 enemyId; ///< 0x27C
} btlBossBANKEnemy;
SIZE_ASSERT(btlBossBANKEnemy, 640);
OFFSET_ASSERT(btlBossBANKEnemy, unk0, 0);
OFFSET_ASSERT(btlBossBANKEnemy, enemyId, 636);

/// Size 0x20.
typedef struct btlBossBANKEventUnit_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnit; ///< 0x18
} btlBossBANKEventUnit;
SIZE_ASSERT(btlBossBANKEventUnit, 32);
OFFSET_ASSERT(btlBossBANKEventUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKEventUnit, pUnit, 24);

/// Size 0x138.
typedef struct btlBossBANKHoldUpPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pEntryList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pEntries; ///< 0x130
} btlBossBANKHoldUpPackage;
SIZE_ASSERT(btlBossBANKHoldUpPackage, 312);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, unk118, 280);
OFFSET_ASSERT(btlBossBANKHoldUpPackage, pEntries, 304);

/// Size 0x10.
typedef struct btlBossBANKListLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossBANKListLink;
SIZE_ASSERT(btlBossBANKListLink, 16);
OFFSET_ASSERT(btlBossBANKListLink, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKListLink, pUnit, 8);

/// Size 0x10.
typedef struct btlBossBANKLocationPoint_tag
{
    s64 pOwner; ///< 0x0
    s32 flags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlBossBANKLocationPoint;
SIZE_ASSERT(btlBossBANKLocationPoint, 16);
OFFSET_ASSERT(btlBossBANKLocationPoint, pOwner, 0);
OFFSET_ASSERT(btlBossBANKLocationPoint, flags, 8);
OFFSET_ASSERT(btlBossBANKLocationPoint, unkc, 12);

/// Size 0x38.
typedef struct btlBossBANKLocationUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pActorRef; ///< 0x28
    s64 pActor; ///< 0x30
} btlBossBANKLocationUnit;
SIZE_ASSERT(btlBossBANKLocationUnit, 56);
OFFSET_ASSERT(btlBossBANKLocationUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKLocationUnit, pUnit, 8);
OFFSET_ASSERT(btlBossBANKLocationUnit, unk10, 16);
OFFSET_ASSERT(btlBossBANKLocationUnit, pActorRef, 40);
OFFSET_ASSERT(btlBossBANKLocationUnit, pActor, 48);

/// Size 0x30.
typedef struct btlBossBANKLookActionBody_tag
{
    btlBossBANKListLink *pLink; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossBANKLookActionTarget *pTarget; ///< 0x28
} btlBossBANKLookActionBody;
SIZE_ASSERT(btlBossBANKLookActionBody, 48);
OFFSET_ASSERT(btlBossBANKLookActionBody, pLink, 0);
OFFSET_ASSERT(btlBossBANKLookActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKLookActionBody, pTarget, 40);

/// Size 0x10.
typedef struct btlBossBANKLookActionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pOwner; ///< 0x8
} btlBossBANKLookActionTarget;
SIZE_ASSERT(btlBossBANKLookActionTarget, 16);
OFFSET_ASSERT(btlBossBANKLookActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookActionTarget, pOwner, 8);

/// Size 0x20.
typedef struct btlBossBANKLookAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKLookActionBody *pBody; ///< 0x18
} btlBossBANKLookAction;
SIZE_ASSERT(btlBossBANKLookAction, 32);
OFFSET_ASSERT(btlBossBANKLookAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKLookAction, pBody, 24);

/// Size 0x18.
typedef struct btlBossBANKMeshList_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pEntry; ///< 0x10
} btlBossBANKMeshList;
SIZE_ASSERT(btlBossBANKMeshList, 24);
OFFSET_ASSERT(btlBossBANKMeshList, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshList, count, 8);
OFFSET_ASSERT(btlBossBANKMeshList, unkc, 12);
OFFSET_ASSERT(btlBossBANKMeshList, pEntry, 16);

/// Size 0x3.
typedef struct btlBossBANKMeshStateFlags_tag
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
} btlBossBANKMeshStateFlags;
SIZE_ASSERT(btlBossBANKMeshStateFlags, 3);
OFFSET_ASSERT(btlBossBANKMeshStateFlags, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateFlags, unk2, 2);

/// Size 0x10.
typedef struct btlBossBANKMeshStateRef_tag
{
    u8 unk0[8]; ///< 0x0
    btlBossBANKMeshStateFlags *unk8; ///< 0x8
} btlBossBANKMeshStateRef;
SIZE_ASSERT(btlBossBANKMeshStateRef, 16);
OFFSET_ASSERT(btlBossBANKMeshStateRef, unk0, 0);
OFFSET_ASSERT(btlBossBANKMeshStateRef, unk8, 8);

/// Size 0x20.
typedef struct btlBossBANKMeshState_tag
{
    btlBossBANKMeshList *pMeshList; ///< 0x0
    u8 unk8[16]; ///< 0x8
    btlBossBANKMeshStateRef *unk18; ///< 0x18
} btlBossBANKMeshState;
SIZE_ASSERT(btlBossBANKMeshState, 32);
OFFSET_ASSERT(btlBossBANKMeshState, pMeshList, 0);
OFFSET_ASSERT(btlBossBANKMeshState, unk8, 8);
OFFSET_ASSERT(btlBossBANKMeshState, unk18, 24);

/// Size 0x150.
typedef struct btlBossBANKModelState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[320]; ///< 0x8
    btlBossBANKMeshState *pMeshState; ///< 0x148
} btlBossBANKModelState;
SIZE_ASSERT(btlBossBANKModelState, 336);
OFFSET_ASSERT(btlBossBANKModelState, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKModelState, unk8, 8);
OFFSET_ASSERT(btlBossBANKModelState, pMeshState, 328);

/// Size 0x20.
typedef struct btlBossBANKMovableAction_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
} btlBossBANKMovableAction;
SIZE_ASSERT(btlBossBANKMovableAction, 32);
OFFSET_ASSERT(btlBossBANKMovableAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKMovableAction, pWork, 24);

/// Size 0x138.
typedef struct btlBossBANKNodePackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
} btlBossBANKNodePackage;
SIZE_ASSERT(btlBossBANKNodePackage, 312);
OFFSET_ASSERT(btlBossBANKNodePackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKNodePackage, pEntryList, 304);

/// Size 0xA8.
typedef struct btlBossBANKObjectView_tag
{
    u8 unk0[144]; ///< 0x0
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    s64 pParent; ///< 0xA0
} btlBossBANKObjectView;
SIZE_ASSERT(btlBossBANKObjectView, 168);
OFFSET_ASSERT(btlBossBANKObjectView, unk0, 0);
OFFSET_ASSERT(btlBossBANKObjectView, unk90, 144);
OFFSET_ASSERT(btlBossBANKObjectView, unk98, 152);
OFFSET_ASSERT(btlBossBANKObjectView, pParent, 160);

/// Size 0x80.
typedef struct btlBossBANKOrderEntryActionVtbl_tag
{
    u8 unk0[120]; ///< 0x0
    s64 fnIsDone; ///< 0x78
} btlBossBANKOrderEntryActionVtbl;
SIZE_ASSERT(btlBossBANKOrderEntryActionVtbl, 128);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryActionVtbl, fnIsDone, 120);

/// Size 0x8.
typedef struct btlBossBANKOrderEntryAction_tag
{
    btlBossBANKOrderEntryActionVtbl *pVtbl; ///< 0x0
} btlBossBANKOrderEntryAction;
SIZE_ASSERT(btlBossBANKOrderEntryAction, 8);
OFFSET_ASSERT(btlBossBANKOrderEntryAction, pVtbl, 0);

/// Size 0x10.
typedef struct btlBossBANKOrderEntryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pEntry; ///< 0x8
} btlBossBANKOrderEntryLink;
SIZE_ASSERT(btlBossBANKOrderEntryLink, 16);
OFFSET_ASSERT(btlBossBANKOrderEntryLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderEntryLink, pEntry, 8);

/// Size 0x30.
typedef struct btlBossBANKOrderEntry_tag
{
    btlBossBANKOrderEntry *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKOrderEntryLink *pLink; ///< 0x20
    btlBossBANKOrderEntryAction *pAction; ///< 0x28
} btlBossBANKOrderEntry;
SIZE_ASSERT(btlBossBANKOrderEntry, 48);
OFFSET_ASSERT(btlBossBANKOrderEntry, pNext, 0);
OFFSET_ASSERT(btlBossBANKOrderEntry, unk8, 8);
OFFSET_ASSERT(btlBossBANKOrderEntry, pLink, 32);
OFFSET_ASSERT(btlBossBANKOrderEntry, pAction, 40);

/// Size 0x10.
typedef struct btlBossBANKOrderFlagEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFlags; ///< 0x8
} btlBossBANKOrderFlagEntry;
SIZE_ASSERT(btlBossBANKOrderFlagEntry, 16);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagEntry, pFlags, 8);

/// Size 0x20.
typedef struct btlBossBANKOrderFlagHolder_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKOrderFlagEntry *pEntry; ///< 0x18
} btlBossBANKOrderFlagHolder;
SIZE_ASSERT(btlBossBANKOrderFlagHolder, 32);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderFlagHolder, pEntry, 24);

/// Size 0x138.
typedef struct btlBossBANKOrderPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKOrderEntry *pEntry; ///< 0x130
} btlBossBANKOrderPackage;
SIZE_ASSERT(btlBossBANKOrderPackage, 312);
OFFSET_ASSERT(btlBossBANKOrderPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKOrderPackage, pEntry, 304);

#ifdef __cplusplus
/// Size 0x130.
class btlBossBANKPackage
{
public:
    s64 m_TargetList; ///< 0x8
    s64 m_PendingList; ///< 0x10
    s64 m_pTargetHead; ///< 0x18
    s64 m_pTargetTail; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 m_pRefHolder; ///< 0x38
    s64 m_CameraTrackList; ///< 0x40
    btlBossCameraTrackNode *m_pCameraTrack; ///< 0x48
    s64 m_pOwnedPackage; ///< 0x50
    s32 unk58; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    s64 m_pRefLink; ///< 0x68
    s64 m_LoopEffectList; ///< 0x70
    btlBossLoopEffectNode *m_pLoopEffect; ///< 0x78
    s64 m_pOwnedCheck; ///< 0x80
    s64 m_pRefTarget; ///< 0x88
    s64 m_LoopEffectBList; ///< 0x90
    btlBossLoopEffectNodeB *m_pLoopEffectB; ///< 0x98
    s64 m_pOwnedMovable; ///< 0xA0
    s64 m_pRefSource; ///< 0xA8
    s64 m_CounterList; ///< 0xB0
    btlBossBANKPackageCounter *m_pCounter; ///< 0xB8
    s64 m_pOwnedQuery; ///< 0xC0
    s64 m_pRefUnit; ///< 0xC8
    s64 m_TimerList; ///< 0xD0
    btlBossBANKPackageTimer *m_pTimer; ///< 0xD8
    s64 m_pOwnedAction; ///< 0xE0
    s64 m_pRefItem; ///< 0xE8
    s64 m_FlagsList; ///< 0xF0
    btlBossBANKPackageFlags *m_pFlags; ///< 0xF8
    s64 m_pOwnedNode; ///< 0x100
    s64 m_InvokeList; ///< 0x108
    btlBossBANKObjectLink *m_pInvokeHead; ///< 0x110
    btlBossTrackNodeAlt *m_pInvokeTail; ///< 0x118
    s64 m_pInvokeAlloc; ///< 0x120
    s64 unk128; ///< 0x128

    virtual ~btlBossBANKPackage();
};
SIZE_ASSERT(btlBossBANKPackage, 304);
OFFSET_ASSERT(btlBossBANKPackage, m_TargetList, 8);
OFFSET_ASSERT(btlBossBANKPackage, m_PendingList, 16);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetHead, 24);
OFFSET_ASSERT(btlBossBANKPackage, m_pTargetTail, 32);
OFFSET_ASSERT(btlBossBANKPackage, unk28, 40);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefHolder, 56);
OFFSET_ASSERT(btlBossBANKPackage, m_CameraTrackList, 64);
OFFSET_ASSERT(btlBossBANKPackage, m_pCameraTrack, 72);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedPackage, 80);
OFFSET_ASSERT(btlBossBANKPackage, unk58, 88);
OFFSET_ASSERT(btlBossBANKPackage, unk5c, 92);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefLink, 104);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectList, 112);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffect, 120);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedCheck, 128);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefTarget, 136);
OFFSET_ASSERT(btlBossBANKPackage, m_LoopEffectBList, 144);
OFFSET_ASSERT(btlBossBANKPackage, m_pLoopEffectB, 152);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedMovable, 160);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefSource, 168);
OFFSET_ASSERT(btlBossBANKPackage, m_CounterList, 176);
OFFSET_ASSERT(btlBossBANKPackage, m_pCounter, 184);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedQuery, 192);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefUnit, 200);
OFFSET_ASSERT(btlBossBANKPackage, m_TimerList, 208);
OFFSET_ASSERT(btlBossBANKPackage, m_pTimer, 216);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedAction, 224);
OFFSET_ASSERT(btlBossBANKPackage, m_pRefItem, 232);
OFFSET_ASSERT(btlBossBANKPackage, m_FlagsList, 240);
OFFSET_ASSERT(btlBossBANKPackage, m_pFlags, 248);
OFFSET_ASSERT(btlBossBANKPackage, m_pOwnedNode, 256);
OFFSET_ASSERT(btlBossBANKPackage, m_InvokeList, 264);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeHead, 272);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeTail, 280);
OFFSET_ASSERT(btlBossBANKPackage, m_pInvokeAlloc, 288);
OFFSET_ASSERT(btlBossBANKPackage, unk128, 296);
#endif

/// Size 0x28.
typedef struct btlBossBANKPackageActionBody_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKPackageActionMeta *unk20; ///< 0x20
} btlBossBANKPackageActionBody;
SIZE_ASSERT(btlBossBANKPackageActionBody, 40);
OFFSET_ASSERT(btlBossBANKPackageActionBody, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionBody, unk20, 32);

/// Size 0x10.
typedef struct btlBossBANKPackageActionMeta_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageActionMeta;
SIZE_ASSERT(btlBossBANKPackageActionMeta, 16);
OFFSET_ASSERT(btlBossBANKPackageActionMeta, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageActionMeta, unk8, 8);

/// Size 0x138.
typedef struct btlBossBANKPackageAction_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKPackageActionBody *pEntryList; ///< 0x130
} btlBossBANKPackageAction;
SIZE_ASSERT(btlBossBANKPackageAction, 312);
OFFSET_ASSERT(btlBossBANKPackageAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageAction, pEntryList, 304);

/// Size 0x10.
typedef struct btlBossBANKPackageCheckUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageCheckUnitLink;
SIZE_ASSERT(btlBossBANKPackageCheckUnitLink, 16);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnitLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossBANKPackageCheckUnit_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossBANKPackageCheckUnitLink *pLink; ///< 0x20
} btlBossBANKPackageCheckUnit;
SIZE_ASSERT(btlBossBANKPackageCheckUnit, 40);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, pNext, 0);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, unk8, 8);
OFFSET_ASSERT(btlBossBANKPackageCheckUnit, pLink, 32);

/// Size 0x138.
typedef struct btlBossBANKPackageCheck_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKPackageCheckUnit *pUnit; ///< 0x130
} btlBossBANKPackageCheck;
SIZE_ASSERT(btlBossBANKPackageCheck, 312);
OFFSET_ASSERT(btlBossBANKPackageCheck, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageCheck, pUnit, 304);

/// Size 0xE8.
typedef struct btlBossBANKPackageMovable_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pLink; ///< 0xD8
    s64 pMovable; ///< 0xE0
} btlBossBANKPackageMovable;
SIZE_ASSERT(btlBossBANKPackageMovable, 232);
OFFSET_ASSERT(btlBossBANKPackageMovable, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageMovable, pLink, 216);
OFFSET_ASSERT(btlBossBANKPackageMovable, pMovable, 224);

/// Size 0x28.
typedef struct btlBossBANKPackageParam_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 radius; ///< 0x20
    f32 height; ///< 0x24
} btlBossBANKPackageParam;
SIZE_ASSERT(btlBossBANKPackageParam, 40);
OFFSET_ASSERT(btlBossBANKPackageParam, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageParam, posX, 16);
OFFSET_ASSERT(btlBossBANKPackageParam, posY, 20);
OFFSET_ASSERT(btlBossBANKPackageParam, posZ, 24);
OFFSET_ASSERT(btlBossBANKPackageParam, unk1c, 28);
OFFSET_ASSERT(btlBossBANKPackageParam, radius, 32);
OFFSET_ASSERT(btlBossBANKPackageParam, height, 36);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryFilter_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKPackageQueryFilter;
SIZE_ASSERT(btlBossBANKPackageQueryFilter, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryFilter, unk8, 8);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFirst; ///< 0x8
} btlBossBANKPackageQueryHead;
SIZE_ASSERT(btlBossBANKPackageQueryHead, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryHead, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryHead, pFirst, 8);

/// Size 0x28.
typedef struct btlBossBANKPackageQueryParams_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKPackageQueryFilter *unk20; ///< 0x20
} btlBossBANKPackageQueryParams;
SIZE_ASSERT(btlBossBANKPackageQueryParams, 40);
OFFSET_ASSERT(btlBossBANKPackageQueryParams, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryParams, unk20, 32);

/// Size 0x10.
typedef struct btlBossBANKPackageQueryTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLast; ///< 0x8
} btlBossBANKPackageQueryTail;
SIZE_ASSERT(btlBossBANKPackageQueryTail, 16);
OFFSET_ASSERT(btlBossBANKPackageQueryTail, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQueryTail, pLast, 8);

#ifdef __cplusplus
/// Size 0x118.
class btlBossBANKPackageQueryUnit_tag
{
public:
    u8 unk8[264]; ///< 0x8
    btlBossBANKPackageQueryParams *pParams; ///< 0x110

    virtual ~btlBossBANKPackageQueryUnit_tag();
};
SIZE_ASSERT(btlBossBANKPackageQueryUnit, 280);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossBANKPackageQueryUnit, pParams, 272);
#endif

/// Size 0x340.
typedef struct btlBossBANKPackageQuery_tag
{
    u8 unk0[216]; ///< 0x0
    btlBossBANKPackageQueryHead *pHead; ///< 0xD8
#ifdef __cplusplus
    btlBossBANKPackageQueryUnit *pUnit; ///< 0xE0
#else
    void *pUnit; ///< 0xE0
#endif
    u8 unke8[584]; ///< 0xE8
    btlBossBANKPackageQueryTail *pTail; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossBANKPackageQuery;
SIZE_ASSERT(btlBossBANKPackageQuery, 832);
OFFSET_ASSERT(btlBossBANKPackageQuery, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageQuery, pHead, 216);
OFFSET_ASSERT(btlBossBANKPackageQuery, pUnit, 224);
OFFSET_ASSERT(btlBossBANKPackageQuery, unke8, 232);
OFFSET_ASSERT(btlBossBANKPackageQuery, pTail, 816);
OFFSET_ASSERT(btlBossBANKPackageQuery, pGui, 824);

/// Size 0x18.
typedef struct btlBossBANKPackageReset_tag
{
    s64 vecA; ///< 0x0
    s64 vecB; ///< 0x8
    s64 vecC; ///< 0x10
} btlBossBANKPackageReset;
SIZE_ASSERT(btlBossBANKPackageReset, 24);
OFFSET_ASSERT(btlBossBANKPackageReset, vecA, 0);
OFFSET_ASSERT(btlBossBANKPackageReset, vecB, 8);
OFFSET_ASSERT(btlBossBANKPackageReset, vecC, 16);

/// Size 0x20.
typedef struct btlBossBANKPackageSession_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCounter; ///< 0x18
} btlBossBANKPackageSession;
SIZE_ASSERT(btlBossBANKPackageSession, 32);
OFFSET_ASSERT(btlBossBANKPackageSession, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSession, pCounter, 24);

/// Size 0x360.
typedef struct btlBossBANKPackageSlot_tag
{
    u8 unk0[848]; ///< 0x0
    s64 pSlotWork; ///< 0x350
    s64 pInfoSupport; ///< 0x358
} btlBossBANKPackageSlot;
SIZE_ASSERT(btlBossBANKPackageSlot, 864);
OFFSET_ASSERT(btlBossBANKPackageSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageSlot, pSlotWork, 848);
OFFSET_ASSERT(btlBossBANKPackageSlot, pInfoSupport, 856);

/// Size 0x280.
typedef struct btlBossBANKPackageState_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossBANKPackageState;
SIZE_ASSERT(btlBossBANKPackageState, 640);
OFFSET_ASSERT(btlBossBANKPackageState, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageState, state, 636);

/// Size 0x10.
typedef struct btlBossBANKPackageUnitSetupLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKPackageUnitSetupLink;
SIZE_ASSERT(btlBossBANKPackageUnitSetupLink, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetupLink, pNext, 8);

/// Size 0xA8.
typedef struct btlBossBANKPackageUnitSetup_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKPackageUnitSetupLink *pLink; ///< 0x28
    s64 pActor; ///< 0x30
    u8 unk38[88]; ///< 0x38
    f32 posX; ///< 0x90
    f32 posY; ///< 0x94
    f32 posZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    f32 radius; ///< 0xA0
    s32 index; ///< 0xA4
} btlBossBANKPackageUnitSetup;
SIZE_ASSERT(btlBossBANKPackageUnitSetup, 168);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pUnit, 8);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk10, 16);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pLink, 40);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, pActor, 48);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk38, 56);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posX, 144);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posY, 148);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, posZ, 152);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, unk9c, 156);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, radius, 160);
OFFSET_ASSERT(btlBossBANKPackageUnitSetup, index, 164);

/// Size 0x280.
typedef struct btlBossBANKPackageUpdate_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
    u8 unk138[324]; ///< 0x138
    s32 state; ///< 0x27C
} btlBossBANKPackageUpdate;
SIZE_ASSERT(btlBossBANKPackageUpdate, 640);
OFFSET_ASSERT(btlBossBANKPackageUpdate, unk0, 0);
OFFSET_ASSERT(btlBossBANKPackageUpdate, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPackageUpdate, unk138, 312);
OFFSET_ASSERT(btlBossBANKPackageUpdate, state, 636);

/// Size 0x10.
typedef struct btlBossBANKParamUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKParamUnitLink;
SIZE_ASSERT(btlBossBANKParamUnitLink, 16);
OFFSET_ASSERT(btlBossBANKParamUnitLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnitLink, pNext, 8);

/// Size 0xB8.
typedef struct btlBossBANKParamUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKParamUnitLink *pLink; ///< 0x28
    s64 pWork; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 phase; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossBANKParamUnit;
SIZE_ASSERT(btlBossBANKParamUnit, 184);
OFFSET_ASSERT(btlBossBANKParamUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKParamUnit, pUnit, 8);
OFFSET_ASSERT(btlBossBANKParamUnit, unk10, 16);
OFFSET_ASSERT(btlBossBANKParamUnit, pLink, 40);
OFFSET_ASSERT(btlBossBANKParamUnit, pWork, 48);
OFFSET_ASSERT(btlBossBANKParamUnit, unk38, 56);
OFFSET_ASSERT(btlBossBANKParamUnit, phase, 176);

/// Size 0x340.
typedef struct btlBossBANKPhaseBeginningPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pEntryList; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pLink; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossBANKPhaseBeginningPackage;
SIZE_ASSERT(btlBossBANKPhaseBeginningPackage, 832);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pEntryList, 304);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pLink, 816);
OFFSET_ASSERT(btlBossBANKPhaseBeginningPackage, pGui, 824);

/// Size 0x20.
typedef struct btlBossBANKSkillExtEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pListLink; ///< 0x10
    s64 pEffect; ///< 0x18
} btlBossBANKSkillExtEntry;
SIZE_ASSERT(btlBossBANKSkillExtEntry, 32);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, unk0, 0);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, pListLink, 16);
OFFSET_ASSERT(btlBossBANKSkillExtEntry, pEffect, 24);

/// Size 0x10.
typedef struct btlBossBANKSmartPointerNode_tag
{
    void *pVtbl; ///< 0x0
    s64 pOwner; ///< 0x8
} btlBossBANKSmartPointerNode;
SIZE_ASSERT(btlBossBANKSmartPointerNode, 16);
OFFSET_ASSERT(btlBossBANKSmartPointerNode, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKSmartPointerNode, pOwner, 8);

/// Size 0x148.
typedef struct btlBossBANKSortOrderPackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pEntryList; ///< 0x110
    s64 pSortTail; ///< 0x118
    s32 enabled; ///< 0x120
    u8 unk124[12]; ///< 0x124
    s64 pSortList; ///< 0x130
    u8 unk138[8]; ///< 0x138
    s32 count; ///< 0x140
    u8 unk144[4]; ///< 0x144
} btlBossBANKSortOrderPackage;
SIZE_ASSERT(btlBossBANKSortOrderPackage, 328);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pEntryList, 272);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pSortTail, 280);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, enabled, 288);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk124, 292);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, pSortList, 304);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, count, 320);
OFFSET_ASSERT(btlBossBANKSortOrderPackage, unk144, 324);

#ifdef __cplusplus
/// Size 0x70.
class btlBossBANKStandbyActionActor_tag
{
public:
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKStandbyActorSlot *pSlot; ///< 0x28
    u8 unk30[56]; ///< 0x30
    btlBossBANKStandbyActorTarget *unk68; ///< 0x68

    virtual ~btlBossBANKStandbyActionActor_tag();
};
SIZE_ASSERT(btlBossBANKStandbyActionActor, 112);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, pUnit, 8);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk10, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, pSlot, 40);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk30, 48);
OFFSET_ASSERT(btlBossBANKStandbyActionActor, unk68, 104);
#endif

/// Size 0x10.
typedef struct btlBossBANKStandbyActionUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKStandbyActionUnit;
SIZE_ASSERT(btlBossBANKStandbyActionUnit, 16);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKStandbyActionUnit, pLink, 8);

/// Size 0x38.
typedef struct btlBossBANKStandbyAction_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossBANKStandbyActionUnit *pUnit; ///< 0x28
#ifdef __cplusplus
    btlBossBANKStandbyActionActor *pActor; ///< 0x30
#else
    void *pActor; ///< 0x30
#endif
} btlBossBANKStandbyAction;
SIZE_ASSERT(btlBossBANKStandbyAction, 56);
OFFSET_ASSERT(btlBossBANKStandbyAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyAction, pUnit, 40);
OFFSET_ASSERT(btlBossBANKStandbyAction, pActor, 48);

/// Size 0x10.
typedef struct btlBossBANKStandbyActorSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKStandbyActorSlot;
SIZE_ASSERT(btlBossBANKStandbyActorSlot, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorSlot, unk8, 8);

/// Size 0x10.
typedef struct btlBossBANKStandbyActorTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKStandbyActorTarget;
SIZE_ASSERT(btlBossBANKStandbyActorTarget, 16);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget, unk0, 0);
OFFSET_ASSERT(btlBossBANKStandbyActorTarget, unk8, 8);

/// Size 0xB0.
typedef struct btlBossBANKSummonAI_tag
{
    s32 paramList[12]; ///< 0x0
    s32 mode; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 limit; ///< 0x58
    u8 unk5c[60]; ///< 0x5C
    s16 summonIdList[10]; ///< 0x98
    s16 count; ///< 0xAC
    u8 pad_ae[2]; ///< 0xAE
} btlBossBANKSummonAI;
SIZE_ASSERT(btlBossBANKSummonAI, 176);
OFFSET_ASSERT(btlBossBANKSummonAI, paramList, 0);
OFFSET_ASSERT(btlBossBANKSummonAI, mode, 48);
OFFSET_ASSERT(btlBossBANKSummonAI, unk34, 52);
OFFSET_ASSERT(btlBossBANKSummonAI, limit, 88);
OFFSET_ASSERT(btlBossBANKSummonAI, unk5c, 92);
OFFSET_ASSERT(btlBossBANKSummonAI, summonIdList, 152);
OFFSET_ASSERT(btlBossBANKSummonAI, count, 172);

/// Size 0x80.
typedef struct btlBossBANKSummonPackageLinkData_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossBANKSummonPackageLinkData;
SIZE_ASSERT(btlBossBANKSummonPackageLinkData, 128);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageLinkData, unk78, 120);

/// Size 0x8.
typedef struct btlBossBANKSummonPackageLink_tag
{
    btlBossBANKSummonPackageLinkData *unk0; ///< 0x0
} btlBossBANKSummonPackageLink;
SIZE_ASSERT(btlBossBANKSummonPackageLink, 8);
OFFSET_ASSERT(btlBossBANKSummonPackageLink, unk0, 0);

/// Size 0x10.
typedef struct btlBossBANKSummonPackageMeta_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKSummonPackageMeta;
SIZE_ASSERT(btlBossBANKSummonPackageMeta, 16);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageMeta, unk8, 8);

/// Size 0x30.
typedef struct btlBossBANKSummonPackageParts_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossBANKSummonPackageMeta *unk20; ///< 0x20
    btlBossBANKSummonPackageLink *unk28; ///< 0x28
} btlBossBANKSummonPackageParts;
SIZE_ASSERT(btlBossBANKSummonPackageParts, 48);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk20, 32);
OFFSET_ASSERT(btlBossBANKSummonPackageParts, unk28, 40);

/// Size 0x278.
typedef struct btlBossBANKSummonPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossBANKSummonPackageParts *pParts; ///< 0x130
    u8 unk138[308]; ///< 0x138
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} btlBossBANKSummonPackage;
SIZE_ASSERT(btlBossBANKSummonPackage, 632);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonPackage, pParts, 304);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk138, 312);
OFFSET_ASSERT(btlBossBANKSummonPackage, unk26c, 624);

/// Size 0x10.
typedef struct btlBossBANKSummonUnitList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKSummonUnitList;
SIZE_ASSERT(btlBossBANKSummonUnitList, 16);
OFFSET_ASSERT(btlBossBANKSummonUnitList, unk0, 0);
OFFSET_ASSERT(btlBossBANKSummonUnitList, pLink, 8);

/// Size 0x280.
typedef struct btlBossBANKSupport_tag
{
    u8 unk0[636]; ///< 0x0
    s32 commandId; ///< 0x27C
} btlBossBANKSupport;
SIZE_ASSERT(btlBossBANKSupport, 640);
OFFSET_ASSERT(btlBossBANKSupport, unk0, 0);
OFFSET_ASSERT(btlBossBANKSupport, commandId, 636);

/// Size 0x10.
typedef struct btlBossBANKTargetActionArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKTargetActionArg;
SIZE_ASSERT(btlBossBANKTargetActionArg, 16);
OFFSET_ASSERT(btlBossBANKTargetActionArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x80.
class btlBossBANKTargetActionBody_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlBossBANKCutsceneNodeList2 *pCutsceneList; ///< 0x28
    btlBossBANKUnitSlot *pUnitSlot; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossBANKTargetActionArg *unk70; ///< 0x70
    btlBossBANKTargetActionChain *unk78; ///< 0x78

    virtual ~btlBossBANKTargetActionBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetActionBody, 128);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetActionBody, pCutsceneList, 40);
OFFSET_ASSERT(btlBossBANKTargetActionBody, pUnitSlot, 48);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk38, 56);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk70, 112);
OFFSET_ASSERT(btlBossBANKTargetActionBody, unk78, 120);
#endif

/// Size 0x18.
typedef struct btlBossBANKTargetActionChainNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlBossBANKTargetActionChainNode;
SIZE_ASSERT(btlBossBANKTargetActionChainNode, 24);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetActionChainNode, unk10, 16);

/// Size 0x8.
typedef struct btlBossBANKTargetActionChain_tag
{
    btlBossBANKTargetActionChainNode *unk0; ///< 0x0
} btlBossBANKTargetActionChain;
SIZE_ASSERT(btlBossBANKTargetActionChain, 8);
OFFSET_ASSERT(btlBossBANKTargetActionChain, unk0, 0);

/// Size 0x20.
typedef struct btlBossBANKTargetAction_tag
{
    s64 pVtbl; ///< 0x0
    void *pList; ///< 0x8
    btlBossBANKSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKTargetActionBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKTargetAction;
SIZE_ASSERT(btlBossBANKTargetAction, 32);
OFFSET_ASSERT(btlBossBANKTargetAction, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKTargetAction, pList, 8);
OFFSET_ASSERT(btlBossBANKTargetAction, pNext, 16);
OFFSET_ASSERT(btlBossBANKTargetAction, pBody, 24);

/// Size 0x10.
typedef struct btlBossBANKTargetUnitArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKTargetUnitArg;
SIZE_ASSERT(btlBossBANKTargetUnitArg, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitArg, unk0, 0);
OFFSET_ASSERT(btlBossBANKTargetUnitArg, unk8, 8);

#ifdef __cplusplus
/// Size 0x30.
class btlBossBANKTargetUnitBody_tag
{
public:
    u8 unk8[8]; ///< 0x8
    s16 flags; ///< 0x10
    u8 unk12[22]; ///< 0x12
    btlBossBANKTargetUnitArg *unk28; ///< 0x28

    virtual ~btlBossBANKTargetUnitBody_tag();
};
SIZE_ASSERT(btlBossBANKTargetUnitBody, 48);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk8, 8);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, flags, 16);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk12, 18);
OFFSET_ASSERT(btlBossBANKTargetUnitBody, unk28, 40);
#endif

/// Size 0x20.
typedef struct btlBossBANKTargetUnit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlBossBANKSmartPointerNode *pNext; ///< 0x10
#ifdef __cplusplus
    btlBossBANKTargetUnitBody *pBody; ///< 0x18
#else
    void *pBody; ///< 0x18
#endif
} btlBossBANKTargetUnit;
SIZE_ASSERT(btlBossBANKTargetUnit, 32);
OFFSET_ASSERT(btlBossBANKTargetUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossBANKTargetUnit, pList, 8);
OFFSET_ASSERT(btlBossBANKTargetUnit, pNext, 16);
OFFSET_ASSERT(btlBossBANKTargetUnit, pBody, 24);

/// Size 0x20.
typedef struct btlBossBANKUnitAction_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHolder; ///< 0x18
} btlBossBANKUnitAction;
SIZE_ASSERT(btlBossBANKUnitAction, 32);
OFFSET_ASSERT(btlBossBANKUnitAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitAction, pHolder, 24);

/// Size 0x78.
typedef struct btlBossBANKUnitSlot_tag
{
    u8 unk0[104]; ///< 0x0
    s64 pUnitControl; ///< 0x68
    s64 pNext; ///< 0x70
} btlBossBANKUnitSlot;
SIZE_ASSERT(btlBossBANKUnitSlot, 120);
OFFSET_ASSERT(btlBossBANKUnitSlot, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitSlot, pUnitControl, 104);
OFFSET_ASSERT(btlBossBANKUnitSlot, pNext, 112);

/// Size 0x3.
typedef struct btlBossBANKUnitStateFlags_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
} btlBossBANKUnitStateFlags;
SIZE_ASSERT(btlBossBANKUnitStateFlags, 3);
OFFSET_ASSERT(btlBossBANKUnitStateFlags, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateFlags, flags, 2);

/// Size 0x10.
typedef struct btlBossBANKUnitStateLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossBANKUnitStateLink;
SIZE_ASSERT(btlBossBANKUnitStateLink, 16);
OFFSET_ASSERT(btlBossBANKUnitStateLink, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitStateLink, pNext, 8);

/// Size 0x38.
typedef struct btlBossBANKUnitState_tag
{
    u8 unk0[8]; ///< 0x0
    btlBossBANKUnitStateFlags *pFlags; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKUnitStateLink *pLink; ///< 0x28
    btlBossBANKModelState *pModel; ///< 0x30
} btlBossBANKUnitState;
SIZE_ASSERT(btlBossBANKUnitState, 56);
OFFSET_ASSERT(btlBossBANKUnitState, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnitState, pFlags, 8);
OFFSET_ASSERT(btlBossBANKUnitState, unk10, 16);
OFFSET_ASSERT(btlBossBANKUnitState, pLink, 40);
OFFSET_ASSERT(btlBossBANKUnitState, pModel, 48);

/// Size 0x20.
typedef struct btlBossBANKUnit_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossBANKUnitState *pState; ///< 0x18
} btlBossBANKUnit;
SIZE_ASSERT(btlBossBANKUnit, 32);
OFFSET_ASSERT(btlBossBANKUnit, unk0, 0);
OFFSET_ASSERT(btlBossBANKUnit, pState, 24);

/// Size 0x10.
typedef struct btlBossBANKUpdateActionSkill_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossBANKUpdateActionSkill;
SIZE_ASSERT(btlBossBANKUpdateActionSkill, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionSkill, pLink, 8);

/// Size 0x78.
typedef struct btlBossBANKUpdateActionTargetData_tag
{
    u8 unk0[112]; ///< 0x0
    s64 unk70; ///< 0x70
} btlBossBANKUpdateActionTargetData;
SIZE_ASSERT(btlBossBANKUpdateActionTargetData, 120);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetData, unk70, 112);

/// Size 0x10.
typedef struct btlBossBANKUpdateActionTargetList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossBANKUpdateActionTargetList;
SIZE_ASSERT(btlBossBANKUpdateActionTargetList, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetList, unk8, 8);

/// Size 0x8.
typedef struct btlBossBANKUpdateActionTargetRef_tag
{
    btlBossBANKUpdateActionTargetData *unk0; ///< 0x0
} btlBossBANKUpdateActionTargetRef;
SIZE_ASSERT(btlBossBANKUpdateActionTargetRef, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTargetRef, unk0, 0);

#ifdef __cplusplus
/// Size 0x58.
class btlBossBANKUpdateActionTarget_tag
{
public:
    s64 pUnit; ///< 0x8
    u8 unk10[56]; ///< 0x10
    btlBossBANKUpdateActionTargetList *pList; ///< 0x48
    btlBossBANKUpdateActionTargetRef *pRef; ///< 0x50

    virtual ~btlBossBANKUpdateActionTarget_tag();
};
SIZE_ASSERT(btlBossBANKUpdateActionTarget, 88);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pUnit, 8);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, unk10, 16);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pList, 72);
OFFSET_ASSERT(btlBossBANKUpdateActionTarget, pRef, 80);
#endif

/// Size 0x60.
typedef struct btlBossBANKUpdateAction_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pLink; ///< 0x28
#ifdef __cplusplus
    btlBossBANKUpdateActionTarget *pTarget; ///< 0x30
#else
    void *pTarget; ///< 0x30
#endif
    u8 unk38[24]; ///< 0x38
    btlBossBANKUpdateActionSkill *pSkill; ///< 0x50
    s64 pParam; ///< 0x58
} btlBossBANKUpdateAction;
SIZE_ASSERT(btlBossBANKUpdateAction, 96);
OFFSET_ASSERT(btlBossBANKUpdateAction, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdateAction, pLink, 40);
OFFSET_ASSERT(btlBossBANKUpdateAction, pTarget, 48);
OFFSET_ASSERT(btlBossBANKUpdateAction, unk38, 56);
OFFSET_ASSERT(btlBossBANKUpdateAction, pSkill, 80);
OFFSET_ASSERT(btlBossBANKUpdateAction, pParam, 88);

/// Size 0x138.
typedef struct btlBossBANKUpdatePackage_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pUnitList; ///< 0x110
    u8 unk118[24]; ///< 0x118
    s64 pNodeList; ///< 0x130
} btlBossBANKUpdatePackage;
SIZE_ASSERT(btlBossBANKUpdatePackage, 312);
OFFSET_ASSERT(btlBossBANKUpdatePackage, unk0, 0);
OFFSET_ASSERT(btlBossBANKUpdatePackage, pUnitList, 272);
OFFSET_ASSERT(btlBossBANKUpdatePackage, unk118, 280);
OFFSET_ASSERT(btlBossBANKUpdatePackage, pNodeList, 304);

/// Size 0x18.
typedef struct btlBossUnitNode_tag
{
    s64 pNext; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pUnit; ///< 0x10
} btlBossUnitNode;
SIZE_ASSERT(btlBossUnitNode, 24);
OFFSET_ASSERT(btlBossUnitNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitNode, pLink, 8);
OFFSET_ASSERT(btlBossUnitNode, pUnit, 16);

/// Size 0x20.
typedef struct btlBossUpdatePairRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
    s64 pNode; ///< 0x10
    s64 pObject; ///< 0x18
} btlBossUpdatePairRef;
SIZE_ASSERT(btlBossUpdatePairRef, 32);
OFFSET_ASSERT(btlBossUpdatePairRef, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdatePairRef, pLink, 8);
OFFSET_ASSERT(btlBossUpdatePairRef, pNode, 16);
OFFSET_ASSERT(btlBossUpdatePairRef, pObject, 24);

/// Size 0x38.
typedef struct btlBossUpdateRefHolder_tag
{
    s64 pVtbl; ///< 0x0
    s64 pDatUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossBANKSummonUnitList *pSummonList; ///< 0x28
    s64 pUnit; ///< 0x30
} btlBossUpdateRefHolder;
SIZE_ASSERT(btlBossUpdateRefHolder, 56);
OFFSET_ASSERT(btlBossUpdateRefHolder, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdateRefHolder, pDatUnit, 8);
OFFSET_ASSERT(btlBossUpdateRefHolder, unk10, 16);
OFFSET_ASSERT(btlBossUpdateRefHolder, pSummonList, 40);
OFFSET_ASSERT(btlBossUpdateRefHolder, pUnit, 48);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void btlBossBANKPlayCutscene(btlBossBANKObjectView *a0, s32 unknown, gfw::SmartPointer<> *a2, gfw::SmartPointer<> *a3);
#else
void btlBossBANKPlayCutscene(btlBossBANKObjectView *a0, s32 unknown, void *a2, void *a3);
#endif
#ifdef __cplusplus
datUnit **btlBossBANKSetupFormation(s32 a0, btl::Package *a1, btlBossBANKCommandAction *a2, btlBossBANKCommandUnit *a3);
#else
datUnit **btlBossBANKSetupFormation(s32 a0, void *a1, btlBossBANKCommandAction *a2, btlBossBANKCommandUnit *a3);
#endif
#ifdef __cplusplus
datUnit **btlBossBANKSetupFormationFixed(s32 a0, btl::Package *a1, btlBossBANKTargetAction *a2, btlBossBANKTargetUnit *a3);
#else
datUnit **btlBossBANKSetupFormationFixed(s32 a0, void *a1, btlBossBANKTargetAction *a2, btlBossBANKTargetUnit *a3);
#endif
u32 *btlBossBANKEndCutscene(btlBossUpdateRefHolder *a0);
#ifdef __cplusplus
gfw::PointerList<> *btlBossBANKRemoveCutsceneNode(s64 a0, btlBossUpdatePairRef *a1, s64 a2);
#else
void *btlBossBANKRemoveCutsceneNode(s64 a0, btlBossUpdatePairRef *a1, s64 a2);
#endif
#ifdef __cplusplus
u64 *btlSmartPointerAssign(gfw::SmartPointer<> *a0, gfw::SmartPointer<> *a1);
#else
u64 *btlSmartPointerAssign(void *a0, void *a1);
#endif
extern btlBossBANKFormationPath_t btlBossBANKFormationPath HIDDEN;
extern u32 btlBossBANKCommandIds[3] HIDDEN;
extern const char *btlBossBANKCutsceneNames[3] HIDDEN;
extern const char *btlBossRefHolderVtable HIDDEN;
extern const char *btlBossBANKVtbl HIDDEN;
extern const char *btlBossBANKVtblRef HIDDEN;
#ifdef __cplusplus
}
#endif
