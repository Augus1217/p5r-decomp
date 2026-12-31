#include "include_asm.h"
#include "app/resource/resrcNpcModel.h"

#ifdef NON_MATCHING
// 6/15 words differ
resrcNpcModelTbl_t *resrcNpcModelTableGet(s32 index)
{
    s32 count;
    resrcNpcModelTbl_t *tbl;

    count = resrcNpcModelTableCount[0];
    if (count < 1)
    {
        return NULL;
    }
    tbl = resrcNpcModelTable;
    while ((u16)tbl->index != index)
    {
        tbl++;
        if (--count == 0)
        {
            return NULL;
        }
    }
    return tbl;
}

#else
INCLUDE_ASM(resrcNpcModelTableGet);
#endif

INCLUDE_ASM(resrcNpcModelTableFree);
INCLUDE_ASM(resrcNpcModelTableRead);
