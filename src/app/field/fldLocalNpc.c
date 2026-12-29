#include "include_asm.h"
#include "app/field/fldLocalNpc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/calendar/calendar.h"
#include "app/resource/appResrc_7.h"

INCLUDE_ASM(fldLocalGetCorpNpcEntry);
INCLUDE_ASM(fldNpcCorpFindEntry);
#ifdef NON_MATCHING
// 1/72 words differ
s32 fldLocalFindCorpNpcEntry(s32 tableIndex)
{
    fldLocalCorpNpcEntry entry;
    s32 mon;
    s32 day;
    cldCnvTotalToDayMon((s16)appResrcGetCalDay(), &mon, &day);
    u16 month = mon;
    u16 dayOfMonth = day;
    u8 mode = appResrcGetMode();
    s32 count = 0;
    for (u32 i = 0; i != 25; i++)
    {
        if (!((u64)fldNpcCorpFindEntry(i, month, dayOfMonth, mode, &entry) & 1))
        {
            continue;
        }
        s64 j = 0;
        for (; j != 27; j++)
        {
            if ((0x6FFEF81ull >> j) & 1)
            {
                continue;
            }
            const u16 *p = fldLocalCorpNpcTables[j];
            if (p[0] == 0xFFFF)
            {
                continue;
            }
            bool found = false;
            for (; p[0] != 0xFFFF; p += 2)
            {
                if (p[0] == (u16)entry.major && p[1] == (u16)entry.minor)
                {
                    found = true;
                    break;
                }
            }
            if (found)
            {
                break;
            }
        }
        if (j == 27)
        {
            j = 0;
        }
        if ((s32)j == tableIndex)
        {
            count++;
        }
    }
    return count;
}

#else
s32 fldLocalFindCorpNpcEntry(s32 tableIndex)
{
    fldLocalCorpNpcEntry entry;
    s32 mon;
    s32 day;

    cldCnvTotalToDayMon((s16)appResrcGetCalDay(), &mon, &day);
    u16 month = mon;
    u16 dayOfMonth = day;
    u8 mode = appResrcGetMode();
    s32 count = 0;

    for (u32 i = 0; i != 25; i++)
    {
        if (!((u64)fldNpcCorpFindEntry(i, month, dayOfMonth, mode, &entry) & 1))
        {
            continue;
        }
        s32 j = 0;
        for (;;)
        {
            if (!((0x6FFEF81ull >> j) & 1))
            {
                const u16 *p = fldLocalCorpNpcTables[j];
                if (p[0] != 0xFFFF)
                {
                    while (p[0] != (u16)entry.major || p[1] != (u16)entry.minor)
                    {
                        p += 2;
                        if (p[0] == 0xFFFF)
                        {
                            goto next;
                        }
                    }
                    break;
                }
            }
        next:
            if (++j == 27)
            {
                j = 0;
                break;
            }
        }
        if (j == tableIndex)
        {
            count++;
        }
    }
    return count;
}

#endif

INCLUDE_ASM(fldLocalFindCorpNpcEntryEx);
void *fldNpcAllocCopy(const void *pSrc, u32 size)
{
    void *pDst = gfdMemAllocCore(size);
    gfdDevMemCopy(pDst, pSrc, size);
    return pDst;
}
