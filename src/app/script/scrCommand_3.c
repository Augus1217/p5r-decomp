#include "include_asm.h"
#include "app/script/scrCommand_3.h"
#include "app/script/scrTraceCode.h"
#include "app/calendar/calendar.h"

#ifdef NON_MATCHING
// 1/24 words differ
s64 scrCommand_GET_YASUMI_SET_DAYS()
{
    s32 mon = scrGetIntPara(0);
    s32 result = 1;
    s32 day = scrGetIntPara(1);
    s32 total = cldCnvDayMonToTotal(mon, day);
    if ((cldGetYasumi(total) & 1) == 0)
    {
        result = cldIsPublicHoliday(total) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

#else
INCLUDE_ASM(scrCommand_GET_YASUMI_SET_DAYS);
#endif

s64 scrCommand_GET_TOTALDAY_SET_DAYS()
{
    s32 mon = scrGetIntPara(0);
    s32 day = scrGetIntPara(1);
    scrSetIntReturnValue(cldCnvDayMonToTotal(mon, day));
    return 1;
}
