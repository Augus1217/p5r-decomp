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
void utlMenuCallbackClear(fldMenuCallbackSet *a0)
{
    a0->state = 0;
    a0->context = 0;
    a0->pDispatch = 0;
    a0->pCallback = NULL;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
void utlMenuCallbackClear(fldMenuCallbackSet *a0)
{
    a0->state = 0;
    a0->context = 0;
    a0->pDispatch = 0;
    a0->pCallback = NULL;
}

#else
#ifdef NON_MATCHING
// 3/4 words differ
void utlMenuCallbackClear(fldMenuCallbackSet *a0)
{
    a0->context = 0;
    a0->pDispatch = 0;
    a0->state = 0;
    a0->pCallback = NULL;
}

#else
INCLUDE_ASM(utlMenuCallbackClear);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 5/12 words differ
void utlCallbackSetCopy(utlCallbackSlot *a0, fldMenuCallbackSet *a1)
{
    u8 state;

    a0->pOwner = a1->pDispatch;
    state = a1->state;
    a0->isUsed = state;
    if (state == 1)
    {
        a0->handle = (s64)a1->pCallback;
        a0->userData = a1->context;
    }
    else
    {
        a0->handle = 0;
        a0->userData = 0;
    }
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
void utlCallbackSetCopy(utlCallbackSlot *a0, fldMenuCallbackSet *a1)
{
    u8 state;
    s64 context;

    a0->pOwner = a1->pDispatch;
    state = a1->state;
    a0->isUsed = state;
    if (state == 1)
    {
        context = a1->context;
        a0->handle = a1->pCallback;
        a0->userData = context;
    }
    else
    {
        a0->handle = NULL;
        a0->userData = 0;
    }
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
void utlCallbackSetCopy(utlCallbackSlot *a0, fldMenuCallbackSet *a1)
{
    a0->pOwner = a1->pDispatch;
    a0->isUsed = a1->state;
    if (a1->state == 1)
    {
        s64 userData = a1->context;
        void *handle = a1->pCallback;
        a0->userData = userData;
        a0->handle = handle;
    }
    else
    {
        a0->handle = NULL;
        a0->userData = 0;
    }
}

#else
INCLUDE_ASM(utlCallbackSetCopy);
#endif

#endif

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
s64 utlCallbackSetInvoke(fldMenuCallbackSet *a0, void *a1, s64 a2)
{
    return ((s64 (*)(void *, fldMenuCallbackSet *, s64))a0->pDispatch)(a1, a0, a2);
}

#else
#ifdef NON_MATCHING
// 2/5 words differ
s64 utlCallbackSetInvoke(fldMenuCallbackSet *a0, void *a1, s64 a2)
{
    return ((s64 (*)(void *, fldMenuCallbackSet *, s64))a0->pDispatch)(a1, a0, a2);
}

#else
INCLUDE_ASM(utlCallbackSetInvoke);
#endif

#endif

bool utlCallbackSetIsValid(utlCallbackSlotState *a0)
{
    return a0->isActive != 0;
}

bool utlCallbackSetIsDone(fldMenuCallbackSet *a0)
{
    return a0->state == 2;
}

bool utlCallbackSetIsPending(fldMenuCallbackSet *a0)
{
    return a0->state == 3;
}

#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsEqual(fldMenuCallbackSet *a0, utlCallbackCompareRecord *a1)
{
    if (a0->state == 0)
    {
        return false;
    }
    if (a1->isActive == 0 || a0->state != a1->isActive)
    {
        return false;
    }
    return (((s64)a0->pCallback ^ a1->key) | (a0->context ^ a1->unk8)) == 0;
}

#else
#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsEqual(fldMenuCallbackSet *a0, utlCallbackCompareRecord *a1)
{
    u8 state = a0->state;
    if (state == 0)
    {
        return false;
    }
    u8 active = a1->isActive;
    if (active == 0)
    {
        return false;
    }
    if (state != active)
    {
        return false;
    }
    s64 lo = (s64)a0->pCallback ^ a1->key;
    s64 hi = a0->context ^ a1->unk8;
    return (lo | hi) == 0;
}

#else
INCLUDE_ASM(utlCallbackSetIsEqual);
#endif

#endif

#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare *a0, fldMenuCallbackSet *a1)
{
    if (a0->isActive == 0)
    {
        return true;
    }
    if (a1->state == 0 || a0->isActive != a1->state)
    {
        return true;
    }
    return ((a0->key ^ (s64)a1->pCallback) | (a0->unk8 ^ a1->context)) != 0;
}

#else
#ifdef NON_MATCHING
// 5/18 words differ
bool utlCallbackSetIsNotEqual(utlCallbackSlotCompare *a0, fldMenuCallbackSet *a1)
{
    u8 active = a0->isActive;
    if (active == 0)
    {
        return true;
    }
    u8 state = a1->state;
    if (state == 0)
    {
        return true;
    }
    if (active != state)
    {
        return true;
    }
    s64 lo = a0->key ^ (s64)a1->pCallback;
    s64 hi = a0->unk8 ^ a1->context;
    return (lo | hi) != 0;
}

#else
INCLUDE_ASM(utlCallbackSetIsNotEqual);
#endif

#endif
