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

    if (flags != NULL)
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

    if (flags != NULL)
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

    if (flags != NULL)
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
        if (flags != NULL && (flags->flags[0] & 2))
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
        if (flags != NULL && (flags->flags[0] & 4))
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

    if (pWork->pShdFile != NULL)
    {
        shdFileFree(pWork->pShdFile);
        pWork->pShdFile = NULL;
    }
    gfdMemFree(pWork);
}

#ifdef NON_MATCHING
// 36/232 words differ
s32 cmpChatPanelUpdateSlide(fldChatPanelWork *a0)
{
    f32 *pSlideTimer = &a0->slideTimer;
    f32 rate = cmpDrawCalcRate(a0->slideTimer, a0->slideStart, a0->slideEnd, 2);
    u32 result;
    char slideDone;

    a0->blend = cmpDrawCalcBlend(a0->blendFrom, a0->blendTo, rate);
    a0->alpha = cmpDrawCalcBlend(a0->alphaFrom, a0->alphaTo, rate);
    if (cmpAdvanceByFrameTime(pSlideTimer, a0->slideEnd, 1.0f)) {
        a0->slideTimer = a0->slideEnd;
        result = 2;
        slideDone = 1;
        a0->blend = a0->blendTo;
        a0->alpha = a0->alphaTo;
    } else {
        slideDone = 0;
        result = 0;
    }
    rate = cmpDrawCalcRate(a0->fadeTimer, a0->fadeStart, a0->fadeEnd, 2);
    a0->tint = cmpDrawCalcBlend(a0->tintFrom, a0->tintTo, rate);
    a0->shade = cmpDrawCalcBlend(a0->shadeFrom, a0->shadeTo, rate);
    if (cmpAdvanceByFrameTime(&a0->fadeTimer, a0->fadeEnd, 1.0f)) {
        a0->fadeTimer = a0->fadeEnd;
        a0->tint = a0->tintTo;
        a0->shade = a0->shadeTo;
        if ((slideDone & 1) != 0) {
            return 1;
        }
    } else {
        result = 0;
    }
    if (cmpDrawCalcRate(a0->fadeTimer, a0->fadeStart, a0->fadeEnd, 2) < 0.6f) {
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
