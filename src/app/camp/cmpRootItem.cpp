#include "include_asm.h"
#include "app/camp/cmpRootItem.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/camp/cmpRoot.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/event/evtSkip.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(cmpRootItemAddCenteredQuad);
INCLUDE_ASM(cmpRootItemAddOffsetQuad);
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

INCLUDE_ASM(cmpRootSlotSetValue);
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
