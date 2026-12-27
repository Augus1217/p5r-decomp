#include "include_asm.h"
#include "app/system/shared/shdArchiver.h"
#include "app/data/datGlobal.h"

typedef struct shdArcEntry_tag
{
    char name[32];
    u32 size;
} shdArcEntry;

u32 *shdNameToPtrArc(u32 *pArc, s64 pName, u32 *pOut)
{
    u32 count;
    u32 size;
    void *pEntry;

    count = __builtin_bswap32(*pArc);
    if ((s32)count < 1)
    {
        return 0;
    }
    pEntry = pArc + 1;
    for (;;)
    {
        size = __builtin_bswap32(((u32 *)pEntry)[8]);
        if (j_strcmp_got(pEntry, (const char *)pName) == 0)
        {
            break;
        }
        pEntry = (u8 *)pEntry + size + 36;
        if (--count == 0)
        {
            return 0;
        }
    }
    if (pOut)
    {
        *pOut = size;
    }
    return (u32 *)pEntry + 9;
}

s32 shdGetDataNumArc(u32 *pArchive)
{
    return __builtin_bswap32(*pArchive);
}

#ifdef NON_MATCHING
// 40/40 words differ
u32 *itfGetArcEntry(u32 *pArc, s32 index)
{
    void *pEntry;
    s32 i;

    if ((s32)__builtin_bswap32(*pArc) <= index || index < 0)
    {
        return 0;
    }
    pEntry = pArc + 1;
    for (i = 0; i < index; i++)
    {
        pEntry = (u8 *)pEntry + __builtin_bswap32(((u32 *)pEntry)[8]) + 36;
    }
    return pEntry;
}

#else
#ifdef NON_MATCHING
// 27/28 words differ
u32 *itfGetArcEntry(u32 *pArc, s32 index)
{
    shdArcEntry *pEntry;
    shdArcEntry *pFound;
    s32 i;

    if ((s32)__builtin_bswap32(*pArc) <= index || index < 0)
    {
        return NULL;
    }
    pEntry = (shdArcEntry *)(pArc + 1);
    for (i = 0; i <= index; i++)
    {
        pFound = pEntry;
        pEntry = (shdArcEntry *)((u8 *)(pEntry + 1) + __builtin_bswap32(pEntry->size));
    }
    return (u32 *)pFound;
}
#else
INCLUDE_ASM(itfGetArcEntry);
#endif

#endif

bool j_datGetFlag(s32 flagNo)
{
    return datGetFlag(flagNo);
}
