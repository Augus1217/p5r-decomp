#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/boss/btlBoss_BANK.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0xE.
union MUSEUM_58_u
{
    u8 b[14]; ///< 0x0
    s16 h[7]; ///< 0x0
};
} }
SIZE_ASSERT(btl::boss::MUSEUM_58_u, 14);
OFFSET_ASSERT(btl::boss::MUSEUM_58_u, b, 0);
OFFSET_ASSERT(btl::boss::MUSEUM_58_u, h, 0);

namespace btl { namespace boss { 
/// Size 0x98.
class MUSEUM : public btl::Boss
{
public:
    gfw::SmartPointer_btl::CameraSequenceAnimation_ m_spSequenceAnimation; ///< 0x8
    u8 unk28[4]; ///< 0x28
    s32 m_StartRound; ///< 0x2C
    u8 m_1stInfoSupport; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 m_spRefHolder; ///< 0x38
    s64 m_pSmartNode; ///< 0x40
    btl::boss::MUSEUM_48_t *m_pEntry; ///< 0x48
    s64 m_pCamera; ///< 0x50
    btl::boss::MUSEUM_58_u m_Flags; ///< 0x58
    u8 m_IsActive; ///< 0x66
    u8 unk67[1]; ///< 0x67
    s64 m_pLinkPrev; ///< 0x68
    s64 m_pLinkNext; ///< 0x70
    s64 m_pEffectLink; ///< 0x78
    btl::Formation *m_pFormation; ///< 0x80
    s8 m_IsSetup; ///< 0x88
    s8 m_IsBusy; ///< 0x89
    u8 m_IsStarted; ///< 0x8A
    u8 unk8b[1]; ///< 0x8B
    s32 m_Cursor; ///< 0x8C
    s32 m_Index; ///< 0x90
    s32 m_Count; ///< 0x94

    virtual ~MUSEUM();
    virtual void Initialize(btl::Package *a0);
    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual s64 TryActionEndTurn();
    virtual bool GetBossFlag();
    virtual s64 Reset();
    virtual s64 GetResultFlag();
    s64 SortOrder(s64 a0, btlBossUnitList *a1);
    virtual s64 ActionPrepare(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionAIStart(btl::Package *a0, btl::Action *a1);
    virtual s64 ActionDispatch(btl::Package *a0, btl::Action *a1);
    virtual s64 IsRecoveryDown(btl::Package *a0, btl::Action *a1);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> spAction, u16 skillID);
    void PhaseBeginning(btlBossMuseumPhaseBegin *a0);
    bool ActionStandby();
    bool ActionAIStart();
    s64 ApplyStage(btlBossMuseumPhaseUpdateCtx *a0);
    bool ActionAIEnd();
    bool IsLookingTargetOnCommandview();
    s64 ActionEndTurn(btl::Package *a0);
    bool CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, btlBossMUSEUMSelectTargetsParam *a3, s16 a4);
    s64 Update(btlBossMUSEUMActionBeginBoss *a0, btlBossMUSEUMActionBeginParam *a1);
    void SetParam(s64 a0, btlBossMUSEUMActionEndParam *a1, btlBossMUSEUMSelectTargetsParam *a2);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    s64 Setup(btlBossMUSEUMUpdateTargetsBoss *a0, btlBossMUSEUMUpdateTargetsParam *a1, u32 a2);
    void UnitUpdateControl(btlBossMUSEUMEffectTimerBoss *a0, btlBossMUSEUMEffectTimerParam *a1, f32 a2);
    virtual void HoldUpResult(btl::Package *a0, u32 a1);
    virtual s64 GetCollisionType(btl::Package *a0, btl::Action *a1, s32 a2);
    s64 PlayInfoSupportCommand(btlBossMUSEUMSelectTargetsBoss *a0, btlBossMUSEUMSelectTargetsParam *a1);
    void CreateCutscene(btlBossMUSEUMTurnBeginBoss *a0);
    s64 GetEnemyId(btlBossMUSEUMTurnEndBoss *a0);
    s64 IsSequenceDone(btlBossMuseumFiberWork *a0);
    bool GetFlag();
};
} }
SIZE_ASSERT(btl::boss::MUSEUM, 152);
OFFSET_ASSERT(btl::boss::MUSEUM, m_spSequenceAnimation, 8);
OFFSET_ASSERT(btl::boss::MUSEUM, unk28, 40);
OFFSET_ASSERT(btl::boss::MUSEUM, m_StartRound, 44);
OFFSET_ASSERT(btl::boss::MUSEUM, m_1stInfoSupport, 48);
OFFSET_ASSERT(btl::boss::MUSEUM, unk31, 49);
OFFSET_ASSERT(btl::boss::MUSEUM, m_spRefHolder, 56);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pSmartNode, 64);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pEntry, 72);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pCamera, 80);
OFFSET_ASSERT(btl::boss::MUSEUM, m_Flags, 88);
OFFSET_ASSERT(btl::boss::MUSEUM, m_IsActive, 102);
OFFSET_ASSERT(btl::boss::MUSEUM, unk67, 103);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pLinkPrev, 104);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pLinkNext, 112);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pEffectLink, 120);
OFFSET_ASSERT(btl::boss::MUSEUM, m_pFormation, 128);
OFFSET_ASSERT(btl::boss::MUSEUM, m_IsSetup, 136);
OFFSET_ASSERT(btl::boss::MUSEUM, m_IsBusy, 137);
OFFSET_ASSERT(btl::boss::MUSEUM, m_IsStarted, 138);
OFFSET_ASSERT(btl::boss::MUSEUM, unk8b, 139);
OFFSET_ASSERT(btl::boss::MUSEUM, m_Cursor, 140);
OFFSET_ASSERT(btl::boss::MUSEUM, m_Index, 144);
OFFSET_ASSERT(btl::boss::MUSEUM, m_Count, 148);

namespace btl { namespace boss { 
/// Size 0x10.
struct MUSEUM_48_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_Value; ///< 0x8
};
} }
SIZE_ASSERT(btl::boss::MUSEUM_48_t, 16);
OFFSET_ASSERT(btl::boss::MUSEUM_48_t, unk0, 0);
OFFSET_ASSERT(btl::boss::MUSEUM_48_t, m_Value, 8);

/// Size 0x138.
typedef struct btlBossMUSEUMActionBeginBoss_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pState; ///< 0x130
} btlBossMUSEUMActionBeginBoss;
SIZE_ASSERT(btlBossMUSEUMActionBeginBoss, 312);
OFFSET_ASSERT(btlBossMUSEUMActionBeginBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMActionBeginBoss, pState, 304);

/// Size 0xB0.
typedef struct btlBossMUSEUMActionBeginParam_tag
{
    s32 paramList[12]; ///< 0x0
    s32 mode; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 motionId; ///< 0x58
    u8 unk5c[60]; ///< 0x5C
    s16 motionIdList[10]; ///< 0x98
    s16 count; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
} btlBossMUSEUMActionBeginParam;
SIZE_ASSERT(btlBossMUSEUMActionBeginParam, 176);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, paramList, 0);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, mode, 48);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, unk34, 52);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, motionId, 88);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, unk5c, 92);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, motionIdList, 152);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, count, 172);
OFFSET_ASSERT(btlBossMUSEUMActionBeginParam, unkae, 174);

/// Size 0x38.
typedef struct btlBossMUSEUMActionEndParam_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pState; ///< 0x28
    s64 pUnitList; ///< 0x30
} btlBossMUSEUMActionEndParam;
SIZE_ASSERT(btlBossMUSEUMActionEndParam, 56);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam, pState, 40);
OFFSET_ASSERT(btlBossMUSEUMActionEndParam, pUnitList, 48);

/// Size 0x10.
typedef struct btlBossMUSEUMEffectEntry_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossMUSEUMEffectEntry;
SIZE_ASSERT(btlBossMUSEUMEffectEntry, 16);
OFFSET_ASSERT(btlBossMUSEUMEffectEntry, pVtbl, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectEntry, pLink, 8);

/// Size 0x278.
typedef struct btlBossMUSEUMEffectTimerBoss_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pTarget; ///< 0x130
    u8 unk138[316]; ///< 0x138
    s32 flags; ///< 0x274
} btlBossMUSEUMEffectTimerBoss;
SIZE_ASSERT(btlBossMUSEUMEffectTimerBoss, 632);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss, pTarget, 304);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss, unk138, 312);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerBoss, flags, 628);

/// Size 0x10.
typedef struct btlBossMUSEUMEffectTimerList_tag
{
    void *pNext; ///< 0x0
    s64 pEntry; ///< 0x8
} btlBossMUSEUMEffectTimerList;
SIZE_ASSERT(btlBossMUSEUMEffectTimerList, 16);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerList, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerList, pEntry, 8);

/// Size 0x20.
typedef struct btlBossMUSEUMEffectTimerParam_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossMUSEUMEffectTimerList *pTimerList; ///< 0x18
} btlBossMUSEUMEffectTimerParam;
SIZE_ASSERT(btlBossMUSEUMEffectTimerParam, 32);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerParam, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMEffectTimerParam, pTimerList, 24);

/// Size 0x28.
typedef struct btlBossMUSEUMFiberEntry_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossMUSEUMFiberLink *pPrev; ///< 0x20
} btlBossMUSEUMFiberEntry;
SIZE_ASSERT(btlBossMUSEUMFiberEntry, 40);
OFFSET_ASSERT(btlBossMUSEUMFiberEntry, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMFiberEntry, pPrev, 32);

/// Size 0x10.
typedef struct btlBossMUSEUMFiberLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossMUSEUMFiberLink;
SIZE_ASSERT(btlBossMUSEUMFiberLink, 16);
OFFSET_ASSERT(btlBossMUSEUMFiberLink, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMFiberLink, pPrev, 8);

/// Size 0x30.
typedef struct btlBossMUSEUMPhaseBeginningState_tag
{
    btlBossMUSEUMPhaseBeginningState *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pEntry; ///< 0x20
    s64 pSortKey; ///< 0x28
} btlBossMUSEUMPhaseBeginningState;
SIZE_ASSERT(btlBossMUSEUMPhaseBeginningState, 48);
OFFSET_ASSERT(btlBossMUSEUMPhaseBeginningState, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMPhaseBeginningState, unk8, 8);
OFFSET_ASSERT(btlBossMUSEUMPhaseBeginningState, pEntry, 32);
OFFSET_ASSERT(btlBossMUSEUMPhaseBeginningState, pSortKey, 40);

/// Size 0x10.
typedef struct btlBossMUSEUMPhaseUpdateNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMUSEUMPhaseUpdateNode;
SIZE_ASSERT(btlBossMUSEUMPhaseUpdateNode, 16);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateNode, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateNode, unk8, 8);

/// Size 0x28.
typedef struct btlBossMUSEUMPhaseUpdateWork_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossMUSEUMPhaseUpdateNode *pNode; ///< 0x20
} btlBossMUSEUMPhaseUpdateWork;
SIZE_ASSERT(btlBossMUSEUMPhaseUpdateWork, 40);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateWork, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateWork, unk8, 8);
OFFSET_ASSERT(btlBossMUSEUMPhaseUpdateWork, pNode, 32);

/// Size 0x360.
typedef struct btlBossMUSEUMSelectTargetsBoss_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pPhaseState; ///< 0x110
    u8 unk118[568]; ///< 0x118
    s64 pState; ///< 0x350
    s64 pInfo; ///< 0x358
} btlBossMUSEUMSelectTargetsBoss;
SIZE_ASSERT(btlBossMUSEUMSelectTargetsBoss, 864);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss, pPhaseState, 272);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss, unk118, 280);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss, pState, 848);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsBoss, pInfo, 856);

/// Size 0x20.
typedef struct btlBossMUSEUMSelectTargetsParam_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnit; ///< 0x18
} btlBossMUSEUMSelectTargetsParam;
SIZE_ASSERT(btlBossMUSEUMSelectTargetsParam, 32);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsParam, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMSelectTargetsParam, pUnit, 24);

/// Size 0x138.
typedef struct btlBossMUSEUMTurnBeginBoss_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossMUSEUMTurnBeginWork *pWork; ///< 0x130
} btlBossMUSEUMTurnBeginBoss;
SIZE_ASSERT(btlBossMUSEUMTurnBeginBoss, 312);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginBoss, pWork, 304);

/// Size 0x10.
typedef struct btlBossMUSEUMTurnBeginNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMUSEUMTurnBeginNode;
SIZE_ASSERT(btlBossMUSEUMTurnBeginNode, 16);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginNode, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginNode, unk8, 8);

/// Size 0x28.
typedef struct btlBossMUSEUMTurnBeginWork_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossMUSEUMTurnBeginNode *pNode; ///< 0x20
} btlBossMUSEUMTurnBeginWork;
SIZE_ASSERT(btlBossMUSEUMTurnBeginWork, 40);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginWork, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginWork, unk8, 8);
OFFSET_ASSERT(btlBossMUSEUMTurnBeginWork, pNode, 32);

/// Size 0x280.
typedef struct btlBossMUSEUMTurnEndBoss_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossMUSEUMTurnEndBoss;
SIZE_ASSERT(btlBossMUSEUMTurnEndBoss, 640);
OFFSET_ASSERT(btlBossMUSEUMTurnEndBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMTurnEndBoss, state, 636);

/// Size 0x88.
typedef struct btlBossMUSEUMUnitState_tag
{
    u8 unk0[112]; ///< 0x0
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 pFormation; ///< 0x80
} btlBossMUSEUMUnitState;
SIZE_ASSERT(btlBossMUSEUMUnitState, 136);
OFFSET_ASSERT(btlBossMUSEUMUnitState, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUnitState, unk70, 112);
OFFSET_ASSERT(btlBossMUSEUMUnitState, unk78, 120);
OFFSET_ASSERT(btlBossMUSEUMUnitState, pFormation, 128);

/// Size 0x138.
typedef struct btlBossMUSEUMUpdateTargetsBoss_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossMUSEUMUpdateTargetsWork *pWork; ///< 0x130
} btlBossMUSEUMUpdateTargetsBoss;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsBoss, 312);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsBoss, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsBoss, pWork, 304);

/// Size 0x10.
typedef struct btlBossMUSEUMUpdateTargetsListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMUSEUMUpdateTargetsListNode;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsListNode, 16);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsListNode, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsListNode, unk8, 8);

/// Size 0x30.
typedef struct btlBossMUSEUMUpdateTargetsList_tag
{
    btlBossMUSEUMEffectEntry *pEntry; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossMUSEUMUpdateTargetsListNode *pNode; ///< 0x28
} btlBossMUSEUMUpdateTargetsList;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsList, 48);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsList, pEntry, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsList, unk8, 8);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsList, pNode, 40);

/// Size 0x10.
typedef struct btlBossMUSEUMUpdateTargetsNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMUSEUMUpdateTargetsNode;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsNode, 16);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsNode, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsNode, unk8, 8);

/// Size 0x20.
typedef struct btlBossMUSEUMUpdateTargetsParam_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossMUSEUMUpdateTargetsList *pList; ///< 0x18
} btlBossMUSEUMUpdateTargetsParam;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsParam, 32);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsParam, unk0, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsParam, pList, 24);

/// Size 0x28.
typedef struct btlBossMUSEUMUpdateTargetsWork_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossMUSEUMUpdateTargetsNode *pNode; ///< 0x20
} btlBossMUSEUMUpdateTargetsWork;
SIZE_ASSERT(btlBossMUSEUMUpdateTargetsWork, 40);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsWork, pNext, 0);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsWork, unk8, 8);
OFFSET_ASSERT(btlBossMUSEUMUpdateTargetsWork, pNode, 32);

/// Size 0x138.
typedef struct btlBossMuseumFiberWork_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossMUSEUMPhaseBeginningState *pState; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlBossMUSEUMFiberEntry *pFiberEntry; ///< 0x130
} btlBossMuseumFiberWork;
SIZE_ASSERT(btlBossMuseumFiberWork, 312);
OFFSET_ASSERT(btlBossMuseumFiberWork, unk0, 0);
OFFSET_ASSERT(btlBossMuseumFiberWork, pState, 272);
OFFSET_ASSERT(btlBossMuseumFiberWork, unk118, 280);
OFFSET_ASSERT(btlBossMuseumFiberWork, pFiberEntry, 304);

/// Size 0x138.
typedef struct btlBossMuseumPhaseBegin_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossMuseumPhaseEntry *pEntry; ///< 0x130
} btlBossMuseumPhaseBegin;
SIZE_ASSERT(btlBossMuseumPhaseBegin, 312);
OFFSET_ASSERT(btlBossMuseumPhaseBegin, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseBegin, pEntry, 304);

/// Size 0x28.
typedef struct btlBossMuseumPhaseEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossMuseumPhaseItem *unk20; ///< 0x20
} btlBossMuseumPhaseEntry;
SIZE_ASSERT(btlBossMuseumPhaseEntry, 40);
OFFSET_ASSERT(btlBossMuseumPhaseEntry, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossMuseumPhaseItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMuseumPhaseItem;
SIZE_ASSERT(btlBossMuseumPhaseItem, 16);
OFFSET_ASSERT(btlBossMuseumPhaseItem, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseItem, unk8, 8);

/// Size 0x138.
typedef struct btlBossMuseumPhaseUpdateCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossMUSEUMPhaseBeginningState *pState; ///< 0x110
    u8 unk118[24]; ///< 0x118
    btlBossMUSEUMPhaseUpdateWork *pUpdateWork; ///< 0x130
} btlBossMuseumPhaseUpdateCtx;
SIZE_ASSERT(btlBossMuseumPhaseUpdateCtx, 312);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx, unk0, 0);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx, pState, 272);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx, unk118, 280);
OFFSET_ASSERT(btlBossMuseumPhaseUpdateCtx, pUpdateWork, 304);

extern "C" {
s64 btlBossMUSEUMFormationLoad(btlBossMUSEUMUnitState *a0);
extern btlBossMuseumFormation btlBossMUSEUMFormation HIDDEN;
extern const char *btlBossMuseumVtblRef HIDDEN;
}
