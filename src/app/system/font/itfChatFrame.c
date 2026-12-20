#include "include_asm.h"
#include "app/system/font/itfChatFrame.h"
#include "app/utility/utlTableInfo.h"
#include "app/system/font/itfChatCard.h"
#include "app/facility/fclScriptChat.h"
#include "app/system/font/itfChat.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/calendar/calendar.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(itfChatPanelUpdateAnim);
INCLUDE_ASM(itfChatPanelDraw);
INCLUDE_ASM(subChatTaskCreate);
INCLUDE_ASM(subChatTaskIsAbsent);
INCLUDE_ASM(cmpChatListMouseInit);
INCLUDE_ASM(cmpChatListSetFrameRect);
INCLUDE_ASM(cmpChatListSetItemRects);
INCLUDE_ASM(fldProcCloseMenuInit);
void cmpChatListReleaseRefs(cmpChatListRefs *a0)
{
    a0->isLocked = 0;
    utlRefCounted2 *pRefA = (utlRefCounted2 *)a0->pRefA;
    a0->pRefA = 0;
    if (pRefA)
        utlRefCountedRelease(pRefA);
    utlRefCounted2 *pRefB = a0->pRefB;
    a0->isDirty = 0;
    a0->pRefB = NULL;
    if (pRefB)
        utlRefCountedRelease(pRefB);
    utlRefCounted2 *pRefC = a0->pRefC;
    a0->pRefC = NULL;
    if (pRefC)
        utlRefCountedRelease(pRefC);
    utlRefCounted2 *pRefD = a0->pRefD;
    a0->pRefD = NULL;
    if (pRefD)
        utlRefCountedRelease(pRefD);
    utlRefCounted2 *pCounter = a0->pCounter;
    a0->pCounter = NULL;
    if (pCounter)
        utlRefCountedRelease(pCounter);
}

#ifdef NON_MATCHING
// 32/36 words differ
s64 itfChatGetEntryIndexOrAdd(s64 a1)
{
    s32 mon;
    s32 day;
    itfCalDate date;
    s32 chatId = a1;

    if (itfChatIsArrived(chatId))
        return (s16)itfChatGetEntryIndex(chatId);
    gfdDevMemSetZero(&date, 16);
    cldCnvTotalToDayMon(cldGetCalDay(), &mon, &day);
    date.month = mon;
    date.day = day;
    date.calTime = cldGetCalTime();
    return itfChatAddEntry(chatId, &date);
}
#else
INCLUDE_ASM(itfChatGetEntryIndexOrAdd);
#endif

INCLUDE_ASM(itfChatIsPastDeadline);
INCLUDE_ASM(itfChatListDraw);
INCLUDE_ASM(itfChatListDrawBack);
INCLUDE_ASM(itfChatListDrawQuad);
INCLUDE_ASM(cmpChatListDrawIcon);
INCLUDE_ASM(cmpChatListUpdateInput);
INCLUDE_ASM(cmpChatListTaskCreate);
INCLUDE_ASM(cmpChatSystemTaskUpdate);
INCLUDE_ASM(cmpChatListTaskDestroy);
#ifdef NON_MATCHING
// 5/12 words differ
s32 itfChatSkipCheck(void)
{
    if (gfdTaskFindByName("ChatSystemList"))
        return 0;
    return itfChatIsIdle(NULL);
}
#else
INCLUDE_ASM(itfChatSkipCheck);
#endif

INCLUDE_ASM(itfChatIsListOpen);
INCLUDE_ASM(itfChatCaptureFrame);
INCLUDE_ASM(itfChatCheckDayEvents);
INCLUDE_ASM(itfChatGetFlag);
void itfChatClearExpiredFlags(void)
{
    for (s32 i = 0; i != 50; i++)
    {
        itfEventFlags *pFlags = itfChatGetEntryFlags(i);
        if (!pFlags)
            continue;
        if (pFlags->flags[0] & 4)
        {
            s32 total = cldCnvDayMonToTotal(pFlags->month, pFlags->day);
            if (total < cldGetCalDay() || (total == cldGetCalDay() && cldGetCalTime() >= 5 && pFlags->calTime <= 4))
                pFlags->flags[0] &= ~4;
        }
        if (pFlags->flags[0] & 8)
        {
            s32 total = cldCnvDayMonToTotal(pFlags->month, pFlags->day);
            if (total < cldGetCalDay() || (total == cldGetCalDay() && cldGetCalTime() >= 5 && pFlags->calTime <= 4))
                pFlags->flags[0] &= ~8;
        }
    }
}

INCLUDE_ASM(itfChatEventTaskUpdate);
INCLUDE_ASM(fclTaskWorkFree);
