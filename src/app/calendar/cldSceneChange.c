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
// 9/15 words differ
gfdTask *cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam *arg)
{
    bool ready = cldGoodGaugeIsReady(arg);
    if (ready) {
        return cldGoodGaugeInit(arg);
    }
    return NULL;
}

#else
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
#ifdef NON_MATCHING
// 3/16 words differ
gfdTask *cldAnotherWorldStartIfReady(cldGoodGaugeTaskParam *pParam)
{
    bool ready = cldGoodGaugeIsReady(pParam);

    if (ready) {
        return cldGoodGaugeInit(pParam);
    }
    return (gfdTask *)ready;
}
#else
INCLUDE_ASM(cldAnotherWorldStartIfReady);
#endif

#endif

#endif

INCLUDE_ASM(cldAnotherWorldCheck);
#ifdef NON_MATCHING
// 1/4 words differ
gfdTask *startTimeChange(s32 from, s32 to)
{
    return (gfdTask *)cldDateStartTimeChange(NULL, from, to);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
gfdTask *startTimeChange(s32 from, s32 to)
{
    return (gfdTask *)cldDateStartTimeChange(NULL, from, to);
}

#else
INCLUDE_ASM(startTimeChange);
#endif

#endif

INCLUDE_ASM(cldAnotherWorldStartSync);
