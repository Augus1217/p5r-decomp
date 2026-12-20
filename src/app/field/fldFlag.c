#include "include_asm.h"
#include "app/field/fldFlag.h"

INCLUDE_ASM(fldMeshSetUpdate);
s64 fldIdHolderSet(fldIdHolder *a0, u32 *a1)
{
    a0->id = *a1;
    return (s64)a0;
}

INCLUDE_ASM(fldFlagHolderIsClear);
