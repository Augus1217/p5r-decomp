#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct _calendar_data_type
{
    u8 isHoliday; ///< 0x0
    u8 unk1[7]; ///< 0x1
};
SIZE_ASSERT(_calendar_data_type, 8);
OFFSET_ASSERT(_calendar_data_type, isHoliday, 0);
OFFSET_ASSERT(_calendar_data_type, unk1, 1);

/// Size 0x8.
struct calendar_work_s
{
    s16 Day; ///< 0x0
    u8 Time; ///< 0x2
    u8 NextTimeFlag; ///< 0x3
    u16 NextDay; ///< 0x4
    u8 NextTime; ///< 0x6
    u8 pad7; ///< 0x7
};
SIZE_ASSERT(calendar_work_s, 8);
OFFSET_ASSERT(calendar_work_s, Day, 0);
OFFSET_ASSERT(calendar_work_s, Time, 2);
OFFSET_ASSERT(calendar_work_s, NextTimeFlag, 3);
OFFSET_ASSERT(calendar_work_s, NextDay, 4);
OFFSET_ASSERT(calendar_work_s, NextTime, 6);
OFFSET_ASSERT(calendar_work_s, pad7, 7);

/// Size 0x10.
typedef struct cldUniformState_tag
{
    s64 flags; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} cldUniformState_t;
SIZE_ASSERT(cldUniformState_t, 16);
OFFSET_ASSERT(cldUniformState_t, flags, 0);
OFFSET_ASSERT(cldUniformState_t, count, 8);
OFFSET_ASSERT(cldUniformState_t, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *startCalendar(void);
char calendarCheckMenu(void);
void calendarExitMenu(void);
void calendarInputCallMenu(void *data);
calendar_work_s *cldSetInstance(calendar_work_s *pWork);
calendar_work_s *cldGetWork(void);
s16 cldGetCalDay(void);
u8 cldGetCalTime(void);
void cldSetCalTime_0(s32 day);
s32 cldCnvTotalToYoubi(s32 totalDay);
bool cldGetYasumi(s32 totalDay);
void cldSetCalDay(s32 time);
s64 cldGetDayWeather(s32 a1, s32 a2);
char cldGetTenki(s32 totalDay, s32 Time);
void cldSetNextDay(s32 day);
void cldSetNextTime(s32 time);
void cldSetNextTimeFlag(bool bEnable);
s32 cldGetMoonAge(s32 day);
void cldCnvTotalToDayMon(s32 totalDay, s32 *mon, s32 *day);
s32 cldGetDayMaxMon(s32 mon);
s32 cldDateGetDigitStep(s64 a1);
s32 cldCnvDayMonToTotal(s32 mon, s32 day);
_calendar_data_type *cldCalcDateOffset(_calendar_data_type *result, s32 a1, s32 a3, s32 *a4, s32 *a5);
s32 cldChkDay(s32 totalDay, s32 mon, s32 day);
bool cldChkDayStartToEnd(s32 now, s32 StartMon, s32 StartDay, s32 EndMon, s32 EndDay);
s64 cldGetSeason(s64 a1);
s32 cldGetNowSeason(void);
s32 cldGetSeasonID(s64 a1);
s32 cldGetTodayTotal(s32 id);
s32 cldChkEventIdRange(s64 id);
s32 cldChkCurEventId(void);
s32 cldGetMonthLength(s64 id);
s32 cldChkCurIdRange(void);
s32 cldChkSpecialIdRange(s64 id);
s32 cldChkDayFlag(s64 a1);
s32 cldChkCurDayFlag(void);
s32 cldGetYear(s64 id);
s32 cldGetMonth(s64 a1);
s32 cldGetDay(s64 id);
s32 cldGetWeekday(s64 a1);
s32 cldChkEventKind(s64 a1);
s32 cldIsDayAvailable(s64 a1);
s64 cldGetMonthDayState(s64 a1, s64 a2);
s64 cldGetDateState(s64 a1);
s32 cldIsCurDayAvailable(void);
s64 cldGetCurDayState(void);
s32 cldGetClothType(s32 calDay, s32 mode);
s32 cldCheckClothStack(s32 mode);
s32 cldGetNowClothType(s32 mode);
void cldClearStackWeather(void);
void cldPushWeather(s32 weather);
void cldPopWeather(void);
void cldClearUniform(void);
void cldPushUniform(s64 a0, s32 a1);
void cldPopUniform(s64 a0);
char cldGetWeather(s32 totalDay, s32 time);
char _cldGetMonDayTimeTenki(s32 totalDay, s32 Time);
s64 cldGetKindGroup(s64 a1);
s64 cldGetFieldWeather(s64 a1);
char cldGetFclTime(s32 mon, s32 day);
bool cldIsPublicHoliday(s32 totalDay);
s32 cldGetDayFlags(s64 a1);
s32 cldSchedulerTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s32 cldTaskDestroy(gfdTask *a0) HIDDEN;
s32 cldTaskNoop(void) HIDDEN;
extern u8 lunarAge_MonthValue[12] HIDDEN;
extern s32 dayMaxTbl[12] HIDDEN;
extern u32 CLD_WEEK_BIT_TABLE[7] HIDDEN;
extern u32 CLD_DAY_BIT_TABLE[7] HIDDEN;
extern u64 cldWeatherSlots[5] HIDDEN;
extern char cldStackWork[0] HIDDEN;
extern u8 cldWeatherStackCount HIDDEN;
extern void *__cldWork HIDDEN;
extern cldUniformState_t cldUniformState HIDDEN;
#ifdef __cplusplus
}
#endif
