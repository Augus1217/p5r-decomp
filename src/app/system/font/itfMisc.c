#include "include_asm.h"
#include "app/system/font/itfMisc.h"

#ifdef NON_MATCHING
// 15/20 words differ
itfMiscLink *itfMiscLinkTake(itfMiscLinkPool *a0)
{
    itfMiscLinkPool *node = a0->pItems;
    if (node)
    {
        itfMiscLinkPool *next = node->pFree;
        itfMiscLinkPool **slot;
        if (a0->pHead)
        {
            node->pHead = (s64)a0->pFree;
            slot = &a0->pFree->pFree;
        }
        else
        {
            node->pHead = 0;
            slot = (itfMiscLinkPool **)&a0->pHead;
        }
        *slot = node;
        node->pFree = NULL;
        a0->pFree = node;
        s64 *end = &(a0 + 1)->pHead;
        if (next)
        {
            end = &next->pHead;
        }
        *end = 0;
        a0->pItems = next;
    }
    return (itfMiscLink *)node;
}

#else
INCLUDE_ASM(itfMiscLinkTake);
#endif

void itfMiscLinkGive(itfMiscLinkChain *a0, itfMiscLinkHead *a1)
{
    itfMiscLinkChain *prev = a0->pHead;
    itfMiscLinkChain *next = a0->pCur;
    s64 *prevSlot = prev ? &prev->pCur : &a1->pFirst;
    *prevSlot = (s64)next;
    s64 *nextSlot = next ? &next->pHead : &a1->pCur;
    *nextSlot = (s64)prev;
    a0->pCur = 0;
    itfMiscLinkChain *last = a1->pLast;
    a0->pHead = (s64)last;
    if (last)
    {
        last->pCur = (s64)a0;
    }
    s64 tail = a1->pNext;
    a1->pLast = (s64)a0;
    if (!tail)
    {
        a1->pNext = (s64)a0;
    }
}
