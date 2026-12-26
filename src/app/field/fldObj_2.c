#include "include_asm.h"
#include "app/field/fldObj_2.h"

u32 fldObjCondGetCount(fldObjCondTable *pTable)
{
    return (u16)pTable->num;
}

s32 fldObjCondGetResUid(fldObjCondTable *pTable, u16 index)
{
    u16 (*pEntries)[6] = (u16 (*)[6])pTable->pTable;

    return pEntries[index][0];
}

s32 fldObjCondGetHideFlag(fldObjCondHideTable *pTable, u16 index)
{
    u32 (*pEntries)[3] = (u32 (*)[3])pTable->pTable;

    return pEntries[index][1];
}

s32 fldObjCondGetShowFlag(fldObjCondShowTable *pTable, u16 index)
{
    u32 (*pEntries)[3] = (u32 (*)[3])pTable->pTable;

    return pEntries[index][2];
}

s32 fldObjCondGetAction(fldObjCondActionTable *pTable, u16 index)
{
    u8 (*pEntries)[12] = (u8 (*)[12])pTable->pTable;

    return pEntries[index][2];
}
