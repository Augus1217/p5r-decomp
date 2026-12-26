#include "include_asm.h"
#include "app/unknown/utlSliderSnap.h"
#include "app/kernel/fldInput.h"
#include "app/kernel/fldInput_2.h"
#include "app/field/fldScr.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(_ZN13utlSliderSnapD1Ev);
INCLUDE_ASM(_ZN13utlSliderSnap6DeleteEv);
INCLUDE_ASM(utlSliderSetupFromParams);
INCLUDE_ASM(utlSliderSetRange);
s32 cmpListGetScrollBarIndex(cmpListScrollBarRef *pRef)
{
    return pRef->pEntry->scrollIndex;
}

INCLUDE_ASM(utlSliderSetValue);
f32 fldTaskTimerGetValue(fldTaskTimer *pTimer)
{
    return pTimer->timer;
}

INCLUDE_ASM(cmpSliderReleaseInputHandles);
INCLUDE_ASM(fldSliderReset);
INCLUDE_ASM(_ZN13utlSliderSnap7GetPartEl);
INCLUDE_ASM(_ZN13utlSliderSnap11GetPartWithEl);
INCLUDE_ASM(_ZN13utlSliderSnap7OnEventEP12utlEvent_tag);
INCLUDE_ASM(utlSliderCreate);
