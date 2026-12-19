#include "include_asm.h"
#include "app/community/cmmCommand.h"
#include "app/script/scrTraceCode.h"
#include "app/facility/fclScriptChat.h"
#include "app/system/font/itfChatCard.h"
#include "app/system/font/itfChatFrame.h"
#include "app/system/font/itfMesManager.h"

extern s32 itfChatEventId __attribute__((visibility("hidden")));

#ifdef NON_MATCHING
// 23/40 words differ
s64 cmmCommand_CHAT_SET_SEL(void)
{
    u32 id;
    u32 slot;
    s32 value;
    u32 index;
    itfEventFlags *flags;

    id = scrGetIntPara(0);
    slot = scrGetIntPara(1);
    value = scrGetIntPara(2);
    if ((s32)id < 0)
    {
        index = itfChatEventId;
        if ((s32)index < 0)
        {
            return 1;
        }
    }
    else
    {
        index = (s16)itfChatGetEntryIndex(id);
        if ((s32)index < 0)
        {
            return 1;
        }
    }
    flags = itfChatGetEntryFlags(index);
    if (slot <= 7 && flags != 0)
    {
        flags->nibbles = (flags->nibbles & ~(15 << (4 * slot))) | (value << (4 * slot));
    }
    return 1;
}
#else
INCLUDE_ASM(cmmCommand_CHAT_SET_SEL);
#endif

#ifdef NON_MATCHING
// 26/37 words differ
s64 cmmCommand_CHAT_GET_SEL(void)
{
    u32 id;
    u32 slot;
    u32 index;
    u32 result;
    itfEventFlags *flags;

    id = scrGetIntPara(0);
    slot = scrGetIntPara(1);
    if ((s32)id < 0)
    {
        index = itfChatEventId;
    }
    else
    {
        index = (s16)itfChatGetEntryIndex(id);
    }
    if ((s32)index < 0)
    {
        result = 0;
    }
    else
    {
        flags = itfChatGetEntryFlags(index);
        result = -1;
        if (slot <= 7 && flags != 0)
        {
            result = ((u32)flags->nibbles & (15u << (4 * slot))) >> (4 * slot);
        }
    }
    scrSetIntReturnValue(result);
    return 1;
}
#else
INCLUDE_ASM(cmmCommand_CHAT_GET_SEL);
#endif

INCLUDE_ASM(cmmCommand_CHAT_WAIT_PAD);
s64 cmmCommand_CHAT_SEL_LINE(void)
{
    u32 a;
    u32 b;
    u32 messageId;

    a = scrGetIntPara(0);
    b = scrGetIntPara(1);
    messageId = scrGetMessageID();
    itfMesMngChatStartOneTime();
    itfMesManagerUpdateRequest(messageId, a, b);
    return 1;
}

s64 cmmCommand_CHAT_CHECK_ARRIVAL(void)
{
    u32 id;
    itfEventFlags *flags;

    id = scrGetIntPara(0);
    if ((s32)id < 0 && itfChatEventId >= 0)
    {
        flags = itfChatGetEntryFlags(itfChatEventId);
        if (flags != 0)
        {
            id = (u16)flags->tableId;
        }
    }
    scrSetIntReturnValue(itfChatIsArrived(id) & 1);
    return 1;
}

#ifdef NON_MATCHING
// 9/29 words differ
s64 cmmCommand_CHAT_CHECK_READ(void)
{
    u32 id;
    s32 index;
    s32 result;

    id = scrGetIntPara(0);
    if ((s32)id < 0)
    {
        index = itfChatEventId;
    }
    else
    {
        index = (s16)itfChatGetEntryIndex(id);
    }
    if (index >= 0 && (itfChatIsRead(index) & 1) != 0)
    {
        result = 1;
    }
    else
    {
        result = itfChatIsPastDeadline(id, index) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}
#else
INCLUDE_ASM(cmmCommand_CHAT_CHECK_READ);
#endif

#ifdef NON_MATCHING
// 17/28 words differ
s64 cmmCommand_CHAT_SET_READ(void)
{
    u32 id;
    s32 value;
    s64 index;
    s16 entry;

    id = scrGetIntPara(0);
    value = scrGetIntPara(1);
    if ((s32)id < 0)
    {
        index = itfChatEventId;
    }
    else
    {
        entry = itfChatGetEntryIndex(id);
        if (entry < 0)
        {
            index = itfChatGetEntryIndexOrAdd(id);
            if (index < 0)
            {
                return 1;
            }
        }
        else
        {
            index = (u16)entry;
        }
    }
    itfChatSetReadFlag(index, value != 0);
    return 1;
}
#else
INCLUDE_ASM(cmmCommand_CHAT_SET_READ);
#endif
