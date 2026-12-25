#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
typedef struct btlBossActionCheck_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossActionState *pAction; ///< 0x18
} btlBossActionCheck;
SIZE_ASSERT(btlBossActionCheck, 32);
OFFSET_ASSERT(btlBossActionCheck, unk0, 0);
OFFSET_ASSERT(btlBossActionCheck, pAction, 24);

/// Size 0x38.
class btlBossActionFilter : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossActionFilter();
    bool CheckAction(btlBossActionOwnerArg *pPackage, btlBossCheckActionArg *pArg);
    s64 CanSkip();
    s64 IsBoss();
};
SIZE_ASSERT(btlBossActionFilter, 56);
OFFSET_ASSERT(btlBossActionFilter, unk30, 48);

/// Size 0x10.
typedef struct btlBossActionListNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossActionListNode;
SIZE_ASSERT(btlBossActionListNode, 16);
OFFSET_ASSERT(btlBossActionListNode, pNext, 0);
OFFSET_ASSERT(btlBossActionListNode, pPrev, 8);

/// Size 0x1E8.
typedef struct btlBossActionOwnerExtra_tag
{
    u8 unk0[480]; ///< 0x0
    s64 updateFn; ///< 0x1E0
} btlBossActionOwnerExtra;
SIZE_ASSERT(btlBossActionOwnerExtra, 488);
OFFSET_ASSERT(btlBossActionOwnerExtra, unk0, 0);
OFFSET_ASSERT(btlBossActionOwnerExtra, updateFn, 480);

/// Size 0x8.
typedef struct btlBossActionOwner_tag
{
    btlBossActionOwnerExtra *pExtra; ///< 0x0
} btlBossActionOwner;
SIZE_ASSERT(btlBossActionOwner, 8);
OFFSET_ASSERT(btlBossActionOwner, pExtra, 0);

/// Size 0x10.
typedef struct btlBossActionState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 flags; ///< 0x8
} btlBossActionState;
SIZE_ASSERT(btlBossActionState, 16);
OFFSET_ASSERT(btlBossActionState, unk0, 0);
OFFSET_ASSERT(btlBossActionState, flags, 8);

/// Size 0x28.
class btlBossCleanupObject_tag
{
public:
    s64 m_pSubVftable; ///< 0x8
    s64 m_pListHead; ///< 0x10
    btlBossLinkNode *m_pListTail; ///< 0x18
    s64 m_pHandle; ///< 0x20

    virtual ~btlBossCleanupObject_tag();
};
SIZE_ASSERT(btlBossCleanupObject, 40);
OFFSET_ASSERT(btlBossCleanupObject, m_pSubVftable, 8);
OFFSET_ASSERT(btlBossCleanupObject, m_pListHead, 16);
OFFSET_ASSERT(btlBossCleanupObject, m_pListTail, 24);
OFFSET_ASSERT(btlBossCleanupObject, m_pHandle, 32);

/// Size 0x360.
typedef struct btlBossInfoPackage_tag
{
    u8 unk0[848]; ///< 0x0
    btlBossActionListNode *pActionList; ///< 0x350
    btlBossActionOwner *pInfoSupport; ///< 0x358
} btlBossInfoPackage;
SIZE_ASSERT(btlBossInfoPackage, 864);
OFFSET_ASSERT(btlBossInfoPackage, unk0, 0);
OFFSET_ASSERT(btlBossInfoPackage, pActionList, 848);
OFFSET_ASSERT(btlBossInfoPackage, pInfoSupport, 856);

/// Size 0x38.
class btlBossItemRule : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30

    virtual ~btlBossItemRule();
    s64 CheckItemUse(s64 a0, btlBossActionContext *a3);
    bool IsEnemyTarget(s64 a1, btlBossActionData *pData);
    void OnEvent(btl::Package *a0, btlBossActionData *a1);
    s64 CanSkip();
    s64 IsLocked();
    s64 IsBoss();
};
SIZE_ASSERT(btlBossItemRule, 56);
OFFSET_ASSERT(btlBossItemRule, unk30, 48);

/// Size 0x10.
typedef struct btlBossLinkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlBossLinkNode;
SIZE_ASSERT(btlBossLinkNode, 16);
OFFSET_ASSERT(btlBossLinkNode, unk0, 0);
OFFSET_ASSERT(btlBossLinkNode, pVtbl, 8);
