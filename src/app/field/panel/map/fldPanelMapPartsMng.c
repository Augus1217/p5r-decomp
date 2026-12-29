#include "include_asm.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"

INCLUDE_ASM(fldPanelMapPartsMng_Enumerate);
INCLUDE_ASM(fldPanelMapPartsMng_Load);
INCLUDE_ASM(fldPanelMapPartsMng_Sync);
INCLUDE_ASM(fldPanelMapPartsMng_Release);
INCLUDE_ASM(fldPanelMapGetMaskEntry);
#ifdef NON_MATCHING
// 57/68 words differ
s32 fldListGetMaxByte(fldListNode *pList)
{
    fldPanelMapPartsList *pUnit = (fldPanelMapPartsList *)pList->pUnit;
    s32 count = pUnit->count;
    s32 result = 0;
    s32 i;

    if (count < 1) {
        return 0;
    }
    s8 *pEntries = (s8 *)pUnit->pEntries;
    for (i = 0; i < count; i++) {
        s32 value = pEntries[i * 16 + 12];

        if (result < value) {
            result = value;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldListGetMaxByte);
#endif
