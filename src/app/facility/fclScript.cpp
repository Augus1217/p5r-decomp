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
#include "app/facility/combine/fclCmbRootColor.h"
#include "app/facility/fclCombine.h"
#include "app/wipe/fclMs_2.h"
#include "app/data/datItem.h"
#include "app/data/datGlobalAction.h"
#include "app/data/datGlobal.h"
#include "app/wipe/fclMs_2.h"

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
            fclWeaponStartEx(nullptr);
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
#ifdef NON_MATCHING
// 26/33 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if (fclShopBaseGetState() & 1)
    {
        if (timer == 0)
        {
            fclShopBaseHelpTaskWaitStart();
            return 0;
        }
        if (fclShopBaseCheckWait() & 1)
        {
            return 1;
        }
        return 0;
    }
    if (timer == 0)
    {
        fclWeaponStartEx(nullptr);
        return 0;
    }
    if (timer >= 6 && (fclWeaponCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if ((fclShopBaseGetState() & 1) != 0)
    {
        if (timer == 0)
        {
            fclShopBaseHelpTaskWaitStart();
        }
        else if ((fclShopBaseCheckWait() & 1) != 0)
        {
            return 1;
        }
    }
    else if (timer == 0)
    {
        fclWeaponStartEx(nullptr);
    }
    else if (timer >= 6 && (fclWeaponCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();
    bool done = false;

    if ((fclShopBaseGetState() & 1) != 0)
    {
        if (timer == 0)
        {
            fclShopBaseHelpTaskWaitStart();
        }
        else
        {
            done = (fclShopBaseCheckWait() & 1) != 0;
        }
    }
    else if (timer == 0)
    {
        fclWeaponStartEx(nullptr);
    }
    else
    {
        done = timer >= 6 && (fclWeaponCheckEnd() & 1) != 0;
    }
    return done;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if (!(fclShopBaseGetState() & 1)) {
        if (timer == 0) {
            fclWeaponStartEx(nullptr);
        } else if (timer >= 6 && (fclWeaponCheckEnd() & 1)) {
            return 1;
        }
    } else {
        if (timer == 0) {
            fclShopBaseHelpTaskWaitStart();
            return 0;
        }
        if (fclShopBaseCheckWait() & 1) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 28/48 words differ
s32 fclScript_CALL_WEAPON_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if ((fclShopBaseGetState() & 1) != 0) {
        if (timer == 0) {
            fclShopBaseHelpTaskWaitStart();
        } else if ((fclShopBaseCheckWait() & 1) != 0) {
            return 1;
        }
    } else if (timer == 0) {
        fclWeaponStartEx(nullptr);
    } else if (timer >= 6 && (fclWeaponCheckEnd() & 1) != 0) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fclScript_CALL_WEAPON_SHOP_EX);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 fclScript_CALL_WEAPON_SHOP_DATA_LOAD(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclWeaponStartEx(nullptr);
    }
    else if (timer >= 6 && (scrGetCommandTimer() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 fclScript_CALL_WEAPON_SHOP_DATA_LOAD(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclWeaponStartEx(nullptr);
    }
    else if (timer >= 6 && (scrGetCommandTimer() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

#ifdef NON_MATCHING
// 1/15 words differ
s32 fclScript_CALL_WEAPON_SHOP_END(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclShopBaseEnd();
    }
    else if (timer >= 6 && (fclShopBaseCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 fclScript_CALL_WEAPON_SHOP_END(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer != 0)
    {
        if (timer >= 6 && (fclShopBaseCheckEnd() & 1) != 0)
        {
            return 1;
        }
    }
    else
    {
        fclShopBaseEnd();
    }
    return 0;
}

#endif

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
        fclItemStartEx(nullptr);
        return 0;
    }
    return timer >= 6 && (fclItemCheckEnd() & 1) != 0;
}

#else
#ifdef NON_MATCHING
// 15/31 words differ
s32 fclScript_CALL_ITEM_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if ((fclShopBaseGetState() & 1) != 0)
    {
        if (timer == 0)
        {
            fclShopBaseHelpTaskWaitStart();
        }
        else if ((fclShopBaseCheckWait() & 1) != 0)
        {
            return 1;
        }
    }
    else if (timer == 0)
    {
        fclItemStartEx(nullptr);
    }
    else if (timer >= 6 && (fclItemCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
s32 fclScript_CALL_ITEM_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();
    bool done = false;

    if ((fclShopBaseGetState() & 1) != 0)
    {
        if (timer == 0)
        {
            fclShopBaseHelpTaskWaitStart();
        }
        else
        {
            done = (fclShopBaseCheckWait() & 1) != 0;
        }
    }
    else if (timer == 0)
    {
        fclItemStartEx(nullptr);
    }
    else
    {
        done = timer >= 6 && (fclItemCheckEnd() & 1) != 0;
    }
    return done;
}

#else
#ifdef NON_MATCHING
// 28/48 words differ
s32 fclScript_CALL_ITEM_SHOP_EX(void)
{
    s32 timer = scrGetScriptTimer();

    if (!(fclShopBaseGetState() & 1)) {
        if (timer == 0) {
            fclItemStartEx(nullptr);
        } else if (timer >= 6 && (fclItemCheckEnd() & 1)) {
            return 1;
        }
    } else {
        if (timer == 0) {
            fclShopBaseHelpTaskWaitStart();
            return 0;
        }
        if (fclShopBaseCheckWait() & 1) {
            return 1;
        }
    }
    return 0;
}

#else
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
        fclItemStartEx(nullptr);
        return 0;
    }
    return timer >= 6 && (fclItemCheckEnd() & 1) != 0;
}
#else
INCLUDE_ASM(fclScript_CALL_ITEM_SHOP_EX);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/16 words differ
s32 fclScriptCallItemShop(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclItemStartEx(nullptr);
    }
    else if (timer >= 6 && (scrGetCommandTimer() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 fclScriptCallItemShop(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclItemStartEx(nullptr);
    }
    else if (timer >= 6 && (scrGetCommandTimer() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

s32 fclScript_CALL_COMBINE_SHOP(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclCmbRootStart(nullptr);
    }
    else if (timer >= 6 && (fclCmbRootCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

s64 fclScript_SET_COMBINE_SPECIAL_MODE(void)
{
    fclCombineSetSpecialMode(scrGetIntPara(0) == 1);
    return 1;
}

#ifdef NON_MATCHING
// 1/16 words differ
s32 fclScript_CALL_STAMP_SHOP(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclStampShopTaskStart(nullptr);
    }
    else if (timer >= 6 && (fclStampShopCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#else
s32 fclScript_CALL_STAMP_SHOP(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclStampShopTaskStart(nullptr);
    }
    else if (timer >= 6 && (fclStampShopCheckEnd() & 1) != 0)
    {
        return 1;
    }
    return 0;
}

#endif

s32 fclScript_FCL_SHOP_CHANGE_FLAG(void)
{
    fclShopBaseUpdateShopNewListFlag();
    fclPublicShopUpdate();
    fclShopBaseResetFlagsOnce();
    fclMsShopListRefresh();
    return 1;
}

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

#ifdef NON_MATCHING
// 22/30 words differ
s64 fclScript_CALL_PUBLIC_SHOP(void)
{
    s32 timer = scrGetScriptTimer();
    s32 choice = scrGetIntPara(0);

    if (timer == 0)
    {
        callFldViewLauncher(0, choice);
        return 0;
    }
    if (timer >= 6)
    {
        s32 result = fldPublicShopCall();
        if (result >= 0 || (result = fldPublicShopCall(), result == -2) || (result = fldPublicShopCall(), result == -3))
        {
            scrSetIntReturnValue(result);
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fclScript_CALL_PUBLIC_SHOP);
#endif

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
s64 fclScript_CHECK_PUBLIC_SHOP_STOCK(void)
{
    scrSetIntReturnValue(fclPublicShopCheckStock(scrGetIntPara(0)));
    return 1;
}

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
s64 fclScript_GET_PUBLIC_SHOP_BUY_TYPE_NUM(void)
{
    scrSetIntReturnValue(fclPublicShopGetBuyTypeNum(scrGetIntPara(0)));
    return 1;
}

#endif

#ifdef NON_MATCHING
// 10/18 words differ
s64 fclScript_GET_PUBLIC_SHOP_ITEM_ID(void)
{
    s16 choice = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);

    scrSetIntReturnValue(fclPublicShopGetItemId(choice, index));
    return 1;
}

#else
s64 fclScript_GET_PUBLIC_SHOP_ITEM_ID(void)
{
    s16 choice = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);
    scrSetIntReturnValue(fclPublicShopGetItemId(choice, index));
    return 1;
}

#endif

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
s64 fclScript_GET_PUBLIC_SHOP_ITEM_BUY_NUM(void)
{
    s32 choice = scrGetIntPara(0);
    s32 itemId = scrGetIntPara(1);
    scrSetIntReturnValue(fclPublicShopGetItemBuyNum(choice, itemId));
    return 1;
}

#endif

#ifdef NON_MATCHING
// 10/18 words differ
s64 fclScript_CHECK_PUBLIC_SHOP_SET_ITEM(void)
{
    s32 choice = scrGetIntPara(0);
    s32 itemId = scrGetIntPara(1);

    scrSetIntReturnValue(fclPublicShopCheckSetItem(choice, itemId) & 1);
    return 1;
}

#else
s64 fclScript_CHECK_PUBLIC_SHOP_SET_ITEM(void)
{
    s32 choice = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);
    scrSetIntReturnValue(fclPublicShopCheckSetItem(choice, index));
    return 1;
}

#endif

#ifdef NON_MATCHING
// 6/10 words differ
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_NUM(void)
{
    s32 index = scrGetIntPara(0);

    scrSetIntReturnValue(fclShopBaseGetPackState(index));
    return 1;
}

#else
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_NUM(void)
{
    scrSetIntReturnValue(fclShopBaseGetPackState(scrGetIntPara(0)));
    return 1;
}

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
s64 fclScript_GET_PUBLIC_SHOP_SET_ITEM_PACK_ITEM_ID(void)
{
    s32 a1 = scrGetIntPara(0);
    s32 a2 = scrGetIntPara(1);
    scrSetIntReturnValue(fclShopBaseGetPackItemId(a1, a2));
    return 1;
}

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

#ifdef NON_MATCHING
// 2/27 words differ
s64 fclScript_CALL_MEMENTOS_SHOP(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclMementosShopStart(nullptr);
        return 0;
    }
    if (timer < 6)
    {
        return 0;
    }
    s32 result = fclMementosShopIsActive();
    if (result < 0)
    {
        return 0;
    }
    fclMementosShopRequestEnd();
    scrSetIntReturnValue(result);
    return 1;
}

#else
INCLUDE_ASM(fclScript_CALL_MEMENTOS_SHOP);
#endif

#ifdef NON_MATCHING
// 16/30 words differ
s64 fclScript_CALL_VINTAGE_SHOP(void)
{
    s32 ret = 0;
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclVintageShopStart();
    }
    else if (timer >= 6)
    {
        if (fclVintageShopGetResult() == 0)
        {
            scrSetIntReturnValue(0);
            ret = 1;
        }
        else if (fclVintageShopGetResult() == 1)
        {
            scrSetIntReturnValue(1);
            ret = 1;
        }
    }
    return ret;
}

#else
INCLUDE_ASM(fclScript_CALL_VINTAGE_SHOP);
#endif

s64 fclScript_GET_VINTAGE_SHOP_SELL_NUM(void)
{
    s64 sellNum = fclVintageShopGetSellNum();

    scrSetIntReturnValue(sellNum);
    return 1;
}

s32 fclScript_CALL_PERSONA_SKILL_CARD_SHOP(void)
{
    s32 timer = scrGetScriptTimer();

    if (timer == 0)
    {
        fclPersonaSkillCardShopTaskStart(NULL);
    }
    else if (timer >= 6 && fclPersonaSkillCardShopCheckRunning() == 0)
    {
        return 1;
    }
    return 0;
}


#ifdef NON_MATCHING
// 9/32 words differ
s64 fclScript_CHECK_HAVE_INCENSE(void)
{
    u16 count = datItemCallTypeFunc(3);
    s32 found = 0;

    if (count != 0)
    {
        u32 i = 0;
        do
        {
            s32 id = datItemMakeID(3, i);
            if ((datItemGetKindData(id) & 0x400) != 0 && datGetItemTableValue(id) != 0)
            {
                found = 1;
                break;
            }
            i++;
        } while (count > static_cast<u16>(i));
    }
    scrSetIntReturnValue(found);
    return 1;
}

#else
INCLUDE_ASM(fclScript_CHECK_HAVE_INCENSE);
#endif

#ifdef NON_MATCHING
// 1/21 words differ
s64 fclScript_FCL_SET_CUSTOM_TYPE(void)
{
    s16 itemId = scrGetIntPara(0);
    char type = scrGetIntPara(1);
    u32 flags = datItemCallFunc(itemId);

    if ((flags & 0x7FC00) != 0)
    {
        datSetCustomType(itemId, type, false);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/21 words differ
s64 fclScript_FCL_SET_CUSTOM_TYPE(void)
{
    s16 itemId = scrGetIntPara(0);
    char type = scrGetIntPara(1);

    u32 flags = static_cast<u32>(datItemCallFunc(itemId));
    if ((flags & 0x7FC00) != 0)
    {
        datSetCustomType(itemId, type, false);
    }
    return 1;
}

#else
INCLUDE_ASM(fclScript_FCL_SET_CUSTOM_TYPE);
#endif

#endif

s32 fclScript_CALL_QUEST_DAYTIME()
{
    return 1;
}

INCLUDE_ASM(_ZN12fclMenuPanelD1Ev);
INCLUDE_ASM(_ZN12fclMenuPanel7ReleaseEv);
