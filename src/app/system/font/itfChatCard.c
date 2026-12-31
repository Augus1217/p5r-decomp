#include "include_asm.h"
#include "app/system/font/itfChatCard.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdArchiver.h"

#ifdef NON_MATCHING
// 10/24 words differ
s32 itfChatIsArrived(s16 chatId)
{
    if (chatId < 0 || chatId >= 400)
    {
        return 0;
    }
    return ((u64)datGetChatWork()->arrival[chatId / 32] >> (chatId & 0x1F)) & 1;
}

#else
INCLUDE_ASM(itfChatIsArrived);
#endif

#ifdef NON_MATCHING
// 9/20 words differ
itfEventFlags *itfChatGetEntryFlags(s32 index)
{
    cmmChatEntry *pEntry;

    if ((u16)index > 49) {
        return NULL;
    }
    pEntry = &datGetChatWork()->entry[(u16)index];
    return pEntry->id < 0 ? NULL : (itfEventFlags *)pEntry;
}

#else
INCLUDE_ASM(itfChatGetEntryFlags);
#endif

s32 itfChatGetEntryIndex(s32 chatId)
{
    cmmChatWork *work = datGetChatWork();
    for (s32 i = 0; i < 50; i++)
    {
        if ((u16)work->entry[i].id == (u16)chatId)
        {
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM(itfChatAddEntry);
bool itfChatIsGroupEnabled(s16 groupId)
{
    bool bEnabled = false;

    switch (groupId) {
    case 1:
        bEnabled = true;
        break;
    case 2:
        bEnabled = j_datGetFlag(1168);
        break;
    case 4:
        bEnabled = j_datGetFlag(1169);
        break;
    case 5:
        bEnabled = j_datGetFlag(1170);
        break;
    case 6:
        bEnabled = j_datGetFlag(1171);
        break;
    case 7:
        bEnabled = j_datGetFlag(1173);
        break;
    case 8:
        bEnabled = j_datGetFlag(1172);
        break;
    case 9:
        bEnabled = j_datGetFlag(1174);
        break;
    case 10:
        bEnabled = j_datGetFlag(527);
        break;
    }
    return bEnabled;
}

bool itfChatSetReadFlag(u16 index, bool bRead)
{
    if (index > 49)
    {
        return false;
    }
    cmmChatEntry *entry = &datGetChatWork()->entry[index];
    entry->category = (entry->category & 0xF6) | (bRead ? 1 : 8);
    return true;
}


bool itfChatIsRead(u16 index)
{
    if (index >= 50)
    {
        return false;
    }
    return datGetChatWork()->entry[index].category & 1;
}


s32 datChatCountUnread(void)
{
    cmmChatWork *work = datGetChatWork();
    s32 count = 0;
    for (s32 i = 0; i < 50; i++)
    {
        if (work->entry[i].id != -1)
        {
            count += ((u8)work->entry[i].category >> 3) & 1;
        }
    }
    return count;
}

s64 datSkillCardCopyClear(void)
{
    gfdDevMemSetZero((void *)datGlobalGetSkillCardCopy(), 128);
}

void cmpSwapSkillCard(void *pBuf)
{
    u32 words[32];
    s32 i;

    gfdDevMemCopy(words, pBuf, 128);
    for (i = 0; i < 32; i++) {
        words[i] = __builtin_bswap32(words[i]);
    }
    gfdDevMemCopy(pBuf, words, 128);
}

void datSkillCardCopySetFlag(u16 id)
{
    u32 *pFlags = (u32 *)datGlobalGetSkillCardCopy();
    s32 bit = id - 0x6000;
    u16 word = bit / 32;
    u16 shift = bit % 32;

    pFlags[word] |= 1 << shift;
}


s32 cmpSkillCardCheck(u16 id)
{
    u32 *pFlags = (u32 *)datGlobalGetSkillCardCopy();
    s32 bit = id - 0x6000;
    u16 word = bit / 32;
    u16 shift = bit % 32;

    return (pFlags[word] >> shift) & 1;
}

