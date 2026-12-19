#include "include_asm.h"
#include "app/field/fldMission_2.h"

INCLUDE_ASM(fldMissionListIsFinished);
INCLUDE_ASM(fldMissionListGetEntryCount);
INCLUDE_ASM(fldMissionListIsVisible);
#ifdef NON_MATCHING
// 1/5 words differ
s64 fldMissionListPanelIsVisible(fldPanelMissionList *a0)
{
    if (a0 != NULL)
    {
        return (u32)((a0->pWork->flags >> 1) & 1);
    }
    return (s64)a0;
}
#else
INCLUDE_ASM(fldMissionListPanelIsVisible);
#endif

INCLUDE_ASM(fldMissionListSetVisible);
INCLUDE_ASM(fldMissionListPanelSetVisible);
INCLUDE_ASM(fldMissionListSetFadeActive);
INCLUDE_ASM(fldMissionListPanelOpen);
INCLUDE_ASM(fldMissionListPanelSetActive);
INCLUDE_ASM(fldMissionListEntryStartEnter);
INCLUDE_ASM(fldMissionListEntryStartExit);
#ifdef NON_MATCHING
// 3/18 words differ
s64 fldMissionListEntryAddEnter(fldPanelMissionList *a0, s64 a1)
{
    s32 entryId = a1;
    char added = fldMissionListEntryAdd((fldMissionListAddView *)a0->pWork, entryId);

    fldMissionListEntryStartEnter(a0, entryId, 0.0f);
    return added & 1;
}
#else
INCLUDE_ASM(fldMissionListEntryAddEnter);
#endif

INCLUDE_ASM(fldMissionListEntryAdd);
INCLUDE_ASM(fldMissionListEntryRemove);
INCLUDE_ASM(fldIsStateFlagSet);
INCLUDE_ASM(fldToggleMode);
void fldUpdateSlideFade(fldSlideState *a0, f32 a1)
{
    s32 phase = a0->phase;
    if ((phase & 0x10) != 0)
    {
        return;
    }
    f32 speed = a0->speed;
    f32 velClamp = 0.0f;
    f32 speedClamp = 0.0f;
    if (!(speed / 0.3f < 0.0f))
    {
        speedClamp = 1.0f;
        if (!(speed / 0.3f > 1.0f))
        {
            speedClamp = speed / 0.3f;
        }
    }
    a0->slidePos = speedClamp;
    f32 vel = a0->vel;
    if (!(vel / 0.3f < 0.0f))
    {
        velClamp = 1.0f;
        if (!(vel / 0.3f > 1.0f))
        {
            velClamp = vel / 0.3f;
        }
    }
    a0->slideVel = velClamp;
    f32 offset;
    if (!(speed > 0.0f) || !((offset = a0->offset) < 0.0f))
    {
        if (speed < 0.3f)
        {
            offset = a0->offset;
            if (offset > 0.0f && a0->delayTimer <= 0.0f)
            {
                f32 next = speed + offset * a1;
                a0->speed = next;
                if (next >= 0.2f)
                {
                    a0->accel = offset;
                }
            }
        }
    }
    else
    {
        f32 next = speed + offset * a1;
        a0->speed = next;
        if (next <= 0.10000001f)
        {
            a0->accel = offset;
        }
    }
    f32 accel;
    if ((vel > 0.0f && (accel = a0->accel) < 0.0f) || (vel < 0.3f && (accel = a0->accel) > 0.0f))
    {
        a0->vel = vel + accel * a1;
    }
    else
    {
        a0->accel = 0.0f;
    }
    f32 delay = a0->delayTimer;
    if (delay > 0.0f)
    {
        a0->delayTimer = delay - a1;
    }
    if (a0->enabled)
    {
        if ((phase & 2) != 0)
        {
            return;
        }
    }
    else if ((phase & 2) == 0)
    {
        return;
    }
    a0->delayTimer = 0.0f;
}

INCLUDE_ASM(fldMissionListPanelUpdateAnim);
INCLUDE_ASM(fldUpdateEntryAnims);
INCLUDE_ASM(fldMissionListEntryUpdateAnim);
