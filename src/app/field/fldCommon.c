#include "include_asm.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(fldCmnFTDSetup);
INCLUDE_ASM(fldCmnInitRead);
INCLUDE_ASM(fldCmnInitReadUpdate);
void fldCmnInitReadShutdown(gfdTask *id)
{
    PAK_FILE **ppFile = (PAK_FILE **)id->workData;
    s32 i;

    for (i = 0; i < 83; i++)
    {
        if (ppFile[i] != NULL)
        {
            freePakFile(ppFile[i]);
        }
    }
    if (ppFile[83] != NULL)
    {
        freePakFile(ppFile[83]);
    }
    if (ppFile[84] != NULL)
    {
        freePakFile(ppFile[84]);
    }
    if (ppFile[85] != NULL)
    {
        freePakFile(ppFile[85]);
    }
    if (ppFile[86] != NULL)
    {
        freePakFile(ppFile[86]);
    }
    if (ppFile[87] != NULL)
    {
        freePakFile(ppFile[87]);
    }
    if (ppFile[88] != NULL)
    {
        freePakFile(ppFile[88]);
    }
    if (ppFile[89] != NULL)
    {
        freePakFile(ppFile[89]);
    }
    if (ppFile[90] != NULL)
    {
        freePakFile(ppFile[90]);
    }
    if (ppFile[100] != NULL)
    {
        freePakFile(ppFile[100]);
    }
    if (ppFile[101] != NULL)
    {
        freePakFile(ppFile[101]);
    }
    if (ppFile[91] != NULL)
    {
        freePakFile(ppFile[91]);
    }
    if (ppFile[92] != NULL)
    {
        freePakFile(ppFile[92]);
    }
    if (ppFile[93] != NULL)
    {
        freePakFile(ppFile[93]);
    }
    if (ppFile[94] != NULL)
    {
        freePakFile(ppFile[94]);
    }
    if (ppFile[95] != NULL)
    {
        freePakFile(ppFile[95]);
    }
    if (ppFile[96] != NULL)
    {
        freePakFile(ppFile[96]);
    }
    if (ppFile[97] != NULL)
    {
        freePakFile(ppFile[97]);
    }
    if (ppFile[98] != NULL)
    {
        freePakFile(ppFile[98]);
    }
    if (ppFile[99] != NULL)
    {
        freePakFile(ppFile[99]);
    }
    gfdMemFree(ppFile);
}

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

#ifdef NON_MATCHING
// 13/28 words differ
fldCmnGetDngPack_ret_t *fldCmnGetDngPack(u16 major, u16 minor)
{
    u32 index = major - 150;
    u8 *pTable;
    u8 *pEntry;
    void *pPack;

    if (major < 150)
    {
        return NULL;
    }
    pTable = (u8 *)fldCmnDataMajorTableA.pTable;
    if (index >= ((u16 *)pTable)[7])
    {
        pTable = (u8 *)fldCmnDataMajorTableB.pTable;
        index = major - 170;
        if (index >= ((u16 *)pTable)[7])
        {
            return NULL;
        }
    }
    pEntry = pTable + ((u32 *)pTable)[index + 4];
    if (((u32 *)pEntry)[2] <= minor)
    {
        return NULL;
    }
    pPack = pEntry + minor * 16 + 16;
    return (fldCmnGetDngPack_ret_t *)pPack;
}

#else
fldCmnGetDngPack_ret_t *fldCmnGetDngPack(u16 major, u16 minor)
{
    u8 *pTable;
    u8 *pEntry;
    u32 index;

    if (major < 150)
    {
        return NULL;
    }
    index = major - 150;
    pTable = (u8 *)fldCmnDataMajorTableA.pTable;
    if (index >= ((u16 *)pTable)[7])
    {
        pTable = (u8 *)fldCmnDataMajorTableB.pTable;
        index = major - 170;
        if (index >= ((u16 *)pTable)[7])
        {
            return NULL;
        }
    }
    pEntry = pTable + ((u32 *)(pTable + 16))[index];
    if (((u32 *)pEntry)[2] <= minor)
    {
        return NULL;
    }
    return (fldCmnGetDngPack_ret_t *)(pEntry + (u64)minor * 16 + 16);
}

#endif

INCLUDE_ASM(fldCmnGetTBoxFlag);
INCLUDE_ASM(fldCmnGetTBoxNo);
INCLUDE_ASM(fldCmnGetTBoxType);
fldFieldInfo *fldDataGetFieldInfo(u32 fieldId)
{
    u8 *pData = (u8 *)fldFieldInfoData;
    u8 *pBase = pData + ((u32 *)pData)[4];
    void *pInfo = pBase + (u64)fieldId * 4 + 16;

    return (fldFieldInfo *)pInfo;
}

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
