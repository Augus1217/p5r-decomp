#include "include_asm.h"
#include "app/facility/fclShopBaseCount.h"
#include "target/core/src/gfd.h"
#include "app/data/datGlobal.h"
#include "app/facility/fclPublic.h"

INCLUDE_ASM(fclShopBaseResetFlags);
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
INCLUDE_ASM(fclShopResultGet);
INCLUDE_ASM(fclIndexCount);
INCLUDE_ASM(datDataGetEntry);
INCLUDE_ASM(fclIndexGet);
INCLUDE_ASM(fclIndexTableGetCalendarEntry);
INCLUDE_ASM(fclPublicShopGetItemText);
INCLUDE_ASM(fclPublicShopGetTitleText);
INCLUDE_ASM(fclShopBaseGetBuyItemId);
INCLUDE_ASM(fclShopBaseGetBuyItemParam);
