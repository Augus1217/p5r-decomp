#include "include_asm.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdHash.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(gfdPropertyRelease);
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
            node = (gfdProperty_tag_10_t *)node->pNext;
        } while (node != 0);
    }
    if (pProperty->access == 1) {
        gfdMutexUnlock((u32 *)&pProperty->mutex);
    }
    return (gfdPropertyChunk *)node;
}
#else
INCLUDE_ASM(gfdPropertyFind);
#endif

s32 gfdPropertyCountNodes(gfdProperty *a1)
{
    if (a1->access == 1) {
        gfdMutexLock((u32 *)&a1->mutex);
    }
    s32 count = 0;
    for (gfdProperty_tag_10_t *node = a1->tail; node != 0; node = (gfdProperty_tag_10_t *)node->pNext) {
        count++;
    }
    if (a1->access == 1) {
        gfdMutexUnlock((u32 *)&a1->mutex);
    }
    return count;
}

INCLUDE_ASM(gfdPropertyStreamRead);
INCLUDE_ASM(gfdPropertyStreamWrite);
