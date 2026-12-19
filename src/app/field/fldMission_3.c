#include "include_asm.h"
#include "app/field/fldMission_3.h"
#include "app/battle/gui/btlGuiResult.h"

INCLUDE_ASM(fldMissionAcceFadeInit);
INCLUDE_ASM(cmpFadeAnimInit);
INCLUDE_ASM(fldMissionAcceFadeReset);
INCLUDE_ASM(fldMissionAcceSlideUpdate);
INCLUDE_ASM(fldTimeToFrame30);
INCLUDE_ASM(fldSplineKeySample);
INCLUDE_ASM(fldMissionAcceFadeFindKey);
INCLUDE_ASM(fldMissionAcceOrderFindKey);
bool fldMissionAcceSlideIsEnd(fldMissionAcceSlide *a0)
{
    return a0->phase == 2;
}

bool fldMissionAcceSlideIsStart(fldMissionAcceSlide *a0)
{
    return a0->phase == 0;
}

INCLUDE_ASM(fldTweenResetAll);
INCLUDE_ASM(royalAwardUpdate);
INCLUDE_ASM(fldTweenRecordCopy);
INCLUDE_ASM(cmpTweenInit);
INCLUDE_ASM(fldMissionAcceTweenInit);
INCLUDE_ASM(btlMissionAcceTweenUpdate);
#ifdef NON_MATCHING
// 7/7 words differ
void btlLerpVec2(btlPointF *a1, btlPointF *a2, btlPointF *a3, f32 a4)
{
    f32 y = a2->y;
    f32 y2 = a3->y;
    f32 x = a2->x + (a3->x - a2->x) * a4;

    a1->x = x;
    a1->y = y + (y2 - y) * a4;
}
#else
INCLUDE_ASM(btlLerpVec2);
#endif

bool btlMenuIsStateSelect(s32 *a1)
{
    return *a1 == 1;
}

bool btlMenuIsStateConfirm(s32 *a1)
{
    return *a1 == 2;
}

bool btlMenuIsStateIdle(s32 *a1)
{
    return *a1 == 0;
}

f32 btlGetActiveValue(btlTweenValue *a0)
{
    if (a0->active)
    {
        return a0->value;
    }
    return 0.0f;
}

INCLUDE_ASM(btlWrapIndex);
f32 *fldTimeAccumulate(f32 *result, f32 delta)
{
    f32 time = *result + delta;

    if (time > 90000000.0f)
    {
        time = 86400.0f;
    }
    *result = time;
    return result;
}
