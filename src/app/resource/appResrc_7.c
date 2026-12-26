#include "include_asm.h"
#include "app/resource/appResrc_7.h"
#include "app/calendar/calendar.h"
#include "app/field/fldMain.h"

void appResrcCalendarUpdate(void)
{
    appResrcCalendar.calDay = cldGetCalDay();
    appResrcCalendar.calTime = cldGetCalTime();
}

INCLUDE_ASM(appResrcGetCalDay);
INCLUDE_ASM(appResrcGetMode);
s32 appResrcTestTimeFlag(u32 *pFlags)
{
    u8 time = cldGetCalTime();
    return (*pFlags >> time >> 19) & 1;
}

#ifdef NON_MATCHING
// 2/19 words differ
bool appResrcTestWeatherFlag(u32 *pFlags)
{
    u8 weather = j_fldLocalGetWeather_0();
    s32 mask = weather == 12 ? 1024 : 1 << ((s8)weather + 7);

    return (mask & *pFlags) != 0;
}

#else
INCLUDE_ASM(appResrcTestWeatherFlag);
#endif

INCLUDE_ASM(appResrcCreateHoldArray);
INCLUDE_ASM(appResrcFindHoldItem);
INCLUDE_ASM(fldNpcHoldItemRequest);
INCLUDE_ASM(appResrcRemoveGameData);
INCLUDE_ASM(fldNpcHoldItemApply);
