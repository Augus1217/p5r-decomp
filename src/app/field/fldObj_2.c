#include "include_asm.h"
#include "app/field/fldObj_2.h"

u32 fldObjCondGetCount(fldObjCondTable *pTable)
{
    return (u16)pTable->num;
}

INCLUDE_ASM(fldObjCondGetResUid);
INCLUDE_ASM(fldObjCondGetHideFlag);
INCLUDE_ASM(fldObjCondGetShowFlag);
INCLUDE_ASM(fldObjCondGetAction);
