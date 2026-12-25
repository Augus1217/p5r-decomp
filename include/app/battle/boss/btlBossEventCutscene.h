#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlBossActionLinkStart_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionLinkStart;
SIZE_ASSERT(btlBossActionLinkStart, 16);
OFFSET_ASSERT(btlBossActionLinkStart, pPrev, 0);
OFFSET_ASSERT(btlBossActionLinkStart, pNext, 8);

/// Size 0x10.
typedef struct btlBossActionLink_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossActionLink;
SIZE_ASSERT(btlBossActionLink, 16);
OFFSET_ASSERT(btlBossActionLink, pPrev, 0);
OFFSET_ASSERT(btlBossActionLink, pNext, 8);

/// Size 0x30.
typedef struct btlBossActionListHead_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLink *pLinkHead; ///< 0x20
    btlBossActionObject *pObject; ///< 0x28
} btlBossActionListHead;
SIZE_ASSERT(btlBossActionListHead, 48);
OFFSET_ASSERT(btlBossActionListHead, pNext, 0);
OFFSET_ASSERT(btlBossActionListHead, pLinkHead, 32);
OFFSET_ASSERT(btlBossActionListHead, pObject, 40);

/// Size 0x28.
typedef struct btlBossActionListStart_tag
{
    u8 pNext[32]; ///< 0x0
    btlBossActionLinkStart *pLinkHead; ///< 0x20
} btlBossActionListStart;
SIZE_ASSERT(btlBossActionListStart, 40);
OFFSET_ASSERT(btlBossActionListStart, pNext, 0);
OFFSET_ASSERT(btlBossActionListStart, pLinkHead, 32);

/// Size 0x10.
typedef struct btlBossActionObjectSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pObject; ///< 0x8
} btlBossActionObjectSlot;
SIZE_ASSERT(btlBossActionObjectSlot, 16);
OFFSET_ASSERT(btlBossActionObjectSlot, unk0, 0);
OFFSET_ASSERT(btlBossActionObjectSlot, pObject, 8);

/// Size 0x8.
typedef struct btlBossActionObject_tag
{
    btlBossActionObjectSlot *pVtbl; ///< 0x0
} btlBossActionObject;
SIZE_ASSERT(btlBossActionObject, 8);
OFFSET_ASSERT(btlBossActionObject, pVtbl, 0);

/// Size 0x138.
typedef struct btlBossCutsceneSetup_tag
{
    u8 header[304]; ///< 0x0
    btlBossActionListHead *pActionList; ///< 0x130
} btlBossCutsceneSetup;
SIZE_ASSERT(btlBossCutsceneSetup, 312);
OFFSET_ASSERT(btlBossCutsceneSetup, header, 0);
OFFSET_ASSERT(btlBossCutsceneSetup, pActionList, 304);

/// Size 0x38.
class btlBossEventCutscene : public btl::Boss
{
public:
    u8 unk30[4]; ///< 0x30
    u8 m_bReacted; ///< 0x34
    u8 m_Flags[3]; ///< 0x35

    virtual ~btlBossEventCutscene();
    void Prepare(btlBossEventCutsceneArg *a0);
    s64 ClearUnitFlag(s64 a0, btlBossActionData *a1);
    s64 OnTargetUnit(btlBossEventCutsceneTarget *a0, btlBossActionData *a1);
    s64 IsSkippable();
    void StartCutscene(btlBossEventCutsceneStart *arg);
    s64 IsTargetable();
};
SIZE_ASSERT(btlBossEventCutscene, 56);
OFFSET_ASSERT(btlBossEventCutscene, unk30, 48);
OFFSET_ASSERT(btlBossEventCutscene, m_bReacted, 52);
OFFSET_ASSERT(btlBossEventCutscene, m_Flags, 53);

/// Size 0x138.
typedef struct btlBossEventCutsceneStart_tag
{
    u8 header[304]; ///< 0x0
    btlBossActionListStart *pActionList; ///< 0x130
} btlBossEventCutsceneStart;
SIZE_ASSERT(btlBossEventCutsceneStart, 312);
OFFSET_ASSERT(btlBossEventCutsceneStart, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneStart, pActionList, 304);

/// Size 0x10.
typedef struct btlBossEventCutsceneTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossEventCutsceneTargetLink;
SIZE_ASSERT(btlBossEventCutsceneTargetLink, 16);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossEventCutsceneTargetState_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossEventCutsceneTargetLink *unk20; ///< 0x20
} btlBossEventCutsceneTargetState;
SIZE_ASSERT(btlBossEventCutsceneTargetState, 40);
OFFSET_ASSERT(btlBossEventCutsceneTargetState, unk0, 0);
OFFSET_ASSERT(btlBossEventCutsceneTargetState, unk20, 32);

/// Size 0x138.
typedef struct btlBossEventCutsceneTarget_tag
{
    u8 header[304]; ///< 0x0
    btlBossEventCutsceneTargetState *pActionList; ///< 0x130
} btlBossEventCutsceneTarget;
SIZE_ASSERT(btlBossEventCutsceneTarget, 312);
OFFSET_ASSERT(btlBossEventCutsceneTarget, header, 0);
OFFSET_ASSERT(btlBossEventCutsceneTarget, pActionList, 304);
