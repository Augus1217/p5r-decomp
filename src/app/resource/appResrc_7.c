#include "include_asm.h"
#include "app/resource/appResrc_7.h"
#include "app/calendar/calendar.h"
#include "app/field/fldMain.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldProperty.h"
#include "target/core/src/utility/gfdItemArray.h"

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
#ifdef NON_MATCHING
// 30/196 words differ
void appResrcRemoveGameData(appResrcUnit *pRes)
{
    gfdItemArray *pArray = appResrcHoldArray;

    if (pRes == NULL || pArray == NULL)
    {
        return;
    }

    u64 resId = pRes->resId;
    u32 kind = resId >> 58;

    if (kind > 5 || ((1 << kind) & 0x26) == 0)
    {
        return;
    }

    u8 *pData = (u8 *)pArray->buffer;
    s32 i;

    for (i = 0; i < pArray->count; i++)
    {
        appResrcHoldItem *pHold = (appResrcHoldItem *)pData;

        if (((pHold->resId ^ resId) & 0xFFFFFFFFFULL) == 0)
        {
            pHold->refCount--;
            if (pHold->refCount <= 0)
            {
                gfdItemArrayRemove(pArray, pHold - (appResrcHoldItem *)pArray->buffer);
            }
            return;
        }
        pData += pArray->element;
    }
}
#else
INCLUDE_ASM(appResrcRemoveGameData);
#endif

INCLUDE_ASM(fldNpcHoldItemApply);
