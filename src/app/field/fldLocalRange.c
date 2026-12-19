#include "include_asm.h"
#include "app/field/fldLocalRange.h"

fldLocalRecordTable *fldLocalGetRecordTable(void)
{
    void *base = fldLocalRecordData;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (fldLocalRecordTable *)table;
}

fldLocalRangeTable *fldLocalGetRangeTable(void)
{
    void *base = fldLocalRangeData;
    u32 *words = (u32 *)base;
    void *table = (u8 *)words + words[4];
    return (fldLocalRangeTable *)table;
}

fldLocalRangeList *fldLocalGetRangeList(s64 index)
{
    void *base = fldLocalRangeIndex;
    u32 *words = (u32 *)base;
    u32 *slot = words + (u32)index;
    void *list = (u8 *)words + slot[4];
    return (fldLocalRangeList *)list;
}
