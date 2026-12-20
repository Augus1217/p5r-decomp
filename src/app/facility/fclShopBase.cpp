#include "include_asm.h"
#include "app/facility/fclShopBase.h"
#include "app/kernel/fldInput.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fclShopBaseEquipBindingSetup);
INCLUDE_ASM(fclShopBaseHelpBindingSetup);
INCLUDE_ASM(fclWeaponCursorGetEntry);
INCLUDE_ASM(fclShopTaskStart);
INCLUDE_ASM(fclWeaponCursorSetPos);
INCLUDE_ASM(fclWeaponCursorSetRect);
INCLUDE_ASM(fclShopBaseInputEnd);
INCLUDE_ASM(fclShopBaseInputBegin);
INCLUDE_ASM(fclShopTalkLineDraw);
INCLUDE_ASM(fclShopTaskEnd);
INCLUDE_ASM(fclShopBaseGetUserID);
INCLUDE_ASM(fclShopBaseCreateMemberList);
INCLUDE_ASM(fclShopBaseCheckFixedItem);
INCLUDE_ASM(fclShopBaseCheckBuyCustom);
INCLUDE_ASM(fclShopBaseFindArcana);
INCLUDE_ASM(fclShopBaseStart);
INCLUDE_ASM(fclShopBaseUpdateMain);
INCLUDE_ASM(fclShopBaseDell);
INCLUDE_ASM(fclShopBaseGetItemListData);
INCLUDE_ASM(fclShopBaseInitHandle);
INCLUDE_ASM(fclShopBaseWorkInit);
INCLUDE_ASM(fclShopBaseGetFlag);
INCLUDE_ASM(fclShopBaseUpdateShopNewListFlag);
INCLUDE_ASM(fclShopBaseSetTalkTable);
INCLUDE_ASM(fclShopBaseModelAnimeSet);
INCLUDE_ASM(fclShopBaseBgModelAnimeAdvance);
INCLUDE_ASM(fclShopBaseBgModelMotionSync);
INCLUDE_ASM(fclShopBaseBgModelSetVisible);
INCLUDE_ASM(fclShopBaseFieldNpcModelSetVisible);
INCLUDE_ASM(fclShopBaseFieldNpcModelSetStartPosData_SCENE0);
INCLUDE_ASM(fclShopBaseSetBuyConfCursorTypeLateral);
s32 fclShopBaseWorkTerm(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->equipSellCursor;
}

s32 fclShopBaseGetEquipConfCursor(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->equipConfCursor;
}

s32 fclShopBaseGetEquipSellCursor(gfdTask *a0)
{
    fclShopBaseWork_t *pWork = (fclShopBaseWork_t *)a0->workData;
    return (u16)pWork->sellCursor;
}

INCLUDE_ASM(fclShopBaseGetSellConfCursor);
s32 fclShopBaseGetAllSellCursor(fclShopBaseCursorState *a0)
{
    return (u16)a0->pSellCursor->cursorPos;
}

INCLUDE_ASM(scrGetCommandTimer);
INCLUDE_ASM(fclShopBaseHelpTaskWaitStart);
INCLUDE_ASM(fclShopBaseCheckWait);
INCLUDE_ASM(fclShopBaseGetState);
INCLUDE_ASM(fclShopBaseGetOpenFlag);
INCLUDE_ASM(fclShopBaseCheckEnd);
INCLUDE_ASM(fclShopBaseEnd);
INCLUDE_ASM(fclShopBaseGetTask);
INCLUDE_ASM(fclShopBaseGetGameData);
INCLUDE_ASM(fclShopBaseReadStart);
INCLUDE_ASM(fclShopBaseSetState);
INCLUDE_ASM(fclShopBaseCreateTopMenu);
INCLUDE_ASM(fclShopBaseSetBuySelect);
INCLUDE_ASM(fclShopBasePlayTalkVoice);
INCLUDE_ASM(fclShopBaseCreateBuyItemList);
INCLUDE_ASM(fclShopBaseAddBuyItemList);
INCLUDE_ASM(j_fclCommonCheckBuyItem);
INCLUDE_ASM(fclShopBaseSortCompare);
INCLUDE_ASM(fclShopBaseCompareFlagDesc);
INCLUDE_ASM(fclShopBaseCheckBuyableItem);
INCLUDE_ASM(fclShopBaseCheckCardTradeItem);
INCLUDE_ASM(fclShopBaseCompareSellFlagDesc);
INCLUDE_ASM(fclShopBaseCheckBookItem);
INCLUDE_ASM(fclShopBaseCheckMarketItem);
INCLUDE_ASM(fclShopBaseCheckTimedItem);
INCLUDE_ASM(fclShopBaseCheckBuyEquip);
INCLUDE_ASM(fclShopBaseFindTradeEntry);
INCLUDE_ASM(fclShopBaseSortRowsAdaptive);
INCLUDE_ASM(fclShopBaseMergeSortBuffered);
INCLUDE_ASM(fclShopBaseMergeAdaptive);
INCLUDE_ASM(fclShopBaseCreateSellItemList);
INCLUDE_ASM(fclShopBaseAddSellItemListEx);
INCLUDE_ASM(fclShopBaseCompareItemCategory);
INCLUDE_ASM(fclShopBaseItemListReset);
INCLUDE_ASM(fclShopBaseSortBuyItemList);
INCLUDE_ASM(fclShopBaseAddBuyEquipOther);
INCLUDE_ASM(fclShopBaseCompareItemCategoryDesc);
INCLUDE_ASM(fclShopBaseAddBuyEquipCurrent);
INCLUDE_ASM(fclShopBaseAddBuyEquipAll);
INCLUDE_ASM(fclShopBaseUpdateIdleTalk);
INCLUDE_ASM(fclShopBaseDecideBuyItem);
INCLUDE_ASM(fclShopBaseBuyChangeMember);
INCLUDE_ASM(fclShopBaseCheckBuyItemLimit);
INCLUDE_ASM(fclShopBaseDecideEquipItem);
INCLUDE_ASM(fclShopBaseGetCursorStep);
INCLUDE_ASM(fclShopBaseAddItemNum);
INCLUDE_ASM(fclShopBaseUpdateBuyMaxNum);
INCLUDE_ASM(fclShopBaseOpenItemList);
INCLUDE_ASM(fclShopBaseAddBuyGunList);
INCLUDE_ASM(fclShopBaseSellItem);
INCLUDE_ASM(fclShopBaseSellDecide);
INCLUDE_ASM(fclShopBaseCollectBuyableItems);
INCLUDE_ASM(fclShopBaseSetExit);
INCLUDE_ASM(fclShopSwitchInitTable);
INCLUDE_ASM(fclStampShopTaskStart);
INCLUDE_ASM(fclMementosPointShopUpdate);
INCLUDE_ASM(fclStampShopTaskDestroy);
INCLUDE_ASM(fclStampShopCheckEnd);
INCLUDE_ASM(fclStampShopDraw);
INCLUDE_ASM(_ZN18fclVintageShopTaskC1EP19fclMemAllocator_tag);
INCLUDE_ASM(_ZN18fclVintageShopTaskD1Ev);
INCLUDE_ASM(_ZN18fclVintageShopTask7ReleaseEv);
