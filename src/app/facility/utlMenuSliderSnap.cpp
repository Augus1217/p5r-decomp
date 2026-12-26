#include "include_asm.h"
#include "app/facility/utlMenuSliderSnap.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(_ZN17utlMenuSliderSnapD1Ev);
INCLUDE_ASM(_ZN17utlMenuSliderSnap6DeleteEv);
INCLUDE_ASM(utlScrollBarSetupFromInfo);
INCLUDE_ASM(fclSelectCursorSetRange);
INCLUDE_ASM(utlScrollBarRebuildPoints);
f32 *utlScrollBarSetValue(utlScrollBarValue *pScrollBarValue, f32 value)
{
    f32 v = value - pScrollBarValue->origin;
    f32 speed = pScrollBarValue->speed;
    if (!(__builtin_fabsf(speed) <= 0.000001f))
    {
        v = speed * __builtin_roundf(v / speed);
    }
    f32 range = pScrollBarValue->rangeMax - pScrollBarValue->rangeMin;
    f32 clamped = v;
    if (clamped < 0.0f)
    {
        clamped = 0.0f;
    }
    if (range < clamped)
    {
        clamped = range;
    }
    pScrollBarValue->value = clamped;
    return utlScrollBarRebuildPoints((fldSelectCursorObject *)pScrollBarValue);
}

f32 fldScrollBarGetValue(fldScrollBarWidget *pScrollBarWidget)
{
    return pScrollBarWidget->barPos + pScrollBarWidget->barSize;
}

INCLUDE_ASM(fldScrollBarReleaseInputs);
INCLUDE_ASM(cmpScrollBarHandlesRelease);
INCLUDE_ASM(utlScrollBarSetPosition);
INCLUDE_ASM(_ZN17utlMenuSliderSnap7GetPartEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap11GetPartWithEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap7OnEventEP12utlEvent_tag);
