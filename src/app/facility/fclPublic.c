#include "include_asm.h"
#include "app/facility/fclPublic.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datGlobal.h"
#include "app/facility/fclShopBaseCount.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpDraw.h"
#include "app/system/itfButton.h"
#include "app/facility/fclDraw.h"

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
bool fclPublicShopCheckSetItem(s32 choice, s32 index)
{
    fclPublicShopBuyItem *pItem;

    if (index == 0) {
        pItem = (fclPublicShopBuyItem *)fldProcCalendarIndexTable + choice;
        return pItem->flag != 0;
    }
    fclPublicShopBuy *pBuy = datGlobalGetPublicShopBuy();
    if (pBuy->item[choice].itemId != 0) {
        pItem = &pBuy->item[choice];
        return pItem->flag != 0;
    }
    return false;
}

INCLUDE_ASM(fclShopBaseGetPackState);
s32 fclShopBaseGetPackItemId(s32 layerId, s32 index)
{
    u16 (*pEntries)[2] = (u16 (*)[2])fldLayerGetEntry((u16)layerId);
    return pEntries[index][0];
}

fclPublicShopBuy *fclPublicShopBuyItemCopy(void)
{
    fclPublicShopBuy *pBuy = datGlobalGetPublicShopBuy();
    fclPublicShopBuyItem *pSrc = (fclPublicShopBuyItem *)fldProcCalendarIndexTable;
    s32 i;

    for (i = 0; i < 30; i++) {
        pBuy->item[i].itemId = pSrc[i].itemId;
        pBuy->item[i].num = pSrc[i].num;
        pBuy->item[i].flag = pSrc[i].flag;
    }
    pBuy->total = fldProcCalendarValueB;
    return pBuy;
}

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
#ifdef NON_MATCHING
// 61/72 words differ
void fclPublicShopTitleDraw(fclPublicShopTitleWork *pPublicShopTitleWork, u8 a1, f32 posX, f32 posY, f32 a4)
{
    u64 vecJp[4] = { 0xC1B00000C32A0000ULL, 0xC140000043160000ULL, 0x41A80000C31D0000ULL, 0x41A8000043290000ULL };
    u64 vecOther[4] = { 0xC1B00000C32A0000ULL, 0xC140000043200000ULL, 0x41A80000C31D0000ULL, 0x41A8000043330000ULL };
    f32 x = posX + 30.0f;
    f32 y = posY + -110.0f;
    gfdCommonVec2 *pVec;

    if (appGetLanguage() != 0) {
        pVec = (gfdCommonVec2 *)vecOther;
    } else {
        pVec = (gfdCommonVec2 *)vecJp;
    }
    cmpDrawPolyRenderVecOffsetEx(x, y, 0.0f, pVec, 0xFF, 0xFF, 0xFF, a1, 1.0f, a4 + -17.4f);
    fclDrawFontDrawEx(x, y + -10.0f, 0.0f, a1, a4 + -16.3f, 0, 0, (char *)fclPublicShopGetTitleText(pPublicShopTitleWork->shopIndex), 8, 0);
}
#else
INCLUDE_ASM(fclPublicShopTitleDraw);
#endif

INCLUDE_ASM(fclPublicShopStockItemQuadDraw);
INCLUDE_ASM(fldShopUpdateAnim);
INCLUDE_ASM(fldShopInitAnim);
INCLUDE_ASM(fclShopSwitchInit);
