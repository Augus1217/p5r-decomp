#include "include_asm.h"
#include "app/system/font/itfChatCard.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdArchiver.h"

#ifdef NON_MATCHING
// 20/22 words differ
s32 itfChatIsArrived(s32 chatId)
{
    if ((u16)chatId <= 399)
    {
        return (datGetChatWork()->arrival[(s16)chatId / 32] >> (chatId & 31)) & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 11/24 words differ
s32 itfChatIsArrived(s32 chatId)
{
    s16 id = chatId;

    if ((u16)chatId > 399) {
        return 0;
    }
    return ((u64)datGetChatWork()->arrival[id / 32] >> (id & 31)) & 1;
}

#else
#ifdef NON_MATCHING
// 11/24 words differ
s32 itfChatIsArrived(s32 chatId)
{
    if ((u16)chatId > 399)
    {
        return 0;
    }
    return ((u64)datGetChatWork()->arrival[(s16)chatId / 32] >> (chatId & 31)) & 1;
}
#else
INCLUDE_ASM(itfChatIsArrived);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 9/19 words differ
itfEventFlags *itfChatGetEntryFlags(s32 index)
{
    if ((u16)index > 49)
    {
        return NULL;
    }
    cmmChatEntry *entry = &datGetChatWork()->entry[(u16)index];
    if (entry->id >= 0)
    {
        return (itfEventFlags *)entry;
    }
    return NULL;
}

#else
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
#ifdef NON_MATCHING
// 9/20 words differ
itfEventFlags *itfChatGetEntryFlags(s32 index)
{
    cmmChatEntry *pEntry;

    if ((u16)index > 49)
    {
        return NULL;
    }
    pEntry = &datGetChatWork()->entry[(u16)index];
    return pEntry->id >= 0 ? (itfEventFlags *)pEntry : NULL;
}
#else
INCLUDE_ASM(itfChatGetEntryFlags);
#endif

#endif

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

#ifdef NON_MATCHING
// 21/22 words differ
void itfChatSetReadFlag(s32 index, bool read)
{
    if ((u16)index > 49)
    {
        return;
    }
    cmmChatEntry *entry = &datGetChatWork()->entry[(u16)index];
    entry->category = (entry->category & 0xF6) | (read ? 1 : 8);
}

#else
#ifdef NON_MATCHING
// 22/24 words differ
void itfChatSetReadFlag(s32 index, bool read)
{
    cmmChatEntry *pEntry;

    if ((u16)index > 49) {
        return;
    }
    pEntry = &datGetChatWork()->entry[(u16)index];
    pEntry->category = (pEntry->category & 0xF6) | (read ? 1 : 8);
}

#else
INCLUDE_ASM(itfChatSetReadFlag);
#endif

#endif

#ifdef NON_MATCHING
// 15/17 words differ
s32 itfChatIsRead(s32 index)
{
    if ((u16)index < 50)
    {
        return datGetChatWork()->entry[(u16)index].category & 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 7/36 words differ
s32 itfChatIsRead(s32 index)
{
    if ((u16)index > 49) {
        return 0;
    }
    return datGetChatWork()->entry[(u16)index].category & 1;
}

#else
INCLUDE_ASM(itfChatIsRead);
#endif

#endif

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

INCLUDE_ASM(cmpSwapSkillCard);
#ifdef NON_MATCHING
// 16/23 words differ
void datSkillCardCopySetFlag(u16 a0)
{
    u32 *flags = datGlobalGetSkillCardCopy();
    s32 bit = a0 - 0x6000;
    u16 word = bit / 32;
    flags[word] |= 1 << (bit - word * 32);
}

#else
void datSkillCardCopySetFlag(u16 id)
{
    u32 *pFlags = (u32 *)datGlobalGetSkillCardCopy();
    s32 bit = id - 0x6000;
    u16 word = bit / 32;
    u16 shift = bit % 32;

    pFlags[word] |= 1 << shift;
}

#endif

#ifdef NON_MATCHING
// 10/19 words differ
s32 cmpSkillCardCheck(u16 id)
{
    u32 *flags = datGlobalGetSkillCardCopy();
    s32 bit = id - 0x6000;
    s32 word = bit < 0 ? bit + 31 : bit;
    return (flags[(u16)(word >> 5)] >> (bit - (word & 0xFFE0))) & 1;
}

#else
s32 cmpSkillCardCheck(u16 id)
{
    u32 *pFlags = (u32 *)datGlobalGetSkillCardCopy();
    s32 bit = id - 0x6000;
    u16 word = bit / 32;
    u16 shift = bit % 32;

    return (pFlags[word] >> shift) & 1;
}

#endif
