#include "include_asm.h"
#include "app/system/font/itfMisc.h"

#ifdef NON_MATCHING
// 15/20 words differ
itfMiscLink *itfMiscLinkTake(itfMiscLinkPool *a0)
{
    itfMiscLinkPool *node = (itfMiscLinkPool *)a0->pItems;
    if (node)
    {
        s64 next = node->pFree;
        s64 *slot;
        if (a0->pHead)
        {
            node->pHead = a0->pFree;
            slot = &((itfMiscLinkPool *)a0->pFree)->pFree;
        }
        else
        {
            node->pHead = 0;
            slot = &a0->pHead;
        }
        *slot = (s64)node;
        node->pFree = 0;
        a0->pFree = (s64)node;
        s64 *end = &(a0 + 1)->pHead;
        if (next)
        {
            end = &((itfMiscLinkPool *)next)->pHead;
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
    itfMiscLinkChain *prev = (itfMiscLinkChain *)a0->pHead;
    itfMiscLinkChain *next = (itfMiscLinkChain *)a0->pCur;
    s64 *prevSlot = prev ? &prev->pCur : &a1->pFirst;
    *prevSlot = (s64)next;
    s64 *nextSlot = next ? &next->pHead : &a1->pCur;
    *nextSlot = (s64)prev;
    a0->pCur = 0;
    itfMiscLinkChain *last = (itfMiscLinkChain *)a1->pLast;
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
