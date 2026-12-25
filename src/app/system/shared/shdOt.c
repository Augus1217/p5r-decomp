#include "include_asm.h"
#include "app/system/shared/shdOt.h"
#include "app/field/fldPC.h"

INCLUDE_ASM(shdOtInit);
INCLUDE_ASM(shdOtRelease);
INCLUDE_ASM(shdOtAllocatePacket);
INCLUDE_ASM(shdOtClear);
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
INCLUDE_ASM(itfVec2Normalize);
#endif

INCLUDE_ASM(itfVec3Normalize);
