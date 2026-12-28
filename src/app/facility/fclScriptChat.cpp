#include "include_asm.h"
#include "app/facility/fclScriptChat.h"
#include "app/system/font/itfChatCard.h"
#include "app/system/font/itfChatFrame.h"
#include "app/script/scrTraceCode.h"
#include "app/system/shared/shdFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpUse.h"
#include "app/system/font/itfChatCard.h"
#include "app/script/scrTraceCode.h"
#include "app/camp/cmpDrawMoney.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"

INCLUDE_ASM(fclScript_CALL_CHAT_READ_UN_READ);
INCLUDE_ASM(fclScript_CHAT_RESERVE_END);
s64 fclScript_CHAT_ALL_CLEAR(void)
{
    datClearChatEntries();
    return 1;
}

#ifdef NON_MATCHING
// 3/23 words differ
s64 fclScript_CHAT_GET_ARRIVAL_MONTH(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;

    if (para >= 0)
    {
        index = itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;

    if (flags != nullptr)
    {
        value = flags->month;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#else
s64 fclScript_CHAT_GET_ARRIVAL_MONTH(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;
    if (para >= 0)
    {
        index = (s16)itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;
    if (flags != NULL)
    {
        value = flags->month;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#endif

#ifdef NON_MATCHING
// 3/23 words differ
s64 fclScript_CHAT_GET_ARRIVAL_DAY(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;

    if (para >= 0)
    {
        index = itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;

    if (flags != nullptr)
    {
        value = flags->day;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#else
s64 fclScript_CHAT_GET_ARRIVAL_DAY(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;
    if (para >= 0)
    {
        index = (s16)itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;
    if (flags != NULL)
    {
        value = flags->day;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#endif

#ifdef NON_MATCHING
// 3/23 words differ
s64 cmmCommand_CHAT_GET_ARRIVAL_TIME(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;

    if (para >= 0)
    {
        index = itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;

    if (flags != nullptr)
    {
        value = flags->calTime;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#else
s64 cmmCommand_CHAT_GET_ARRIVAL_TIME(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;
    if (para >= 0)
    {
        index = (s16)itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index < 0)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    itfEventFlags *flags = itfChatGetEntryFlags(index);
    s32 value = 0;
    if (flags != NULL)
    {
        value = flags->calTime;
    }
    scrSetIntReturnValue(value);
    return 1;
}

#endif

INCLUDE_ASM(cmmCommand_CHAT_CHECK_PASS_TIME_ARRIVAL);
INCLUDE_ASM(fclScript_CHAT_SET_SWITCH);
s64 fclScript_CHAT_CHECK_SWITCH(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;
    if (para >= 0)
    {
        index = (s16)itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index >= 0)
    {
        itfEventFlags *flags = itfChatGetEntryFlags(index);
        if (flags != nullptr && (flags->flags[0] & 2))
        {
            scrSetIntReturnValue(1);
            return 1;
        }
    }
    scrSetIntReturnValue(0);
    return 1;
}

INCLUDE_ASM(fclScript_CHAT_SET_HOLD);
s64 fclScript_CHAT_CHECK_HOLD(void)
{
    s32 para = scrGetIntPara(0);
    s32 index;
    if (para >= 0)
    {
        index = (s16)itfChatGetEntryIndex(para);
    }
    else
    {
        index = itfChatEventId;
    }
    if (index >= 0)
    {
        itfEventFlags *flags = itfChatGetEntryFlags(index);
        if (flags != nullptr && (flags->flags[0] & 4))
        {
            scrSetIntReturnValue(1);
            return 1;
        }
    }
    scrSetIntReturnValue(0);
    return 1;
}

s64 fclScript_CHAT_GET_UNREAD_NUM(void)
{
    scrSetIntReturnValue(datChatCountUnread());
    return 1;
}

INCLUDE_ASM(fclScript_CHAT_GET_JOIN_ID);
INCLUDE_ASM(fclScript_CHAT_RESET_DIRECT);
INCLUDE_ASM(fclChatShowOptions);
INCLUDE_ASM(_ZN15appSaveDataTaskD1Ev);
INCLUDE_ASM(_ZN15appSaveDataTask7DestroyEv);
INCLUDE_ASM(_ZN15appSaveDataTask9GetTypeIdEv);
INCLUDE_ASM(itfChatTaskUpdate);
void cmpChatShdTaskDestroy(gfdTask *task)
{
    cmpChatTask *pWork = (cmpChatTask *)task->workData;

    if (pWork->pShdFile != nullptr)
    {
        shdFileFree(pWork->pShdFile);
        pWork->pShdFile = nullptr;
    }
    gfdMemFree(pWork);
}

#ifdef NON_MATCHING
// 36/232 words differ
s32 cmpChatPanelUpdateSlide(fldChatPanelWork *pChatPanelWork)
{
    f32 *pSlideTimer = &pChatPanelWork->slideTimer;
    f32 rate = cmpDrawCalcRate(pChatPanelWork->slideTimer, pChatPanelWork->slideStart, pChatPanelWork->slideEnd, 2);
    u32 result;
    char slideDone;

    pChatPanelWork->blend = cmpDrawCalcBlend(pChatPanelWork->blendFrom, pChatPanelWork->blendTo, rate);
    pChatPanelWork->alpha = cmpDrawCalcBlend(pChatPanelWork->alphaFrom, pChatPanelWork->alphaTo, rate);
    if (cmpAdvanceByFrameTime(pSlideTimer, pChatPanelWork->slideEnd, 1.0f)) {
        pChatPanelWork->slideTimer = pChatPanelWork->slideEnd;
        result = 2;
        slideDone = 1;
        pChatPanelWork->blend = pChatPanelWork->blendTo;
        pChatPanelWork->alpha = pChatPanelWork->alphaTo;
    } else {
        slideDone = 0;
        result = 0;
    }
    rate = cmpDrawCalcRate(pChatPanelWork->fadeTimer, pChatPanelWork->fadeStart, pChatPanelWork->fadeEnd, 2);
    pChatPanelWork->tint = cmpDrawCalcBlend(pChatPanelWork->tintFrom, pChatPanelWork->tintTo, rate);
    pChatPanelWork->shade = cmpDrawCalcBlend(pChatPanelWork->shadeFrom, pChatPanelWork->shadeTo, rate);
    if (cmpAdvanceByFrameTime(&pChatPanelWork->fadeTimer, pChatPanelWork->fadeEnd, 1.0f)) {
        pChatPanelWork->fadeTimer = pChatPanelWork->fadeEnd;
        pChatPanelWork->tint = pChatPanelWork->tintTo;
        pChatPanelWork->shade = pChatPanelWork->shadeTo;
        if ((slideDone & 1) != 0) {
            return 1;
        }
    } else {
        result = 0;
    }
    if (cmpDrawCalcRate(pChatPanelWork->fadeTimer, pChatPanelWork->fadeStart, pChatPanelWork->fadeEnd, 2) < 0.6f) {
        return result;
    }
    return 1;
}
#else
INCLUDE_ASM(cmpChatPanelUpdateSlide);
#endif

INCLUDE_ASM(fldSelectMenuInitMouseInput);
INCLUDE_ASM(fclSelectMenuStart);
INCLUDE_ASM(fclSelectMenuUpdate);
INCLUDE_ASM(fclSelectMenuEnd);
INCLUDE_ASM(fclScript_CALL_ARBEIT_BOOK);
INCLUDE_ASM(fclScript_DIRECT_SUBSCRIBE_ARBEIT);
INCLUDE_ASM(fclScript_CHECK_SUBSCRIBE_ARBEIT);
INCLUDE_ASM(fclScript_CHECK_ENABLE_ARBEIT);
INCLUDE_ASM(_ZN19gameSelectMenuInputD1Ev);
INCLUDE_ASM(_ZN10appSaveJobD0Ev);
INCLUDE_ASM(cmpNameDrawCenter);
INCLUDE_ASM(cmpListDrawFlagIcon);
INCLUDE_ASM(cmpListDrawText);
INCLUDE_ASM(cmpTextDrawRotated);
