#include "include_asm.h"
#include "app/field/fldLocalGame.h"
#include "app/field/fldProcOption.h"

#ifdef NON_MATCHING
// 14/14 words differ
void fldLocalSetGameDataBit(u16 id, char a1, bool a2)
{
    u32 *entry = &fldProcOptionFlags[id];
    u32 mask = 1 << a1;
    if (a2)
    {
        entry[175] = entry[175] | mask;
    }
    else
    {
        entry[175] = entry[175] & ~mask;
    }
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(fldLocalSetGameDataBit);
#endif

INCLUDE_ASM(fldLocalGetFieldMajorId);
INCLUDE_ASM(fldLocalSetFieldData);
void fldLocalSetGameDataWord(s64 a0, s32 a1)
{
    fldProcOptionFlags[(u16)a0 + 261] = a1;
    fldProcOptionDirty = 1;
}

s32 fldLocalGetGameDataWord(s64 id)
{
    return fldProcOptionFlags[(u16)id + 261];
}
