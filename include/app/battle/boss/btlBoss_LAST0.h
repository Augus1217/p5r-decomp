#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x68.
class LAST0 : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    u8 m_unk28[24]; ///< 0x28
    void *m_pNode; ///< 0x40
    btlSmartPtrLink *m_pLink; ///< 0x48
    void *m_pCameraSeq; ///< 0x50
    s32 m_CommandPanelLayer; ///< 0x58
    s8 m_isEnabled; ///< 0x5C
    u8 m_unk5d[3]; ///< 0x5D
    s32 m_Offset; ///< 0x60
    s16 m_Index; ///< 0x64
    u8 m_unk66[1]; ///< 0x66
    s8 m_isStarted; ///< 0x67

    virtual ~LAST0();
    virtual bool GetBossFlag();
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere *out, btlBossLast0TargetQuery *query);
    virtual s64 IsPlayerUnitPair(btlBossActionData *a0, btlBossActionData *a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds *out);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    void Initialize(btlBossLast0InitPackage *a0);
    void PhaseBeginning(btlBossLast0PhasePackage *a0);
    void ActionPrepare(s64 a0, btlBossActionData *a1);
    bool IsChangeSkillExtensionAnimation(s64 a0, btlBossLast0IsChangeAnimAction *a1, u16 a2);
    s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlAISelectAnchor *a1, u32 a2);
    void ChangeSkillExtensionAnimation(s64 a0, btlBossLast0ChangeAnimAction *a1, s16 a2);
    f32 GetSkillShotTiming(s64 a0, btlBossLast0ShotTimingAction *a1, s16 a2);
    s64 CalculateCamera(void *pkg, btlBossLast0CameraPackage *camera, s32 mode, f32 delta);
    s64 ActionAIStart(btl::Package *a0, btlBossActionContext *a1);
    s64 ActionDispatch(btl::Package *a0, btlBossLast0DispatchAction *a1);
    s64 ActionEndTurn(btl::Package *a0);
    void Update(btlBossSkillPackage *a0, s64 a1, btlBossActUnitPair *a2, s64 a3, s32 a4);
    virtual s64 SetSkillLastAffect(btl::Package *a0, btl::Action *a1, datSkillEfficacy const*a2);
    s64 PlayInfoSupportCommand(btlBossInfoPackage *a0, btlBossInfoRequest *a1);
    void CreateCutscene(btlBossEventPackage *pPackage);
};
} }
SIZE_ASSERT(btl::boss::LAST0, 104);
OFFSET_ASSERT(btl::boss::LAST0, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::LAST0, m_unk28, 40);
OFFSET_ASSERT(btl::boss::LAST0, m_pNode, 64);
OFFSET_ASSERT(btl::boss::LAST0, m_pLink, 72);
OFFSET_ASSERT(btl::boss::LAST0, m_pCameraSeq, 80);
OFFSET_ASSERT(btl::boss::LAST0, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::LAST0, m_isEnabled, 92);
OFFSET_ASSERT(btl::boss::LAST0, m_unk5d, 93);
OFFSET_ASSERT(btl::boss::LAST0, m_Offset, 96);
OFFSET_ASSERT(btl::boss::LAST0, m_Index, 100);
OFFSET_ASSERT(btl::boss::LAST0, m_unk66, 102);
OFFSET_ASSERT(btl::boss::LAST0, m_isStarted, 103);

/// Size 0x10.
typedef struct btlBossActRefChainNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossActRefChainNode;
SIZE_ASSERT(btlBossActRefChainNode, 16);
OFFSET_ASSERT(btlBossActRefChainNode, unk0, 0);
OFFSET_ASSERT(btlBossActRefChainNode, unk8, 8);

/// Size 0x8.
typedef struct btlBossActRefChain_tag
{
    btlBossActRefChainNode *unk0; ///< 0x0
} btlBossActRefChain;
SIZE_ASSERT(btlBossActRefChain, 8);
OFFSET_ASSERT(btlBossActRefChain, unk0, 0);

/// Size 0x30.
typedef struct btlBossActRefList_tag
{
    btlBossActRefList *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossActRefNode *pNode; ///< 0x20
    btlBossActRefChain *pListTail; ///< 0x28
} btlBossActRefList;
SIZE_ASSERT(btlBossActRefList, 48);
OFFSET_ASSERT(btlBossActRefList, pNext, 0);
OFFSET_ASSERT(btlBossActRefList, unk8, 8);
OFFSET_ASSERT(btlBossActRefList, pNode, 32);
OFFSET_ASSERT(btlBossActRefList, pListTail, 40);

/// Size 0x10.
typedef struct btlBossActRefNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossActRefNode;
SIZE_ASSERT(btlBossActRefNode, 16);
OFFSET_ASSERT(btlBossActRefNode, pNext, 0);
OFFSET_ASSERT(btlBossActRefNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossActUnitPair_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossUnitPairList *pUnitPairList; ///< 0x18
} btlBossActUnitPair;
SIZE_ASSERT(btlBossActUnitPair, 32);
OFFSET_ASSERT(btlBossActUnitPair, unk0, 0);
OFFSET_ASSERT(btlBossActUnitPair, pUnitPairList, 24);

/// Size 0x28.
typedef struct btlBossCutsceneActionList_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneActionNode *pNode; ///< 0x20
} btlBossCutsceneActionList;
SIZE_ASSERT(btlBossCutsceneActionList, 40);
OFFSET_ASSERT(btlBossCutsceneActionList, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneActionList, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneActionList, pNode, 32);

/// Size 0x10.
typedef struct btlBossCutsceneActionNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossCutsceneActionNode;
SIZE_ASSERT(btlBossCutsceneActionNode, 16);
OFFSET_ASSERT(btlBossCutsceneActionNode, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneActionNode, pPrev, 8);

/// Size 0x138.
typedef struct btlBossEventPackage_tag
{
    u8 unk0[12]; ///< 0x0
    s32 actionId; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCutsceneActionList *pActionList; ///< 0x130
} btlBossEventPackage;
SIZE_ASSERT(btlBossEventPackage, 312);
OFFSET_ASSERT(btlBossEventPackage, unk0, 0);
OFFSET_ASSERT(btlBossEventPackage, actionId, 12);
OFFSET_ASSERT(btlBossEventPackage, unk10, 16);
OFFSET_ASSERT(btlBossEventPackage, pActionList, 304);

/// Size 0x30.
typedef struct btlBossInfoListHead_tag
{
    btl::InfoSupport *pInfo; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossInfoListNode *pNode; ///< 0x28
} btlBossInfoListHead;
SIZE_ASSERT(btlBossInfoListHead, 48);
OFFSET_ASSERT(btlBossInfoListHead, pInfo, 0);
OFFSET_ASSERT(btlBossInfoListHead, unk8, 8);
OFFSET_ASSERT(btlBossInfoListHead, pNode, 40);

/// Size 0x10.
typedef struct btlBossInfoListNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossInfoListNode;
SIZE_ASSERT(btlBossInfoListNode, 16);
OFFSET_ASSERT(btlBossInfoListNode, pNext, 0);
OFFSET_ASSERT(btlBossInfoListNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossInfoRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossInfoListHead *pInfoList; ///< 0x18
} btlBossInfoRequest;
SIZE_ASSERT(btlBossInfoRequest, 32);
OFFSET_ASSERT(btlBossInfoRequest, unk0, 0);
OFFSET_ASSERT(btlBossInfoRequest, pInfoList, 24);

/// Size 0x18.
typedef struct btlBossLast0Bounds_tag
{
    s64 boundsMin; ///< 0x0
    s64 boundsMax; ///< 0x8
    s64 boundsCenter; ///< 0x10
} btlBossLast0Bounds;
SIZE_ASSERT(btlBossLast0Bounds, 24);
OFFSET_ASSERT(btlBossLast0Bounds, boundsMin, 0);
OFFSET_ASSERT(btlBossLast0Bounds, boundsMax, 8);
OFFSET_ASSERT(btlBossLast0Bounds, boundsCenter, 16);

/// Size 0x118.
typedef struct btlBossLast0CameraPackage_tag
{
    u8 unk0[16]; ///< 0x0
    btlSmartPtrLink up; ///< 0x10
    void *pSeq; ///< 0x20
    void *pCamera; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[76]; ///< 0x34
    btlSmartPtrLink eye; ///< 0x80
    s64 pLink; ///< 0x90
    s64 pOwner; ///< 0x98
    btlSmartPtrLink target; ///< 0xA0
    s64 pLinkPrev; ///< 0xB0
    s64 pLinkOwner; ///< 0xB8
    u8 unkc0[24]; ///< 0xC0
    s32 num; ///< 0xD8
    s32 scale; ///< 0xDC
    u8 unke0[48]; ///< 0xE0
    s64 pUpdatePair; ///< 0x110
} btlBossLast0CameraPackage;
SIZE_ASSERT(btlBossLast0CameraPackage, 280);
OFFSET_ASSERT(btlBossLast0CameraPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0CameraPackage, up, 16);
OFFSET_ASSERT(btlBossLast0CameraPackage, pSeq, 32);
OFFSET_ASSERT(btlBossLast0CameraPackage, pCamera, 40);
OFFSET_ASSERT(btlBossLast0CameraPackage, mode, 48);
OFFSET_ASSERT(btlBossLast0CameraPackage, unk34, 52);
OFFSET_ASSERT(btlBossLast0CameraPackage, eye, 128);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLink, 144);
OFFSET_ASSERT(btlBossLast0CameraPackage, pOwner, 152);
OFFSET_ASSERT(btlBossLast0CameraPackage, target, 160);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLinkPrev, 176);
OFFSET_ASSERT(btlBossLast0CameraPackage, pLinkOwner, 184);
OFFSET_ASSERT(btlBossLast0CameraPackage, unkc0, 192);
OFFSET_ASSERT(btlBossLast0CameraPackage, num, 216);
OFFSET_ASSERT(btlBossLast0CameraPackage, scale, 220);
OFFSET_ASSERT(btlBossLast0CameraPackage, unke0, 224);
OFFSET_ASSERT(btlBossLast0CameraPackage, pUpdatePair, 272);

/// Size 0x78.
typedef struct btlBossLast0ChangeAnimActionData_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossLast0ChangeAnimActionLink *pLink; ///< 0x28
    btlSmartPointerNode *pSmartNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossLast0ChangeAnimActionTarget *pTarget; ///< 0x50
    btlBossLast1DeadUnit *pUnit; ///< 0x58
    u8 unk60[16]; ///< 0x60
    btlBossLastChangeAnimData *unk70; ///< 0x70
} btlBossLast0ChangeAnimActionData;
SIZE_ASSERT(btlBossLast0ChangeAnimActionData, 120);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pLink, 40);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pSmartNode, 48);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk38, 56);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pTarget, 80);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, pUnit, 88);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk60, 96);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionData, unk70, 112);

/// Size 0x10.
typedef struct btlBossLast0ChangeAnimActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ChangeAnimActionLink;
SIZE_ASSERT(btlBossLast0ChangeAnimActionLink, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionLink, unk8, 8);

/// Size 0x10.
typedef struct btlBossLast0ChangeAnimActionTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ChangeAnimActionTarget;
SIZE_ASSERT(btlBossLast0ChangeAnimActionTarget, 16);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimActionTarget, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0ChangeAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0ChangeAnimActionData *pData; ///< 0x18
} btlBossLast0ChangeAnimAction;
SIZE_ASSERT(btlBossLast0ChangeAnimAction, 32);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0ChangeAnimAction, pData, 24);

/// Size 0x1D4.
typedef struct PACKED btlBossLast0DispatchAction_tag
{
    u8 unk0[24]; ///< 0x0
    gfw::SmartPointerBase listHead; ///< 0x18
    u8 unk30[48]; ///< 0x30
    gfw::SmartPointerBase pendingHead; ///< 0x60
    u8 unk78[346]; ///< 0x78
    s16 count; ///< 0x1D2
} btlBossLast0DispatchAction;
SIZE_ASSERT(btlBossLast0DispatchAction, 468);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0DispatchAction, listHead, 24);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk30, 48);
OFFSET_ASSERT(btlBossLast0DispatchAction, pendingHead, 96);
OFFSET_ASSERT(btlBossLast0DispatchAction, unk78, 120);
OFFSET_ASSERT(btlBossLast0DispatchAction, count, 466);

/// Size 0x280.
typedef struct btlBossLast0InitPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossLast0InitPackage;
SIZE_ASSERT(btlBossLast0InitPackage, 640);
OFFSET_ASSERT(btlBossLast0InitPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0InitPackage, encountType, 636);

/// Size 0x30.
typedef struct btlBossLast0IsChangeAnimActionData_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast0IsChangeAnimActionLink *pLink; ///< 0x28
} btlBossLast0IsChangeAnimActionData;
SIZE_ASSERT(btlBossLast0IsChangeAnimActionData, 48);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, pSmartNode, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, unk8, 8);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast0IsChangeAnimActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0IsChangeAnimActionLink;
SIZE_ASSERT(btlBossLast0IsChangeAnimActionLink, 16);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0IsChangeAnimAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0IsChangeAnimActionData *pData; ///< 0x18
} btlBossLast0IsChangeAnimAction;
SIZE_ASSERT(btlBossLast0IsChangeAnimAction, 32);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0IsChangeAnimAction, pData, 24);

/// Size 0x18.
typedef struct btlBossLast0PhaseOrderAction_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pNext; ///< 0x10
} btlBossLast0PhaseOrderAction;
SIZE_ASSERT(btlBossLast0PhaseOrderAction, 24);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, pVtbl, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, unk8, 8);
OFFSET_ASSERT(btlBossLast0PhaseOrderAction, pNext, 16);

/// Size 0x10.
typedef struct btlBossLast0PhaseOrderLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast0PhaseOrderLink;
SIZE_ASSERT(btlBossLast0PhaseOrderLink, 16);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhaseOrderLink, pNext, 8);

/// Size 0x280.
typedef struct btlBossLast0PhasePackage_tag
{
    u8 unk0[120]; ///< 0x0
    btlBossLast0PhaseOrderLink *pOrderLink; ///< 0x78
    btlBossLast0PhaseOrderAction *pOrderAction; ///< 0x80
    u8 unk88[500]; ///< 0x88
    s32 encountType; ///< 0x27C
} btlBossLast0PhasePackage;
SIZE_ASSERT(btlBossLast0PhasePackage, 640);
OFFSET_ASSERT(btlBossLast0PhasePackage, unk0, 0);
OFFSET_ASSERT(btlBossLast0PhasePackage, pOrderLink, 120);
OFFSET_ASSERT(btlBossLast0PhasePackage, pOrderAction, 128);
OFFSET_ASSERT(btlBossLast0PhasePackage, unk88, 136);
OFFSET_ASSERT(btlBossLast0PhasePackage, encountType, 636);

/// Size 0x30.
typedef struct btlBossLast0ShotTimingActionData_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast0ShotTimingActionLink *pLink; ///< 0x28
} btlBossLast0ShotTimingActionData;
SIZE_ASSERT(btlBossLast0ShotTimingActionData, 48);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, pSmartNode, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, unk8, 8);
OFFSET_ASSERT(btlBossLast0ShotTimingActionData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast0ShotTimingActionLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast0ShotTimingActionLink;
SIZE_ASSERT(btlBossLast0ShotTimingActionLink, 16);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingActionLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast0ShotTimingAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast0ShotTimingActionData *pData; ///< 0x18
} btlBossLast0ShotTimingAction;
SIZE_ASSERT(btlBossLast0ShotTimingAction, 32);
OFFSET_ASSERT(btlBossLast0ShotTimingAction, unk0, 0);
OFFSET_ASSERT(btlBossLast0ShotTimingAction, pData, 24);

/// Size 0x10.
typedef struct btlBossLast0TargetQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast0TargetQueryLink;
SIZE_ASSERT(btlBossLast0TargetQueryLink, 16);
OFFSET_ASSERT(btlBossLast0TargetQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQueryLink, pNext, 8);

/// Size 0xB8.
typedef struct btlBossLast0TargetQuery_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossLast0TargetQueryLink *pLink; ///< 0x28
    s64 pModel; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 count; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossLast0TargetQuery;
SIZE_ASSERT(btlBossLast0TargetQuery, 184);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetQuery, pUnit, 8);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk10, 16);
OFFSET_ASSERT(btlBossLast0TargetQuery, pLink, 40);
OFFSET_ASSERT(btlBossLast0TargetQuery, pModel, 48);
OFFSET_ASSERT(btlBossLast0TargetQuery, unk38, 56);
OFFSET_ASSERT(btlBossLast0TargetQuery, count, 176);

/// Size 0x28.
typedef struct btlBossLast0TargetSphere_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 radius; ///< 0x20
    f32 innerRadius; ///< 0x24
} btlBossLast0TargetSphere;
SIZE_ASSERT(btlBossLast0TargetSphere, 40);
OFFSET_ASSERT(btlBossLast0TargetSphere, unk0, 0);
OFFSET_ASSERT(btlBossLast0TargetSphere, posX, 16);
OFFSET_ASSERT(btlBossLast0TargetSphere, posY, 20);
OFFSET_ASSERT(btlBossLast0TargetSphere, posZ, 24);
OFFSET_ASSERT(btlBossLast0TargetSphere, unk1c, 28);
OFFSET_ASSERT(btlBossLast0TargetSphere, radius, 32);
OFFSET_ASSERT(btlBossLast0TargetSphere, innerRadius, 36);

/// Size 0x48.
typedef struct btlBossLast1DeadUnit_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 pNodeList; ///< 0x40
} btlBossLast1DeadUnit;
SIZE_ASSERT(btlBossLast1DeadUnit, 72);
OFFSET_ASSERT(btlBossLast1DeadUnit, pVtbl, 0);
OFFSET_ASSERT(btlBossLast1DeadUnit, unk8, 8);
OFFSET_ASSERT(btlBossLast1DeadUnit, pNodeList, 64);

/// Size 0x28.
typedef struct btlBossLastAffectPackage_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnitRef; ///< 0x18
    s64 pUnit; ///< 0x20
} btlBossLastAffectPackage;
SIZE_ASSERT(btlBossLastAffectPackage, 40);
OFFSET_ASSERT(btlBossLastAffectPackage, unk0, 0);
OFFSET_ASSERT(btlBossLastAffectPackage, pUnitRef, 24);
OFFSET_ASSERT(btlBossLastAffectPackage, pUnit, 32);

/// Size 0x10.
typedef struct btlBossLastChangeAnimData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLastChangeAnimData;
SIZE_ASSERT(btlBossLastChangeAnimData, 16);
OFFSET_ASSERT(btlBossLastChangeAnimData, unk0, 0);
OFFSET_ASSERT(btlBossLastChangeAnimData, unk8, 8);

/// Size 0x280.
typedef struct btlBossSkillPackage_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossActRefList *pActRefList; ///< 0x110
    u8 unk118[356]; ///< 0x118
    s32 bossId; ///< 0x27C
} btlBossSkillPackage;
SIZE_ASSERT(btlBossSkillPackage, 640);
OFFSET_ASSERT(btlBossSkillPackage, unk0, 0);
OFFSET_ASSERT(btlBossSkillPackage, pActRefList, 272);
OFFSET_ASSERT(btlBossSkillPackage, unk118, 280);
OFFSET_ASSERT(btlBossSkillPackage, bossId, 636);

/// Size 0x30.
typedef struct btlBossUnitPairList_tag
{
    btlSmartPointerNode *pHead; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossUnitPairNode *pNode; ///< 0x28
} btlBossUnitPairList;
SIZE_ASSERT(btlBossUnitPairList, 48);
OFFSET_ASSERT(btlBossUnitPairList, pHead, 0);
OFFSET_ASSERT(btlBossUnitPairList, unk8, 8);
OFFSET_ASSERT(btlBossUnitPairList, pNode, 40);

/// Size 0x10.
typedef struct btlBossUnitPairNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossUnitPairNode;
SIZE_ASSERT(btlBossUnitPairNode, 16);
OFFSET_ASSERT(btlBossUnitPairNode, pNext, 0);
OFFSET_ASSERT(btlBossUnitPairNode, pPrev, 8);

/// Size 0x58.
typedef struct btlClass18D1210Object_tag
{
    s64 pVtbl; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pAllocator; ///< 0x10
    s64 pAllocNode; ///< 0x18
    s64 pNext; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pBody; ///< 0x38
    s64 pPool; ///< 0x40
    s64 pPoolNode; ///< 0x48
    s64 pLink; ///< 0x50
} btlClass18D1210Object;
SIZE_ASSERT(btlClass18D1210Object, 88);
OFFSET_ASSERT(btlClass18D1210Object, pVtbl, 0);
OFFSET_ASSERT(btlClass18D1210Object, pHead, 8);
OFFSET_ASSERT(btlClass18D1210Object, pAllocator, 16);
OFFSET_ASSERT(btlClass18D1210Object, pAllocNode, 24);
OFFSET_ASSERT(btlClass18D1210Object, pNext, 32);
OFFSET_ASSERT(btlClass18D1210Object, unk28, 40);
OFFSET_ASSERT(btlClass18D1210Object, pBody, 56);
OFFSET_ASSERT(btlClass18D1210Object, pPool, 64);
OFFSET_ASSERT(btlClass18D1210Object, pPoolNode, 72);
OFFSET_ASSERT(btlClass18D1210Object, pLink, 80);

/// Size 0x440.
struct datIsEnemy_ret_t
{
    datIsEnemy_ret_t_0_t *pHandler; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[16]; ///< 0x10
    datIsEnemy_ret_t_20_t *unk20; ///< 0x20
    datIsEnemy_ret_t_28_t *unk28; ///< 0x28
    u8 unk30[16]; ///< 0x30
    btlSmartPtrLink *pLink; ///< 0x40
    datIsEnemy_ret_t *pNext; ///< 0x48
    u8 unk50[108]; ///< 0x50
    s32 timer; ///< 0xBC
    u8 unkc0[32]; ///< 0xC0
    s32 rangeMax; ///< 0xE0
    u8 unke4[32]; ///< 0xE4
    s32 mode; ///< 0x104
    s64 vecA; ///< 0x108
    s64 vecB; ///< 0x110
    u8 unk118[16]; ///< 0x118
    s32 speed; ///< 0x128
    u8 unk12c[12]; ///< 0x12C
    s32 limit; ///< 0x138
    u8 unk13c[16]; ///< 0x13C
    s32 height; ///< 0x14C
    u8 unk150[12]; ///< 0x150
    s32 extent; ///< 0x15C
    s64 isReady; ///< 0x160
    s64 ratio; ///< 0x168
    s32 posX; ///< 0x170
    s32 posY; ///< 0x174
    s64 lastVec; ///< 0x178
    s32 prevX; ///< 0x180
    s32 prevY; ///< 0x184
    s64 prevVec; ///< 0x188
    s64 lerpFrom; ///< 0x190
    s32 startT; ///< 0x198
    s32 duration; ///< 0x19C
    s64 lastHit; ///< 0x1A0
    s64 lastCheck; ///< 0x1A8
    s64 lerpTo; ///< 0x1B0
    s32 distMax; ///< 0x1B8
    s32 elapsed; ///< 0x1BC
    s64 isEnabled; ///< 0x1C0
    s32 scaleRate; ///< 0x1C8
    s32 isDone; ///< 0x1CC
    s32 pivotX; ///< 0x1D0
    s32 pivotY; ///< 0x1D4
    s32 pivotDist; ///< 0x1D8
    s32 angle; ///< 0x1DC
    s32 pivotLen; ///< 0x1E0
    u8 unk1e4[8]; ///< 0x1E4
    f32 field_1ec; ///< 0x1EC
    f32 field_1f0; ///< 0x1F0
    s32 aimX; ///< 0x1F4
    s32 aimY; ///< 0x1F8
    s32 aimDepth; ///< 0x1FC
    s32 aimHold; ///< 0x200
    s32 aimDist; ///< 0x204
    u8 unk208[100]; ///< 0x208
    s32 radius; ///< 0x26C
    u8 unk270[32]; ///< 0x270
    s32 bodyH; ///< 0x290
    u8 unk294[32]; ///< 0x294
    s32 isHit; ///< 0x2B4
    u8 unk2b8[32]; ///< 0x2B8
    s32 reach; ///< 0x2D8
    u8 unk2dc[32]; ///< 0x2DC
    s32 range; ///< 0x2FC
    u8 unk300[32]; ///< 0x300
    s32 isSpawn; ///< 0x320
    u8 unk324[32]; ///< 0x324
    s32 offsetX; ///< 0x344
    u8 unk348[32]; ///< 0x348
    s32 offsetY; ///< 0x368
    u8 unk36c[32]; ///< 0x36C
    s32 offsetZ; ///< 0x38C
    u8 unk390[168]; ///< 0x390
    datIsEnemy_ret_t_438_t *unk438; ///< 0x438
};
SIZE_ASSERT(datIsEnemy_ret_t, 1088);
OFFSET_ASSERT(datIsEnemy_ret_t, pHandler, 0);
OFFSET_ASSERT(datIsEnemy_ret_t, pUnit, 8);
OFFSET_ASSERT(datIsEnemy_ret_t, unk10, 16);
OFFSET_ASSERT(datIsEnemy_ret_t, unk20, 32);
OFFSET_ASSERT(datIsEnemy_ret_t, unk28, 40);
OFFSET_ASSERT(datIsEnemy_ret_t, unk30, 48);
OFFSET_ASSERT(datIsEnemy_ret_t, pLink, 64);
OFFSET_ASSERT(datIsEnemy_ret_t, pNext, 72);
OFFSET_ASSERT(datIsEnemy_ret_t, unk50, 80);
OFFSET_ASSERT(datIsEnemy_ret_t, timer, 188);
OFFSET_ASSERT(datIsEnemy_ret_t, unkc0, 192);
OFFSET_ASSERT(datIsEnemy_ret_t, rangeMax, 224);
OFFSET_ASSERT(datIsEnemy_ret_t, unke4, 228);
OFFSET_ASSERT(datIsEnemy_ret_t, mode, 260);
OFFSET_ASSERT(datIsEnemy_ret_t, vecA, 264);
OFFSET_ASSERT(datIsEnemy_ret_t, vecB, 272);
OFFSET_ASSERT(datIsEnemy_ret_t, unk118, 280);
OFFSET_ASSERT(datIsEnemy_ret_t, speed, 296);
OFFSET_ASSERT(datIsEnemy_ret_t, unk12c, 300);
OFFSET_ASSERT(datIsEnemy_ret_t, limit, 312);
OFFSET_ASSERT(datIsEnemy_ret_t, unk13c, 316);
OFFSET_ASSERT(datIsEnemy_ret_t, height, 332);
OFFSET_ASSERT(datIsEnemy_ret_t, unk150, 336);
OFFSET_ASSERT(datIsEnemy_ret_t, extent, 348);
OFFSET_ASSERT(datIsEnemy_ret_t, isReady, 352);
OFFSET_ASSERT(datIsEnemy_ret_t, ratio, 360);
OFFSET_ASSERT(datIsEnemy_ret_t, posX, 368);
OFFSET_ASSERT(datIsEnemy_ret_t, posY, 372);
OFFSET_ASSERT(datIsEnemy_ret_t, lastVec, 376);
OFFSET_ASSERT(datIsEnemy_ret_t, prevX, 384);
OFFSET_ASSERT(datIsEnemy_ret_t, prevY, 388);
OFFSET_ASSERT(datIsEnemy_ret_t, prevVec, 392);
OFFSET_ASSERT(datIsEnemy_ret_t, lerpFrom, 400);
OFFSET_ASSERT(datIsEnemy_ret_t, startT, 408);
OFFSET_ASSERT(datIsEnemy_ret_t, duration, 412);
OFFSET_ASSERT(datIsEnemy_ret_t, lastHit, 416);
OFFSET_ASSERT(datIsEnemy_ret_t, lastCheck, 424);
OFFSET_ASSERT(datIsEnemy_ret_t, lerpTo, 432);
OFFSET_ASSERT(datIsEnemy_ret_t, distMax, 440);
OFFSET_ASSERT(datIsEnemy_ret_t, elapsed, 444);
OFFSET_ASSERT(datIsEnemy_ret_t, isEnabled, 448);
OFFSET_ASSERT(datIsEnemy_ret_t, scaleRate, 456);
OFFSET_ASSERT(datIsEnemy_ret_t, isDone, 460);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotX, 464);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotY, 468);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotDist, 472);
OFFSET_ASSERT(datIsEnemy_ret_t, angle, 476);
OFFSET_ASSERT(datIsEnemy_ret_t, pivotLen, 480);
OFFSET_ASSERT(datIsEnemy_ret_t, unk1e4, 484);
OFFSET_ASSERT(datIsEnemy_ret_t, field_1ec, 492);
OFFSET_ASSERT(datIsEnemy_ret_t, field_1f0, 496);
OFFSET_ASSERT(datIsEnemy_ret_t, aimX, 500);
OFFSET_ASSERT(datIsEnemy_ret_t, aimY, 504);
OFFSET_ASSERT(datIsEnemy_ret_t, aimDepth, 508);
OFFSET_ASSERT(datIsEnemy_ret_t, aimHold, 512);
OFFSET_ASSERT(datIsEnemy_ret_t, aimDist, 516);
OFFSET_ASSERT(datIsEnemy_ret_t, unk208, 520);
OFFSET_ASSERT(datIsEnemy_ret_t, radius, 620);
OFFSET_ASSERT(datIsEnemy_ret_t, unk270, 624);
OFFSET_ASSERT(datIsEnemy_ret_t, bodyH, 656);
OFFSET_ASSERT(datIsEnemy_ret_t, unk294, 660);
OFFSET_ASSERT(datIsEnemy_ret_t, isHit, 692);
OFFSET_ASSERT(datIsEnemy_ret_t, unk2b8, 696);
OFFSET_ASSERT(datIsEnemy_ret_t, reach, 728);
OFFSET_ASSERT(datIsEnemy_ret_t, unk2dc, 732);
OFFSET_ASSERT(datIsEnemy_ret_t, range, 764);
OFFSET_ASSERT(datIsEnemy_ret_t, unk300, 768);
OFFSET_ASSERT(datIsEnemy_ret_t, isSpawn, 800);
OFFSET_ASSERT(datIsEnemy_ret_t, unk324, 804);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetX, 836);
OFFSET_ASSERT(datIsEnemy_ret_t, unk348, 840);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetY, 872);
OFFSET_ASSERT(datIsEnemy_ret_t, unk36c, 876);
OFFSET_ASSERT(datIsEnemy_ret_t, offsetZ, 908);
OFFSET_ASSERT(datIsEnemy_ret_t, unk390, 912);
OFFSET_ASSERT(datIsEnemy_ret_t, unk438, 1080);

/// Size 0x10.
struct datIsEnemy_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_0_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_0_t, pVtbl, 8);

/// Size 0x10.
struct datIsEnemy_ret_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_20_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_20_t, unk8, 8);

/// Size 0x8.
struct datIsEnemy_ret_t_28_t
{
    datIsEnemy_ret_t_28_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t, 8);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t, unk0, 0);

/// Size 0x80.
struct datIsEnemy_ret_t_28_t_0_t
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
};
SIZE_ASSERT(datIsEnemy_ret_t_28_t_0_t, 128);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_28_t_0_t, unk78, 120);

/// Size 0x10.
struct datIsEnemy_ret_t_438_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(datIsEnemy_ret_t_438_t, 16);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk0, 0);
OFFSET_ASSERT(datIsEnemy_ret_t_438_t, unk8, 8);

extern "C" {
extern f32 btlBossLast0SkillShotTimings[4] HIDDEN;
extern const char *btlBossLast0VtblRef HIDDEN;
}
