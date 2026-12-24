#include "include_asm.h"
#include "app/battle/btlOrder.h"

INCLUDE_ASM(_ZNK3btl5Order9GetActionEj);
INCLUDE_ASM(_ZNK3btl5Order14GetStandbyHeadEv);
INCLUDE_ASM(_ZN3btl5Order14AddStandbyHeadEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order14AddStandbyTailEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order18InsertAfterStandbyEN3gfw12SmartPointerINS_6ActionEEES4_);
INCLUDE_ASM(_ZN3btl5Order13RemoveStandbyEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order15AddDecisionHeadEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order14RemoveDecisionEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order16AddInterruptHeadEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl5Order16AddInterruptTailEN3gfw12SmartPointerINS_6ActionEEE);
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
