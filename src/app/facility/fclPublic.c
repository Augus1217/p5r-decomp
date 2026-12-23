#include "include_asm.h"
#include "app/facility/fclPublic.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(fclPublicShopStockTitleQuadUpdate);
INCLUDE_ASM(fclPublicShopStockLayoutQuadUpdate);
INCLUDE_ASM(fldProcCalendarUpdate);
INCLUDE_ASM(fldMainExitTask);
INCLUDE_ASM(callFldViewLauncher);
INCLUDE_ASM(fldPublicShopCall);
INCLUDE_ASM(fclPublicShopTvGetState);
#ifdef NON_MATCHING
// 2/9 words differ
s64 fldPublicShopIsRunning(void)
{
    return gfdTaskFindByName("fclPublicShopL") != NULL;
}
#else
INCLUDE_ASM(fldPublicShopIsRunning);
#endif

INCLUDE_ASM(fclPublicShopGetBuyTypeNum);
INCLUDE_ASM(fclPublicShopGetItemId);
INCLUDE_ASM(fclPublicShopGetItemBuyNum);
INCLUDE_ASM(fclPublicShopCheckSetItem);
INCLUDE_ASM(fclShopBaseGetPackState);
INCLUDE_ASM(fclShopBaseGetPackItemId);
INCLUDE_ASM(fclPublicShopBuyItemCopy);
INCLUDE_ASM(fclShopBaseBuyItemBagIn);
INCLUDE_ASM(fclPublicShopStockAdd);
INCLUDE_ASM(fclPublicShopStockSet);
INCLUDE_ASM(fclPublicShopDiscountSet);
INCLUDE_ASM(fclPublicShopCheckStock);
INCLUDE_ASM(fclPublicShopUpdate);
INCLUDE_ASM(fldObjectGetRoot);
INCLUDE_ASM(fldShopUpdateCount);
INCLUDE_ASM(fclShopSignDraw);
INCLUDE_ASM(fldShopCalcStock);
INCLUDE_ASM(fclPsTitleUpdate);
INCLUDE_ASM(fclPsTitleTaskFree);
INCLUDE_ASM(fclPublicShopStockDraw);
INCLUDE_ASM(fclPsTitleAnimUpdate);
INCLUDE_ASM(fclPublicShopStockGetQuadOffset);
INCLUDE_ASM(fclPublicShopStockBgDraw);
INCLUDE_ASM(fclPublicShopDrawStockItem);
INCLUDE_ASM(fclPublicShopTitleDraw);
INCLUDE_ASM(fclPublicShopStockItemQuadDraw);
INCLUDE_ASM(fldShopUpdateAnim);
INCLUDE_ASM(fldShopInitAnim);
INCLUDE_ASM(fclShopSwitchInit);
