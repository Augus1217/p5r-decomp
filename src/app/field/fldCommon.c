#include "include_asm.h"
#include "app/field/fldCommon.h"

INCLUDE_ASM(fldCmnFTDSetup);
INCLUDE_ASM(fldCmnInitRead);
INCLUDE_ASM(fldCmnInitReadUpdate);
INCLUDE_ASM(fldCmnInitReadShutdown);
INCLUDE_ASM(fldCmnDataFree);
sub_A987C0_ret_t *fldCmnGetTable(u32 index)
{
    u32 *offsets = (u32 *)fldCmnTable + index;
    void *table = fldCmnTable + offsets[4];
    return (sub_A987C0_ret_t *)table;
}

fldCmnInfo *fldCmnGetInfo(void)
{
    void *info = fldCmnInfoBlock + ((u32 *)fldCmnInfoBlock)[4];
    return (fldCmnInfo *)info;
}

fldCmnParam * fldCmnGetParam(void)
{
    void *p = fldCmnParamBlob + ((u32 *)fldCmnParamBlob)[4] + 16;
    return (fldCmnParam *)p;
}

sub_A98820_ret_t * fldCmnGetRestItemTable(void)
{
    void *p = fldCmnRestItemTable + ((u32 *)fldCmnRestItemTable)[4];
    return (sub_A98820_ret_t *)p;
}

INCLUDE_ASM(fldCmnGetEntryList);
void *fldCmnGetFlagList(void)
{
    return fldCmnFlagBlock + ((u32 *)fldCmnFlagBlock)[4] + 16;
}

fldEmyMiscRangeTable_t * fldCmnGetRateTable(void)
{
    void *p = fldCmnData + ((u32 *)fldCmnData)[4] + 16;
    return (fldEmyMiscRangeTable_t *)p;
}

INCLUDE_ASM(fldCmnGetEntryData);
fldLocalAlertParam * fldCmnGetAlertGauge(void)
{
    void *p = fldCmnDataHeader + ((u32 *)fldCmnDataHeader)[4] + 16;
    return (fldLocalAlertParam *)p;
}

INCLUDE_ASM(fldCmnGetDngPack);
INCLUDE_ASM(fldCmnGetTBoxFlag);
INCLUDE_ASM(fldCmnGetTBoxNo);
INCLUDE_ASM(fldCmnGetTBoxType);
INCLUDE_ASM(fldDataGetFieldInfo);
void *fldGetSchObjTable(void)
{
    return fldSchObjData + ((u32 *)fldSchObjData)[4];
}

void *fldTBoxItemSlotGetEntry(u32 index)
{
    u8 *entries = fldTBoxItemSlotTable + ((u32 *)fldTBoxItemSlotTable)[4];
    return entries + (u64)index * 160 + 16;
}

INCLUDE_ASM(fldNpcRefGetRandomEntry);
INCLUDE_ASM(fldTBoxItemDefGetEntry);
INCLUDE_ASM(fldGetEnemyLayoutTable);
