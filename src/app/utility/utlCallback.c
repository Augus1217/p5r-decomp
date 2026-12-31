#include "include_asm.h"
#include "app/utility/utlCallback.h"

INCLUDE_ASM(utlCallbackSetInit);
INCLUDE_ASM(utlCallbackSetDrain);
INCLUDE_ASM(utlCallbackSetDestroy);
INCLUDE_ASM(utlCallbackSetRun);
INCLUDE_ASM(utlCallbackSetAssign);
INCLUDE_ASM(utlCallbackSetCopyTo);
#ifdef NON_MATCHING
// 3/4 words differ
void utlMenuCallbackClear(fldMenuCallbackSet *pSet)
{
    pSet->state = 0;
    pSet->context = 0;
    pSet->pDispatch = 0;
    pSet->pCallback = NULL;
}

#else
INCLUDE_ASM(utlMenuCallbackClear);
#endif

#ifdef NON_MATCHING
// 2/11 words differ
void utlCallbackSetCopy(utlCallbackSlot *pSlot, fldMenuCallbackSet *pSet)
{
    u8 state;
    s64 context;

    pSlot->pOwner = pSet->pDispatch;
    state = pSet->state;
    pSlot->isUsed = state;
    if (state == 1)
    {
        context = pSet->context;
        pSlot->handle = pSet->pCallback;
        pSlot->userData = context;
    }
    else
    {
        pSlot->handle = NULL;
        pSlot->userData = 0;
    }
}

#else
INCLUDE_ASM(utlCallbackSetCopy);
#endif

utlTaskResult utlTaskResultInitContinue(void)
{
    utlTaskResult result;

    result.resultData = 0;
    result.resultSize = 0;
    result.state = 2;
    result.resultCode = 0;
    return result;
}

utlTaskResult utlTaskResultInitFinish(void)
{
    utlTaskResult result;

    result.resultData = 0;
    result.resultSize = 0;
    result.state = 3;
    result.resultCode = 0;
    return result;
}

#ifdef NON_MATCHING
// 2/5 words differ
s64 utlCallbackSetInvoke(fldMenuCallbackSet *pSet, void *a1, s64 a2)
{
    return ((s64 (*)(void *, fldMenuCallbackSet *, s64))pSet->pDispatch)(a1, pSet, a2);
}

#else
INCLUDE_ASM(utlCallbackSetInvoke);
#endif

bool utlCallbackSetIsValid(utlCallbackSlotState *pSlot)
{
    return pSlot->isActive != 0;
}

bool utlCallbackSetIsDone(fldMenuCallbackSet *pSet)
{
    return pSet->state == 2;
}

bool utlCallbackSetIsPending(fldMenuCallbackSet *pSet)
{
    return pSet->state == 3;
}

#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsEqual(fldMenuCallbackSet *pSet, utlCallbackCompareRecord *pRecord)
{
    if (pSet->state == 0)
    {
        return false;
    }
    if (pRecord->isActive == 0 || pSet->state != pRecord->isActive)
    {
        return false;
    }
    return (((s64)pSet->pCallback ^ pRecord->key) | (pSet->context ^ pRecord->unk8)) == 0;
}

#else
INCLUDE_ASM(utlCallbackSetIsEqual);
#endif

#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare *pSlot, fldMenuCallbackSet *pSet)
{
    if (pSlot->isActive == 0)
    {
        return true;
    }
    if (pSet->state == 0 || pSlot->isActive != pSet->state)
    {
        return true;
    }
    return ((pSlot->key ^ (s64)pSet->pCallback) | (pSlot->unk8 ^ pSet->context)) != 0;
}

#else
INCLUDE_ASM(utlCallbackSetIsNotEqual);
#endif
