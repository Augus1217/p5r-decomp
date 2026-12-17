#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x88.
class Order
{
public:
    struct Turn;
    gfw::PointerList<>m_StandbyList; ///< 0x8
    gfw::PointerList<>m_DecisionList; ///< 0x28
    gfw::PointerList<>m_InterruptList; ///< 0x48
    u8 m_ReSortAction[32]; ///< 0x68

    virtual ~Order();
    void GetAction(unsigned int order) const;
    void GetStandbyHead() const;
    void AddStandbyHead(gfw::SmartPointer<btl::Action> spAction);
    void AddStandbyTail(gfw::SmartPointer<btl::Action> spAction);
    void InsertAfterStandby(gfw::SmartPointer<btl::Action> a0, gfw::SmartPointer<btl::Action> spAction);
    s64 RemoveStandby(gfw::SmartPointer<btl::Action> a0);
    void AddDecisionHead(gfw::SmartPointer<btl::Action> spAction);
    s64 RemoveDecision(gfw::SmartPointer<btl::Action> a0);
    void AddInterruptHead(gfw::SmartPointer<btl::Action> spAction);
    void AddInterruptTail(gfw::SmartPointer<btl::Action> spAction);
    s64 RemoveInterrupt(gfw::SmartPointer<btl::Action> a0);
    char ExistsInterrupt(gfw::SmartPointer<btl::Action> a0);
    void SortStandbyQuick(char a0);
    void GetNextAlly() const;
};
}
SIZE_ASSERT(btl::Order, 136);
OFFSET_ASSERT(btl::Order, m_StandbyList, 8);
OFFSET_ASSERT(btl::Order, m_DecisionList, 40);
OFFSET_ASSERT(btl::Order, m_InterruptList, 72);
OFFSET_ASSERT(btl::Order, m_ReSortAction, 104);
#endif

/// Size 0x18.
typedef struct btlOrderEntryLink_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlOrderEntryLink;
SIZE_ASSERT(btlOrderEntryLink, 24);
OFFSET_ASSERT(btlOrderEntryLink, unk0, 0);
OFFSET_ASSERT(btlOrderEntryLink, pNext, 16);

/// Size 0x20.
typedef struct btlOrderEntry_tag
{
    s64 pVtbl; ///< 0x0
    btlOrderEntryLink *pLink; ///< 0x8
    void *pSmartPtr; ///< 0x10
    s64 pAction; ///< 0x18
} btlOrderEntry;
SIZE_ASSERT(btlOrderEntry, 32);
OFFSET_ASSERT(btlOrderEntry, pVtbl, 0);
OFFSET_ASSERT(btlOrderEntry, pLink, 8);
OFFSET_ASSERT(btlOrderEntry, pSmartPtr, 16);
OFFSET_ASSERT(btlOrderEntry, pAction, 24);

/// Size 0x28.
typedef struct btlOrderQueue_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pUnit; ///< 0x8
    s64 pHead; ///< 0x10
    btlSmartPtrLink *pLink; ///< 0x18
    s32 count; ///< 0x20
    u8 unk24[4]; ///< 0x24
} btlOrderQueue;
SIZE_ASSERT(btlOrderQueue, 40);
OFFSET_ASSERT(btlOrderQueue, pVtbl, 0);
OFFSET_ASSERT(btlOrderQueue, pUnit, 8);
OFFSET_ASSERT(btlOrderQueue, pHead, 16);
OFFSET_ASSERT(btlOrderQueue, pLink, 24);
OFFSET_ASSERT(btlOrderQueue, count, 32);
OFFSET_ASSERT(btlOrderQueue, unk24, 36);

/// Size 0x8.
typedef struct btlOrderSortElement_tag
{
    s64 pUnit; ///< 0x0
} btlOrderSortElement;
SIZE_ASSERT(btlOrderSortElement, 8);
OFFSET_ASSERT(btlOrderSortElement, pUnit, 0);

/// Size 0x8.
typedef struct btlOrderSortSwapTarget_tag
{
    s64 pUnit; ///< 0x0
} btlOrderSortSwapTarget;
SIZE_ASSERT(btlOrderSortSwapTarget, 8);
OFFSET_ASSERT(btlOrderSortSwapTarget, pUnit, 0);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
datUnit *btlOrderSortStandbyAscend(btl::Order *pOrder, gfw::PointerList<> *pList);
#else
datUnit *btlOrderSortStandbyAscend(void *pOrder, void *pList);
#endif
#ifdef __cplusplus
datUnit *btlOrderSortStandbyDescend(btl::Order *pOrder, gfw::PointerList<> *pList);
#else
datUnit *btlOrderSortStandbyDescend(void *pOrder, void *pList);
#endif
#ifdef __cplusplus
s64 btlOrderClearStandbyList(btl::Order *result);
#else
s64 btlOrderClearStandbyList(void *result);
#endif
#ifdef __cplusplus
u64 *btlOrderCollectActions(btl::Order *a0, btl::Order *a1, void *pResult);
#else
u64 *btlOrderCollectActions(void *a0, void *a1, void *pResult);
#endif
#ifdef __cplusplus
}
#endif
