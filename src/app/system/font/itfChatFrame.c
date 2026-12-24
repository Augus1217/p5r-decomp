#include "include_asm.h"
#include "app/system/font/itfChatFrame.h"
#include "app/utility/utlTableInfo.h"
#include "app/system/font/itfChatCard.h"
#include "app/facility/fclScriptChat.h"
#include "app/system/font/itfChat.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/calendar/calendar.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/camp/cmpPress.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/font/itfMesManager.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawRate.h"

#ifdef NON_MATCHING
// 3/52 words differ
void itfChatPanelUpdateAnim(itfChatPanelAnim *a0)
{
    f32 rate = cmpDrawCalcRate(a0->posX, a0->velX, a0->targetX, 2);

    a0->centerX = cmpDrawCalcBlend(a0->unk34, a0->toCenterX, rate);
    a0->centerY = cmpDrawCalcBlend(a0->unk38, a0->toCenterY, rate);
    if (cmpAdvanceByFrameTime(&a0->posX, a0->targetX, 1.0f)) {
        a0->posX = a0->targetX;
        f32 toY = a0->toCenterY;

        a0->centerX = a0->toCenterX;
        a0->centerY = toY;
    }
    rate = cmpDrawCalcRate(a0->angle, a0->angleVel, a0->angleTarget, 2);
    a0->angleOffset = cmpDrawCalcBlend(a0->angleFrom, a0->angleTo, rate);
    if (cmpAdvanceByFrameTime(&a0->angle, a0->angleTarget, 1.0f)) {
        a0->angle = a0->angleTarget;
        a0->angleOffset = a0->angleTo;
    }
}
#else
INCLUDE_ASM(itfChatPanelUpdateAnim);
#endif

INCLUDE_ASM(itfChatPanelDraw);
#ifdef NON_MATCHING
// 45/55 words differ
s64 subChatTaskCreate(gfdTask *a0, u32 a1)
{
    s32 entryIndex = (s16)itfChatGetEntryIndex(a1);
    u16 typeId;
    cmpChatTask *pTask;
    gfdTask *pStarted;

    if (entryIndex < 0) {
        return 0;
    }
    typeId = entryIndex;
    pTask = (cmpChatTask *)gfdMemCalloc(1, 96);
    pStarted = gfdTaskStartCore(a0, "ChatSystemChat", 14, 0, 0, 0, itfChatTaskUpdate, NULL, cmpChatShdTaskDestroy, pTask, NULL);
    pTask->field_30 = -1000.0f;
    pTask->field_38 = -1000.0f;
    pTask->field_40 = -1000.0f;
    pTask->alpha = 0;
    pTask->beta = 0;
    pTask->gamma = 0;
    pTask->slot = a1;
    pTask->typeId = typeId;
    pTask->pending = 0;
    pTask->pWork = 0;
    pTask->flags |= 2;
    if (j_itfBacklogDrawCheck() & 1) {
        itfMesManagerBacklogEventShow();
    }
    return (s64)pStarted;
}
#else
INCLUDE_ASM(subChatTaskCreate);
#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 subChatTaskIsAbsent(void)
{
    return gfdTaskFindByName("ChatSystemChat") == NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 subChatTaskIsAbsent(void)
{
    return gfdTaskFindByName("ChatSystemChat") == NULL;
}
#else
INCLUDE_ASM(subChatTaskIsAbsent);
#endif

#endif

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
s16 itfChatGetEntryIndexOrAdd(s32 chatId)
{
    s32 mon;
    s32 day;
    itfCalDate date;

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
#ifdef NON_MATCHING
// 28/34 words differ
s16 itfChatGetEntryIndexOrAdd(s32 chatId)
{
    s32 mon;
    s32 day;
    itfCalDate date;
    s16 index;

    if (itfChatIsArrived(chatId) & 1)
    {
        index = itfChatGetEntryIndex(chatId);
    }
    else
    {
        gfdDevMemSetZero(&date, 16);
        cldCnvTotalToDayMon(cldGetCalDay(), &mon, &day);
        date.month = mon;
        date.day = day;
        date.calTime = cldGetCalTime();
        index = itfChatAddEntry(chatId, &date);
    }
    return index;
}

#else
#ifdef NON_MATCHING
// 28/34 words differ
s16 itfChatGetEntryIndexOrAdd(s32 chatId)
{
    itfCalDate date;
    s32 mon;
    s32 day;
    s16 index;

    if (!(itfChatIsArrived(chatId) & 1)) {
        gfdDevMemSetZero(&date, 16);
        cldCnvTotalToDayMon(cldGetCalDay(), &mon, &day);
        date.month = mon;
        date.day = day;
        date.calTime = cldGetCalTime();
        index = itfChatAddEntry(chatId, &date);
    } else {
        index = itfChatGetEntryIndex(chatId);
    }
    return index;
}
#else
INCLUDE_ASM(itfChatGetEntryIndexOrAdd);
#endif

#endif

#endif

s32 itfChatIsPastDeadline(s32 chatId, s32 entryIndex)
{
    itfEventFlags *pFlags;

    if (entryIndex < 0)
    {
        if (!(itfChatIsArrived(chatId) & 1))
        {
            return 0;
        }
        pFlags = itfChatGetEntryFlags((u16)itfChatGetEntryIndex(chatId));
    }
    else
    {
        pFlags = itfChatGetEntryFlags(entryIndex);
    }
    if (!pFlags)
    {
        return 1;
    }
    s32 total = cldCnvDayMonToTotal(pFlags->month, pFlags->day);
    if (total < cldGetCalDay())
    {
        return 1;
    }
    if (total == cldGetCalDay())
    {
        if (cldGetCalTime() > pFlags->calTime)
        {
            return 1;
        }
    }
    return 0;
}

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
#ifdef NON_MATCHING
// 5/12 words differ
s32 itfChatSkipCheck(void)
{
    if (gfdTaskFindByName("ChatSystemList"))
    {
        return 0;
    }
    return itfChatIsIdle(NULL);
}

#else
#ifdef NON_MATCHING
// 2/11 words differ
s32 itfChatSkipCheck(void)
{
    if (gfdTaskFindByName("ChatSystemList")) {
        return 0;
    }
    return itfChatIsIdle(NULL);
}
#else
INCLUDE_ASM(itfChatSkipCheck);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/9 words differ
s32 itfChatIsListOpen(void)
{
    return gfdTaskFindByName("ChatSystemList") != NULL;
}

#else
#ifdef NON_MATCHING
// 2/9 words differ
s32 itfChatIsListOpen(void)
{
    return gfdTaskFindByName("ChatSystemList") != NULL;
}
#else
INCLUDE_ASM(itfChatIsListOpen);
#endif

#endif

#ifdef NON_MATCHING
// 2/31 words differ
void itfChatCaptureFrame(void)
{
    gfdTask *pTask = gfdTaskFindByName("ChatSystemList");

    if (pTask)
    {
        itfChatWork *pWork = (itfChatWork *)pTask->workData;
        gfdTexture *pTexture = pWork->pCaptureTexture;

        if (!pTexture)
        {
            u32 width = j_gfdDeviceGetWidthA();
            u32 height = j_gfdDeviceGetHeight();
            pWork->pCaptureTexture = gfdTextureCreateBlank(width, height, 4, 0);
            gfdTextureSetWrap(pWork->pCaptureTexture, 2, 2);
            pTexture = pWork->pCaptureTexture;
        }
        gfdRenderCapture(11, pTexture);
        pWork->flags |= 0x20;
    }
}

#else
#ifdef NON_MATCHING
// 2/31 words differ
void itfChatCaptureFrame(void)
{
    gfdTask *pTask = gfdTaskFindByName("ChatSystemList");

    if (pTask) {
        itfChatWork *pWork = (itfChatWork *)pTask->workData;
        gfdTexture *pTexture = pWork->pCaptureTexture;

        if (!pTexture) {
            u32 width = j_gfdDeviceGetWidthA();
            u32 height = j_gfdDeviceGetHeight();
            pWork->pCaptureTexture = gfdTextureCreateBlank(width, height, 4, 0);
            gfdTextureSetWrap(pWork->pCaptureTexture, 2, 2);
            pTexture = pWork->pCaptureTexture;
        }
        gfdRenderCapture(11, pTexture);
        pWork->flags |= 0x20;
    }
}
#else
INCLUDE_ASM(itfChatCaptureFrame);
#endif

#endif

INCLUDE_ASM(itfChatCheckDayEvents);
bool itfChatGetFlag(void)
{
    itfEventFlags *pFlags = itfChatGetEntryFlags(itfChatEventId);

    if (pFlags)
    {
        return (pFlags->flags[0] >> 2) & 1;
    }
    return false;
}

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
s64 fclTaskWorkFree(gfdTask *a0)
{
    gfdMemFree(a0->workData);
}
