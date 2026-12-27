#include "include_asm.h"
#include "app/system/shared/shdOt.h"
#include "app/field/fldPC.h"
#include "target/core/src/kernel/gfdFreeList.h"

void shdOtInit(u32 otPacketMax0, u32 otPacketMax1)
{
    otFreeList = gfdFreeListCreate(56, otPacketMax0, 8, 1, NULL, 0);
}

void shdOtRelease(void)
{
    gfdFreeListFreeAllBlocks(otFreeList);
    gfdFreeListRelease(otFreeList);
    otFreeList = NULL;
}

#ifdef NON_MATCHING
// 3/12 words differ
shdOtAllocatePacket_ret_t *shdOtAllocatePacket(void)
{
    shdOtAllocatePacket_ret_t *pPacket = (shdOtAllocatePacket_ret_t *)gfdFreeListAllocCore(otFreeList);

    memset(pPacket, 0, sizeof(*pPacket));
    return pPacket;
}

#else
#ifdef NON_MATCHING
// 3/12 words differ
shdOtAllocatePacket_ret_t *shdOtAllocatePacket(void)
{
    shdOtAllocatePacket_ret_t *pPacket = (shdOtAllocatePacket_ret_t *)gfdFreeListAllocCore(otFreeList);

    memset(pPacket, 0, sizeof(*pPacket));
    return pPacket;
}
#else
INCLUDE_ASM(shdOtAllocatePacket);
#endif

#endif

void shdOtClear(shdOt_t *ot, s32 n)
{
    gfdFreeListFreeAllBlocks(otFreeList);
    j_memset_got(ot, 0, (s64)n * 56);
}

INCLUDE_ASM(shdOtLink);
void itfCallbackListRun(itfCallbackNode *head)
{
    if (head == NULL)
    {
        return;
    }
    itfCallbackNode *pNode = head;
    do
    {
        void (*pUpdate)(itfCallbackNode *, s64) = (void (*)(itfCallbackNode *, s64))pNode->pUpdate;
        if (pUpdate != NULL && ((pNode->flags & 1) == 0 || pNode->pNext != NULL))
        {
            pUpdate(pNode, pNode->pUpdateArg);
        }
        void (*pDraw)(itfCallbackNode *, s64) = (void (*)(itfCallbackNode *, s64))pNode->pDraw;
        if (pDraw != NULL && ((pNode->flags & 1) == 0 || pNode->pNext != NULL))
        {
            pDraw(pNode, pNode->pDrawArg);
        }
        pNode = pNode->pNext;
    } while (pNode != NULL);
}

#ifdef NON_MATCHING
// 22/32 words differ
f32 *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in)
{
    f32 len = __builtin_sqrtf(__builtin_fmaxf(in->x * in->x + in->y * in->y, 0.0f));
    if (len > 0.0f) {
        out->x = in->x / len;
        out->y = in->y / len;
    } else {
        out->x = 0.0f;
        out->y = 0.0f;
    }
    return &out->x;
}

#else
#ifdef NON_MATCHING
// 23/36 words differ
f32 *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in)
{
    f32 len = __builtin_sqrtf(__builtin_fmaxf(in->x * in->x + in->y * in->y, 0.0f));

    if (len > 0.0f)
    {
        out->x = in->x / len;
        out->y = in->y / len;
    }
    else
    {
        out->x = 0.0f;
        out->y = 0.0f;
    }
    return &out->x;
}

#else
#ifdef NON_MATCHING
// 23/36 words differ
f32 *itfVec2Normalize(fldVec2Dir *out, fldVec2Dir *in)
{
    f32 len = sqrtf(fmaxf(in->x * in->x + in->y * in->y, 0.0f));

    if (len > 0.0f)
    {
        out->x = in->x / len;
        out->y = in->y / len;
    }
    else
    {
        out->x = 0.0f;
        out->y = 0.0f;
    }
    return &out->x;
}

#else
INCLUDE_ASM(itfVec2Normalize);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 17/48 words differ
f32 *itfVec3Normalize(_VmathVector3 *pOut, itfVec3 *pIn)
{
    _VmathVector3 *pDst = pOut;
    f32 len = __builtin_sqrtf(__builtin_fmaxf(pIn->x * pIn->x + pIn->y * pIn->y + pIn->z * pIn->z, 0.0f));

    if (len > 0.0f)
    {
        pDst->x = pIn->x / len;
        pDst->y = pIn->y / len;
        pDst->z = pIn->z / len;
    }
    else
    {
        pDst->x = fldDefaultPcPoint->x;
        pDst->y = fldDefaultPcPoint->y;
        pDst->z = fldDefaultPcPoint->z;
    }
    return &pDst->x;
}

#else
#ifdef NON_MATCHING
// 11/48 words differ
f32 *itfVec3Normalize(_VmathVector3 *pOut, itfVec3 *pIn)
{
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 len = sqrtf(fmaxf(x * x + y * y + z * z, 0.0f));

    if (len > 0.0f)
    {
        pOut->x = pIn->x / len;
        pOut->y = pIn->y / len;
        pOut->z = pIn->z / len;
    }
    else
    {
        pOut->x = fldDefaultPcPoint->x;
        pOut->y = fldDefaultPcPoint->y;
        pOut->z = fldDefaultPcPoint->z;
    }
    return &pOut->x;
}

#else
#ifdef NON_MATCHING
// 3/48 words differ
f32 *itfVec3Normalize(_VmathVector3 *pOut, itfVec3 *pIn)
{
    itfVec3 *pDst = (itfVec3 *)pOut;
    _VmathVector3 *pDefault;
    f32 x = pIn->x;
    f32 y = pIn->y;
    f32 z = pIn->z;
    f32 len = __builtin_sqrtf(__builtin_fmaxf(x * x + y * y + z * z, 0.0f));

    if (len > 0.0f)
    {
        pDst->x = pIn->x / len;
        pDst->y = pIn->y / len;
        pDst->z = pIn->z / len;
    }
    else
    {
        pDefault = fldDefaultPcPoint;
        pDst->x = pDefault->x;
        pDst->y = pDefault->y;
        pDst->z = pDefault->z;
    }
    return &pDst->x;
}
#else
INCLUDE_ASM(itfVec3Normalize);
#endif

#endif

#endif
