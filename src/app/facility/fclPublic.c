#include "include_asm.h"
#include "app/facility/fclPublic.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datGlobal.h"
#include "app/facility/fclShopBaseCount.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpDraw.h"
#include "app/system/itfButton.h"
#include "app/facility/fclDraw.h"
#include "app/field/fldMain.h"
#include "app/calendar/date/cldDate.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fclPublicShopStockTitleQuadUpdate);
INCLUDE_ASM(fclPublicShopStockLayoutQuadUpdate);
INCLUDE_ASM(fldProcCalendarUpdate);
void fldMainExitTask(gfdTask *pTask)
{
    void *pWorkData = pTask->workData;
    gfdTask_tag_50_t *pWork;
    void **pNode;

    fldMainPanelSetEnable(1);
    cldDateDrawFrame(1);
    cldDateDrawDisp(0);
    datSetFlag(0x500000E2, 0);
    datSetFlag(0x500000E1, 0);
    datSetFlag(0x500000E3, 0);
    gfdMemFree(pWorkData);
    pWork = pTask->pWork;
    if (pWork == NULL) {
        return;
    }
    for (pNode = pWork->pVtbl->pGet(pWork); pNode != NULL; pNode = (void **)*pNode) {
        if (pNode == fldObjectListHead) {
            pWork->pVtbl->pRun(pWork);
            return;
        }
    }
}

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
#ifdef NON_MATCHING
// 10/20 words differ
u16 fclPublicShopGetItemId(s32 choice, s32 index)
{
    if (index != 0) {
        return datGlobalGetPublicShopBuy()->item[choice].itemId;
    }
    return ((fclPublicShopBuyItem *)fldProcCalendarIndexTable)[choice].itemId;
}
#else
INCLUDE_ASM(fclPublicShopGetItemId);
#endif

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
#ifdef NON_MATCHING
// 83/100 words differ
fclShopResult *fclPublicShopStockAdd(s32 choice, u16 itemId, s32 delta)
{
    fclPublicShopStock *pStock;
    fclShopResult *pResult;
    s32 group;
    u32 base;
    u64 num;
    u64 i;
    u32 index;
    u8 stock;

    pStock = datGlobalGetPublicShopStock();
    group = 0;
    base = 0;
    for (;;) {
        for (num = 0;; num++) {
            pResult = fclShopResultGet((u32)(base + num));
            if ((u8)pResult->kind == 157) {
                break;
            }
        }
        if (group == choice) {
            break;
        }
        base += num + 1;
        group++;
    }
    for (i = 0; i != num; i++) {
        index = base + i;
        pResult = fclShopResultGet(index == (u32)-1 ? 0 : index);
        if ((u16)pResult->itemId != itemId) {
            continue;
        }
        if (delta < 0) {
            stock = pStock[choice].stock[i];
            if (stock != 0) {
                stock += delta;
                pStock[choice].stock[i] = stock;
                if (stock > 100) {
                    pResult->extra = 0;
                    stock = pStock[choice].stock[i];
                }
            } else {
                pStock[choice].stock[i] = 0;
            }
            if (stock >= (s8)pResult->stockMax) {
                pStock[choice].stock[i] = pResult->stockMax;
            } else if (stock == 0) {
                pStock[choice].stock[i] = 0;
            }
        } else {
            stock = pStock[choice].stock[i] + delta;
            pStock[choice].stock[i] = stock;
            if (stock >= (s8)pResult->stockMax) {
                stock = pResult->stockMax;
            }
            pStock[choice].stock[i] = stock;
        }
    }
    return pResult;
}
#else
INCLUDE_ASM(fclPublicShopStockAdd);
#endif

#ifdef NON_MATCHING
// 65/76 words differ
fclShopResult *fclPublicShopStockSet(s32 choice, u16 itemId, s32 value)
{
    fclPublicShopStock *pStock;
    fclShopResult *pResult;
    s32 group;
    u32 base;
    u64 num;
    u64 i;
    u32 index;

    pStock = datGlobalGetPublicShopStock();
    group = 0;
    base = 0;
    for (;;) {
        for (num = 0;; num++) {
            pResult = fclShopResultGet((u32)(base + num));
            if ((u8)pResult->kind == 157) {
                break;
            }
        }
        if (group == choice) {
            break;
        }
        base += num + 1;
        group++;
    }
    if (num != 0) {
        if (value < 0) {
            for (i = 0; i != num; i++) {
                index = base + i;
                pResult = fclShopResultGet(index == (u32)-1 ? 0 : index);
                if ((u16)pResult->itemId == itemId) {
                    pStock[choice].stock[i] = 0;
                }
            }
        } else {
            for (i = 0; i != num; i++) {
                index = base + i;
                pResult = fclShopResultGet(index == (u32)-1 ? 0 : index);
                if ((u16)pResult->itemId == itemId) {
                    pStock[choice].stock[i] = value;
                    pStock[choice].stock[i] = (u8)value < (s8)pResult->stockMax ? value : pResult->stockMax;
                }
            }
        }
    }
    return pResult;
}
#else
INCLUDE_ASM(fclPublicShopStockSet);
#endif

#ifdef NON_MATCHING
// 38/48 words differ
fclShopResult *fclPublicShopDiscountSet(s32 choice, u16 itemId, s32 value)
{
    fclShopResult *pResult;
    s32 group;
    u32 base;
    u32 num;
    u32 i;
    u32 index;

    datGlobalGetPublicShopStock();
    group = 0;
    base = 0;
    for (;;) {
        for (num = 0;; num++) {
            pResult = fclShopResultGet(base + num);
            if ((u8)pResult->kind == 157) {
                break;
            }
        }
        if (group == choice) {
            break;
        }
        base += num + 1;
        group++;
    }
    for (i = 0; i != num; i++) {
        index = base + i;
        pResult = fclShopResultGet(index == (u32)-1 ? 0 : index);
        if ((u16)pResult->itemId == itemId) {
            pResult->discountRate = value;
        }
    }
    return pResult;
}
#else
INCLUDE_ASM(fclPublicShopDiscountSet);
#endif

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
