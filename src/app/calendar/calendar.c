#include "include_asm.h"
#include "app/calendar/calendar.h"
#include "app/calendar/cldResource.h"
#include "app/data/datGlobal.h"
#include "app/system/shared/shdArchiver.h"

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
s32 cldCnvTotalToYoubi(s32 totalDay)
{
    return (totalDay % 7 + 5) % 7;
}

bool cldGetYasumi(s32 totalDay)
{
    return cldResrcGetCalendarData(totalDay)->isHoliday != 0;
}

INCLUDE_ASM(cldSetCalDay);
INCLUDE_ASM(cldGetDayWeather);
char cldGetTenki(s32 totalDay, s32 Time)
{
    char tenki;
    u64 slot;
    s8 count = (s8)cldWeatherStackCount;

    if (count != 0) {
        tenki = cldStackWork[count + 4];
    } else {
        tenki = 255;
    }
    if (j_datGetFlag(0x40000010)) {
        tenki = 0;
    } else if (j_datGetFlag(0x40000011)) {
        tenki = 1;
    } else if (j_datGetFlag(0x40000012)) {
        tenki = 2;
    } else if (j_datGetFlag(0x40000013)) {
        tenki = 3;
    } else if (tenki == 255) {
        switch (Time) {
        case 2:
        case 3:
        case 4:
            slot = 1;
            break;
        case 5:
        case 6:
            slot = 2;
            break;
        default:
            slot = 0;
            break;
        }
        tenki = cldResrcGetCalendarData(totalDay)->unk1[slot];
    }
    return tenki;
}

INCLUDE_ASM(cldSetNextDay);
INCLUDE_ASM(cldSetNextTime);
INCLUDE_ASM(cldSetNextTimeFlag);
INCLUDE_ASM(cldGetMoonAge);
#ifdef NON_MATCHING
// 62/104 words differ
void cldCnvTotalToDayMon(s32 totalDay, s32 *mon, s32 *day)
{
    s32 d = totalDay % 365;
    s32 m;

    if (d < 30) {
        m = 4;
    } else if ((d -= 30) < 31) {
        m = 5;
    } else if ((d -= 31) < 30) {
        m = 6;
    } else if ((d -= 30) < 31) {
        m = 7;
    } else if ((d -= 31) < 31) {
        m = 8;
    } else if ((d -= 31) < 30) {
        m = 9;
    } else if ((d -= 30) < 31) {
        m = 10;
    } else if ((d -= 31) < 30) {
        m = 11;
    } else if ((d -= 30) < 31) {
        m = 12;
    } else if ((d -= 31) < 31) {
        m = 1;
    } else if ((d -= 31) < 28) {
        m = 2;
    } else {
        d -= 28;
        m = 3;
    }
    *mon = m;
    *day = d + 1;
}
#else
INCLUDE_ASM(cldCnvTotalToDayMon);
#endif

s32 cldGetDayMaxMon(s32 mon)
{
    return dayMaxTbl[(mon - 1) % 12];
}

INCLUDE_ASM(cldDateGetDigitStep);
s32 cldCnvDayMonToTotal(s32 mon, s32 day)
{
    s32 total;

    if (mon == 4) {
        total = 0;
    } else {
        s32 m = mon - 1;
        if (mon == 1) {
            m = 12;
        }
        total = cldGetDayMaxMon(m);
        while (m != 4) {
            m--;
            if (m == 0) {
                m = 12;
            }
            total += cldGetDayMaxMon(m);
        }
    }
    return day + total - 1;
}

INCLUDE_ASM(cldCalcDateOffset);
INCLUDE_ASM(cldChkDay);
char cldChkDayStartToEnd(s32 now, s32 StartMon, s32 StartDay, s32 EndMon, s32 EndDay)
{
    s32 start = cldCnvDayMonToTotal(StartMon, StartDay);
    s32 end = cldCnvDayMonToTotal(EndMon, EndDay);

    return start <= now && end >= now;
}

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
#ifdef NON_MATCHING
// 5/20 words differ
s32 cldChkCurDayFlag(void)
{
    bool bResult = false;

    if ((u32)(((calendar_work_s *)__cldWork)->Day - 275) <= 58) {
        bResult = datGetFlag(163) ^ 1;
    }
    return bResult;
}
#else
INCLUDE_ASM(cldChkCurDayFlag);
#endif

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
#ifdef NON_MATCHING
// 2/68 words differ
s32 cldGetClothType(s32 calDay, s32 mode)
{
    s32 idx = mode == 100 ? 11 : mode;

    if (idx <= 11) {
        s8 depth = cldStackWork[idx + 32];
        if (depth != 0) {
            char *pStack = &cldStackWork[idx * 4];
            return pStack[depth + 43] != 0;
        }
    }
    if (mode == 1) {
        if (datGetFlag(0x2000007E)) {
            return 0;
        }
        if (datGetFlag(0x2000008F)) {
            return 1;
        }
    } else if (idx <= 10) {
        if (datGetFlag(0x2000007F)) {
            return 0;
        }
        if (datGetFlag(0x20000090)) {
            return 1;
        }
    }
    return cldResrcGetCalendarData(calDay)->isHoliday == 0;
}
#else
INCLUDE_ASM(cldGetClothType);
#endif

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

void cldClearUniform(void)
{
    cldUniformState.count = 0;
    cldUniformState.flags = 0;
}

INCLUDE_ASM(cldPushUniform);
INCLUDE_ASM(cldPopUniform);
INCLUDE_ASM(cldGetWeather);
char _cldGetMonDayTimeTenki(s32 totalDay, s32 Time)
{
    u64 slot;
    s8 tenki;
    s8 count = (s8)cldWeatherStackCount;

    if (count != 0) {
        char stacked = cldStackWork[count + 4];
        if (stacked != 255) {
            return stacked;
        }
    }
    if (j_datGetFlag(0x40000010)) {
        return 0;
    }
    if (j_datGetFlag(0x40000011)) {
        return 1;
    }
    if (j_datGetFlag(0x40000012)) {
        return 2;
    }
    if (j_datGetFlag(0x40000013)) {
        return 3;
    }
    switch (Time) {
    case 2:
    case 3:
    case 4:
        slot = 1;
        break;
    case 5:
    case 6:
        slot = 2;
        break;
    default:
        slot = 0;
        break;
    }
    tenki = cldResrcGetCalendarData(totalDay)->unk1[slot];
    switch (tenki) {
    case 0:
    case 1:
    case 2:
    case 3:
        return tenki;
    case 4:
    case 5:
    case 8:
        return 1;
    case 7:
    case 11:
        return 2;
    case 12:
        return 3;
    default:
        return 0;
    }
}

INCLUDE_ASM(cldGetKindGroup);
INCLUDE_ASM(cldGetFieldWeather);
INCLUDE_ASM(cldGetFclTime);
INCLUDE_ASM(cldIsPublicHoliday);
INCLUDE_ASM(cldGetDayFlags);
INCLUDE_ASM(cldSchedulerTaskUpdate);
INCLUDE_ASM(cldTaskDestroy);
INCLUDE_ASM(cldTaskNoop);
