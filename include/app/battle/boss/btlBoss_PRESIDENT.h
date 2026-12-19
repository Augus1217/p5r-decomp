#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_Chara.h"

namespace btl { 
/// Size 0x40.
struct FormationData
{
    s16 m_Genus; ///< 0x0
    u8 m_unk2[2]; ///< 0x2
    s32 m_ID; ///< 0x4
    u8 m_unk8[8]; ///< 0x8
    gfw::Point3 m_Position; ///< 0x10
    gfw::Quat m_Rotate; ///< 0x20
    f32 m_Scale; ///< 0x30
    f32 m_Radius; ///< 0x34
    f32 m_Top; ///< 0x38
    s32 m_Slot; ///< 0x3C
};
}
SIZE_ASSERT(btl::FormationData, 64);
OFFSET_ASSERT(btl::FormationData, m_Genus, 0);
OFFSET_ASSERT(btl::FormationData, m_unk2, 2);
OFFSET_ASSERT(btl::FormationData, m_ID, 4);
OFFSET_ASSERT(btl::FormationData, m_unk8, 8);
OFFSET_ASSERT(btl::FormationData, m_Position, 16);
OFFSET_ASSERT(btl::FormationData, m_Rotate, 32);
OFFSET_ASSERT(btl::FormationData, m_Scale, 48);
OFFSET_ASSERT(btl::FormationData, m_Radius, 52);
OFFSET_ASSERT(btl::FormationData, m_Top, 56);
OFFSET_ASSERT(btl::FormationData, m_Slot, 60);

namespace btl { namespace boss { 
/// Size 0x88.
class PRESIDENT : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    s64 m_unk28; ///< 0x28
    s32 m_unk30; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    u8 m_unk58[4]; ///< 0x58
    s32 m_Step; ///< 0x5C
    s64 m_pTimer; ///< 0x60
    u8 m_IsSetup; ///< 0x68
    s8 m_IsRequested; ///< 0x69
    s8 m_Count; ///< 0x6A
    u8 m_unk6b[1]; ///< 0x6B
    s32 m_State; ///< 0x6C
    u8 m_IsReady; ///< 0x70
    u8 m_unk71[3]; ///< 0x71
    u8 pad_74[4]; ///< 0x74
    s64 m_unk74; ///< 0x78
    u8 m_unk7c[4]; ///< 0x80

    virtual ~PRESIDENT();
    virtual void Initialize(btl::Package *a0);
    virtual void ResetPhase(btlBossPresidentInitCtx *a0);
    virtual void PhaseUpdate(btl::Package *a0);
    virtual s64 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, u16 a4);
    virtual s64 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual bool GetBossFlag();
    virtual void Update(btl::Package *a0, f32 a1);
    void ActionPrepare(s64 a0, btlBossPresidentSetupState *a1);
    s64 SortOrder(s64 a0, s64 a1);
    virtual void PhaseBeginning(btl::Package *a0);
    virtual s64 ActionStandby(btl::Package *a0, btl::Action *a1);
    void ActionAIStart();
    void IsReady();
    void Update(s64 a0, btlBossPresidentTurnFrame *a1);
    void ActionEndTurn(btlBossPresidentMergeCtx *a0, btlBossPresidentUnitState *a1);
    s64 TryActionEndTurn(btl::Package *a0, btlBossPresidentUnitState *a1);
    virtual s32 SortOrder(btl::Package *a0);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, u16 skillID);
    virtual s32 Summon(btl::Package *pPackage, btl::AI *pAI);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    virtual void GetFormationData(btl::FormationData &a0, btl::Package *a1, s16 a2, u16 a3);
    s64 GetEnemyScale(btlBossPresidentCameraCtx *out, btlBossPresidentCameraTarget *target);
    void Update(s64 a0, s64 a1, btlBossPresidentHitArgA *a2, btlBossPresidentHitArgB *a3, s32 a4);
    s64 PlayInfoSupportCommand(btl::Package *a0, btlBossPresidentStartParam *a1);
    void CreateCutscene(btlBossPresidentEndCtx *a0);
    s64 GetEnemyId(btlBossPresidentQueryCtx *a0);
    void SetState(btlBossPresidentNotifyCtx *a0);
    void GetFlag();
};
} }
SIZE_ASSERT(btl::boss::PRESIDENT, 136);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk28, 40);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk30, 48);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk34, 52);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk38, 56);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk40, 64);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk48, 72);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk50, 80);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk58, 88);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_Step, 92);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_pTimer, 96);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_IsSetup, 104);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_IsRequested, 105);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_Count, 106);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk6b, 107);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_State, 108);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_IsReady, 112);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk71, 113);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk74, 120);
OFFSET_ASSERT(btl::boss::PRESIDENT, m_unk7c, 128);

/// Size 0x10.
typedef struct btlBossPresidentListNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pValue; ///< 0x8
} btlBossPresidentListNode;
SIZE_ASSERT(btlBossPresidentListNode, 16);
OFFSET_ASSERT(btlBossPresidentListNode, pNext, 0);
OFFSET_ASSERT(btlBossPresidentListNode, pValue, 8);

/// Size 0x128.
typedef struct btlBossPresidentCameraCtrl_tag
{
    u8 unk0[48]; ///< 0x0
    s32 mode; ///< 0x30
    u8 unk34[76]; ///< 0x34
    btlBossPresidentListNode listNode; ///< 0x80
    s64 pList; ///< 0x90
    s64 pCamera; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 pNodeLink; ///< 0xB0
    s64 pNodeOwner; ///< 0xB8
    u8 unkc0[80]; ///< 0xC0
    s64 pHead; ///< 0x110
    u8 unk118[8]; ///< 0x118
    s32 active; ///< 0x120
    u8 unk124[4]; ///< 0x124
} btlBossPresidentCameraCtrl;
SIZE_ASSERT(btlBossPresidentCameraCtrl, 296);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, mode, 48);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unk34, 52);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, listNode, 128);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, pList, 144);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, pCamera, 152);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unka0, 160);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, pNodeLink, 176);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, pNodeOwner, 184);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unkc0, 192);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, pHead, 272);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unk118, 280);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, active, 288);
OFFSET_ASSERT(btlBossPresidentCameraCtrl, unk124, 292);

/// Size 0x28.
typedef struct btlBossPresidentCameraCtx_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 scaleX; ///< 0x20
    f32 scaleY; ///< 0x24
} btlBossPresidentCameraCtx;
SIZE_ASSERT(btlBossPresidentCameraCtx, 40);
OFFSET_ASSERT(btlBossPresidentCameraCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraCtx, posX, 16);
OFFSET_ASSERT(btlBossPresidentCameraCtx, posY, 20);
OFFSET_ASSERT(btlBossPresidentCameraCtx, posZ, 24);
OFFSET_ASSERT(btlBossPresidentCameraCtx, unk1c, 28);
OFFSET_ASSERT(btlBossPresidentCameraCtx, scaleX, 32);
OFFSET_ASSERT(btlBossPresidentCameraCtx, scaleY, 36);

/// Size 0x10.
struct btlBossPresidentCameraLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentCameraLink_t, 16);
OFFSET_ASSERT(btlBossPresidentCameraLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraLink_t, pNext, 8);

/// Size 0x340.
typedef struct btlBossPresidentCameraPackage_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPresidentListNode listNode; ///< 0x28
    s64 pTargetLink; ///< 0x38
    s64 pMatrix; ///< 0x40
    u8 unk48[144]; ///< 0x48
    s64 pPtrLink; ///< 0xD8
    s64 pDeferredLink; ///< 0xE0
    u8 unke8[72]; ///< 0xE8
    s64 pCameraState; ///< 0x130
    u8 unk138[504]; ///< 0x138
    s64 pListState; ///< 0x330
    s64 pCamera; ///< 0x338
} btlBossPresidentCameraPackage;
SIZE_ASSERT(btlBossPresidentCameraPackage, 832);
OFFSET_ASSERT(btlBossPresidentCameraPackage, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraPackage, listNode, 40);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pTargetLink, 56);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pMatrix, 64);
OFFSET_ASSERT(btlBossPresidentCameraPackage, unk48, 72);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pPtrLink, 216);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pDeferredLink, 224);
OFFSET_ASSERT(btlBossPresidentCameraPackage, unke8, 232);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pCameraState, 304);
OFFSET_ASSERT(btlBossPresidentCameraPackage, unk138, 312);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pListState, 816);
OFFSET_ASSERT(btlBossPresidentCameraPackage, pCamera, 824);

/// Size 0xB8.
typedef struct btlBossPresidentCameraTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossPresidentCameraLink_t *pLink; ///< 0x28
    s64 pWork; ///< 0x30
    u8 unk38[120]; ///< 0x38
    s32 order; ///< 0xB0
    u8 pad_b4[4]; ///< 0xB4
} btlBossPresidentCameraTarget;
SIZE_ASSERT(btlBossPresidentCameraTarget, 184);
OFFSET_ASSERT(btlBossPresidentCameraTarget, unk0, 0);
OFFSET_ASSERT(btlBossPresidentCameraTarget, pUnit, 8);
OFFSET_ASSERT(btlBossPresidentCameraTarget, unk10, 16);
OFFSET_ASSERT(btlBossPresidentCameraTarget, pLink, 40);
OFFSET_ASSERT(btlBossPresidentCameraTarget, pWork, 48);
OFFSET_ASSERT(btlBossPresidentCameraTarget, unk38, 56);
OFFSET_ASSERT(btlBossPresidentCameraTarget, order, 176);

/// Size 0x68.
typedef struct btlBossPresidentDtorState_tag
{
    s64 vtbl; ///< 0x0
    s64 pNext; ///< 0x8
    s64 pMerge; ///< 0x10
    s64 pTurn; ///< 0x18
    s64 pDestroyable; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pVtbl; ///< 0x38
    s64 pMergeTail; ///< 0x40
    s64 pTurnTail; ///< 0x48
    s64 pDestroyTarget; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pending; ///< 0x60
} btlBossPresidentDtorState;
SIZE_ASSERT(btlBossPresidentDtorState, 104);
OFFSET_ASSERT(btlBossPresidentDtorState, vtbl, 0);
OFFSET_ASSERT(btlBossPresidentDtorState, pNext, 8);
OFFSET_ASSERT(btlBossPresidentDtorState, pMerge, 16);
OFFSET_ASSERT(btlBossPresidentDtorState, pTurn, 24);
OFFSET_ASSERT(btlBossPresidentDtorState, pDestroyable, 32);
OFFSET_ASSERT(btlBossPresidentDtorState, unk28, 40);
OFFSET_ASSERT(btlBossPresidentDtorState, pVtbl, 56);
OFFSET_ASSERT(btlBossPresidentDtorState, pMergeTail, 64);
OFFSET_ASSERT(btlBossPresidentDtorState, pTurnTail, 72);
OFFSET_ASSERT(btlBossPresidentDtorState, pDestroyTarget, 80);
OFFSET_ASSERT(btlBossPresidentDtorState, unk58, 88);
OFFSET_ASSERT(btlBossPresidentDtorState, pending, 96);

/// Size 0x138.
typedef struct btlBossPresidentEndCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPresidentEndWork_t *pWork; ///< 0x130
} btlBossPresidentEndCtx;
SIZE_ASSERT(btlBossPresidentEndCtx, 312);
OFFSET_ASSERT(btlBossPresidentEndCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentEndCtx, pWork, 304);

/// Size 0x10.
struct btlBossPresidentEndWorkLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentEndWorkLink_t, 16);
OFFSET_ASSERT(btlBossPresidentEndWorkLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentEndWorkLink_t, unk8, 8);

/// Size 0x28.
struct btlBossPresidentEndWork_t
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossPresidentEndWorkLink_t *pLink; ///< 0x20
};
SIZE_ASSERT(btlBossPresidentEndWork_t, 40);
OFFSET_ASSERT(btlBossPresidentEndWork_t, pNext, 0);
OFFSET_ASSERT(btlBossPresidentEndWork_t, unk8, 8);
OFFSET_ASSERT(btlBossPresidentEndWork_t, pLink, 32);

/// Size 0x20.
typedef struct btlBossPresidentHitArgA_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossPresidentHitTarget_t *pTarget; ///< 0x18
} btlBossPresidentHitArgA;
SIZE_ASSERT(btlBossPresidentHitArgA, 32);
OFFSET_ASSERT(btlBossPresidentHitArgA, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitArgA, pTarget, 24);

/// Size 0x2B8.
typedef struct btlBossPresidentHitArgB_tag
{
    u8 unk0[680]; ///< 0x0
    s16 index; ///< 0x2A8
    u8 unk2aa[12]; ///< 0x2AA
    u8 state; ///< 0x2B6
    u8 pad_2b7[1]; ///< 0x2B7
} btlBossPresidentHitArgB;
SIZE_ASSERT(btlBossPresidentHitArgB, 696);
OFFSET_ASSERT(btlBossPresidentHitArgB, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitArgB, index, 680);
OFFSET_ASSERT(btlBossPresidentHitArgB, unk2aa, 682);
OFFSET_ASSERT(btlBossPresidentHitArgB, state, 694);

/// Size 0x10.
struct btlBossPresidentHitTargetLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentHitTargetLink_t, 16);
OFFSET_ASSERT(btlBossPresidentHitTargetLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetLink_t, unk8, 8);

/// Size 0x8.
typedef struct btlBossPresidentHitTargetList_tag
{
    btlBossPresidentHitTargetNode *unk0; ///< 0x0
} btlBossPresidentHitTargetList;
SIZE_ASSERT(btlBossPresidentHitTargetList, 8);
OFFSET_ASSERT(btlBossPresidentHitTargetList, unk0, 0);

/// Size 0x18.
typedef struct btlBossPresidentHitTargetNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} btlBossPresidentHitTargetNode;
SIZE_ASSERT(btlBossPresidentHitTargetNode, 24);
OFFSET_ASSERT(btlBossPresidentHitTargetNode, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetNode, unk10, 16);

/// Size 0x10.
typedef struct btlBossPresidentHitTargetParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPresidentHitTargetParam;
SIZE_ASSERT(btlBossPresidentHitTargetParam, 16);
OFFSET_ASSERT(btlBossPresidentHitTargetParam, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTargetParam, unk8, 8);

/// Size 0x80.
struct btlBossPresidentHitTarget_t
{
    u8 unk0[40]; ///< 0x0
    btlBossPresidentHitTargetLink_t *pLink; ///< 0x28
    btlBossPresidentTurnNode *pOwner; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossPresidentHitTargetParam *unk70; ///< 0x70
    btlBossPresidentHitTargetList *unk78; ///< 0x78
};
SIZE_ASSERT(btlBossPresidentHitTarget_t, 128);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, pLink, 40);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, pOwner, 48);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk38, 56);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk70, 112);
OFFSET_ASSERT(btlBossPresidentHitTarget_t, unk78, 120);

/// Size 0x288.
typedef struct btlBossPresidentInitCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pWork; ///< 0x130
    u8 unk138[328]; ///< 0x138
    s32 state; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} btlBossPresidentInitCtx;
SIZE_ASSERT(btlBossPresidentInitCtx, 648);
OFFSET_ASSERT(btlBossPresidentInitCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentInitCtx, pWork, 304);
OFFSET_ASSERT(btlBossPresidentInitCtx, unk138, 312);
OFFSET_ASSERT(btlBossPresidentInitCtx, state, 640);

/// Size 0x1368.
typedef struct btlBossPresidentMergeCtx_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pWork; ///< 0x110
    u8 unk118[568]; ///< 0x118
    s64 pPair; ///< 0x350
    s64 pInfo; ///< 0x358
    u8 unk360[1384]; ///< 0x360
    btl::event::Script *pScript; ///< 0x8C8
    u8 unk8d0[2704]; ///< 0x8D0
    s64 unk1360; ///< 0x1360
} btlBossPresidentMergeCtx;
SIZE_ASSERT(btlBossPresidentMergeCtx, 4968);
OFFSET_ASSERT(btlBossPresidentMergeCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentMergeCtx, pWork, 272);
OFFSET_ASSERT(btlBossPresidentMergeCtx, unk118, 280);
OFFSET_ASSERT(btlBossPresidentMergeCtx, pPair, 848);
OFFSET_ASSERT(btlBossPresidentMergeCtx, pInfo, 856);
OFFSET_ASSERT(btlBossPresidentMergeCtx, unk360, 864);
OFFSET_ASSERT(btlBossPresidentMergeCtx, pScript, 2248);
OFFSET_ASSERT(btlBossPresidentMergeCtx, unk8d0, 2256);
OFFSET_ASSERT(btlBossPresidentMergeCtx, unk1360, 4960);

/// Size 0x138.
typedef struct btlBossPresidentNotifyCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPresidentNotifyEntry *pEntry; ///< 0x130
} btlBossPresidentNotifyCtx;
SIZE_ASSERT(btlBossPresidentNotifyCtx, 312);
OFFSET_ASSERT(btlBossPresidentNotifyCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyCtx, pEntry, 304);

/// Size 0x10.
typedef struct btlBossPresidentNotifyEntryData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPresidentNotifyEntryData;
SIZE_ASSERT(btlBossPresidentNotifyEntryData, 16);
OFFSET_ASSERT(btlBossPresidentNotifyEntryData, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyEntryData, unk8, 8);

/// Size 0x28.
typedef struct btlBossPresidentNotifyEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPresidentNotifyEntryData *unk20; ///< 0x20
} btlBossPresidentNotifyEntry;
SIZE_ASSERT(btlBossPresidentNotifyEntry, 40);
OFFSET_ASSERT(btlBossPresidentNotifyEntry, unk0, 0);
OFFSET_ASSERT(btlBossPresidentNotifyEntry, unk20, 32);

/// Size 0x60.
typedef struct btlBossPresidentPackage_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pHead; ///< 0x40
    s64 pSlot; ///< 0x48
    s64 pTask; ///< 0x50
    s32 flags; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} btlBossPresidentPackage;
SIZE_ASSERT(btlBossPresidentPackage, 96);
OFFSET_ASSERT(btlBossPresidentPackage, unk0, 0);
OFFSET_ASSERT(btlBossPresidentPackage, pHead, 64);
OFFSET_ASSERT(btlBossPresidentPackage, pSlot, 72);
OFFSET_ASSERT(btlBossPresidentPackage, pTask, 80);
OFFSET_ASSERT(btlBossPresidentPackage, flags, 88);
OFFSET_ASSERT(btlBossPresidentPackage, unk5c, 92);

/// Size 0x280.
typedef struct btlBossPresidentQueryCtx_tag
{
    u8 unk0[636]; ///< 0x0
    s32 queryId; ///< 0x27C
} btlBossPresidentQueryCtx;
SIZE_ASSERT(btlBossPresidentQueryCtx, 640);
OFFSET_ASSERT(btlBossPresidentQueryCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentQueryCtx, queryId, 636);

/// Size 0x78.
typedef struct btlBossPresidentSelf_tag
{
    u8 unk0[108]; ///< 0x0
    s32 timer; ///< 0x6C
    u8 enabled; ///< 0x70
    u8 unk71[3]; ///< 0x71
    s32 frame; ///< 0x74
} btlBossPresidentSelf;
SIZE_ASSERT(btlBossPresidentSelf, 120);
OFFSET_ASSERT(btlBossPresidentSelf, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSelf, timer, 108);
OFFSET_ASSERT(btlBossPresidentSelf, enabled, 112);
OFFSET_ASSERT(btlBossPresidentSelf, unk71, 113);
OFFSET_ASSERT(btlBossPresidentSelf, frame, 116);

/// Size 0x110.
struct btlBossPresidentSetupBody_t
{
    s64 pVtbl; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[248]; ///< 0x10
    s32 flags; ///< 0x108
    u8 pad_10c[4]; ///< 0x10C
};
SIZE_ASSERT(btlBossPresidentSetupBody_t, 272);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, pVtbl, 0);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, unk8, 8);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, unk10, 16);
OFFSET_ASSERT(btlBossPresidentSetupBody_t, flags, 264);

/// Size 0x10.
struct btlBossPresidentSetupHeadLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentSetupHeadLink_t, 16);
OFFSET_ASSERT(btlBossPresidentSetupHeadLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSetupHeadLink_t, pNext, 8);

/// Size 0x38.
typedef struct btlBossPresidentSetupState_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossPresidentSetupHeadLink_t *pHead; ///< 0x28
    btlBossPresidentSetupBody_t *pBody; ///< 0x30
} btlBossPresidentSetupState;
SIZE_ASSERT(btlBossPresidentSetupState, 56);
OFFSET_ASSERT(btlBossPresidentSetupState, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSetupState, pHead, 40);
OFFSET_ASSERT(btlBossPresidentSetupState, pBody, 48);

/// Size 0x20.
typedef struct btlBossPresidentSkillExtension_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
} btlBossPresidentSkillExtension;
SIZE_ASSERT(btlBossPresidentSkillExtension, 32);
OFFSET_ASSERT(btlBossPresidentSkillExtension, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSkillExtension, pNode, 24);

/// Size 0x20.
typedef struct btlBossPresidentStartParam_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pWork; ///< 0x18
} btlBossPresidentStartParam;
SIZE_ASSERT(btlBossPresidentStartParam, 32);
OFFSET_ASSERT(btlBossPresidentStartParam, unk0, 0);
OFFSET_ASSERT(btlBossPresidentStartParam, pWork, 24);

/// Size 0x70.
typedef struct btlBossPresidentSummonState_tag
{
    u8 unk0[92]; ///< 0x0
    s32 count; ///< 0x5C
    u8 unk60[12]; ///< 0x60
    s32 active; ///< 0x6C
} btlBossPresidentSummonState;
SIZE_ASSERT(btlBossPresidentSummonState, 112);
OFFSET_ASSERT(btlBossPresidentSummonState, unk0, 0);
OFFSET_ASSERT(btlBossPresidentSummonState, count, 92);
OFFSET_ASSERT(btlBossPresidentSummonState, unk60, 96);
OFFSET_ASSERT(btlBossPresidentSummonState, active, 108);

/// Size 0x10.
class btlBossPresidentTurnBody_t
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossPresidentTurnBody_t();
};
SIZE_ASSERT(btlBossPresidentTurnBody_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnBody_t, pUnit, 8);

/// Size 0x8D0.
typedef struct btlBossPresidentTurnCtx_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pWork; ///< 0x130
    u8 unk138[1936]; ///< 0x138
    s64 pScript; ///< 0x8C8
} btlBossPresidentTurnCtx;
SIZE_ASSERT(btlBossPresidentTurnCtx, 2256);
OFFSET_ASSERT(btlBossPresidentTurnCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnCtx, pWork, 304);
OFFSET_ASSERT(btlBossPresidentTurnCtx, unk138, 312);
OFFSET_ASSERT(btlBossPresidentTurnCtx, pScript, 2248);

/// Size 0x48.
typedef struct btlBossPresidentTurnFlagData_tag
{
    u8 unk0[64]; ///< 0x0
    s64 unk40; ///< 0x40
} btlBossPresidentTurnFlagData;
SIZE_ASSERT(btlBossPresidentTurnFlagData, 72);
OFFSET_ASSERT(btlBossPresidentTurnFlagData, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnFlagData, unk40, 64);

/// Size 0x8.
struct btlBossPresidentTurnFlag_t
{
    btlBossPresidentTurnFlagData *pData; ///< 0x0
};
SIZE_ASSERT(btlBossPresidentTurnFlag_t, 8);
OFFSET_ASSERT(btlBossPresidentTurnFlag_t, pData, 0);

/// Size 0xA0.
typedef struct btlBossPresidentTurnFrame_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
    btlBossPresidentTurnBody_t *pBody; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossPresidentTurnLink_t *pLink; ///< 0x50
    btlBossPresidentTurnState_t *pState; ///< 0x58
    u8 unk60[48]; ///< 0x60
    btlBossPresidentTurnTarget_t *pTarget; ///< 0x90
    btlBossPresidentTurnFlag_t *pFlag; ///< 0x98
} btlBossPresidentTurnFrame;
SIZE_ASSERT(btlBossPresidentTurnFrame, 160);
OFFSET_ASSERT(btlBossPresidentTurnFrame, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pNode, 40);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pBody, 48);
OFFSET_ASSERT(btlBossPresidentTurnFrame, unk38, 56);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pLink, 80);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pState, 88);
OFFSET_ASSERT(btlBossPresidentTurnFrame, unk60, 96);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pTarget, 144);
OFFSET_ASSERT(btlBossPresidentTurnFrame, pFlag, 152);

/// Size 0x10.
struct btlBossPresidentTurnLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentTurnLink_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnLink_t, pNext, 8);

/// Size 0x10.
typedef struct btlBossPresidentTurnNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossPresidentTurnNode;
SIZE_ASSERT(btlBossPresidentTurnNode, 16);
OFFSET_ASSERT(btlBossPresidentTurnNode, pVtbl, 0);
OFFSET_ASSERT(btlBossPresidentTurnNode, pUnit, 8);

/// Size 0x34.
struct btlBossPresidentTurnState_t
{
    u8 unk0[48]; ///< 0x0
    s32 state; ///< 0x30
};
SIZE_ASSERT(btlBossPresidentTurnState_t, 52);
OFFSET_ASSERT(btlBossPresidentTurnState_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnState_t, state, 48);

/// Size 0x10.
struct btlBossPresidentTurnTarget_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentTurnTarget_t, 16);
OFFSET_ASSERT(btlBossPresidentTurnTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentTurnTarget_t, pNode, 8);

/// Size 0x10.
class btlBossPresidentUnitBody_t
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossPresidentUnitBody_t();
};
SIZE_ASSERT(btlBossPresidentUnitBody_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitBody_t, pUnit, 8);

/// Size 0x9A.
struct btlBossPresidentUnitFlag_t
{
    u8 unk0[152]; ///< 0x0
    s16 state; ///< 0x98
};
SIZE_ASSERT(btlBossPresidentUnitFlag_t, 154);
OFFSET_ASSERT(btlBossPresidentUnitFlag_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitFlag_t, state, 152);

/// Size 0x10.
struct btlBossPresidentUnitLink_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentUnitLink_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitLink_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitLink_t, pNext, 8);

/// Size 0x60.
typedef struct btlBossPresidentUnitState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 saved; ///< 0x8
    s32 mode; ///< 0x10
    u8 unk14[20]; ///< 0x14
    btlBossPresidentUnitLink_t *pLink; ///< 0x28
    btlBossPresidentUnitBody_t *pBody; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossPresidentUnitTarget_t *pTarget; ///< 0x50
    btlBossPresidentUnitFlag_t *pFlag; ///< 0x58
} btlBossPresidentUnitState;
SIZE_ASSERT(btlBossPresidentUnitState, 96);
OFFSET_ASSERT(btlBossPresidentUnitState, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitState, saved, 8);
OFFSET_ASSERT(btlBossPresidentUnitState, mode, 16);
OFFSET_ASSERT(btlBossPresidentUnitState, unk14, 20);
OFFSET_ASSERT(btlBossPresidentUnitState, pLink, 40);
OFFSET_ASSERT(btlBossPresidentUnitState, pBody, 48);
OFFSET_ASSERT(btlBossPresidentUnitState, unk38, 56);
OFFSET_ASSERT(btlBossPresidentUnitState, pTarget, 80);
OFFSET_ASSERT(btlBossPresidentUnitState, pFlag, 88);

/// Size 0x10.
struct btlBossPresidentUnitTarget_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
};
SIZE_ASSERT(btlBossPresidentUnitTarget_t, 16);
OFFSET_ASSERT(btlBossPresidentUnitTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUnitTarget_t, pNext, 8);

/// Size 0x138.
typedef struct btlBossPresidentUpdateCtx_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossPresidentUpdateEntry *pEntry; ///< 0x130
} btlBossPresidentUpdateCtx;
SIZE_ASSERT(btlBossPresidentUpdateCtx, 312);
OFFSET_ASSERT(btlBossPresidentUpdateCtx, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateCtx, pEntry, 304);

/// Size 0x10.
typedef struct btlBossPresidentUpdateEntryData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPresidentUpdateEntryData;
SIZE_ASSERT(btlBossPresidentUpdateEntryData, 16);
OFFSET_ASSERT(btlBossPresidentUpdateEntryData, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateEntryData, unk8, 8);

/// Size 0x28.
typedef struct btlBossPresidentUpdateEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossPresidentUpdateEntryData *unk20; ///< 0x20
} btlBossPresidentUpdateEntry;
SIZE_ASSERT(btlBossPresidentUpdateEntry, 40);
OFFSET_ASSERT(btlBossPresidentUpdateEntry, unk0, 0);
OFFSET_ASSERT(btlBossPresidentUpdateEntry, unk20, 32);

extern "C" {
void btlBossPresidentRunBattleScript(s64 a1, btl::Package *pPackage);
void btlBossPresidentPlayCutscene(btlBossPresidentSelf *a1, btl::Package *pPackage, u64 *pParam);
extern char btlBossPresidentCutscenePath[43] HIDDEN;
extern f32 btlBossPresidentRateTable[5] HIDDEN;
extern f32 btlBossPresidentTimeTable[5] HIDDEN;
extern const char *btlBossPresidentVtblRef HIDDEN;
}
