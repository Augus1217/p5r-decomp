#include "include_asm.h"
#include "app/data/datTableBit0.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"
#include "app/data/datPersona.h"

char *datEnemyGetName(u16 index)
{
    if (index < 161 || (u16)(index - 424) <= 39)
    {
        datPersonaWork *book = datGetPersonaBook(index);
        datPersonaTable *table = datPersonaGetTable(index);

        if ((book->flagsLo & 1) != 0 && (table->flagLo & 0x28) == 0)
        {
            return datPersonaGetName(datTableGetPersonaIndex(index));
        }
    }
    return (char *)datTableGetEnemyName(index);
}

s32 datTableIsPersonaId(u16 id)
{
    s32 result = 0;

    if (id < 161) {
        result = 1;
    } else if ((u16)(id - 424) < 40) {
        result = 1;
    }
    return result;
}

INCLUDE_ASM(datTableFindByID);
INCLUDE_ASM(datTableGetFlagBit0);
INCLUDE_ASM(datTableGetFlagBit1);
INCLUDE_ASM(datTableGetFlagBit2);
INCLUDE_ASM(datTableGetFlagBit3);
INCLUDE_ASM(datTableGetGroupFlagBit0);
s32 datTableGetGroupFlagBit1(u32 groupId)
{
    return (datTableFindFlagGroup(groupId)->flags >> 1) & 1;
}

s32 datTableGetGroupFlagBit2(u32 groupId)
{
    return (datTableFindFlagGroup(groupId)->flags >> 2) & 1;
}

INCLUDE_ASM(datTableGetBit0);
INCLUDE_ASM(datTableGetBit1);
