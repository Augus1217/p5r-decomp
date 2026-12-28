#include "include_asm.h"
#include "app/camp/cmpRootItem.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/camp/cmpRoot.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/event/evtSkip.h"
#include "app/kernel/fldInput_2.h"

#ifdef NON_MATCHING
// 15/36 words differ
f32 *cmpRootItemAddCenteredQuad(cmpRootItemQuadSource *pSource, f32 width, f32 height, s64 *pResult)
{
    f32 halfW = width * 0.5f;
    f32 halfH = height * 0.5f;
    f32 quad[8];
    quad[0] = 0.0f - halfW;
    quad[1] = 0.0f - halfH;
    quad[2] = halfW + 0.0f;
    quad[3] = 0.0f - halfH;
    quad[4] = halfW + 0.0f;
    quad[5] = halfH + 0.0f;
    quad[6] = 0.0f - halfW;
    quad[7] = halfH + 0.0f;
    evtSwitchEntry entry;
    entry.pName = (void *)pSource->pName;
    *(s64 *)&entry.posX = pSource->idPair;
    *(s32 *)&entry.posY = pSource->itemNum;
    entry.mask = 0;
    entry.pData = (s64)quad;
    entry.kind = 4;
    utlAllocator **pRoot = (utlAllocator **)utlGetAllocatorRoot();
    fldInputBindingCreate(*pRoot, &entry, (fldSwitchBinding_t **)pResult);
}
#else
INCLUDE_ASM(cmpRootItemAddCenteredQuad);
#endif

#ifdef NON_MATCHING
// 28/40 words differ
f32 *cmpRootItemAddOffsetQuad(cmpRootItemQuadSource *pSource, f32 width, f32 height, f32 offsetX, f32 offsetY, s64 *pResult)
{
    f32 halfW = width * 0.5f;
    f32 halfH = height * 0.5f;
    f32 right = offsetX + 0.0f;
    f32 bottom = offsetY + 0.0f;
    f32 quad[8];
    quad[0] = 0.0f - halfW;
    quad[1] = 0.0f - halfH;
    quad[2] = halfW + 0.0f;
    quad[3] = bottom - halfH;
    quad[4] = halfW + right;
    quad[5] = halfH + bottom;
    quad[6] = right - halfW;
    quad[7] = halfH + 0.0f;
    evtSwitchEntry entry;
    entry.pName = (void *)pSource->pName;
    *(s64 *)&entry.posX = pSource->idPair;
    *(s32 *)&entry.posY = pSource->itemNum;
    entry.mask = 0;
    entry.pData = (s64)quad;
    entry.kind = 4;
    utlAllocator **pRoot = (utlAllocator **)utlGetAllocatorRoot();
    fldInputBindingCreate(*pRoot, &entry, (fldSwitchBinding_t **)pResult);
}
#else
INCLUDE_ASM(cmpRootItemAddOffsetQuad);
#endif

INCLUDE_ASM(cmpMakeCircleBinding);
#ifdef NON_MATCHING
// 3/6 words differ
void cmpRootInitStateInit(cmpRootInitState *pState)
{
    s64 *table = cmpSkillObjTable[0];
    pState->pCtx = 0;
    pState->pSkillRes = nullptr;
    pState->pSkillObj = (s64)(table + 2);
}

#else
INCLUDE_ASM(cmpRootInitStateInit);
#endif

void cmpRootSlotSetValue(cmpRootSlot *pSlot, s64 *pValueSet, s32 index)
{
    fldRainDirVecList *pNew = *(fldRainDirVecList **)pValueSet;
    if (pNew != nullptr && pNew->isEnabled != 0)
    {
        __atomic_fetch_add(&pNew->vecParams, 1, __ATOMIC_SEQ_CST);
    }
    utlRefCounted2 *pOld = (utlRefCounted2 *)pSlot->pValueSet;
    pSlot->pValueSet = (s64)pNew;
    if (pOld != nullptr)
    {
        utlRefCountedRelease(pOld);
        pNew = (fldRainDirVecList *)pSlot->pValueSet;
    }
    fldVec2 pos;
    if (index < 0)
    {
        pos.x = fldRainDirVecListGetMeanX(pNew);
    }
    else
    {
        pos = fldSelectRectGetVertexX((fldSelectValueSet *)pNew, index);
    }
    *(fldVec2 *)&pSlot->selectValue = pos;
}

#ifdef NON_MATCHING
// 16/21 words differ
f32 *cmpHandleLinkMove(cmpHandleLinkWork *pWork, f32 *pPos)
{
    f32 delta[2];
    f32 *result;

    delta[0] = pPos[0] - pWork->pos;
    delta[1] = pPos[1] - pWork->offset;
    result = fldSelectRectMove(pWork->pKeyBinding, delta);
    pWork->pos = pPos[0];
    pWork->offset = pPos[1];
    return result;
}

#else
INCLUDE_ASM(cmpHandleLinkMove);
#endif

INCLUDE_ASM(_ZN16gameSequenceWaitD1Ev);
