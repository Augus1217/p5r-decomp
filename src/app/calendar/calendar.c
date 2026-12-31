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

#ifdef NON_MATCHING
// 39/68 words differ
void cldSetCalTime_0(s32 day)
{
    s16 calDay = day;
    calendar_work_s *pWork;
    u32 youbi;

    shdBitOFF(0x1000000F);
    shdBitOFF(0x10000010);
    shdBitOFF(0x10000017);
    shdBitOFF(0x10000011);
    shdBitOFF(0x10000012);
    shdBitOFF(0x10000013);
    shdBitOFF(0x10000014);
    shdBitOFF(0x10000015);
    shdBitOFF(0x10000016);
    pWork = (calendar_work_s *)__cldWork;
    pWork->Day = calDay;
    youbi = (calDay % 7 + 5) % 7;
    if (youbi <= 6)
    {
        shdBitON(CLD_WEEK_BIT_TABLE[youbi]);
    }
    if (cldResrcGetCalendarData(((calendar_work_s *)__cldWork)->Day)->isHoliday)
    {
        shdBitON(0x10000010);
    }
    else
    {
        shdBitON(0x1000000F);
    }
}

#else
INCLUDE_ASM(cldSetCalTime_0);
#endif

s32 cldCnvTotalToYoubi(s32 totalDay)
{
    return (totalDay % 7 + 5) % 7;
}

bool cldGetYasumi(s32 totalDay)
{
    return cldResrcGetCalendarData(totalDay)->isHoliday != 0;
}

#ifdef NON_MATCHING
// 134/156 words differ
void cldSetCalDay(s32 time)
{
    calendar_work_s *pWork;
    u64 slot;
    s32 weather;
    s32 flag;
    s32 kind;
    s16 day;
    u8 curTime;
    u8 stackTenki;
    u32 timeId = (u8)time;

    shdBitOFF(0x10000001);
    shdBitOFF(0x10000002);
    shdBitOFF(0x10000003);
    shdBitOFF(0x10000004);
    shdBitOFF(0x10000005);
    shdBitOFF(0x10000006);
    shdBitOFF(0x10000007);
    shdBitOFF(0x10000008);
    shdBitOFF(0x10000009);
    shdBitOFF(0x10000018);
    shdBitOFF(0x10000019);
    shdBitOFF(0x1000001A);
    shdBitOFF(0x1000001B);
    shdBitOFF(0x1000001C);
    shdBitOFF(0x1000001F);
    ((calendar_work_s *)__cldWork)->Time = time;
    if (timeId <= 6)
    {
        shdBitON(0x10000001 + (u8)time);
        shdBitON(CLD_DAY_BIT_TABLE[(s8)time]);
    }
    pWork = (calendar_work_s *)__cldWork;
    day = pWork->Day;
    curTime = pWork->Time;
    if ((u32)(curTime - 2) > 4)
    {
        slot = 0;
    }
    else
    {
        slot = cldWeatherSlots[(s8)(curTime - 2)];
    }
    weather = (s8)cldResrcGetCalendarData(day)->unk1[slot];
    kind = 0;
    flag = 0x10000018;
    switch (weather)
    {
    case 0:
        kind = weather;
        break;
    case 1:
    case 4:
    case 5:
    case 8:
        kind = 1;
        flag = 0x1000001A;
        break;
    case 2:
    case 7:
    case 11:
        kind = 2;
        flag = 0x10000019;
        break;
    case 3:
    case 12:
        kind = 3;
        flag = 0x1000001C;
        break;
    default:
        break;
    }
    datSetFlag(flag, 1);
    if (kind != 1)
    {
        pWork = (calendar_work_s *)__cldWork;
        day = pWork->Day;
        curTime = pWork->Time;
        if (cldWeatherStackCount)
        {
            stackTenki = cldStackWork[(s8)cldWeatherStackCount + 4];
        }
        else
        {
            stackTenki = 255;
        }
        if (j_datGetFlag(0x40000010) || j_datGetFlag(0x40000011) || j_datGetFlag(0x40000012) || j_datGetFlag(0x40000013))
        {
            goto end;
        }
        if (stackTenki == 255)
        {
            if ((u32)(curTime - 2) > 4)
            {
                slot = 0;
            }
            else
            {
                slot = cldWeatherSlots[(s8)(curTime - 2)];
            }
            stackTenki = cldResrcGetCalendarData(day)->unk1[slot];
        }
        if (stackTenki != 12)
        {
            goto end;
        }
    }
    datSetFlag(0x1000001F, 1);
end:
    datSetFlag(0x500000FA, 0);
}
#else
INCLUDE_ASM(cldSetCalDay);
#endif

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

void cldSetNextDay(s32 day)
{
    ((calendar_work_s *)__cldWork)->NextDay = day;
}

void cldSetNextTime(s32 time)
{
    ((calendar_work_s *)__cldWork)->NextTime = time;
}

void cldSetNextTimeFlag(bool bEnable)
{
    ((calendar_work_s *)__cldWork)->NextTimeFlag = bEnable;
}

#ifdef NON_MATCHING
// 66/92 words differ
s32 cldGetMoonAge(s32 day)
{
    s32 d = day % 365;
    s32 base = 110;
    s64 month;
    s32 age;

    if (d < 30)
    {
        month = 3;
    }
    else if (d < 61)
    {
        month = 4;
        d -= 30;
    }
    else if (d < 91)
    {
        month = 5;
        d -= 61;
    }
    else if (d < 122)
    {
        month = 6;
        d -= 91;
    }
    else if (d < 153)
    {
        month = 7;
        d -= 122;
    }
    else if (d < 183)
    {
        month = 8;
        d -= 153;
    }
    else if (d < 214)
    {
        month = 9;
        d -= 183;
    }
    else if (d < 244)
    {
        month = 10;
        d -= 214;
    }
    else
    {
        s32 adjust = d >= 334 ? -334 : -306;
        s64 sub = d >= 334 ? 2 : 1;

        if (d < 306)
        {
            adjust = -275;
            sub = 0;
        }
        month = 11;
        if (d >= 275)
        {
            d += adjust;
            month = sub;
            base = 121;
        }
        else
        {
            d -= 244;
        }
    }
    age = (d + base + lunarAge_MonthValue[month] + 1) % 30;
    return age < 0 ? 0 : age;
}

#else
INCLUDE_ASM(cldGetMoonAge);
#endif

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

#ifdef NON_MATCHING
// 32/68 words differ
_calendar_data_type *cldCalcDateOffset(_calendar_data_type *result, s32 a1, s32 a3, s32 *a4, s32 *a5)
{
    s32 left = (a3 >= 0 ? a3 : -a3) - 1;
    s32 next;
    s32 *pTarget;

    *a4 = (s32)(s64)result;
    *a5 = a1;
    if (left < 0)
    {
        return result;
    }
    if (a3 >= 0)
    {
        for (;; --left)
        {
            next = a1 <= 5 ? a1 + 1 : 0;
            result = cldResrcGetCalendarData(*a4);
            if (result->isHoliday && (next == 2 || next == 4))
            {
                pTarget = a5;
                *pTarget = next + 1;
            }
            else
            {
                *a5 = next;
                if (next == 0)
                {
                    *a4 = *a4 + 1;
                }
            }
            if (!left)
            {
                return result;
            }
            a1 = *a5;
        }
    }
    for (;; --left)
    {
        next = a1 >= 1 ? a1 - 1 : 6;
        result = cldResrcGetCalendarData(*a4);
        if (result->isHoliday && (next == 2 || next == 4))
        {
            pTarget = a5;
            *pTarget = next - 1;
        }
        else
        {
            *a5 = next;
            if (next == 6)
            {
                *a4 = *a4 - 1;
            }
        }
        if (!left)
        {
            return result;
        }
        a1 = *a5;
    }
}

#else
INCLUDE_ASM(cldCalcDateOffset);
#endif

#ifdef NON_MATCHING
// 33/72 words differ
s32 cldChkDay(s32 totalDay, s32 mon, s32 day)
{
    s32 d = totalDay % 365;
    s32 a = d - 30;
    s32 b;
    s32 m;
    s32 r;

    if (a < 0)
    {
        m = 4;
        r = d;
    }
    else
    {
        b = d - 61;
        if (b < 0)
        {
            m = 5;
            r = a;
        }
        else
        {
            a = d - 91;
            if (a < 0)
            {
                m = 6;
                r = b;
            }
            else
            {
                b = d - 122;
                if (b < 0)
                {
                    m = 7;
                    r = a;
                }
                else
                {
                    a = d - 153;
                    if (a < 0)
                    {
                        m = 8;
                        r = b;
                    }
                    else
                    {
                        b = d - 183;
                        if (b < 0)
                        {
                            m = 9;
                            r = a;
                        }
                        else
                        {
                            a = d - 214;
                            if (a < 0)
                            {
                                m = 10;
                                r = b;
                            }
                            else
                            {
                                b = d - 244;
                                if (b < 0)
                                {
                                    m = 11;
                                    r = a;
                                }
                                else
                                {
                                    if (d >= 275)
                                    {
                                        m = d >= 306 ? (d >= 334 ? 3 : 2) : 1;
                                        r = d >= 306 ? d + (d >= 334 ? -334 : -306) : d - 275;
                                    }
                                    else
                                    {
                                        m = 12;
                                        r = b;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return (m == mon) & (r + 1 == day);
}

#else
INCLUDE_ASM(cldChkDay);
#endif

bool cldChkDayStartToEnd(s32 now, s32 StartMon, s32 StartDay, s32 EndMon, s32 EndDay)
{
    s32 start = cldCnvDayMonToTotal(StartMon, StartDay);
    s32 end = cldCnvDayMonToTotal(EndMon, EndDay);

    return start <= now && end >= now;
}

INCLUDE_ASM(cldGetSeason);
#ifdef NON_MATCHING
// 93/112 words differ
s32 cldGetNowSeason(void)
{
    s32 day;
    s32 acc;
    s32 mon;
    s32 total;

    day = ((calendar_work_s *)__cldWork)->Day % 365;
    if (day < 30)
    {
        acc = 0;
        goto done;
    }
    if (day < 61)
    {
        acc = -30;
        mon = 4;
    }
    else if (day < 91)
    {
        acc = -61;
        mon = 5;
    }
    else if (day < 122)
    {
        acc = -91;
        mon = 6;
    }
    else if (day < 153)
    {
        acc = -122;
        mon = 7;
    }
    else if (day < 183)
    {
        acc = -153;
        mon = 8;
    }
    else if (day < 214)
    {
        acc = -183;
        mon = 9;
    }
    else if (day < 244)
    {
        acc = -214;
        mon = 10;
    }
    else if (day < 275)
    {
        acc = -244;
        mon = 11;
    }
    else if (day >= 306)
    {
        acc = day < 334 ? -306 : -334;
        mon = day < 334 ? 1 : 2;
    }
    else
    {
        mon = 12;
        acc = 31;
        day -= 275;
        goto loop;
    }
    day += acc;
    acc = dayMaxTbl[(mon - 1) % 12];
    if (mon == 4)
    {
        goto done;
    }
loop:
    do
    {
        if (!--mon)
        {
            mon = 12;
        }
        acc += dayMaxTbl[(mon - 1) % 12];
    } while (mon != 4);
done:
    total = acc + day;
    if (total < 73)
    {
        return 0;
    }
    if (total - 73 < 102)
    {
        return 1;
    }
    if (total - 175 < 69)
    {
        return 2;
    }
    return 3;
}
#else
INCLUDE_ASM(cldGetNowSeason);
#endif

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
#ifdef NON_MATCHING
// 59/148 words differ
s32 cldIsCurDayAvailable(void)
{
    s32 d = ((calendar_work_s *)__cldWork)->Day % 365;
    s64 m;

    if (d < 30)
    {
        m = 4;
    }
    else if (d < 61)
    {
        m = 5;
        d -= 30;
    }
    else if (d < 91)
    {
        m = 6;
        d -= 61;
    }
    else if (d < 122)
    {
        m = 7;
        d -= 91;
    }
    else if (d < 153)
    {
        m = 8;
        d -= 122;
    }
    else if (d < 183)
    {
        m = 9;
        d -= 153;
    }
    else if (d < 214)
    {
        m = 10;
        d -= 183;
    }
    else if (d < 244)
    {
        m = 11;
        d -= 214;
    }
    else if (d < 275)
    {
        m = 12;
        d -= 244;
    }
    else if (d < 306)
    {
        m = 1;
        d -= 275;
    }
    else if (d < 334)
    {
        m = 2;
        d -= 306;
    }
    else
    {
        m = 3;
        d -= 334;
    }
    return cldGetMonthDayState(m, d + 1) != 0;
}

#else
INCLUDE_ASM(cldIsCurDayAvailable);
#endif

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
char cldGetWeather(s32 totalDay, s32 time)
{
    if (((calendar_work_s *)__cldWork)->Day == totalDay && ((calendar_work_s *)__cldWork)->Time == time)
    {
        if (j_datGetFlag(0x40000010))
        {
            return 0;
        }
        if (j_datGetFlag(0x40000011))
        {
            return 1;
        }
        if (j_datGetFlag(0x40000012))
        {
            return 2;
        }
        if (j_datGetFlag(0x40000013))
        {
            return 3;
        }
    }
    return _cldGetMonDayTimeTenki(totalDay, time);
}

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
char cldGetFclTime(s32 mon, s32 day)
{
    s32 first;
    s32 second;
    s32 m;
    s32 isHoliday;

    if (mon == 4)
    {
        first = 0;
    }
    else
    {
        m = mon - 1;
        if (mon == 1)
        {
            m = 12;
        }
        for (first = dayMaxTbl[(m - 1) % 12]; m != 4; first += dayMaxTbl[(m - 1) % 12])
        {
            if (!--m)
            {
                m = 12;
            }
        }
    }
    isHoliday = cldResrcGetCalendarData(day - 1 + first)->isHoliday;
    if (mon == 4)
    {
        second = 0;
    }
    else
    {
        m = mon - 1;
        if (mon == 1)
        {
            m = 12;
        }
        for (second = dayMaxTbl[(m - 1) % 12]; m != 4; second += dayMaxTbl[(m - 1) % 12])
        {
            if (!--m)
            {
                m = 12;
            }
        }
    }
    return _cldGetMonDayTimeTenki(day - 1 + second, isHoliday ? 3 : 4);
}

bool cldIsPublicHoliday(s32 totalDay)
{
    switch (totalDay) {
    case 28:
    case 32:
    case 33:
    case 34:
    case 108:
    case 132:
    case 171:
    case 174:
    case 192:
    case 216:
    case 236:
    case 275:
    case 276:
    case 283:
    case 316:
    case 353:
        return true;
    default:
        return false;
    }
}

INCLUDE_ASM(cldGetDayFlags);
INCLUDE_ASM(cldSchedulerTaskUpdate);
INCLUDE_ASM(cldTaskDestroy);
INCLUDE_ASM(cldTaskNoop);
