#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdHash.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 7/40 words differ
void gfdPropertyRelease(gfdProperty *pProperty)
{
    gfdProperty_tag_10_t *pNode;
    gfdProperty_tag_10_t *pCur;
    void *pValue;

    if (gfdAtomicDecrement(&pProperty->ref.count) != 0)
    {
        return;
    }

    pNode = pProperty->tail;
    while (pNode != NULL)
    {
        pCur = pNode;
        pNode = pNode->pNext;
        if (pCur->type == 9 || pCur->type == 4)
        {
            pValue = pCur->pValue;
            if (pValue != NULL)
            {
                gfdMemFree(pValue);
            }
        }
        gfdNameClear(&pCur->name);
        gfdChipFree(pCur);
    }

    if ((pProperty->flags & 1) != 0)
    {
        gfdMutexRelease((u32 *)&pProperty->mutex);
    }
    gfdChipFree(pProperty);
}
#else
INCLUDE_ASM(gfdPropertyRelease);
#endif

#ifdef NON_MATCHING
// 15/37 words differ
gfdPropertyChunk *gfdPropertyFind(gfdProperty *pProperty, char *pName)
{
    if (pProperty->access == 1) {
        gfdMutexLock((u32 *)&pProperty->mutex);
    }
    gfdProperty_tag_10_t *node = pProperty->tail;
    if (node != 0) {
        u32 hash = gfdHash32CRCCalc(pName, j_strlen_got(pName));
        do {
            if (gfdNameEqualStringHash(&node->name, pName, hash)) {
                break;
            }
            node = node->pNext;
        } while (node != 0);
    }
    if (pProperty->access == 1) {
        gfdMutexUnlock((u32 *)&pProperty->mutex);
    }
    return (gfdPropertyChunk *)node;
}

#else
gfdPropertyChunk *gfdPropertyFind(gfdProperty *pProperty, char *pName)
{
    gfdProperty_tag_10_t *tail;
    u32 len;
    u32 hash;

    if (pProperty->access == 1)
    {
        gfdMutexLock((u32 *)&pProperty->mutex);
    }
    tail = pProperty->tail;
    if (tail)
    {
        len = j_strlen_got(pName);
        hash = gfdHash32CRCCalc(pName, len);
        do
        {
            if (gfdNameEqualStringHash(&tail->name, pName, hash) & 1)
            {
                break;
            }
            tail = tail->pNext;
        } while (tail);
    }
    if (pProperty->access == 1)
    {
        gfdMutexUnlock((u32 *)&pProperty->mutex);
    }
    return (gfdPropertyChunk *)tail;
}

#endif

s32 gfdPropertyCountNodes(gfdProperty *pProperty)
{
    if (pProperty->access == 1) {
        gfdMutexLock((u32 *)&pProperty->mutex);
    }
    s32 count = 0;
    for (gfdProperty_tag_10_t *node = pProperty->tail; node != 0; node = node->pNext) {
        count++;
    }
    if (pProperty->access == 1) {
        gfdMutexUnlock((u32 *)&pProperty->mutex);
    }
    return count;
}

INCLUDE_ASM(gfdPropertyStreamRead);
INCLUDE_ASM(gfdPropertyStreamWrite);
