#include "include_asm.h"
#include "app/facility/utlMenuSliderSnap.h"
#include "app/kernel/fldInput.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"

utlMenuSliderSnap::~utlMenuSliderSnap()
{
    if (m_pTargetRef) {
        utlRefCountedRelease((utlRefCounted2 *)m_pTargetRef);
    }
    s32 flags = m_Flags50;
    m_PointNum = 0;
    if (flags >= 0) {
        if (m_pHolder && m_pPos) {
            ((void (*)(appMenuSliderSnapHolder *, utlScrollBarPoint *))m_pHolder->pSlot->pfnRelease)(m_pHolder, m_pPos);
        }
        m_pPos = nullptr;
        *(s64 *)&m_Flags50 = 0x80000000;
    }
    if (m_pPartRef) {
        utlRefCountedRelease((utlRefCounted2 *)m_pPartRef);
    }
    s32 index = *(s32 *)m_unk28;
    m_ItemNum = 0;
    if (index >= 0) {
        if (m_pDeleter && m_pSegment) {
            ((void (*)(appMenuSliderSnapDeleter *, s64))m_pDeleter->pSlot->pfnDelete)(m_pDeleter, m_pSegment);
        }
        m_pSegment = 0;
        *(s64 *)m_unk28 = 0x80000000;
    }
    ((gameOwnerBase *)this)->gameOwnerBase::OnRelease();
}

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
