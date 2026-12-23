#include "include_asm.h"
#include "app/facility/utlMenuSliderSnap.h"
#include "app/kernel/fldInput.h"

INCLUDE_ASM(_ZN17utlMenuSliderSnapD1Ev);
INCLUDE_ASM(_ZN17utlMenuSliderSnap6DeleteEv);
INCLUDE_ASM(utlScrollBarSetupFromInfo);
INCLUDE_ASM(fclSelectCursorSetRange);
INCLUDE_ASM(utlScrollBarRebuildPoints);
f32 *utlScrollBarSetValue(utlScrollBarValue *a0, f32 a1)
{
    f32 v = a1 - a0->origin;
    f32 speed = a0->speed;
    if (!(__builtin_fabsf(speed) <= 0.000001f))
    {
        v = speed * __builtin_roundf(v / speed);
    }
    f32 range = a0->rangeMax - a0->rangeMin;
    f32 clamped = v;
    if (clamped < 0.0f)
    {
        clamped = 0.0f;
    }
    if (range < clamped)
    {
        clamped = range;
    }
    a0->value = clamped;
    return utlScrollBarRebuildPoints((fldSelectCursorObject *)a0);
}

f32 fldScrollBarGetValue(fldScrollBarWidget *a0)
{
    return a0->barPos + a0->barSize;
}

INCLUDE_ASM(fldScrollBarReleaseInputs);
INCLUDE_ASM(cmpScrollBarHandlesRelease);
INCLUDE_ASM(utlScrollBarSetPosition);
INCLUDE_ASM(_ZN17utlMenuSliderSnap7GetPartEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap11GetPartWithEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap7OnEventEP12utlEvent_tag);
