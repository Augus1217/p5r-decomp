#include "include_asm.h"
#include "app/calendar/calendar.h"
#include "app/calendar/cldResource.h"

INCLUDE_ASM(startCalendar);
INCLUDE_ASM(calendarCheckMenu);
INCLUDE_ASM(calendarExitMenu);
INCLUDE_ASM(calendarInputCallMenu);
INCLUDE_ASM(cldSetInstance);
INCLUDE_ASM(cldGetWork);
s16 cldGetCalDay(void)
{
    return ((calendar_work_s *)__cldWork)->Day;
}

u8 cldGetCalTime(void)
{
    return ((calendar_work_s *)__cldWork)->Time;
}

INCLUDE_ASM(cldSetCalTime_0);
INCLUDE_ASM(cldCnvTotalToYoubi);
bool cldGetYasumi(s32 totalDay)
{
    return cldResrcGetCalendarData(totalDay)->isHoliday != 0;
}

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
s32 cldGetTodayTotal(s32 id)
{
    return (u32)(id - 22) < 8;
}

s32 cldChkEventIdRange(s64 id)
{
    return (u32)(id - 101) < 8;
}

s32 cldChkCurEventId(void)
{
    return ((calendar_work_s *)__cldWork)->Day == 108;
}

s32 cldGetMonthLength(s64 id)
{
    return (u32)(id - 204) < 10;
}

s32 cldChkCurIdRange(void)
{
    return (u32)(((calendar_work_s *)__cldWork)->Day - 204) < 10;
}

s32 cldChkSpecialIdRange(s64 id)
{
    return (u32)(id - 211) < 3;
}

INCLUDE_ASM(cldChkDayFlag);
INCLUDE_ASM(cldChkCurDayFlag);
s32 cldGetYear(s64 id)
{
    return (u32)(id - 255) < 14;
}

INCLUDE_ASM(cldGetMonth);
s32 cldGetDay(s64 id)
{
    return (s32)id == 319;
}

INCLUDE_ASM(cldGetWeekday);
INCLUDE_ASM(cldChkEventKind);
INCLUDE_ASM(cldIsDayAvailable);
INCLUDE_ASM(cldGetMonthDayState);
INCLUDE_ASM(cldGetDateState);
INCLUDE_ASM(cldIsCurDayAvailable);
INCLUDE_ASM(cldGetCurDayState);
INCLUDE_ASM(cldGetClothType);
s32 cldCheckClothStack(s32 mode)
{
    char *pCloth = &cldStackWork[32];
    if (mode == 100) {
        mode = 11;
    }
    return pCloth[mode] != 0;
}

s32 cldGetNowClothType(s32 mode)
{
    return cldGetClothType(((calendar_work_s *)__cldWork)->Day, mode);
}

void cldClearStackWeather(void)
{
    cldWeatherStackCount = 0;
}

void cldPushWeather(s32 weather)
{
    s8 count = cldStackWork[4] + 1;
    cldStackWork[4] = count;
    cldStackWork[count + 4] = weather;
}

void cldPopWeather(void)
{
    cldWeatherStackCount--;
}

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
