#include "include_asm.h"
#include "app/field/debug/fldDebug.h"

sub_A99750_ret_t *fldGetFcidTable(void)
{
    u32 *words = (u32 *)fldFcidTable;
    void *table = (u8 *)words + words[4];
    return (sub_A99750_ret_t *)table;
}

s32 fldGetCfgWord(void)
{
    u32 *words = (u32 *)fldResourceTables;
    void *table = (u8 *)words + words[4];
    return ((u32 *)table)[2];
}

INCLUDE_ASM(fldResourceListGet);
s32 fldGetCfgWordAlt(void)
{
    u32 *words = (u32 *)fldResourceTables;
    void *table = (u8 *)words + words[5];
    return ((u32 *)table)[2];
}

INCLUDE_ASM(fldResourcePeriodListGet);
sub_A99810_ret_t *fldGetResSlotTable(void)
{
    u32 *words = (u32 *)fldResSlotTable;
    void *table = (u8 *)words + words[4];
    return (sub_A99810_ret_t *)table;
}

sub_A99830_ret_t *fldGetPCInfoTable(void)
{
    u32 *words = (u32 *)fldPCInfoTable;
    void *table = (u8 *)words + words[4];
    return (sub_A99830_ret_t *)table;
}

sub_A99850_ret_t *fldGetMoveEntry(u16 index)
{
    u32 *words = (u32 *)fldMoveTable;
    u8 *table = (u8 *)words + words[4];
    void *entry = table + index * 8 + 16;
    return (sub_A99850_ret_t *)entry;
}

fldMoveRecord *fldGetMoveRecord(u16 index)
{
    u32 *words = (u32 *)fldMoveRecordTable;
    void *record = (u8 *)words + words[index + 4];
    return (fldMoveRecord *)record;
}

sub_A99890_ret_t *fldGetBGObjTable(void)
{
    u32 *words = (u32 *)fldBGObjTable;
    void *table = (u8 *)words + words[4];
    return (sub_A99890_ret_t *)table;
}

INCLUDE_ASM(fldDataGetSubBlock);
fldMainAnimTable *fldGetAuxTable(void)
{
    u32 *words = (u32 *)fldAuxTable;
    void *table = (u8 *)words + words[4];
    return (fldMainAnimTable *)table;
}
