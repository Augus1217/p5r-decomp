#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x38.
class btlBossNormal : public btl::Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    u8 m_bChecked; ///< 0x34
    u8 m_unk35[3]; ///< 0x35

    virtual ~btlBossNormal();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    void ResetUnitStates(btlBossUnitListArg *a0);
    s64 SelectAITarget(s64 a0, btlBossActionContext *a3);
    s64 SelectAITargetDefault();
    s64 IsSkipped();
    s64 GetFlag();
    s64 CanExecute();
    virtual s32 IsFinished();
    s64 IsValid();
    s64 CheckTargetCondition(btlBossCheckArg *a0, btlBossCheckTargetArg *a1);
    virtual s64 IsActive();
};
SIZE_ASSERT(btlBossNormal, 56);
OFFSET_ASSERT(btlBossNormal, m_unk28, 40);
OFFSET_ASSERT(btlBossNormal, m_bChecked, 52);
OFFSET_ASSERT(btlBossNormal, m_unk35, 53);

/// Size 0x118.
typedef struct btlBossPartyCheck_tag
{
    u8 header[272]; ///< 0x0
    btlBossPartyNode *pPartyList; ///< 0x110
} btlBossPartyCheck;
SIZE_ASSERT(btlBossPartyCheck, 280);
OFFSET_ASSERT(btlBossPartyCheck, header, 0);
OFFSET_ASSERT(btlBossPartyCheck, pPartyList, 272);

/// Size 0x28.
typedef struct btlBossPartyNode_tag
{
    u8 header[32]; ///< 0x0
    btlBossPartyUnit *pUnit; ///< 0x20
} btlBossPartyNode;
SIZE_ASSERT(btlBossPartyNode, 40);
OFFSET_ASSERT(btlBossPartyNode, header, 0);
OFFSET_ASSERT(btlBossPartyNode, pUnit, 32);

/// Size 0x10.
typedef struct btlBossPartyUnit_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnitData; ///< 0x8
} btlBossPartyUnit;
SIZE_ASSERT(btlBossPartyUnit, 16);
OFFSET_ASSERT(btlBossPartyUnit, header, 0);
OFFSET_ASSERT(btlBossPartyUnit, pUnitData, 8);

/// Size 0x20.
typedef struct btlBossTargetListCheck_tag
{
    u8 header[24]; ///< 0x0
    btlBossTargetNode *pTargetList; ///< 0x18
} btlBossTargetListCheck;
SIZE_ASSERT(btlBossTargetListCheck, 32);
OFFSET_ASSERT(btlBossTargetListCheck, header, 0);
OFFSET_ASSERT(btlBossTargetListCheck, pTargetList, 24);

/// Size 0x20.
typedef struct btlBossTargetNode_tag
{
    u8 header[24]; ///< 0x0
    btlBossTarget *pTarget; ///< 0x18
} btlBossTargetNode;
SIZE_ASSERT(btlBossTargetNode, 32);
OFFSET_ASSERT(btlBossTargetNode, header, 0);
OFFSET_ASSERT(btlBossTargetNode, pTarget, 24);

/// Size 0x10.
typedef struct btlBossTarget_tag
{
    u8 header[8]; ///< 0x0
    s64 pUnitData; ///< 0x8
} btlBossTarget;
SIZE_ASSERT(btlBossTarget, 16);
OFFSET_ASSERT(btlBossTarget, header, 0);
OFFSET_ASSERT(btlBossTarget, pUnitData, 8);

/// Size 0x28.
typedef struct btlBossUnitListEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossUnitListItem *unk20; ///< 0x20
} btlBossUnitListEntry;
SIZE_ASSERT(btlBossUnitListEntry, 40);
OFFSET_ASSERT(btlBossUnitListEntry, unk0, 0);
OFFSET_ASSERT(btlBossUnitListEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossUnitListItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossUnitListItem;
SIZE_ASSERT(btlBossUnitListItem, 16);
OFFSET_ASSERT(btlBossUnitListItem, unk0, 0);
OFFSET_ASSERT(btlBossUnitListItem, unk8, 8);

/// Size 0x138.
typedef struct btlBossUnitStateList_tag
{
    u8 header[304]; ///< 0x0
    btlBossUnitListEntry *pUnitList; ///< 0x130
} btlBossUnitStateList;
SIZE_ASSERT(btlBossUnitStateList, 312);
OFFSET_ASSERT(btlBossUnitStateList, header, 0);
OFFSET_ASSERT(btlBossUnitStateList, pUnitList, 304);
