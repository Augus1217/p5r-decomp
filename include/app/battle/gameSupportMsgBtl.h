#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0x20.
class btlLinkList : public gfw::MemObject
{
public:
    void *m_pHead; ///< 0x8
    void *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlLinkList();
    virtual s64 AllocNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *pNode);
};
SIZE_ASSERT(btlLinkList, 32);
OFFSET_ASSERT(btlLinkList, m_pHead, 8);
OFFSET_ASSERT(btlLinkList, m_pTail, 16);
OFFSET_ASSERT(btlLinkList, m_Count, 24);
OFFSET_ASSERT(btlLinkList, unk1c, 28);

/// Size 0x288.
typedef struct btlSupportCheckCtx_tag
{
    u8 unk0[272]; ///< 0x0
    btlSupportUnitList *pUnitList; ///< 0x110
    u8 unk118[340]; ///< 0x118
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[4]; ///< 0x278
    s32 encountId; ///< 0x27C
    s32 unk27c; ///< 0x280
    u8 pad_284[4]; ///< 0x284
} btlSupportCheckCtx;
SIZE_ASSERT(btlSupportCheckCtx, 648);
OFFSET_ASSERT(btlSupportCheckCtx, unk0, 0);
OFFSET_ASSERT(btlSupportCheckCtx, pUnitList, 272);
OFFSET_ASSERT(btlSupportCheckCtx, unk118, 280);
OFFSET_ASSERT(btlSupportCheckCtx, unk26c, 624);
OFFSET_ASSERT(btlSupportCheckCtx, unk274, 632);
OFFSET_ASSERT(btlSupportCheckCtx, encountId, 636);
OFFSET_ASSERT(btlSupportCheckCtx, unk27c, 640);

class btlSupportMsgList
{
public:
    // layout unknown: no IDB struct
    s64 PushMsg();
    s64 PushMsgRand();
    s64 TryInfoSupport(btlSupportCheckCtx *a0, u16 a1);
};

/// Size 0x10.
typedef struct btlSupportUnitListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSupportUnitListLink;
SIZE_ASSERT(btlSupportUnitListLink, 16);
OFFSET_ASSERT(btlSupportUnitListLink, unk0, 0);
OFFSET_ASSERT(btlSupportUnitListLink, pNext, 8);

/// Size 0x28.
typedef struct btlSupportUnitList_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlSupportUnitListLink *pHead; ///< 0x20
} btlSupportUnitList;
SIZE_ASSERT(btlSupportUnitList, 40);
OFFSET_ASSERT(btlSupportUnitList, pNext, 0);
OFFSET_ASSERT(btlSupportUnitList, unk8, 8);
OFFSET_ASSERT(btlSupportUnitList, pHead, 32);

/// Size 0x20.
class btlWideNodeList : public gfw::MemObject
{
public:
    void *m_pHead; ///< 0x8
    void *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlWideNodeList();
    virtual s64 AllocNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *pNode);
};
SIZE_ASSERT(btlWideNodeList, 32);
OFFSET_ASSERT(btlWideNodeList, m_pHead, 8);
OFFSET_ASSERT(btlWideNodeList, m_pTail, 16);
OFFSET_ASSERT(btlWideNodeList, m_Count, 24);
OFFSET_ASSERT(btlWideNodeList, unk1c, 28);

class gameSupportMsgBtl
{
public:
    // layout unknown: no IDB struct
    s64 PushSupportMsg(btlSupportMsgCtx *a0, s16 a1);
    s64 CheckPartySupport908(btlSupportCheckCtx *a0);
    s64 CheckPartySupport909(btlSupportCheckCtx *a0);
    s64 CheckPartySupport918(btlSupportCheckCtx *a0, u16 a1);
    s64 SelectParticipateSupport86(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport87(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport88(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport89(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport90(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport91(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport92(btlSupportSelectCtx *a0, btl::action::Participate *a1);
    s64 SelectParticipateSupport94(btlSupportSelectCtx *a0, btl::action::Participate *a1);
};
