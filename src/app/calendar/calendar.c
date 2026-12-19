#include "include_asm.h"
#include "app/calendar/calendar.h"

INCLUDE_ASM(startCalendar);
INCLUDE_ASM(calendarCheckMenu);
INCLUDE_ASM(calendarExitMenu);
INCLUDE_ASM(calendarInputCallMenu);
INCLUDE_ASM(cldSetInstance);
INCLUDE_ASM(cldGetWork);
INCLUDE_ASM(cldGetCalDay);
INCLUDE_ASM(cldGetCalTime);
INCLUDE_ASM(cldSetCalTime_0);
INCLUDE_ASM(cldCnvTotalToYoubi);
INCLUDE_ASM(cldGetYasumi);
INCLUDE_ASM(cldSetCalDay);
INCLUDE_ASM(cldGetDayWeather);
INCLUDE_ASM(cldGetTenki);
INCLUDE_ASM(cldSetNextDay);
INCLUDE_ASM(cldSetNextTime);
INCLUDE_ASM(cldSetNextTimeFlag);
INCLUDE_ASM(cldGetMoonAge);
INCLUDE_ASM(cldCnvTotalToDayMon);
INCLUDE_ASM(cldGetDayMaxMon);
INCLUDE_ASM(cldDateGetDigitStep);
INCLUDE_ASM(cldCnvDayMonToTotal);
INCLUDE_ASM(cldCalcDateOffset);
INCLUDE_ASM(cldChkDay);
INCLUDE_ASM(cldChkDayStartToEnd);
INCLUDE_ASM(cldGetSeason);
INCLUDE_ASM(cldGetNowSeason);
INCLUDE_ASM(cldGetSeasonID);
s32 cldGetTodayTotal(s32 a1)
{
    return (u32)(a1 - 22) < 8;
}

s32 cldChkEventIdRange(s64 a1)
{
    return (u32)(a1 - 101) < 8;
}

INCLUDE_ASM(cldChkCurEventId);
s32 cldGetMonthLength(s64 a1)
{
    return (u32)(a1 - 204) < 10;
}

INCLUDE_ASM(cldChkCurIdRange);
s32 cldChkSpecialIdRange(s64 a1)
{
    return (u32)(a1 - 211) < 3;
}

INCLUDE_ASM(cldChkDayFlag);
INCLUDE_ASM(cldChkCurDayFlag);
s32 cldGetYear(s64 a1)
{
    return (u32)(a1 - 255) < 14;
}

INCLUDE_ASM(cldGetMonth);
s32 cldGetDay(s64 a1)
{
    return (s32)a1 == 319;
}

INCLUDE_ASM(cldGetWeekday);
INCLUDE_ASM(cldChkEventKind);
INCLUDE_ASM(cldIsDayAvailable);
INCLUDE_ASM(cldGetMonthDayState);
INCLUDE_ASM(cldGetDateState);
INCLUDE_ASM(cldIsCurDayAvailable);
INCLUDE_ASM(cldGetCurDayState);
INCLUDE_ASM(cldGetClothType);
INCLUDE_ASM(cldCheckClothStack);
INCLUDE_ASM(cldGetNowClothType);
INCLUDE_ASM(cldClearStackWeather);
INCLUDE_ASM(cldPushWeather);
INCLUDE_ASM(cldPopWeather);
INCLUDE_ASM(cldClearUniform);
INCLUDE_ASM(cldPushUniform);
INCLUDE_ASM(cldPopUniform);
INCLUDE_ASM(cldGetWeather);
INCLUDE_ASM(_cldGetMonDayTimeTenki);
INCLUDE_ASM(cldGetKindGroup);
INCLUDE_ASM(cldGetFieldWeather);
INCLUDE_ASM(cldGetFclTime);
INCLUDE_ASM(cldIsPublicHoliday);
INCLUDE_ASM(cldGetDayFlags);
INCLUDE_ASM(cldSchedulerTaskUpdate);
INCLUDE_ASM(cldTaskDestroy);
INCLUDE_ASM(cldTaskNoop);
