#include "include_asm.h"
#include "app/field/fldMainTable.h"

fldMainLookupTable *fldMainGetLookupTable(void)
{
    u32 *words = (u32 *)fldMainLookupData;
    void *table = (u8 *)words + words[4];
    return (fldMainLookupTable *)table;
}

void *fldMainGetEncountTable(void)
{
    u32 *words = (u32 *)fldEncountData;
    return (u8 *)words + words[4] + 16;
}

fldMainFlagTable *fldMainGetFlagTable(void)
{
    u32 *words = (u32 *)fldMainFlagData;
    void *table = (u8 *)words + words[4];
    return (fldMainFlagTable *)table;
}

fldMainFadeTable *fldMainGetFadeTable(void)
{
    u32 *words = (u32 *)fldMainFadeData;
    void *table = (u8 *)words + words[4];
    return (fldMainFadeTable *)table;
}
