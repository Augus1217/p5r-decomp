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
s32 cmpMiscTestQuestFlagBits(s64 id, s64 mask)
{
    if ((u32)id <= 0x63 && ((u8)mask & datGlobalGetQuestWork()->entry[id].flag) != 0)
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

#ifdef NON_MATCHING
// 5/17 words differ
void cmpMissionSetQuestParam(s64 a1, s64 a2)
{
    if ((u32)a1 > 0x63)
    {
        return;
    }
    if (datGetFlag(1073742082) & 1)
    {
        return;
    }
    datGlobalGetQuestWork()->entry[a1].param = a2;
}

#else
INCLUDE_ASM(cmpMissionSetQuestParam);
#endif

#ifdef NON_MATCHING
// 16/16 words differ
s32 cmpCommuGetQuestParam(s64 a1)
{
    if ((u32)a1 > 0x63)
    {
        return 0;
    }
    return datGlobalGetQuestWork()->entry[a1].param;
}

#else
INCLUDE_ASM(cmpCommuGetQuestParam);
#endif

INCLUDE_ASM(cmpCommuGetQuestOrder);
