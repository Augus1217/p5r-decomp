#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x40.
class btlBossBattle : public btl::Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    bool m_bInitialized; ///< 0x34
    u8 m_unk35[3]; ///< 0x35
    s32 m_State; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C

    virtual ~btlBossBattle();
    virtual void Initialize(btl::Package *pkg);
    virtual bool IsInitialized();
    virtual void OnReset();
    void SetupBattle(btl::Package *a0);
    s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    void OnUpdate();
    void BuildTargetList(s64 a0, btlBossActionData *a1);
    s64 HasValidTarget(s64 a0, btlAISelectAnchor *a1);
    bool IsTargetValid();
    void ClearTargets();
    f64 GetTargetRate();
    s64 AddTargetFlags(s64 a0, btlBossFlagQueryArg *a1, u32 a2);
    s64 GetTargetCount();
    s64 GetTargetLimit();
    s64 IsEnemyTarget(btlBossTargetQueryArg *a0);
    s64 GetTargetPriority(s64 a0, btlBossResultQueryArg *a1);
    void PlayEventCutscene(btlBossCutsceneArg *arg);
    void OnDefeated();
    void HideModel();
    bool MatchTarget(btlBossMatchArg *a0);
    s64 GetTargetResult();
};
SIZE_ASSERT(btlBossBattle, 64);
OFFSET_ASSERT(btlBossBattle, m_unk28, 40);
OFFSET_ASSERT(btlBossBattle, m_bInitialized, 52);
OFFSET_ASSERT(btlBossBattle, m_unk35, 53);
OFFSET_ASSERT(btlBossBattle, m_State, 56);
OFFSET_ASSERT(btlBossBattle, m_unk3c, 60);

/// Size 0x20.
typedef struct btlBossEnemyTargetRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetQueryUnit *pQuery; ///< 0x18
} btlBossEnemyTargetRequest;
SIZE_ASSERT(btlBossEnemyTargetRequest, 32);
OFFSET_ASSERT(btlBossEnemyTargetRequest, unk0, 0);
OFFSET_ASSERT(btlBossEnemyTargetRequest, pQuery, 24);

/// Size 0x10.
typedef struct btlBossFlagListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossFlagListNode;
SIZE_ASSERT(btlBossFlagListNode, 16);
OFFSET_ASSERT(btlBossFlagListNode, unk0, 0);
OFFSET_ASSERT(btlBossFlagListNode, pNext, 8);

/// Size 0x20.
typedef struct btlBossFlagQueryRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossFlagQueryUnit *pQuery; ///< 0x18
} btlBossFlagQueryRequest;
SIZE_ASSERT(btlBossFlagQueryRequest, 32);
OFFSET_ASSERT(btlBossFlagQueryRequest, unk0, 0);
OFFSET_ASSERT(btlBossFlagQueryRequest, pQuery, 24);

/// Size 0x30.
typedef struct btlBossFlagQueryUnit_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossFlagListNode *pFlagList; ///< 0x28
} btlBossFlagQueryUnit;
SIZE_ASSERT(btlBossFlagQueryUnit, 48);
OFFSET_ASSERT(btlBossFlagQueryUnit, pSmartNode, 0);
OFFSET_ASSERT(btlBossFlagQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossFlagQueryUnit, pFlagList, 40);

/// Size 0x28.
typedef struct btlBossMatchEntry_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossMatchListNode *pRefOwner; ///< 0x20
} btlBossMatchEntry;
SIZE_ASSERT(btlBossMatchEntry, 40);
OFFSET_ASSERT(btlBossMatchEntry, pNext, 0);
OFFSET_ASSERT(btlBossMatchEntry, unk8, 8);
OFFSET_ASSERT(btlBossMatchEntry, pRefOwner, 32);

/// Size 0x10.
typedef struct btlBossMatchListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossMatchListNode;
SIZE_ASSERT(btlBossMatchListNode, 16);
OFFSET_ASSERT(btlBossMatchListNode, unk0, 0);
OFFSET_ASSERT(btlBossMatchListNode, pLink, 8);

/// Size 0x138.
typedef struct btlBossMatchTargetList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossMatchEntry *pUnitList; ///< 0x130
} btlBossMatchTargetList;
SIZE_ASSERT(btlBossMatchTargetList, 312);
OFFSET_ASSERT(btlBossMatchTargetList, unk0, 0);
OFFSET_ASSERT(btlBossMatchTargetList, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossResultListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResultListNode;
SIZE_ASSERT(btlBossResultListNode, 16);
OFFSET_ASSERT(btlBossResultListNode, unk0, 0);
OFFSET_ASSERT(btlBossResultListNode, unk8, 8);

/// Size 0x34.
typedef struct btlBossResultQueryUnitDetail_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossResultQueryUnitDetail;
SIZE_ASSERT(btlBossResultQueryUnitDetail, 52);
OFFSET_ASSERT(btlBossResultQueryUnitDetail, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitDetail, unk30, 48);

/// Size 0x10.
typedef struct btlBossResultQueryUnitHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossResultQueryUnitHeader;
SIZE_ASSERT(btlBossResultQueryUnitHeader, 16);
OFFSET_ASSERT(btlBossResultQueryUnitHeader, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnitHeader, unk8, 8);

/// Size 0x60.
typedef struct btlBossResultQueryUnit_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossResultListNode *pFlagList; ///< 0x28
    btlSmartPointerNode *pNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossResultQueryUnitHeader *pUnitList; ///< 0x50
    btlBossResultQueryUnitDetail *pResultObj; ///< 0x58
} btlBossResultQueryUnit;
SIZE_ASSERT(btlBossResultQueryUnit, 96);
OFFSET_ASSERT(btlBossResultQueryUnit, unk0, 0);
OFFSET_ASSERT(btlBossResultQueryUnit, pFlagList, 40);
OFFSET_ASSERT(btlBossResultQueryUnit, pNode, 48);
OFFSET_ASSERT(btlBossResultQueryUnit, unk38, 56);
OFFSET_ASSERT(btlBossResultQueryUnit, pUnitList, 80);
OFFSET_ASSERT(btlBossResultQueryUnit, pResultObj, 88);

/// Size 0x10.
typedef struct btlBossTargetListNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossTargetListNode;
SIZE_ASSERT(btlBossTargetListNode, 16);
OFFSET_ASSERT(btlBossTargetListNode, unk0, 0);
OFFSET_ASSERT(btlBossTargetListNode, pNext, 8);

/// Size 0x20.
typedef struct btlBossTargetPriorityRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossResultQueryUnit *pQuery; ///< 0x18
} btlBossTargetPriorityRequest;
SIZE_ASSERT(btlBossTargetPriorityRequest, 32);
OFFSET_ASSERT(btlBossTargetPriorityRequest, unk0, 0);
OFFSET_ASSERT(btlBossTargetPriorityRequest, pQuery, 24);

/// Size 0x30.
typedef struct btlBossTargetQueryUnit_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetListNode *pTargetList; ///< 0x28
} btlBossTargetQueryUnit;
SIZE_ASSERT(btlBossTargetQueryUnit, 48);
OFFSET_ASSERT(btlBossTargetQueryUnit, pNode, 0);
OFFSET_ASSERT(btlBossTargetQueryUnit, unk8, 8);
OFFSET_ASSERT(btlBossTargetQueryUnit, pTargetList, 40);
