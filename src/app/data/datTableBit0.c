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

        if ((book->flags & 1) != 0 && (table->flag & 0x28) == 0)
        {
            return datPersonaGetName(datTableGetPersonaIndex(index));
        }
    }
    return (char *)datTableGetEnemyName(index);
}

INCLUDE_ASM(datTableIsPersonaId);
INCLUDE_ASM(datTableFindByID);
INCLUDE_ASM(datTableGetFlagBit0);
INCLUDE_ASM(datTableGetFlagBit1);
INCLUDE_ASM(datTableGetFlagBit2);
INCLUDE_ASM(datTableGetFlagBit3);
INCLUDE_ASM(datTableGetGroupFlagBit0);
INCLUDE_ASM(datTableGetGroupFlagBit1);
INCLUDE_ASM(datTableGetGroupFlagBit2);
INCLUDE_ASM(datTableGetBit0);
INCLUDE_ASM(datTableGetBit1);
