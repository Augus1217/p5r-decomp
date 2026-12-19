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
INCLUDE_ASM(utlMenuCallbackClear);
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
INCLUDE_ASM(utlCallbackSetCopy);
#endif

INCLUDE_ASM(utlTaskResultInitContinue);
INCLUDE_ASM(utlTaskResultInitFinish);
INCLUDE_ASM(utlCallbackSetInvoke);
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

INCLUDE_ASM(utlCallbackSetIsEqual);
INCLUDE_ASM(utlCallbackSetIsNotEqual);
