#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtension.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 9/39 words differ
extern void (*gfdExtensionFuncTable[])(void *);

void gfdExtensionRelease(gfdExtension *pExtension)
{
    s32 delayFrame;
    delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pExtension->ref.count))
        return;
    if (delayFrame)
    {
        gfdDelayedProcQueue(pExtension, (void (*)(void *))gfdExtensionDestroy, delayFrame);
        return;
    }
    {
        gfdExtension_tag_8_t *tail = pExtension->tail;
        while (tail)
        {
            gfdExtension_tag_8_t *pNext = (gfdExtension_tag_8_t *)tail->pNext;
            gfdExtensionFuncTable[4 * tail->typeId](tail);
            tail = pNext;
        }
    }
    gfdChipFree(pExtension);
}

#else
INCLUDE_ASM(gfdExtensionRelease);
#endif

gfdExtension *gfdExtensionClone(gfdExtension * pSrc)
{
    gfdAtomicIncrement(&pSrc->ref.count);
    return pSrc;
}

INCLUDE_ASM(gfdExtensionFindByType);
INCLUDE_ASM(gfdExtensionCreate);
INCLUDE_ASM(gfdExtensionStreamRead);
#ifdef NON_MATCHING
// 20/40 words differ
extern void (*gfdExtensionFuncTable[])(void *);

s32 gfdExtensionStreamWrite(gfdStream *pStream, gfdExtension *pExtension)
{
    gfdExtension_tag_8_t *tail;
    gfdExtension_tag_8_t *node;
    s32 count;
    s32 total;

    count = 0;
    tail = pExtension->tail;
    while (tail)
    {
        tail = (gfdExtension_tag_8_t *)tail->pNext;
        count++;
    }
    total = gfdStreamWriteUInt32(pStream, count);
    node = (gfdExtension_tag_8_t *)pExtension->head;
    while (node)
    {
        total += gfdStreamWriteUInt32(pStream, node->typeId);
        total += ((s64 (*)(gfdStream *, gfdExtension_tag_8_t *))gfdExtensionFuncTable[4 * node->typeId + 3])(pStream, node);
        node = (gfdExtension_tag_8_t *)node->pNext;
    }
    return total;
}

#else
INCLUDE_ASM(gfdExtensionStreamWrite);
#endif

#ifdef NON_MATCHING
// 3/21 words differ
extern void (*gfdExtensionFuncTable[])(void *);

void gfdExtensionDestroy(gfdExtensionHead *a1)
{
    gfdExtension_tag_8_t *pCallback;
    pCallback = (gfdExtension_tag_8_t *)a1->pCallback;
    while (pCallback)
    {
        gfdExtension_tag_8_t *pNext = (gfdExtension_tag_8_t *)pCallback->pNext;
        gfdExtensionFuncTable[4 * pCallback->typeId](pCallback);
        pCallback = pNext;
    }
    gfdChipFree(a1);
}

#else
INCLUDE_ASM(gfdExtensionDestroy);
#endif

INCLUDE_ASM(j_gfdChipFree_0);
INCLUDE_ASM(gfdExtensionDescCreate);
#ifdef NON_MATCHING
// 24/31 words differ
s64 gfdExtensionDescRead(gfdStream *a1)
{
    gfdExtensionDesc *pDesc;
    pDesc = (gfdExtensionDesc *)gfdChipAllocCore(40, 0, 0, 0);
    gfdDevMemSetZero(pDesc, 40);
    *(u32 *)pDesc->unk0 = 0x10006;
    pDesc->key = gfdStreamReadInt32(a1);
    pDesc->kind = gfdStreamReadInt32(a1);
    pDesc->flags = gfdStreamReadInt32(a1);
    return (s64)pDesc;
}

#else
INCLUDE_ASM(gfdExtensionDescRead);
#endif

#ifdef NON_MATCHING
// 4/22 words differ
s64 gfdExtensionDescWrite(gfdStream *a1, u32 *a2)
{
    s32 cnt;
    cnt = gfdStreamWriteInt32(a1, a2[6]);
    cnt += gfdStreamWriteInt32(a1, a2[7]);
    return gfdStreamWriteInt32(a1, a2[8]) + cnt;
}

#else
INCLUDE_ASM(gfdExtensionDescWrite);
#endif

INCLUDE_ASM(j_gfdChipFree_1);
INCLUDE_ASM(gfdExtensionPairCreate);
#ifdef NON_MATCHING
// 19/25 words differ
s64 gfdExtensionValueRead(gfdStream *a1)
{
    gfdExtensionValue *pValue;
    pValue = (gfdExtensionValue *)gfdChipAllocCore(32, 0, 0, 0);
    gfdDevMemSetZero(pValue, 32);
    *(u32 *)pValue->unk0 = 0x10008;
    pValue->value = gfdStreamReadFloat(a1);
    pValue->valueFlags = gfdStreamReadUInt32(a1);
    return (s64)pValue;
}

#else
INCLUDE_ASM(gfdExtensionValueRead);
#endif

#ifdef NON_MATCHING
// 4/18 words differ
s64 gfdExtensionValueWrite(gfdStream *a1, gfdExtensionValue *a2)
{
    s32 cnt;
    s32 cnt2;
    s32 total;
    cnt = gfdStreamWriteFloat(a1, a2->value);
    cnt2 = gfdStreamWriteUInt32(a1, a2->valueFlags);
    total = cnt2 + cnt;
    return total;
}

#else
INCLUDE_ASM(gfdExtensionValueWrite);
#endif
