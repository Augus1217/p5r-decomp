#include "include_asm.h"
#include "app/calendar/cldGood.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cldGoodGaugeFindTask);
INCLUDE_ASM(cldGoodGaugeSetValueRange);
INCLUDE_ASM(cldGoodGaugeCalcValueAtDay);
INCLUDE_ASM(cldGoodGaugeCalcGradeAtDay);
INCLUDE_ASM(cldGoodGaugeTaskCreate);
INCLUDE_ASM(cldGoodGaugeUpdate);
INCLUDE_ASM(cldGoodGaugeDestroy);
INCLUDE_ASM(cldGoodGaugeStartOnDayChange);
INCLUDE_ASM(cldGoodGaugeStart);
INCLUDE_ASM(cldGoodGaugeLoadEx);
INCLUDE_ASM(cldGoodGaugeRefresh);
INCLUDE_ASM(cldGoodGaugeIsDone);
INCLUDE_ASM(cldGoodGaugeCheckReady);
INCLUDE_ASM(cldGoodGaugeCalcKindAtDay);
#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *cldGoodGaugeSetActive(void)
{
    gfdTask *pTask = gfdTaskFindByName("cldGoodGauge");
    cldGoodGaugeDigitWork *pWork = (cldGoodGaugeDigitWork *)pTask->workData;

    if ((pWork->stateFlags & 2) == 0)
    {
        pWork->stateFlags = (pWork->stateFlags & ~6) | 2;
    }
    return pTask;
}
#else
INCLUDE_ASM(cldGoodGaugeSetActive);
#endif

INCLUDE_ASM(cldGoodGaugeIsEnded);
#ifdef NON_MATCHING
// 2/13 words differ
gfdTask *cldGoodGaugeTask(void)
{
    gfdTask *pTask = gfdTaskFindByName("cldGoodGauge");
    cldGoodGaugeDigitWork *pWork = (cldGoodGaugeDigitWork *)pTask->workData;

    if ((pWork->stateFlags & 4) == 0)
    {
        pWork->stateFlags = (pWork->stateFlags & ~6) | 4;
    }
    return pTask;
}
#else
INCLUDE_ASM(cldGoodGaugeTask);
#endif

INCLUDE_ASM(cldGoodGaugeCheckEnd);
INCLUDE_ASM(cldGoodGaugeKill);
INCLUDE_ASM(cldGoodGaugeIsShown);
INCLUDE_ASM(cldGoodGaugeSetDisp);
INCLUDE_ASM(fldProcGoodGaugeSetFlag);
INCLUDE_ASM(cldSpriteTaskUpdateLoad);
INCLUDE_ASM(cldGoodGaugeStartWobble);
INCLUDE_ASM(cldGoodGaugeInitDigitScroll);
INCLUDE_ASM(cldGoodGaugeUpdateWobble);
INCLUDE_ASM(cldGoodGaugeUpdatePopAnim);
INCLUDE_ASM(cldGoodGaugeUpdateSlideAnim);
#ifdef NON_MATCHING
// 3/7 words differ
u32 *cldSwapEndianWord0And2(u32 *result)
{
    u32 first = __builtin_bswap32(result[0]);

    result[0] = first;
    u32 third = __builtin_bswap32(result[2]);

    result[2] = third;
    return result;
}
#else
INCLUDE_ASM(cldSwapEndianWord0And2);
#endif

s64 cldSwapEndianWord1And2(void *a0)
{
    u32 *pWords = (u32 *)a0;

    pWords[1] = __builtin_bswap32(pWords[1]);
    pWords[2] = __builtin_bswap32(pWords[2]);
    return (s64)a0;
}

u32 *cldSwapEndianWord0And1(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

INCLUDE_ASM(cldFtdCallbackNone);
INCLUDE_ASM(cldItemDrawMain);
INCLUDE_ASM(cldItemListDraw);
INCLUDE_ASM(cldItemIconDraw);
INCLUDE_ASM(cldItemDraw);
INCLUDE_ASM(cldSpriteQuadDraw);
INCLUDE_ASM(cldSpriteTaskEnd);
