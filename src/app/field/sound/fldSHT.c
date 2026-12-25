#include "include_asm.h"
#include "app/field/sound/fldSHT.h"
#include "app/field/fldMain.h"
#include "app/field/fldMisc.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"

#ifdef NON_MATCHING
// 23/29 words differ
void fldShtGetFileName(char *pFileName, u16 major, u16 minor)
{
    if (fldMainCheckPlaceIdRange(major) & 1)
    {
        strcpy(pFileName, "field/sht/mementos.SHT");
    }
    else
    {
        j_sprintf_got(pFileName, "field/sht/f%03d_%03d.SHT", major, minor);
    }
}
#else
INCLUDE_ASM(fldShtGetFileName);
#endif

INCLUDE_ASM(fldShtMakeEventPath);
void *fldShtLineGetDataNum(void *pTable, u32 index)
{
    if (pTable) {
        return (char *)pTable + (u64)index * 48 + 16;
    }
    return NULL;
}

INCLUDE_ASM(fldShtRemovePickupData);
u32 *fldSndLineListGetCount(u32 * pList)
{
    if (pList)
    {
        return *pList;
    }
    return 0;
}

INCLUDE_ASM(fldShtGetConfigData);
INCLUDE_ASM(appResrcBgEnvPointDataCreate);
INCLUDE_ASM(initResrc);
