#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlActionTalkNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlActionTalkNode;
SIZE_ASSERT(btlActionTalkNode, 16);
OFFSET_ASSERT(btlActionTalkNode, pVtbl, 0);
OFFSET_ASSERT(btlActionTalkNode, pUnit, 8);

/// Size 0x60.
typedef struct btlBossActionContext_tag
{
    u32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 num; ///< 0x8
    u8 unka[30]; ///< 0xA
    btlBossActionTargetLink *pTargetLink; ///< 0x28
    btlBossLast0AIStartLink *pTarget; ///< 0x30
    datUnit *pUnit; ///< 0x38
    u8 unk40[16]; ///< 0x40
    btlBossActionOwnerLink *pOwnerLink; ///< 0x50
    btlBossActionInfo *pAction; ///< 0x58
} btlBossActionContext;
SIZE_ASSERT(btlBossActionContext, 96);
OFFSET_ASSERT(btlBossActionContext, flags, 0);
OFFSET_ASSERT(btlBossActionContext, unk4, 4);
OFFSET_ASSERT(btlBossActionContext, num, 8);
OFFSET_ASSERT(btlBossActionContext, unka, 10);
OFFSET_ASSERT(btlBossActionContext, pTargetLink, 40);
OFFSET_ASSERT(btlBossActionContext, pTarget, 48);
OFFSET_ASSERT(btlBossActionContext, pUnit, 56);
OFFSET_ASSERT(btlBossActionContext, unk40, 64);
OFFSET_ASSERT(btlBossActionContext, pOwnerLink, 80);
OFFSET_ASSERT(btlBossActionContext, pAction, 88);

/// Size 0x138.
typedef struct btlBossActionFlagList_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossActionListNode *pActionList; ///< 0x130
} btlBossActionFlagList;
SIZE_ASSERT(btlBossActionFlagList, 312);
OFFSET_ASSERT(btlBossActionFlagList, unk0, 0);
OFFSET_ASSERT(btlBossActionFlagList, pActionList, 304);

/// Size 0x10.
typedef struct btlBossActionInfoHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 updateFn; ///< 0x8
} btlBossActionInfoHead;
SIZE_ASSERT(btlBossActionInfoHead, 16);
OFFSET_ASSERT(btlBossActionInfoHead, unk0, 0);
OFFSET_ASSERT(btlBossActionInfoHead, updateFn, 8);

/// Size 0x60.
typedef struct btlBossActionInfo_tag
{
    btlBossActionInfoHead *pHead; ///< 0x0
    s64 pPrev; ///< 0x8
    u8 unk10[8]; ///< 0x10
    btlActionTalkNode *pTalkNode; ///< 0x18
    gfw::SmartPointer_18_t *pObject; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 kind; ///< 0x30
    s32 phase; ///< 0x34
    void *pNext; ///< 0x38
    btlBossUpdateRefNode *pUpdateRef; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s32 state; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 skillId; ///< 0x58
    u8 pad_5c[4]; ///< 0x5C
} btlBossActionInfo;
SIZE_ASSERT(btlBossActionInfo, 96);
OFFSET_ASSERT(btlBossActionInfo, pHead, 0);
OFFSET_ASSERT(btlBossActionInfo, pPrev, 8);
OFFSET_ASSERT(btlBossActionInfo, unk10, 16);
OFFSET_ASSERT(btlBossActionInfo, pTalkNode, 24);
OFFSET_ASSERT(btlBossActionInfo, pObject, 32);
OFFSET_ASSERT(btlBossActionInfo, unk28, 40);
OFFSET_ASSERT(btlBossActionInfo, kind, 48);
OFFSET_ASSERT(btlBossActionInfo, phase, 52);
OFFSET_ASSERT(btlBossActionInfo, pNext, 56);
OFFSET_ASSERT(btlBossActionInfo, pUpdateRef, 64);
OFFSET_ASSERT(btlBossActionInfo, unk48, 72);
OFFSET_ASSERT(btlBossActionInfo, state, 80);
OFFSET_ASSERT(btlBossActionInfo, unk54, 84);
OFFSET_ASSERT(btlBossActionInfo, skillId, 88);

/// Size 0x10.
typedef struct btlBossActionOwnerLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionOwnerLink;
SIZE_ASSERT(btlBossActionOwnerLink, 16);
OFFSET_ASSERT(btlBossActionOwnerLink, unk0, 0);
OFFSET_ASSERT(btlBossActionOwnerLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossActionTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionTargetLink;
SIZE_ASSERT(btlBossActionTargetLink, 16);
OFFSET_ASSERT(btlBossActionTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossActionTargetLink, pNext, 8);

/// Size 0x38.
class btlBossBes033B : public btl::Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    u8 m_bScripted; ///< 0x34
    u8 m_bCreated; ///< 0x35
    u8 m_unk36[2]; ///< 0x36

    virtual s64 IsCreated();
    void CreateUnits(btl::Package *a0);
    void Initialize(btlBossInitArg *arg);
    void CreateFormationFilename(btlBossFormationArg *arg, btl::Package *package);
    s64 SortOrder(btl::Package *package, btlBossUnitList *a1);
    void Finalize();
    s64 SetActionFlags(btlBossActionListArg *a0);
    void HandleAction(btl::Package *x1_0, btlBossActionArg *a1);
    void CreateCutscene(btlBossCutsceneArg *arg);
    s64 ApplyDamage(btlBossDamageArg *a0, s64 a1, btlBossActionArg *a2);
    s64 IsTargetEnemy(s64 a0, btlBossActionArg *a1);
    bool AreTargetsValid(btlBossTargetsValidArg *a0);
    ~btlBossBes033B();
    s64 GetFlag();
    s64 GetState();
};
SIZE_ASSERT(btlBossBes033B, 56);
OFFSET_ASSERT(btlBossBes033B, m_unk28, 40);
OFFSET_ASSERT(btlBossBes033B, m_bScripted, 52);
OFFSET_ASSERT(btlBossBes033B, m_bCreated, 53);
OFFSET_ASSERT(btlBossBes033B, m_unk36, 54);

/// Size 0x10.
typedef struct btlBossCheckListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCheckListLink;
SIZE_ASSERT(btlBossCheckListLink, 16);
OFFSET_ASSERT(btlBossCheckListLink, unk0, 0);
OFFSET_ASSERT(btlBossCheckListLink, pNext, 8);

/// Size 0x28.
typedef struct btlBossCheckListNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCheckListLink *pLink; ///< 0x20
} btlBossCheckListNode;
SIZE_ASSERT(btlBossCheckListNode, 40);
OFFSET_ASSERT(btlBossCheckListNode, pNext, 0);
OFFSET_ASSERT(btlBossCheckListNode, unk8, 8);
OFFSET_ASSERT(btlBossCheckListNode, pLink, 32);

/// Size 0x28.
typedef struct btlBossCutsceneEntry_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneRefNode *pRefOwner; ///< 0x20
} btlBossCutsceneEntry;
SIZE_ASSERT(btlBossCutsceneEntry, 40);
OFFSET_ASSERT(btlBossCutsceneEntry, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneEntry, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneEntry, pRefOwner, 32);

/// Size 0x10.
typedef struct btlBossCutsceneRefNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCutsceneRefNode;
SIZE_ASSERT(btlBossCutsceneRefNode, 16);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRefNode, unk8, 8);

/// Size 0x138.
typedef struct btlBossCutsceneRequest_tag
{
    u8 unk0[12]; ///< 0x0
    s32 id; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossCutsceneEntry *pActionList; ///< 0x130
} btlBossCutsceneRequest;
SIZE_ASSERT(btlBossCutsceneRequest, 312);
OFFSET_ASSERT(btlBossCutsceneRequest, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneRequest, id, 12);
OFFSET_ASSERT(btlBossCutsceneRequest, unk10, 16);
OFFSET_ASSERT(btlBossCutsceneRequest, pActionList, 304);

/// Size 0x20.
typedef struct btlBossDamageRequest_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDamageInfo; ///< 0x18
} btlBossDamageRequest;
SIZE_ASSERT(btlBossDamageRequest, 32);
OFFSET_ASSERT(btlBossDamageRequest, unk0, 0);
OFFSET_ASSERT(btlBossDamageRequest, pDamageInfo, 24);

/// Size 0x278.
typedef struct btlBossInitParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossInitParam;
SIZE_ASSERT(btlBossInitParam, 632);
OFFSET_ASSERT(btlBossInitParam, unk0, 0);
OFFSET_ASSERT(btlBossInitParam, flags, 624);

/// Size 0x10.
class btlBossLast0AIStartLink_tag
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossLast0AIStartLink_tag();
};
SIZE_ASSERT(btlBossLast0AIStartLink, 16);
OFFSET_ASSERT(btlBossLast0AIStartLink, pUnit, 8);

/// Size 0x138.
typedef struct btlBossTargetsValid_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossCheckListNode *pActionList; ///< 0x130
} btlBossTargetsValid;
SIZE_ASSERT(btlBossTargetsValid, 312);
OFFSET_ASSERT(btlBossTargetsValid, unk0, 0);
OFFSET_ASSERT(btlBossTargetsValid, pActionList, 304);

/// Size 0x10.
typedef struct btlBossUpdateRefLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFileName; ///< 0x8
} btlBossUpdateRefLink;
SIZE_ASSERT(btlBossUpdateRefLink, 16);
OFFSET_ASSERT(btlBossUpdateRefLink, unk0, 0);
OFFSET_ASSERT(btlBossUpdateRefLink, pFileName, 8);

/// Size 0x28.
typedef struct btlBossUpdateRefNode_tag
{
    void *pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossUpdateRefLink *pRefLink; ///< 0x20
} btlBossUpdateRefNode;
SIZE_ASSERT(btlBossUpdateRefNode, 40);
OFFSET_ASSERT(btlBossUpdateRefNode, pVtbl, 0);
OFFSET_ASSERT(btlBossUpdateRefNode, unk8, 8);
OFFSET_ASSERT(btlBossUpdateRefNode, pRefLink, 32);
