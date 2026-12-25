#include "include_asm.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/calendar/calendar.h"
#include "app/kernel/fldInput_2.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(cmpCalendarInputCreate);
INCLUDE_ASM(cmpNameFormat);
INCLUDE_ASM(cmpCampQuestRelease);
INCLUDE_ASM(cmpPersonaStatusCheck);
INCLUDE_ASM(cmpPersonaPanelCheck);
#ifdef NON_MATCHING
// 13/30 words differ
s32 cmpCalendarDayGet(cmpCalendarDay *a0, u32 *a1, cmpCalendarDayInfo *a2)
{
    cmpCalendarButton *pButton = a0->pButton;
    s32 result = 0;
    if (pButton->state == 2) {
        u32 index = fldButtonQueryGetIndex((fldButtonQueryState *)&pButton[1].unk0[4]);
        if (index <= 41) {
            result = 1;
            s32 total = cldCnvDayMonToTotal(a2->dayMon, 1);
            *a1 = index - cldCnvTotalToYoubi(total) + 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(cmpCalendarDayGet);
#endif

s32 cmpArbetiSelectGet(cmpArbetiSelect *a0, u32 *a1)
{
    cmpArbetiButton *pButton = a0->pButton;
    if (pButton->state != 2) {
        return 0;
    }
    u32 index = fldButtonQueryGetIndex((fldButtonQueryState *)&pButton[1].unk0[4]) - 45;
    if (index > 5) {
        return 0;
    }
    *a1 = index;
    return 1;
}

INCLUDE_ASM(cmpCalendarDaySet);
INCLUDE_ASM(cmpQuestCalendarUpdatePanelRefs);
#ifdef NON_MATCHING
// 2/17 words differ
s32 cmpCalendarDateLess(s64 a1, s64 a2, s64 a3, s64 a4)
{
    s32 monB = a3;
    s32 dayB = a4;
    s32 first = cldCnvDayMonToTotal(a1, a2);
    return first < cldCnvDayMonToTotal(monB, dayB);
}

#else
INCLUDE_ASM(cmpCalendarDateLess);
#endif
