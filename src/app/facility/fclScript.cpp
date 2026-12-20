#include "include_asm.h"
#include "app/facility/fclScript.h"
#include "app/script/scrTraceCode.h"
#include "app/facility/fclPublic.h"
#include "app/facility/fclShopBase.h"
#include "app/facility/fclWeapon.h"
#include "app/facility/fclItem.h"
#include "app/facility/fclShopBaseCount.h"
#include "app/facility/fclVintage.h"
#include "app/facility/combine/fclCombineMisc.h"

s32 fclScript_CALL_WEAPON_SHOP()
{
    return 1;
}

#ifdef NON_MATCHING
// 26/32 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if ((fclShopBaseGetState() & 1) == 0) {
        if (timer == 0) {
            fclWeaponStartEx(0);
            return 0;
        }
        return timer >= 6 && (fclWeaponCheckEnd() & 1) != 0;
    }
    if (timer == 0) {
        fclShopBaseHelpTaskWaitStart();
        return 0;
    }
    return (fclShopBaseCheckWait() & 1) != 0;
}

#else
INCLUDE_ASM(fclScript_CALL_WEAPON_SHOP_EX);
#endif

INCLUDE_ASM(fclScript_CALL_WEAPON_SHOP_DATA_LOAD);
INCLUDE_ASM(fclScript_CALL_WEAPON_SHOP_END);

s32 fclScript_CALL_ITEM_SHOP()
{
    return 1;
}

#ifdef NON_MATCHING
// 26/32 words differ
s32 fclScript_CALL_ITEM_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if (fclShopBaseGetState() & 1) {
        if (timer == 0) {
            fclShopBaseHelpTaskWaitStart();
            return 0;
        }
        return (fclShopBaseCheckWait() & 1) != 0;
    }
    if (timer == 0) {
        fclItemStartEx(0);
        return 0;
    }
    return timer >= 6 && (fclItemCheckEnd() & 1) != 0;
}

#else
INCLUDE_ASM(fclScript_CALL_ITEM_SHOP_EX);
#endif

INCLUDE_ASM(fclScriptCallItemShop);
INCLUDE_ASM(fclScript_CALL_COMBINE_SHOP);
INCLUDE_ASM(fclScript_SET_COMBINE_SPECIAL_MODE);
INCLUDE_ASM(fclScript_CALL_STAMP_SHOP);
INCLUDE_ASM(fclScript_FCL_SHOP_CHANGE_FLAG);
s64 fclScript_RESET_INJECTION_EFFECT(void)
{
    fclShopBaseResetFlags();
    return 1;
}

s32 fclScript_GET_COMB_MATPER_MAJOR(void)
{
    scrSetIntReturnValue(0);
    return 1;
}

s32 fclScript_GET_COMB_MATPER_MINOR(void)
{
    scrSetIntReturnValue(0);
    return 1;
}

s32 fclScript_GET_COMB_RETPER_MAJOR(void)
{
    scrSetIntReturnValue(0);
    return 1;
}

s32 fclScript_GET_COMB_RETPER_MINOR(void)
{
    scrSetIntReturnValue(0);
    return 1;
}

s64 fclScript_UPDATE_CMB_EVERYMORNING(void)
{
    fclCmbMiscUpdateEveryMorning();
    return 1;
}

INCLUDE_ASM(fclScript_CALL_PUBLIC_SHOP);
INCLUDE_ASM(fclScript_CALL_PUBLIC_SHOP_FREE);
INCLUDE_ASM(fclScript_CALL_PUBLIC_SHOP_TV);
#ifdef NON_MATCHING
// 6/10 words differ
s64 fclScript_CHECK_PUBLIC_SHOP_STOCK(void)
{
    s32 choice = scrGetIntPara(0);

    scrSetIntReturnValue(fclPublicShopCheckStock(choice));
    return 1;
}

#else
INCLUDE_ASM(fclScript_CHECK_PUBLIC_SHOP_STOCK);
#endif

#ifdef NON_MATCHING
// 6/10 words differ
s64 fclScript_GET_PUBLIC_SHOP_BUY_TYPE_NUM(void)
{
    s32 type = scrGetIntPara(0);

    scrSetIntReturnValue(fclPublicShopGetBuyTypeNum(type));
    return 1;
}

#else
INCLUDE_ASM(fclScript_GET_PUBLIC_SHOP_BUY_TYPE_NUM);
#endif

INCLUDE_ASM(fclScript_GET_PUBLIC_SHOP_ITEM_ID);
#ifdef NON_MATCHING
// 9/17 words differ
s64 fclScript_GET_PUBLIC_SHOP_ITEM_BUY_NUM(void)
{
    u32 a = scrGetIntPara(0);
    u32 b = scrGetIntPara(1);
    scrSetIntReturnValue(fclPublicShopGetItemBuyNum(a, b));
    return 1;
}

#else
INCLUDE_ASM(fclScript_GET_PUBLIC_SHOP_ITEM_BUY_NUM);
#endif

INCLUDE_ASM(fclScript_CHECK_PUBLIC_SHOP_SET_ITEM);
#ifdef NON_MATCHING
// 6/10 words differ
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_NUM(void)
{
    s32 index = scrGetIntPara(0);

    scrSetIntReturnValue(fclShopBaseGetPackState(index));
    return 1;
}

#else
INCLUDE_ASM(fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_NUM);
#endif

#ifdef NON_MATCHING
// 9/17 words differ
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_ITEM_ID(void)
{
    u32 a = scrGetIntPara(0);
    u32 b = scrGetIntPara(1);
    scrSetIntReturnValue(fclShopBaseGetPackItemId(a, b));
    return 1;
}

#else
INCLUDE_ASM(fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_ITEM_ID);
#endif

s64 fclScript_PUBLIC_SHOP_BUY_ITEM_COPY(void)
{
    fclPublicShopBuyItemCopy();
    return 1;
}

s64 fclScript_PUBLIC_SHOP_BUY_ITEM_BAG_IN(void)
{
    fclShopBaseBuyItemBagIn();
    return 1;
}

s64 fclScript_ADD_PUBLIC_SHOP_CHOICE_ITEM(void)
{
    s32 choice = scrGetIntPara(0);
    u16 itemId = scrGetIntPara(1);
    s32 value = scrGetIntPara(2);
    fclPublicShopStockAdd(choice, itemId, value);
    return 1;
}

s64 fclScript_SET_PUBLIC_SHOP_CHOICE_ITEM(void)
{
    s32 choice = scrGetIntPara(0);
    u16 itemId = scrGetIntPara(1);
    s32 value = scrGetIntPara(2);
    fclPublicShopStockSet(choice, itemId, value);
    return 1;
}

s64 fclScript_SET_PUBLIC_SHOP_CHOICE_ITEM_DISCOUNT(void)
{
    s32 choice = scrGetIntPara(0);
    u16 itemId = scrGetIntPara(1);
    s32 value = scrGetIntPara(2);
    fclPublicShopDiscountSet(choice, itemId, value);
    return 1;
}

INCLUDE_ASM(fclScript_CALL_MEMENTOS_SHOP);
INCLUDE_ASM(fclScript_CALL_VINTAGE_SHOP);
s64 fclScript_GET_VINTAGE_SHOP_SELL_NUM(void)
{
    s64 sellNum = fclVintageShopGetSellNum();

    scrSetIntReturnValue(sellNum);
    return 1;
}

INCLUDE_ASM(fclScript_CALL_PERSONA_SKILL_CARD_SHOP);
INCLUDE_ASM(fclScript_CHECK_HAVE_INCENSE);
INCLUDE_ASM(fclScript_FCL_SET_CUSTOM_TYPE);

s32 fclScript_CALL_QUEST_DAYTIME()
{
    return 1;
}

INCLUDE_ASM(_ZN12fclMenuPanelD1Ev);
INCLUDE_ASM(_ZN12fclMenuPanel7ReleaseEv);
