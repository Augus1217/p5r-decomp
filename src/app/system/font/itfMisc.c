#include "include_asm.h"
#include "app/system/font/itfMisc.h"

#ifdef NON_MATCHING
// 15/20 words differ
itfMiscLink *itfMiscLinkTake(itfMiscLinkPool *pPool)
{
    itfMiscLinkPool *node = pPool->pItems;
    if (node)
    {
        itfMiscLinkPool *next = node->pFree;
        itfMiscLinkPool **slot;
        if (pPool->pHead)
        {
            node->pHead = (s64)pPool->pFree;
            slot = &pPool->pFree->pFree;
        }
        else
        {
            node->pHead = 0;
            slot = (itfMiscLinkPool **)&pPool->pHead;
        }
        *slot = node;
        node->pFree = NULL;
        pPool->pFree = node;
        s64 *end = &(pPool + 1)->pHead;
        if (next)
        {
            end = &next->pHead;
        }
        *end = 0;
        pPool->pItems = next;
    }
    return (itfMiscLink *)node;
}

#else
INCLUDE_ASM(itfMiscLinkTake);
#endif

void itfMiscLinkGive(itfMiscLinkChain *pLink, itfMiscLinkHead *pHead)
{
    itfMiscLinkChain *prev = pLink->pHead;
    itfMiscLinkChain *next = pLink->pCur;
    s64 *prevSlot = prev ? &prev->pCur : &pHead->pFirst;
    *prevSlot = (s64)next;
    s64 *nextSlot = next ? &next->pHead : &pHead->pCur;
    *nextSlot = (s64)prev;
    pLink->pCur = 0;
    itfMiscLinkChain *last = pHead->pLast;
    pLink->pHead = (s64)last;
    if (last)
    {
        last->pCur = (s64)pLink;
    }
    s64 tail = pHead->pNext;
    pHead->pLast = (s64)pLink;
    if (!tail)
    {
        pHead->pNext = (s64)pLink;
    }
}
