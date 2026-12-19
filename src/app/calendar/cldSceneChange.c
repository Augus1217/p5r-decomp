#include "include_asm.h"
#include "app/calendar/cldSceneChange.h"
#include "app/calendar/cldDayChange.h"
#include "app/system/drawTask/drawTask.h"

gfdTask *startDayChange(s32 from, s32 to)
{
    return cldDayChangeStartProcess(NULL, from, to, drawTaskOT(0x44));
}

#ifdef NON_MATCHING
// 9/15 words differ
gfdTask *cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam *arg)
{
    s64 result = cldGoodGaugeIsReady(arg);
    if (result & 1) {
        return (s64)cldGoodGaugeInit(arg);
    }
    return result;
}

#else
INCLUDE_ASM(cldAnotherWorldStartIfReady);
#endif

INCLUDE_ASM(cldAnotherWorldCheck);
INCLUDE_ASM(startTimeChange);
INCLUDE_ASM(cldAnotherWorldStartSync);
