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
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"
#include "app/field/utlKey.h"
#include "app/pad/padManager.h"
#include "app/sound/soundApp.h"
#include "app/utility/utlListCtrl.h"

#ifdef NON_MATCHING
// 3/52 words differ
void itfChatPanelUpdateAnim(itfChatPanelAnim *pAnim)
{
    f32 rate = cmpDrawCalcRate(pAnim->posX, pAnim->velX, pAnim->targetX, 2);

    pAnim->centerX = cmpDrawCalcBlend(pAnim->unk34, pAnim->toCenterX, rate);
    pAnim->centerY = cmpDrawCalcBlend(pAnim->unk38, pAnim->toCenterY, rate);
    if (cmpAdvanceByFrameTime(&pAnim->posX, pAnim->targetX, 1.0f)) {
        pAnim->posX = pAnim->targetX;
        f32 toY = pAnim->toCenterY;

        pAnim->centerX = pAnim->toCenterX;
        pAnim->centerY = toY;
    }
    rate = cmpDrawCalcRate(pAnim->angle, pAnim->angleVel, pAnim->angleTarget, 2);
    pAnim->angleOffset = cmpDrawCalcBlend(pAnim->angleFrom, pAnim->angleTo, rate);
    if (cmpAdvanceByFrameTime(&pAnim->angle, pAnim->angleTarget, 1.0f)) {
        pAnim->angle = pAnim->angleTarget;
        pAnim->angleOffset = pAnim->angleTo;
    }
}

#else
INCLUDE_ASM(itfChatPanelUpdateAnim);
#endif

INCLUDE_ASM(itfChatPanelDraw);
#ifdef NON_MATCHING
// 45/55 words differ
s64 subChatTaskCreate(gfdTask *pParent, u32 slot)
{
    s32 entryIndex = (s16)itfChatGetEntryIndex(slot);
    u16 typeId;
    cmpChatTask *pTask;
    gfdTask *pStarted;

    if (entryIndex < 0) {
        return 0;
    }
    typeId = entryIndex;
    pTask = (cmpChatTask *)gfdMemCalloc(1, 96);
    pStarted = gfdTaskStartCore(pParent, "ChatSystemChat", 14, 0, 0, 0, itfChatTaskUpdate, NULL, cmpChatShdTaskDestroy, pTask, NULL);
    pTask->field_30 = -1000.0f;
    pTask->field_38 = -1000.0f;
    pTask->field_40 = -1000.0f;
    pTask->alpha = 0;
    pTask->beta = 0;
    pTask->gamma = 0;
    pTask->slot = slot;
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
INCLUDE_ASM(subChatTaskIsAbsent);
#endif

INCLUDE_ASM(cmpChatListMouseInit);
INCLUDE_ASM(cmpChatListSetFrameRect);
INCLUDE_ASM(cmpChatListSetItemRects);
INCLUDE_ASM(fldProcCloseMenuInit);
void cmpChatListReleaseRefs(cmpChatListRefs *pRefs)
{
    pRefs->isLocked = 0;
    utlRefCounted2 *pRefA = (utlRefCounted2 *)pRefs->pRefA;
    pRefs->pRefA = 0;
    if (pRefA)
        utlRefCountedRelease(pRefA);
    utlRefCounted2 *pRefB = pRefs->pRefB;
    pRefs->isDirty = 0;
    pRefs->pRefB = NULL;
    if (pRefB)
        utlRefCountedRelease(pRefB);
    utlRefCounted2 *pRefC = pRefs->pRefC;
    pRefs->pRefC = NULL;
    if (pRefC)
        utlRefCountedRelease(pRefC);
    utlRefCounted2 *pRefD = pRefs->pRefD;
    pRefs->pRefD = NULL;
    if (pRefD)
        utlRefCountedRelease(pRefD);
    utlRefCounted2 *pCounter = pRefs->pCounter;
    pRefs->pCounter = NULL;
    if (pCounter)
        utlRefCountedRelease(pCounter);
}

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
INCLUDE_ASM(itfChatGetEntryIndexOrAdd);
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
#ifdef NON_MATCHING
// 71/112 words differ
extern u16 *btlInputCancelMask HIDDEN;
extern u16 *btlGuiAuthenticCommandConfirmKeyTable HIDDEN;
s32 cmpChatListUpdateInput(utlListCtrlWork_s *pList, u32 *pSe, u32 *pScrollPos, cmpChatListInput *pInput)
{
    bool bConfirm;
    bool bCancel;

    *pSe = soundAppPlayComSE(pList);
    *pScrollPos = utlListCtrlGetScrollPos(pList);
    fldPersonaStatusDrawState *pView = (fldPersonaStatusDrawState *)pInput->pPersonaView;
    u16 *pCancelMask = btlInputCancelMask;
    if (pView != NULL) {
        cmpChatListPersonaView *pCur = pInput->pPersonaView;
        if (pView->isActive) {
            __atomic_fetch_add(&pView->drawBase, 1, __ATOMIC_SEQ_CST);
            pCur = pInput->pPersonaView;
        }
        s32 slot = pCur->slot;
        u32 index = fldButtonQueryGetIndex((fldButtonQueryState *)&pCur->unk11[183]) - 1;
        if (slot != 5 || index >= 6) {
            bConfirm = fldPersonaStatusCheckHold(pView, *btlGuiAuthenticCommandConfirmKeyTable);
            if (fldPersonaStatusCheckCancel((fldPersonaStatusPanelState *)pView)) {
                bCancel = true;
            } else {
                bCancel = fldPersonaStatusCheckHold(pView, *pCancelMask);
            }
        } else {
            bConfirm = true;
            if (fldPersonaStatusCheckCancel((fldPersonaStatusPanelState *)pView)) {
                bCancel = true;
            } else {
                bCancel = fldPersonaStatusCheckHold(pView, *pCancelMask);
            }
        }
        utlRefCountedRelease((utlRefCounted2 *)pView);
    } else {
        bConfirm = false;
        bCancel = false;
    }
    bool bPadCancel = sprInputCheckAnyHold(0, *pCancelMask);
    if (bCancel || bPadCancel) {
        return 3;
    }
    if (bConfirm | sprInputCheckAnyHold(0, *btlGuiAuthenticCommandConfirmKeyTable)) {
        return 2;
    }
    if (sprInputCheckAnyHold(0, 0x8000)) {
        return 5;
    }
    s32 changed = fldListQueryChanged(pInput->pTaskContext, pList);
    u32 step = changed - 1;
    if (changed < 1) {
        return 0;
    }
    *pSe = soundAppPlayComSE(pList);
    *pScrollPos = utlListCtrlGetScrollPos(pList);
    if (step <= 1 || (u32)(changed - 3) <= 1) {
        soundAppPlayerPlaySingle(30);
    }
    return 1;
}
#else
INCLUDE_ASM(cmpChatListUpdateInput);
#endif

INCLUDE_ASM(cmpChatListTaskCreate);
INCLUDE_ASM(cmpChatSystemTaskUpdate);
INCLUDE_ASM(cmpChatListTaskDestroy);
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

#ifdef NON_MATCHING
// 2/9 words differ
s32 itfChatIsListOpen(void)
{
    return gfdTaskFindByName("ChatSystemList") != NULL;
}

#else
INCLUDE_ASM(itfChatIsListOpen);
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
INCLUDE_ASM(itfChatCaptureFrame);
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
s64 fclTaskWorkFree(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}
