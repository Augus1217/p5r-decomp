#include "include_asm.h"
#include "app/camp/cmpMiscQuest.h"
#include "app/data/datGlobal.h"

#ifdef NON_MATCHING
// 4/19 words differ
void cmpMiscClearQuestFlagBits(s64 id, u8 mask)
{
    if ((u32)id > 0x63)
    {
        return;
    }
    if (datGetFlag(1073742082) & 1)
    {
        return;
    }
    datGlobalGetQuestWork()->entry[id].flag &= ~mask;
}

#else
INCLUDE_ASM(cmpMiscSetQuestFlagBits);
#endif

#ifdef NON_MATCHING
// 4/19 words differ
void cmpMiscSetQuestFlagBits(s64 id, u8 mask)
{
    if ((u32)id > 0x63)
    {
        return;
    }
    if (datGetFlag(1073742082) & 1)
    {
        return;
    }
    datGlobalGetQuestWork()->entry[id].flag |= mask;
}

#else
INCLUDE_ASM(cmpMiscClearQuestFlagBits);
#endif

#ifdef NON_MATCHING
// 19/20 words differ
s32 cmpMiscTestQuestFlagBits(u32 id, u32 mask)
{
    if (id <= 0x63 && ((u8)mask & datGlobalGetQuestWork()->entry[id].flag) != 0)
    {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(cmpMiscTestQuestFlagBits);
#endif

#ifdef NON_MATCHING
// 16/24 words differ
void cmpMiscSetQuestEntryState(s64 id, u8 state)
{
    if ((u32)id > 0x63)
    {
        return;
    }
    if (datGetFlag(1073742082) & 1)
    {
        return;
    }
    cmpQuestWork *pWork = datGlobalGetQuestWork();
    if (pWork->entry[id].flag == 0)
    {
        pWork->entry[id].order = pWork->count;
        pWork->count++;
    }
    pWork->entry[id].flag = state;
}

#else
INCLUDE_ASM(cmpMiscSetQuestEntryState);
#endif

#ifdef NON_MATCHING
// 27/30 words differ
u32 cmpMiscGetQuestFlag(s32 num)
{
    if ((u32)num > 0x63)
    {
        return 0;
    }
    u32 state = datGlobalGetQuestWork()->entry[num].state;
    if (state == 5 || state == 0 || (datGetFlag(1073742082) & 1) == 0)
    {
        return state;
    }
    return 6;
}

#else
INCLUDE_ASM(cmpMiscGetQuestFlag);
#endif

void cmpMissionSetQuestParam(u32 id, u32 param)
{
    if (id > 0x63)
    {
        return;
    }
    if (datGetFlag(1073742082) & 1)
    {
        return;
    }
    datGlobalGetQuestWork()->entry[id].param = param;
}


s32 cmpCommuGetQuestParam(u32 id)
{
    if (id > 0x63)
    {
        return 0;
    }
    return datGlobalGetQuestWork()->entry[id].param;
}


INCLUDE_ASM(cmpCommuGetQuestOrder);
