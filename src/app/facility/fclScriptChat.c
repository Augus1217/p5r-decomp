#include "include_asm.h"
#include "app/facility/fclScriptChat.h"
#include "app/system/font/itfChatCard.h"
#include "app/system/font/itfChatFrame.h"
#include "app/script/scrTraceCode.h"
#include "app/system/shared/shdFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

extern s32 itfChatEventId __attribute__((visibility("hidden")));

INCLUDE_ASM(fclScript_CALL_CHAT_READ_UN_READ);
INCLUDE_ASM(fclScript_CHAT_RESERVE_END);
INCLUDE_ASM(fclScript_CHAT_ALL_CLEAR);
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
INCLUDE_ASM(fclScript_CHAT_GET_ARRIVAL_MONTH);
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
INCLUDE_ASM(fclScript_CHAT_GET_ARRIVAL_DAY);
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
INCLUDE_ASM(cmmCommand_CHAT_GET_ARRIVAL_TIME);
#endif

INCLUDE_ASM(cmmCommand_CHAT_CHECK_PASS_TIME_ARRIVAL);
INCLUDE_ASM(fclScript_CHAT_SET_SWITCH);
INCLUDE_ASM(fclScript_CHAT_CHECK_SWITCH);
INCLUDE_ASM(fclScript_CHAT_SET_HOLD);
INCLUDE_ASM(fclScript_CHAT_CHECK_HOLD);
INCLUDE_ASM(fclScript_CHAT_GET_UNREAD_NUM);
INCLUDE_ASM(fclScript_CHAT_GET_JOIN_ID);
INCLUDE_ASM(fclScript_CHAT_RESET_DIRECT);
INCLUDE_ASM(fclChatShowOptions);
INCLUDE_ASM(_ZN15appSaveDataTaskD1Ev);
INCLUDE_ASM(_ZN15appSaveDataTask7DestroyEv);
INCLUDE_ASM(_ZN15appSaveDataTask9GetTypeIdEv);
INCLUDE_ASM(itfChatTaskUpdate);
s64 cmpChatShdTaskDestroy(gfdTask *task)
{
    gfdTask_tag_48_t *workData = task->workData;

    if (workData->pRes != NULL)
    {
        shdFileFree((SHDFILE *)workData->pRes);
        workData->pRes = NULL;
    }
    gfdMemFree(workData);
}

INCLUDE_ASM(cmpChatPanelUpdateSlide);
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
