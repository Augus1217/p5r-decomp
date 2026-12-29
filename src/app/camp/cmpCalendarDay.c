#include "include_asm.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/calendar/calendar.h"
#include "app/kernel/fldInput_2.h"
#include "app/kernel/fldInput_2.h"
#include "app/kernel/fldInput.h"
#include "app/utility/utlTableInfo.h"
#include "lib/nn/gfx/detail.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpCalendarInputCreate);
INCLUDE_ASM(cmpNameFormat);
INCLUDE_ASM(cmpCampQuestRelease);
INCLUDE_ASM(cmpPersonaStatusCheck);
INCLUDE_ASM(cmpPersonaPanelCheck);
#ifdef NON_MATCHING
// 13/30 words differ
s32 cmpCalendarDayGet(cmpCalendarDay *pCalendar, u32 *pDay, cmpCalendarDayInfo *pInfo)
{
    cmpCalendarButton *pButton = pCalendar->pButton;
    s32 result = 0;
    if (pButton->state == 2) {
        u32 index = fldButtonQueryGetIndex((fldButtonQueryState *)&pButton[1].unk0[4]);
        if (index <= 41) {
            result = 1;
            s32 total = cldCnvDayMonToTotal(pInfo->dayMon, 1);
            *pDay = index - cldCnvTotalToYoubi(total) + 1;
        }
    }
    return result;
}

#else
s32 cmpCalendarDayGet(cmpCalendarDay *pCalendar, u32 *pDay, cmpCalendarDayInfo *pInfo)
{
    cmpCalendarButton *pButton = pCalendar->pButton;
    u32 index;
    if (pButton->state != 2) {
        return 0;
    }
    index = fldButtonQueryGetIndex((fldButtonQueryState *)&pButton[1].unk0[4]);
    if (index > 41) {
        return 0;
    }
    s32 total = cldCnvDayMonToTotal(pInfo->dayMon, 1);
    *pDay = index - cldCnvTotalToYoubi(total) + 1;
    return 1;
}

#endif

s32 cmpArbetiSelectGet(cmpArbetiSelect *pSelect, u32 *pIndex)
{
    cmpArbetiButton *pButton = pSelect->pButton;
    if (pButton->state != 2) {
        return 0;
    }
    u32 index = fldButtonQueryGetIndex((fldButtonQueryState *)&pButton[1].unk0[4]) - 45;
    if (index > 5) {
        return 0;
    }
    *pIndex = index;
    return 1;
}

void cmpCalendarDaySet(cmpCalendarState *pState, cmpCalendarDate *pDate)
{
    if (pDate == NULL)
    {
        return;
    }
    if (pState->selIndex == pDate->dayMon)
    {
        return;
    }
    s32 firstWeekday = cldCnvTotalToYoubi(cldCnvDayMonToTotal(pDate->dayMon, 1));
    s32 dayCount = cldGetDayMaxMon(pDate->dayMon);
    s64 end = dayCount + firstWeekday;
    s64 first = firstWeekday;
    for (s64 i = 0; i != 42; i++)
    {
        cmpRefObject *pRef = (cmpRefObject *)pState->pKeyBindings[i];
        if (pRef == NULL)
        {
            continue;
        }
        if (pRef->refFlags)
        {
            __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
        if (i < first || i >= end)
        {
            fldInputHandleDisable((fldInputHandle *)pRef);
        }
        else
        {
            fldInputHandleEnable((fldInputHandle *)pRef);
        }
        utlRefCountedRelease((utlRefCounted2 *)pRef);
    }
    pState->selIndex = pDate->dayMon;
}

INCLUDE_ASM(cmpQuestCalendarUpdatePanelRefs);
#ifdef NON_MATCHING
// 2/17 words differ
s32 cmpCalendarDateLess(s64 monA, s64 dayA, s64 a3, s64 a4)
{
    s32 monB = a3;
    s32 dayB = a4;
    s32 first = cldCnvDayMonToTotal(monA, dayA);
    return first < cldCnvDayMonToTotal(monB, dayB);
}

#else
INCLUDE_ASM(cmpCalendarDateLess);
#endif
