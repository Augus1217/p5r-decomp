#include "include_asm.h"
#include "app/resource/appResrc_2.h"

s32 appResrcTableGetEntryId(appResrcTable *a0, u16 a1)
{
    u8 *pEntry = (u8 *)a0->pEntries + 140 * a1;
    u16 *pField = (u16 *)pEntry;
    return pField[100 / 2];
}

INCLUDE_ASM(appResrcTableGetEntryResId);
INCLUDE_ASM(appResrcGetAnimId);
INCLUDE_ASM(appResrcGetAnimRandom);
INCLUDE_ASM(appResrcGetVisible_0);
INCLUDE_ASM(appResrcGetPlaceType);
INCLUDE_ASM(appResrcGetPlaceIndex);
INCLUDE_ASM(appResrcGetPlaceX);
INCLUDE_ASM(appResrcGetPlaceY);
INCLUDE_ASM(appResrcGetPlaceZ);
INCLUDE_ASM(appResrcGetPlaceRotX);
INCLUDE_ASM(appResrcGetPlaceRotY);
INCLUDE_ASM(appResrcGetPlaceRotZ);
INCLUDE_ASM(appResrcFieldObjGetFullId);
INCLUDE_ASM(appResrcGetPlaceScale);
INCLUDE_ASM(fldEnemyCheckEncountSkip);
