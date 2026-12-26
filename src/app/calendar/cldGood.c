#include "include_asm.h"
#include "app/calendar/cldGood.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/calendar/calendar.h"

INCLUDE_ASM(cldGoodGaugeFindTask);
INCLUDE_ASM(cldGoodGaugeSetValueRange);
INCLUDE_ASM(cldGoodGaugeCalcValueAtDay);
INCLUDE_ASM(cldGoodGaugeCalcGradeAtDay);
INCLUDE_ASM(cldGoodGaugeTaskCreate);
INCLUDE_ASM(cldGoodGaugeUpdate);
INCLUDE_ASM(cldGoodGaugeDestroy);
INCLUDE_ASM(cldGoodGaugeStartOnDayChange);
INCLUDE_ASM(cldGoodGaugeStart);
#ifdef NON_MATCHING
// 38/44 words differ
void cldGoodGaugeLoadEx(s32 a0, s32 a1)
{
    f32 posX;
    f32 posY;
    s32 days[2];

    if (a0 == 1) {
        posX = 699.0f;
        posY = 467.0f;
    } else {
        if (a0 == 2) {
            posX = 712.0f;
        } else {
            posX = -25.0f;
        }
        if (a0 == 2) {
            posY = 403.0f;
        } else {
            posY = 467.0f;
        }
    }
    days[0] = cldGetCalDay();
    days[1] = cldGetCalDay();
    cldGoodGaugeTaskCreate(NULL, (s64)days, 1, 0, a1, posX, posY)->pGoodGauge->gaugeValue = 68;
}
#else
INCLUDE_ASM(cldGoodGaugeLoadEx);
#endif

#ifdef NON_MATCHING
// 2/14 words differ
gfdTask *cldGoodGaugeRefresh(void)
{
    gfdTask *pTask = gfdTaskFindByName("cldGoodGauge");
    gfdTask_tag_48_t *pWork = pTask->workData;
    s32 flags = pWork->particleFlags;

    if ((~flags & 0xC0) == 0) {
        pWork->particleFlags = flags | 0x100;
    }
    return pTask;
}
#else
INCLUDE_ASM(cldGoodGaugeRefresh);
#endif

#ifdef NON_MATCHING
// 2/11 words differ
s32 cldGoodGaugeIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("cldGoodGauge");

    return *(u8 *)&pTask->workData->particleFlags >> 7;
}
#else
INCLUDE_ASM(cldGoodGaugeIsDone);
#endif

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
#ifdef NON_MATCHING
// 2/17 words differ
gfdTask *fldProcGoodGaugeSetFlag(s32 isOn)
{
    gfdTask *pTask = gfdTaskFindByName("cldGoodGauge");

    if (pTask) {
        gfdTask_tag_48_t *pWork = pTask->workData;
        u32 on = isOn == 1;

        pWork->particleFlags = (pWork->particleFlags & ~8) | (on << 3);
    }
    return pTask;
}
#else
INCLUDE_ASM(fldProcGoodGaugeSetFlag);
#endif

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

s64 cldSwapEndianWord1And2(void *pData)
{
    u32 *pWords = (u32 *)pData;

    pWords[1] = __builtin_bswap32(pWords[1]);
    pWords[2] = __builtin_bswap32(pWords[2]);
    return (s64)pData;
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
