#include "include_asm.h"
#include "app/battle/result/btlResultExt_2.h"
#include "app/battle/btlAction_types.h"

bool btlResultIsState5(btlResultContext *pContext)
{
    return pContext->pData->state == 5;
}

void btlResultSetState3(btlResultContext *pContext)
{
    pContext->pData->state = 3;
}

void btlResultSetState6(btlResultContext *pContext)
{
    pContext->pData->state = 6;
    pContext->pData->unk38 = 0;
}

bool btlResultIsNotState6(btlResultContext *pContext)
{
    return pContext->pData->state != 6;
}

INCLUDE_ASM(btlResultGetSeq);
#ifdef NON_MATCHING
btlCutsceneGroup::btlCutsceneGroup()
{
    m_List.pHead = nullptr;
    m_List.pTail = nullptr;
    m_List.count = 0;
}

#else
#ifdef NON_MATCHING
// 5/10 words differ
btlCutsceneGroup::btlCutsceneGroup()
{
    m_List.count = 0;
    m_List.pHead = nullptr;
    m_List.pTail = nullptr;
}

#else
#ifdef NON_MATCHING
// 5/10 words differ
btlCutsceneGroup::btlCutsceneGroup()
{
    m_List.count = 0;
    m_List.pTail = nullptr;
    m_List.pHead = nullptr;
}

#else
#ifdef NON_MATCHING
// 5/10 words differ
btlCutsceneGroup::btlCutsceneGroup()
{
    m_List.pHead = nullptr;
    m_List.pTail = nullptr;
    m_List.count = 0;
}
#else
INCLUDE_ASM(_ZN16btlCutsceneGroupC1Ev);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 44/59 words differ
btlCutsceneGroup::~btlCutsceneGroup()
{
    btlCutsceneEntry *pEntry = m_List.pHead;
    while (pEntry != nullptr)
    {
        btlCutsceneEntry *pCur = pEntry;
        pEntry = pEntry->pNext;
        if (pCur->pAllocator != nullptr || pCur->pSmartNode != nullptr)
        {
            if (pCur->pAllocator != nullptr)
                pCur->pAllocator->m_pNext = pCur->pSmartNode;
            if (pCur->pSmartNode != nullptr)
                pCur->pSmartNode->m_pPrev = pCur->pAllocator;
            pCur->pAllocator = nullptr;
            pCur->pSmartNode = nullptr;
        }
        else if (pCur->pOwner != nullptr)
        {
            delete pCur->pOwner;
            pCur->pOwner = nullptr;
        }
        pCur->pOwner = nullptr;
    }
    btlCutsceneList *pList = &m_List;
    pEntry = pList->pHead;
    while (pEntry != nullptr)
    {
        btlCutsceneEntry *pCur = pEntry;
        pEntry = pEntry->pNext;
        pList->FreeNode(pCur);
    }
    pList->count = 0;
    pList->pHead = nullptr;
    pList->pTail = nullptr;
}

#else
INCLUDE_ASM(_ZN16btlCutsceneGroupD1Ev);
#endif

#ifdef NON_MATCHING
// 2/29 words differ
btlCutsceneList::~btlCutsceneList()
{
    btlCutsceneEntry *pEntry = pHead;
    while (pEntry != nullptr)
    {
        btlCutsceneEntry *pNext = pEntry->pNext;
        FreeNode(pEntry);
        pEntry = pNext;
    }
    pHead = nullptr;
    count = 0;
    pTail = nullptr;
}

#else
INCLUDE_ASM(_ZN15btlCutsceneListD1Ev);
#endif

#ifdef NON_MATCHING
// 48/63 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN16btlCutsceneGroupD0Ev);
#endif
