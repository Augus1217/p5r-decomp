#include "include_asm.h"
#include "app/event/evtFileExt_3.h"
#include "app/event/evtGet_2.h"

INCLUDE_ASM(evtFileFindSelMaskEntry);
INCLUDE_ASM(evtFileCheckDateOff);
#ifdef NON_MATCHING
// 4/20 words differ
u16 *evtFileFindDecoEntry(u16 group, u16 index)
{
    evtFileDDDecoEntry *entry = (evtFileDDDecoEntry *)evtFileDDDecoTable;
    u64 remaining = (u32)evtFileDDDecoCount;

    if (entry == NULL || evtFileDDDecoCount < 1) {
        return NULL;
    }
    while ((u16)entry->group != group || (u16)entry->index != index) {
        entry++;
        if (--remaining == 0) {
            return NULL;
        }
    }
    return (u16 *)&entry->group;
}

#else
#ifdef NON_MATCHING
// 4/20 words differ
u16 *evtFileFindDecoEntry(u16 group, u16 index)
{
    evtFileDDDecoEntry *pEntry = (evtFileDDDecoEntry *)evtFileDDDecoTable;
    u64 remaining = (u32)evtFileDDDecoCount;

    if (pEntry == NULL || evtFileDDDecoCount < 1)
    {
        return NULL;
    }
    while ((u16)pEntry->group != group || (u16)pEntry->index != index)
    {
        pEntry++;
        if (--remaining == 0)
        {
            return NULL;
        }
    }
    return (u16 *)&pEntry->group;
}
#else
INCLUDE_ASM(evtFileFindDecoEntry);
#endif

#endif

INCLUDE_ASM(evtFileStartInitRead);
INCLUDE_ASM(evtFileInitReadTask);
INCLUDE_ASM(evtFreeWorkDataB);
