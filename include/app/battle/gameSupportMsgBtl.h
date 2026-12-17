#pragma once

#include "types.h"
#include "forward.h"

struct btlLinkList
{
    virtual ~btlLinkList();
    s64 AllocNode(long a0, long a3, long a4);
    void FreeNode(void*a0);
};
SIZE_ASSERT(btlLinkList, 8);

struct btlLinkList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*AllocNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlLinkList_vtbl, 32);
OFFSET_ASSERT(btlLinkList_vtbl, dtor, 0);
OFFSET_ASSERT(btlLinkList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlLinkList_vtbl, AllocNode, 16);
OFFSET_ASSERT(btlLinkList_vtbl, FreeNode, 24);

struct btlSupportCheckCtx_tag
{
    u8 unk0[272];
    btlSupportUnitList_tag *pUnitList;
    u8 unk118[340];
    u8 pad_26c[4];
    s64 unk26c;
    u8 unk274[8];
    s32 unk27c;
    u8 pad_284[4];
};
SIZE_ASSERT(btlSupportCheckCtx_tag, 648);
OFFSET_ASSERT(btlSupportCheckCtx_tag, unk0, 0);
OFFSET_ASSERT(btlSupportCheckCtx_tag, pUnitList, 272);
OFFSET_ASSERT(btlSupportCheckCtx_tag, unk118, 280);
OFFSET_ASSERT(btlSupportCheckCtx_tag, unk26c, 624);
OFFSET_ASSERT(btlSupportCheckCtx_tag, unk274, 632);
OFFSET_ASSERT(btlSupportCheckCtx_tag, unk27c, 640);

struct btlSupportMsgList
{
    // layout unknown: no IDB struct
    s64 PushMsg();
    s64 PushMsgRand();
    s64 TryInfoSupport(btlSupportCheckCtx_tag*a0, unsigned short a1);
};

struct btlSupportUnitListLink_tag
{
    u8 unk0[8];
    s64 pNext;
};
SIZE_ASSERT(btlSupportUnitListLink_tag, 16);
OFFSET_ASSERT(btlSupportUnitListLink_tag, unk0, 0);
OFFSET_ASSERT(btlSupportUnitListLink_tag, pNext, 8);

struct btlSupportUnitList_tag
{
    u8 unk0[32];
    btlSupportUnitListLink_tag *pHead;
};
SIZE_ASSERT(btlSupportUnitList_tag, 40);
OFFSET_ASSERT(btlSupportUnitList_tag, unk0, 0);
OFFSET_ASSERT(btlSupportUnitList_tag, pHead, 32);

struct btlWideNodeList
{
    virtual ~btlWideNodeList();
    s64 AllocNode(long a0, long a3, long a4);
    void FreeNode(void*a0);
};
SIZE_ASSERT(btlWideNodeList, 8);

struct btlWideNodeList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*AllocNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlWideNodeList_vtbl, 32);
OFFSET_ASSERT(btlWideNodeList_vtbl, dtor, 0);
OFFSET_ASSERT(btlWideNodeList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlWideNodeList_vtbl, AllocNode, 16);
OFFSET_ASSERT(btlWideNodeList_vtbl, FreeNode, 24);

struct gameSupportMsgBtl
{
    // layout unknown: no IDB struct
    s64 PushSupportMsg(btlSupportMsgCtx_tag*a0, short a1);
    s64 CheckPartySupport908(btlSupportCheckCtx_tag*a0);
    s64 CheckPartySupport909(btlSupportCheckCtx_tag*a0);
    s64 CheckPartySupport918(btlSupportCheckCtx_tag*a0, unsigned short a1);
    s64 SelectParticipateSupport86(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport87(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport88(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport89(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport90(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport91(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport92(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
    s64 SelectParticipateSupport94(btlSupportSelectCtx_tag*a0, btl_action_Participate*a1);
};
