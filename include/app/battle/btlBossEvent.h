#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { 
/// Size 0x38.
class BossEvent : public Boss
{
public:
    u8 m_unk28[12]; ///< 0x28
    s8 m_bEventRun; ///< 0x34
    u8 m_bEventPending; ///< 0x35
    u8 m_bEventDone; ///< 0x36
    u8 m_unk37[1]; ///< 0x37

    virtual void CreateFormationFilename(char *pBFLFname, btl::Package *pkg);
    virtual void CheckDead(btl::Package *pPackage, btlBossDeadParam *pParam);
    virtual void CreateEventCutscene(btlBossCutsceneParam *pParam);
    void Initialize(btlBossStartParam *a0);
    s64 SortOrder(s64 a0, btlBossUnitList *a1);
    void AnalyzeOpenAttribute(btlBossUnitUpdateParam *a0);
    s64 CheckUnitProc(btl::Package *a0, btlBossEventProcParam *a1);
    s64 SetupActions(btl::Package *a0, btlBossSetupActionsParam *a1);
    void CheckUnitEvent(btl::Package *a0, btlBossActionData *a1);
    ~BossEvent();
    s64 IsTrue();
    s64 IsFalse();
};
}
SIZE_ASSERT(btl::BossEvent, 56);
OFFSET_ASSERT(btl::BossEvent, m_unk28, 40);
OFFSET_ASSERT(btl::BossEvent, m_bEventRun, 52);
OFFSET_ASSERT(btl::BossEvent, m_bEventPending, 53);
OFFSET_ASSERT(btl::BossEvent, m_bEventDone, 54);
OFFSET_ASSERT(btl::BossEvent, m_unk37, 55);

/// Size 0x10.
class btlBossActionTarget_tag
{
public:
    s64 pOwner; ///< 0x8

    virtual ~btlBossActionTarget_tag();
};
SIZE_ASSERT(btlBossActionTarget, 16);
OFFSET_ASSERT(btlBossActionTarget, pOwner, 8);

/// Size 0x10.
typedef struct btlBossCutsceneLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossCutsceneLink;
SIZE_ASSERT(btlBossCutsceneLink, 16);
OFFSET_ASSERT(btlBossCutsceneLink, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossCutsceneNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossCutsceneLink *pLink; ///< 0x20
} btlBossCutsceneNode;
SIZE_ASSERT(btlBossCutsceneNode, 40);
OFFSET_ASSERT(btlBossCutsceneNode, pNext, 0);
OFFSET_ASSERT(btlBossCutsceneNode, unk8, 8);
OFFSET_ASSERT(btlBossCutsceneNode, pLink, 32);

/// Size 0x138.
typedef struct btlBossCutsceneParam_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossCutsceneNode *pActionList; ///< 0x130
} btlBossCutsceneParam;
SIZE_ASSERT(btlBossCutsceneParam, 312);
OFFSET_ASSERT(btlBossCutsceneParam, unk0, 0);
OFFSET_ASSERT(btlBossCutsceneParam, pActionList, 304);

/// Size 0x10.
typedef struct btlBossDeadCheckNodeItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossDeadCheckNodeItem;
SIZE_ASSERT(btlBossDeadCheckNodeItem, 16);
OFFSET_ASSERT(btlBossDeadCheckNodeItem, unk0, 0);
OFFSET_ASSERT(btlBossDeadCheckNodeItem, unk8, 8);

/// Size 0x28.
typedef struct btlBossDeadCheckNode_tag
{
    u8 action[32]; ///< 0x0
    btlBossDeadCheckNodeItem *pListLink; ///< 0x20
} btlBossDeadCheckNode;
SIZE_ASSERT(btlBossDeadCheckNode, 40);
OFFSET_ASSERT(btlBossDeadCheckNode, action, 0);
OFFSET_ASSERT(btlBossDeadCheckNode, pListLink, 32);

/// Size 0x138.
typedef struct btlBossDeadCheckParam_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossDeadCheckNode *pActionList; ///< 0x130
} btlBossDeadCheckParam;
SIZE_ASSERT(btlBossDeadCheckParam, 312);
OFFSET_ASSERT(btlBossDeadCheckParam, unk0, 0);
OFFSET_ASSERT(btlBossDeadCheckParam, pActionList, 304);

/// Size 0x38.
typedef struct btlBossDeadParam_tag
{
    s64 pVtbl; ///< 0x0
    s64 flags; ///< 0x8
    u8 listBase[24]; ///< 0x10
    s64 pPrev; ///< 0x28
    s64 pNode; ///< 0x30
} btlBossDeadParam;
SIZE_ASSERT(btlBossDeadParam, 56);
OFFSET_ASSERT(btlBossDeadParam, pVtbl, 0);
OFFSET_ASSERT(btlBossDeadParam, flags, 8);
OFFSET_ASSERT(btlBossDeadParam, listBase, 16);
OFFSET_ASSERT(btlBossDeadParam, pPrev, 40);
OFFSET_ASSERT(btlBossDeadParam, pNode, 48);

/// Size 0x10.
typedef struct btlBossEventProcLink_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossEventProcLink;
SIZE_ASSERT(btlBossEventProcLink, 16);
OFFSET_ASSERT(btlBossEventProcLink, pNext, 0);
OFFSET_ASSERT(btlBossEventProcLink, pLink, 8);

/// Size 0x38.
typedef struct btlBossEventProcParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    s32 unitId; ///< 0x10
    u8 listBase[20]; ///< 0x14
    btlBossEventProcLink *pPrev; ///< 0x28
    btlBossEventProcTarget *pProcTarget; ///< 0x30
} btlBossEventProcParam;
SIZE_ASSERT(btlBossEventProcParam, 56);
OFFSET_ASSERT(btlBossEventProcParam, unk0, 0);
OFFSET_ASSERT(btlBossEventProcParam, flags, 8);
OFFSET_ASSERT(btlBossEventProcParam, unitId, 16);
OFFSET_ASSERT(btlBossEventProcParam, listBase, 20);
OFFSET_ASSERT(btlBossEventProcParam, pPrev, 40);
OFFSET_ASSERT(btlBossEventProcParam, pProcTarget, 48);

/// Size 0x10.
class btlBossEventProcTarget_tag
{
public:
    s64 pOwner; ///< 0x8

    virtual ~btlBossEventProcTarget_tag();
};
SIZE_ASSERT(btlBossEventProcTarget, 16);
OFFSET_ASSERT(btlBossEventProcTarget, pOwner, 8);

/// Size 0x278.
typedef struct btlBossFinishParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossFinishParam;
SIZE_ASSERT(btlBossFinishParam, 632);
OFFSET_ASSERT(btlBossFinishParam, unk0, 0);
OFFSET_ASSERT(btlBossFinishParam, flags, 624);

/// Size 0x60.
typedef struct btlBossSetupActionsParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
    u8 listBase[24]; ///< 0x10
    s64 pPrev; ///< 0x28
    btlBossActionTarget *pActionTarget; ///< 0x30
    u8 listBase2[24]; ///< 0x38
    s64 pPrev2; ///< 0x50
    s64 pNode2; ///< 0x58
} btlBossSetupActionsParam;
SIZE_ASSERT(btlBossSetupActionsParam, 96);
OFFSET_ASSERT(btlBossSetupActionsParam, unk0, 0);
OFFSET_ASSERT(btlBossSetupActionsParam, flags, 8);
OFFSET_ASSERT(btlBossSetupActionsParam, listBase, 16);
OFFSET_ASSERT(btlBossSetupActionsParam, pPrev, 40);
OFFSET_ASSERT(btlBossSetupActionsParam, pActionTarget, 48);
OFFSET_ASSERT(btlBossSetupActionsParam, listBase2, 56);
OFFSET_ASSERT(btlBossSetupActionsParam, pPrev2, 80);
OFFSET_ASSERT(btlBossSetupActionsParam, pNode2, 88);

/// Size 0x278.
typedef struct btlBossStartParam_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 flags; ///< 0x270
} btlBossStartParam;
SIZE_ASSERT(btlBossStartParam, 632);
OFFSET_ASSERT(btlBossStartParam, unk0, 0);
OFFSET_ASSERT(btlBossStartParam, flags, 624);

/// Size 0x10.
typedef struct btlBossUnitUpdateParamExtraItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossUnitUpdateParamExtraItem;
SIZE_ASSERT(btlBossUnitUpdateParamExtraItem, 16);
OFFSET_ASSERT(btlBossUnitUpdateParamExtraItem, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParamExtraItem, unk8, 8);

/// Size 0x28.
typedef struct btlBossUnitUpdateParamExtra_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossUnitUpdateParamExtraItem *unk20; ///< 0x20
} btlBossUnitUpdateParamExtra;
SIZE_ASSERT(btlBossUnitUpdateParamExtra, 40);
OFFSET_ASSERT(btlBossUnitUpdateParamExtra, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParamExtra, unk20, 32);

/// Size 0x138.
typedef struct btlBossUnitUpdateParam_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossUnitUpdateParamExtra *pActionList; ///< 0x130
} btlBossUnitUpdateParam;
SIZE_ASSERT(btlBossUnitUpdateParam, 312);
OFFSET_ASSERT(btlBossUnitUpdateParam, unk0, 0);
OFFSET_ASSERT(btlBossUnitUpdateParam, pActionList, 304);
