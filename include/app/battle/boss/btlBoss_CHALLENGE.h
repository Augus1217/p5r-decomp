#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { namespace boss { 
/// Size 0x58.
class CHALLENGE : public btl::Boss
{
public:
    u8 m_unk28[16]; ///< 0x28
    s64 m_pObject; ///< 0x38
    btlParticipateListNode *m_pHead; ///< 0x40
    btlBossActionListEntry **m_ppTail; ///< 0x48
    s32 m_Count; ///< 0x50
    u8 m_unk54[4]; ///< 0x54

    virtual ~CHALLENGE();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual bool GetBossFlag();
    virtual s64 IsEnemyActionTarget(btlActionTargetRef *a0);
    virtual s64 GetEnemyActionValue(s64 a0, btlActionValueRef *a1);
    virtual bool IsEnemyFlagMatch(s64 a0, btlActionHeroRef *a1);
    virtual s64 IsCutsceneEnabled();
    s64 PhaseBeginning(s64 a0);
    s64 SortOrder(btlPackageEncountTable *pkg, btlUnitList_t *a1);
    void ActionPrepare(s64 a0, btl::action::Participate *a1);
    s64 ActionAIStart(s64 a0, btlActionHeroRef *a1);
    s64 ActionAIStartForward();
    void UpdateOrder();
    bool IsEnemyActionUnit(btlActionUnitWrapper *a0);
    s64 CheckSkillTrigger();
    s64 CalculateCamera();
    void CreateCutscene(btlBossActionList *pActions);
    s64 IsChangeSkillExtensionAnimation();
};
} }
SIZE_ASSERT(btl::boss::CHALLENGE, 88);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_unk28, 40);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_pObject, 56);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_pHead, 64);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_ppTail, 72);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_Count, 80);
OFFSET_ASSERT(btl::boss::CHALLENGE, m_unk54, 84);

/// Size 0x30.
typedef struct btlActionTargetLinkBody_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionTargetLink *pLink; ///< 0x28
} btlActionTargetLinkBody;
SIZE_ASSERT(btlActionTargetLinkBody, 48);
OFFSET_ASSERT(btlActionTargetLinkBody, pUnit, 0);
OFFSET_ASSERT(btlActionTargetLinkBody, unk8, 8);
OFFSET_ASSERT(btlActionTargetLinkBody, pLink, 40);

/// Size 0x20.
typedef struct btlActionTargetRef_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionTargetLinkBody *pLinkBody; ///< 0x18
} btlActionTargetRef;
SIZE_ASSERT(btlActionTargetRef, 32);
OFFSET_ASSERT(btlActionTargetRef, unk0, 0);
OFFSET_ASSERT(btlActionTargetRef, pLinkBody, 24);

/// Size 0x30.
typedef struct btlActionUnitBody_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionUnitLink *pLink; ///< 0x28
} btlActionUnitBody;
SIZE_ASSERT(btlActionUnitBody, 48);
OFFSET_ASSERT(btlActionUnitBody, pUnit, 0);
OFFSET_ASSERT(btlActionUnitBody, unk8, 8);
OFFSET_ASSERT(btlActionUnitBody, pLink, 40);

/// Size 0x10.
typedef struct btlActionUnitLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionUnitLink;
SIZE_ASSERT(btlActionUnitLink, 16);
OFFSET_ASSERT(btlActionUnitLink, unk0, 0);
OFFSET_ASSERT(btlActionUnitLink, unk8, 8);

/// Size 0x20.
typedef struct btlActionUnitWrapper_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionUnitBody *pBody; ///< 0x18
} btlActionUnitWrapper;
SIZE_ASSERT(btlActionUnitWrapper, 32);
OFFSET_ASSERT(btlActionUnitWrapper, unk0, 0);
OFFSET_ASSERT(btlActionUnitWrapper, pBody, 24);

/// Size 0x60.
typedef struct btlActionValueBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionValueLink *pLink; ///< 0x28
    btlSmartPointerNode *pNode; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlActionValueSlot *unk50; ///< 0x50
    btlActionValueTail *unk58; ///< 0x58
} btlActionValueBody;
SIZE_ASSERT(btlActionValueBody, 96);
OFFSET_ASSERT(btlActionValueBody, unk0, 0);
OFFSET_ASSERT(btlActionValueBody, pLink, 40);
OFFSET_ASSERT(btlActionValueBody, pNode, 48);
OFFSET_ASSERT(btlActionValueBody, unk38, 56);
OFFSET_ASSERT(btlActionValueBody, unk50, 80);
OFFSET_ASSERT(btlActionValueBody, unk58, 88);

/// Size 0x10.
typedef struct btlActionValueLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionValueLink;
SIZE_ASSERT(btlActionValueLink, 16);
OFFSET_ASSERT(btlActionValueLink, unk0, 0);
OFFSET_ASSERT(btlActionValueLink, unk8, 8);

/// Size 0x20.
typedef struct btlActionValueRef_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionValueBody *pBody; ///< 0x18
} btlActionValueRef;
SIZE_ASSERT(btlActionValueRef, 32);
OFFSET_ASSERT(btlActionValueRef, unk0, 0);
OFFSET_ASSERT(btlActionValueRef, pBody, 24);

/// Size 0x10.
typedef struct btlActionValueSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionValueSlot;
SIZE_ASSERT(btlActionValueSlot, 16);
OFFSET_ASSERT(btlActionValueSlot, unk0, 0);
OFFSET_ASSERT(btlActionValueSlot, unk8, 8);

/// Size 0x34.
typedef struct btlActionValueTail_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlActionValueTail;
SIZE_ASSERT(btlActionValueTail, 52);
OFFSET_ASSERT(btlActionValueTail, unk0, 0);
OFFSET_ASSERT(btlActionValueTail, unk30, 48);

/// Size 0x10.
typedef struct btlBossActionListEntry_tag
{
    s64 pNext; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossActionListEntry;
SIZE_ASSERT(btlBossActionListEntry, 16);
OFFSET_ASSERT(btlBossActionListEntry, pNext, 0);
OFFSET_ASSERT(btlBossActionListEntry, pPrev, 8);

/// Size 0x138.
typedef struct btlBossActionList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionListEntry *pActionList; ///< 0x130
} btlBossActionList;
SIZE_ASSERT(btlBossActionList, 312);
OFFSET_ASSERT(btlBossActionList, unk0, 0);
OFFSET_ASSERT(btlBossActionList, pActionList, 304);

/// Size 0x48.
typedef struct btlBossChallengeWideNodeOwner_tag
{
    s64 pVtbl; ///< 0x0
    s64 pSmartPtr; ///< 0x8
    s64 pAllocator; ///< 0x10
    s64 pNode; ///< 0x18
    s64 pObject; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 nodeList; ///< 0x38
    s64 listHead; ///< 0x40
} btlBossChallengeWideNodeOwner;
SIZE_ASSERT(btlBossChallengeWideNodeOwner, 72);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, pVtbl, 0);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, pSmartPtr, 8);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, pAllocator, 16);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, pNode, 24);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, pObject, 32);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, unk28, 40);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, nodeList, 56);
OFFSET_ASSERT(btlBossChallengeWideNodeOwner, listHead, 64);

/// Size 0x8.
class btlBossWideNodeList : public gfw::MemObject
{
public:
    virtual ~btlBossWideNodeList();
    virtual s64 NewNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *a0);
};
SIZE_ASSERT(btlBossWideNodeList, 8);

/// Size 0x20.
class btlBossWideNodeListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlBossWideNodeListData_tag();
};
SIZE_ASSERT(btlBossWideNodeListData, 32);
OFFSET_ASSERT(btlBossWideNodeListData, pHead, 8);
OFFSET_ASSERT(btlBossWideNodeListData, unk10, 16);
OFFSET_ASSERT(btlBossWideNodeListData, unk18, 24);

/// Size 0x280.
typedef struct btlPackageEncountTable_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlPackageEncountTable;
SIZE_ASSERT(btlPackageEncountTable, 640);
OFFSET_ASSERT(btlPackageEncountTable, unk0, 0);
OFFSET_ASSERT(btlPackageEncountTable, encountId, 636);

/// Size 0x18.
typedef struct btlParticipateListNode_tag
{
    btlParticipateListNode *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 num; ///< 0x10
    u8 unk14[4]; ///< 0x14
} btlParticipateListNode;
SIZE_ASSERT(btlParticipateListNode, 24);
OFFSET_ASSERT(btlParticipateListNode, pNext, 0);
OFFSET_ASSERT(btlParticipateListNode, unk8, 8);
OFFSET_ASSERT(btlParticipateListNode, num, 16);
OFFSET_ASSERT(btlParticipateListNode, unk14, 20);

extern "C" {
extern const char *gameBossChallengeBeginVtbl HIDDEN;
extern const char *btlBossNodeListVtbl HIDDEN;
}
