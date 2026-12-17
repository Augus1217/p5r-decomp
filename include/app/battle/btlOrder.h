#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
struct Order
{
    struct Turn;
    typedef Turn btl_Order_Turn;
    btl_Order_vtbl *_vptr_;
    gfw_PointerList m_StandbyList;
    gfw_PointerList m_DecisionList;
    gfw_PointerList m_InterruptList;
    u8 m_ReSortAction[32];
    ~Order();
    void GetAction(unsigned int order) const;
    void GetStandbyHead() const;
    void AddStandbyHead(gfw::SmartPointer<btl_Action> spAction);
    void AddStandbyTail(gfw::SmartPointer<btl_Action> spAction);
    void InsertAfterStandby(gfw::SmartPointer<btl_Action> a0, gfw::SmartPointer<btl_Action> spAction);
    s64 RemoveStandby(gfw::SmartPointer<btl_Action> a0);
    void AddDecisionHead(gfw::SmartPointer<btl_Action> spAction);
    s64 RemoveDecision(gfw::SmartPointer<btl_Action> a0);
    void AddInterruptHead(gfw::SmartPointer<btl_Action> spAction);
    void AddInterruptTail(gfw::SmartPointer<btl_Action> spAction);
    s64 RemoveInterrupt(gfw::SmartPointer<btl_Action> a0);
    char ExistsInterrupt(gfw::SmartPointer<btl_Action> a0);
    void SortStandbyQuick(char a0);
    void GetNextAlly() const;
};
}
typedef btl::Order::Turn btl_Order_Turn;
SIZE_ASSERT(btl_Order, 136);
OFFSET_ASSERT(btl_Order, _vptr_, 0);
OFFSET_ASSERT(btl_Order, m_StandbyList, 8);
OFFSET_ASSERT(btl_Order, m_DecisionList, 40);
OFFSET_ASSERT(btl_Order, m_InterruptList, 72);
OFFSET_ASSERT(btl_Order, m_ReSortAction, 104);

namespace btl { 
struct Order_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(btl_Order_vtbl, 16);
OFFSET_ASSERT(btl_Order_vtbl, dtor, 0);
OFFSET_ASSERT(btl_Order_vtbl, dtor_del, 8);

struct btlOrderEntryLink_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlOrderEntryLink_tag, 24);
OFFSET_ASSERT(btlOrderEntryLink_tag, unk0, 0);
OFFSET_ASSERT(btlOrderEntryLink_tag, pNext, 16);

struct btlOrderEntry_tag
{
    u8 unk0[8];
    btlOrderEntryLink_tag *pLink;
    u8 unk10[8];
    s64 pAction;
};
SIZE_ASSERT(btlOrderEntry_tag, 32);
OFFSET_ASSERT(btlOrderEntry_tag, unk0, 0);
OFFSET_ASSERT(btlOrderEntry_tag, pLink, 8);
OFFSET_ASSERT(btlOrderEntry_tag, unk10, 16);
OFFSET_ASSERT(btlOrderEntry_tag, pAction, 24);

struct btlOrderQueue_tag
{
    u8 unk0[16];
    s64 pHead;
    u8 unk18[8];
    s32 count;
    u8 unk24[4];
};
SIZE_ASSERT(btlOrderQueue_tag, 40);
OFFSET_ASSERT(btlOrderQueue_tag, unk0, 0);
OFFSET_ASSERT(btlOrderQueue_tag, pHead, 16);
OFFSET_ASSERT(btlOrderQueue_tag, unk18, 24);
OFFSET_ASSERT(btlOrderQueue_tag, count, 32);
OFFSET_ASSERT(btlOrderQueue_tag, unk24, 36);

struct btlOrderSortElement_tag
{
    s64 pUnit;
};
SIZE_ASSERT(btlOrderSortElement_tag, 8);
OFFSET_ASSERT(btlOrderSortElement_tag, pUnit, 0);

struct btlOrderSortSwapTarget_tag
{
    s64 pUnit;
};
SIZE_ASSERT(btlOrderSortSwapTarget_tag, 8);
OFFSET_ASSERT(btlOrderSortSwapTarget_tag, pUnit, 0);

extern "C" {
datUnit_tag *btlOrderSortStandbyAscend(btl_Order *pOrder, gfw_PointerList *pList);
datUnit_tag *btlOrderSortStandbyDescend(btl_Order *pOrder, gfw_PointerList *pList);
s64 btlOrderClearStandbyList(btl_Order *result);
u64 *btlOrderCollectActions(btl_Order *a0, btl_Order *a1, u64 a2);
}
