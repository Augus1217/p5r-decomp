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
void cmpRootInitStateInit(cmpRootInitState *a0)
{
    s64 *table = cmpSkillObjTable[0];
    a0->pCtx = 0;
    a0->pSkillRes = 0;
    a0->pSkillObj = (s64)(table + 2);
}

#else
INCLUDE_ASM(cmpRootInitStateInit);
#endif

INCLUDE_ASM(cmpRootSlotSetValue);
#ifdef NON_MATCHING
// 16/21 words differ
f32 *cmpHandleLinkMove(cmpHandleLinkWork *a0, f32 *a1)
{
    f32 delta[2];
    f32 *result;

    delta[0] = a1[0] - a0->pos;
    delta[1] = a1[1] - a0->offset;
    result = fldSelectRectMove(a0->pKeyBinding, delta);
    a0->pos = a1[0];
    a0->offset = a1[1];
    return result;
}

#else
INCLUDE_ASM(cmpHandleLinkMove);
#endif

INCLUDE_ASM(_ZN16gameSequenceWaitD1Ev);
