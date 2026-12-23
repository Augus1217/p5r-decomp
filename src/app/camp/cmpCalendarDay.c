#include "include_asm.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/calendar/calendar.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(cmpCalendarInputCreate);
INCLUDE_ASM(cmpNameFormat);
INCLUDE_ASM(cmpCampQuestRelease);
INCLUDE_ASM(cmpPersonaStatusCheck);
INCLUDE_ASM(cmpPersonaPanelCheck);
INCLUDE_ASM(cmpCalendarDayGet);
INCLUDE_ASM(cmpArbetiSelectGet);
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
