#include "include_asm.h"
#include "app/field/fldLocalGame.h"
#include "app/field/fldProcOption.h"

void fldLocalSetGameDataBit(u16 id, char bit, bool bSet)
{
    u32 mask = 1 << bit;
    if (bSet)
    {
        fldProcOptionFlags[id + 175] |= mask;
    }
    else
    {
        fldProcOptionFlags[id + 175] &= ~mask;
    }
    fldProcOptionDirty = 1;
}


s32 fldLocalGetFieldMajorId(void)
{
    return fldLocalFieldMajorId;
}

INCLUDE_ASM(fldLocalSetFieldData);
void fldLocalSetGameDataWord(s64 id, s32 word)
{
    fldProcOptionFlags[(u16)id + 261] = word;
    fldProcOptionDirty = 1;
}

s32 fldLocalGetGameDataWord(s64 id)
{
    return fldProcOptionFlags[(u16)id + 261];
}
