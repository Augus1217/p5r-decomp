#include "include_asm.h"
#include "app/battle/btlOrder.h"

INCLUDE_ASM(_ZNK3btl5Order9GetActionEj);
INCLUDE_ASM(_ZNK3btl5Order14GetStandbyHeadEv);
void btl::Order::AddStandbyHead(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_StandbyList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pPrev = nullptr;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pNext = pItem->m_pNext;
    pNext = pList->m_pHead;
    (pList->m_pHead != nullptr ? pList->m_pHead->m_pPrev : pList->m_pTail) = pItem;
    pList->m_pHead = pItem;
    pList->m_Count++;
}

void btl::Order::AddStandbyTail(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_StandbyList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pNext = nullptr;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pPrev = pItem->m_pPrev;
    pPrev = pList->m_pTail;
    (pList->m_pTail == nullptr ? pList->m_pHead : pList->m_pTail->m_pNext) = pItem;
    pList->m_pTail = pItem;
    pList->m_Count++;
}

#ifdef NON_MATCHING
// 40/111 words differ
void btl::Order::InsertAfterStandby(gfw::SmartPointer<btl::Action> spPrev, gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_StandbyList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pPos = pList->m_pHead;
    while (pPos != nullptr && pPos->m_Element.m_p != spPrev.m_p)
    {
        pPos = pPos->m_pNext;
    }
    if (pPos == nullptr)
    {
        return;
    }
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pPrev = pPos;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pNext = pItem->m_pNext;
    pNext = pPos->m_pNext;
    (pPos->m_pNext != nullptr ? pPos->m_pNext->m_pPrev : pList->m_pTail) = pItem;
    pPos->m_pNext = pItem;
    pList->m_Count++;
}
#else
INCLUDE_ASM(_ZN3btl5Order18InsertAfterStandbyEN3gfw12SmartPointerINS_6ActionEEES4_);
#endif

INCLUDE_ASM(_ZN3btl5Order13RemoveStandbyEN3gfw12SmartPointerINS_6ActionEEE);
void btl::Order::AddDecisionHead(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_DecisionList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pNext = nullptr;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pPrev = pItem->m_pPrev;
    pPrev = pList->m_pTail;
    (pList->m_pTail == nullptr ? pList->m_pHead : pList->m_pTail->m_pNext) = pItem;
    pList->m_pTail = pItem;
    pList->m_Count++;
}

INCLUDE_ASM(_ZN3btl5Order14RemoveDecisionEN3gfw12SmartPointerINS_6ActionEEE);
void btl::Order::AddInterruptHead(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_InterruptList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pPrev = nullptr;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pNext = pItem->m_pNext;
    pNext = pList->m_pHead;
    (pList->m_pHead != nullptr ? pList->m_pHead->m_pPrev : pList->m_pTail) = pItem;
    pList->m_pHead = pItem;
    pList->m_Count++;
}

void btl::Order::AddInterruptTail(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::PointerList<gfw::SmartPointer<btl::Action> > *pList =
        reinterpret_cast<gfw::PointerList<gfw::SmartPointer<btl::Action> > *>(&m_InterruptList);
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *pItem = pList->NewItem();
    pItem->m_Element = spAction;
    pItem->m_pNext = nullptr;
    gfw::ListItem<gfw::SmartPointer<btl::Action> > *&pPrev = pItem->m_pPrev;
    pPrev = pList->m_pTail;
    (pList->m_pTail == nullptr ? pList->m_pHead : pList->m_pTail->m_pNext) = pItem;
    pList->m_pTail = pItem;
    pList->m_Count++;
}

INCLUDE_ASM(_ZN3btl5Order15RemoveInterruptEN3gfw12SmartPointerINS_6ActionEEE);
#ifdef NON_MATCHING
// 12/12 words differ
char btl::Order::ExistsInterrupt(gfw::SmartPointer<btl::Action> spAction)
{
    gfw::ListItem<> *node = m_InterruptList.m_pHead;

    while (node != nullptr)
    {
        if (spAction.m_p == reinterpret_cast<gfw::SmartPointer<btl::Action> *>(node + 1)->m_p)
        {
            return 1;
        }
        node = node->m_pNext;
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl5Order15ExistsInterruptEN3gfw12SmartPointerINS_6ActionEEE);
#endif

INCLUDE_ASM(_ZN3btl5Order16SortStandbyQuickEc);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEE4SwapERS4_S6_);
INCLUDE_ASM(btlOrderSortStandbyAscend);
INCLUDE_ASM(btlOrderSortStandbyDescend);
INCLUDE_ASM(btlOrderClearStandbyList);
INCLUDE_ASM(btlOrderCollectActions);
INCLUDE_ASM(_ZNK3btl5Order11GetNextAllyEv);
