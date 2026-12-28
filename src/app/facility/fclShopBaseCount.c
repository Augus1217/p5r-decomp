#include "include_asm.h"
#include "app/facility/fclShopBaseCount.h"
#include "target/core/src/gfd.h"
#include "app/data/datGlobal.h"
#include "app/facility/fclPublic.h"

#ifdef NON_MATCHING
// 2/40 words differ
void fclShopBaseResetFlags(void)
{
    s32 count;
    s32 i;
    u8 *p;

    datSetCounter(254, 0);
    datSetCounter(255, 0);
    p = (u8 *)fclShopBaseFlagTable + ((u32 *)fclShopBaseFlagTable)[4];
    count = ((u32 *)p)[2];
    if (count >= 1)
    {
        datSetFlag(((u32 *)p)[6], 0);
        for (i = 1; i < count; i++)
        {
            p = (u8 *)fclShopBaseFlagTable + ((u32 *)fclShopBaseFlagTable)[4];
            datSetFlag(((u32 *)p)[6 + i * 3], 0);
        }
    }
    datSetCounter(253, 0);
}
#else
INCLUDE_ASM(fclShopBaseResetFlags);
#endif

INCLUDE_ASM(fclShopBaseResetFlagsOnce);
f32 gfdScaleByFrameTime(f32 scale)
{
    return (gfdGetDeltaTime() / (1.0f / 30.0f)) * scale;
}


s32 fldGetLayerCount(void)
{
    u8 *p = fldLayerTable + ((u32 *)fldLayerTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(fldLayerGetEntry);
INCLUDE_ASM(fldGetPageCount);
fclShopResult *fclShopResultGet(s64 index)
{
    u8 *p = (u8 *)fldPageTable + ((u32 *)fldPageTable)[4];
    u32 *pHead = (u32 *)p;
    fclShopResult *pEntries = (fclShopResult *)(pHead + 4);

    return &pEntries[(s32)index];
}

s32 fclIndexCount(void)
{
    u8 *p = (u8 *)fclIndexTable + ((u32 *)fclIndexTable)[4];

    return ((u32 *)p)[2];
}

datDataEntry *datDataGetEntry(s64 index)
{
    u8 *p = (u8 *)datDataTable + ((u32 *)datDataTable)[4];
    u32 *pHead = (u32 *)p;
    fclShopResult *pEntries = (fclShopResult *)(pHead + 4);

    return (datDataEntry *)&pEntries[(s32)index];
}

INCLUDE_ASM(fclIndexGet);
INCLUDE_ASM(fclIndexTableGetCalendarEntry);
INCLUDE_ASM(fclPublicShopGetItemText);
INCLUDE_ASM(fclPublicShopGetTitleText);
INCLUDE_ASM(fclShopBaseGetBuyItemId);
INCLUDE_ASM(fclShopBaseGetBuyItemParam);
