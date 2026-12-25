#include "include_asm.h"
#include "app/field/fldObj_2.h"

u32 fldObjCondGetCount(fldObjCondTable *pTable)
{
    return (u16)pTable->num;
}

s32 fldObjCondGetResUid(fldObjCondTable *a0, u16 a1)
{
    u16 (*pEntries)[6] = (u16 (*)[6])a0->pTable;

    return pEntries[a1][0];
}

s32 fldObjCondGetHideFlag(fldObjCondHideTable *a0, u16 a1)
{
    u32 (*pEntries)[3] = (u32 (*)[3])a0->pTable;

    return pEntries[a1][1];
}

s32 fldObjCondGetShowFlag(fldObjCondShowTable *a0, u16 a1)
{
    u32 (*pEntries)[3] = (u32 (*)[3])a0->pTable;

    return pEntries[a1][2];
}

s32 fldObjCondGetAction(fldObjCondActionTable *a0, u16 a1)
{
    u8 (*pEntries)[12] = (u8 (*)[12])a0->pTable;

    return pEntries[a1][2];
}
