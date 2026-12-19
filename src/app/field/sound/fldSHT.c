#include "include_asm.h"
#include "app/field/sound/fldSHT.h"

INCLUDE_ASM(fldShtGetFileName);
INCLUDE_ASM(fldShtMakeEventPath);
void *fldShtLineGetDataNum(void *pTable, u32 index)
{
    if (pTable) {
        return (char *)pTable + (u64)index * 48 + 16;
    }
    return NULL;
}

INCLUDE_ASM(fldShtRemovePickupData);
INCLUDE_ASM(fldSndLineListGetCount);
INCLUDE_ASM(fldShtGetConfigData);
INCLUDE_ASM(appResrcBgEnvPointDataCreate);
INCLUDE_ASM(initResrc);
