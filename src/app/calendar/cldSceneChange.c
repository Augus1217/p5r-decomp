#include "include_asm.h"
#include "app/calendar/cldSceneChange.h"
#include "app/calendar/cldDayChange.h"
#include "app/system/drawTask/drawTask.h"
#include "app/calendar/date/cldDate.h"

gfdTask *startDayChange(s32 from, s32 to)
{
    return cldDayChangeStartProcess(NULL, from, to, drawTaskOT(0x44));
}

#ifdef NON_MATCHING
// 1/16 words differ
gfdTask *cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam *pParam)
{
    if (cldGoodGaugeIsReady(pParam)) {
        return cldGoodGaugeInit(pParam);
    }
    return NULL;
}

#else
INCLUDE_ASM(cldAnotherWorldStartIfReady);
#endif

INCLUDE_ASM(cldAnotherWorldCheck);
#ifdef NON_MATCHING
// 1/4 words differ
gfdTask *startTimeChange(s32 from, s32 to)
{
    return (gfdTask *)cldDateStartTimeChange(NULL, from, to);
}

#else
INCLUDE_ASM(startTimeChange);
#endif

INCLUDE_ASM(cldAnotherWorldStartSync);
