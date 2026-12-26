#include "include_asm.h"
#include "app/facility/fclWeapon.h"
#include "app/data/datItem.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fclWeaponStartEx);
INCLUDE_ASM(fclWeaponAnimStart);
INCLUDE_ASM(fclWeaponCameraUpdate);
INCLUDE_ASM(fclWeaponCursor);
#ifdef NON_MATCHING
// 23/28 words differ
s64 fclWeaponCheckItemAvailable(void)
{
    s32 count = (s32)datItemCallTypeFunc(5);
    if (count < 1) {
        return 0;
    }
    s32 i = 0;
    do {
        if (datGetItemTableValue((u32)datItemMakeID(5, i))) {
            return 1;
        }
        i++;
    } while (count != i);
    return 0;
}
#else
INCLUDE_ASM(fclWeaponCheckItemAvailable);
#endif

INCLUDE_ASM(fclWeaponLoadStart);
INCLUDE_ASM(fclWeaponLoadSync);
INCLUDE_ASM(fclWeaponMain);
INCLUDE_ASM(fclWeaponDell);
INCLUDE_ASM(fclWeaponCheckEnd);
INCLUDE_ASM(fclWeaponTopTagStart);
INCLUDE_ASM(fclWeaponBaseMoneyStart);
INCLUDE_ASM(fclWeaponAnimSelect);
INCLUDE_ASM(fclWeaponEffectInit);
INCLUDE_ASM(fclWeaponLayoutInit);
INCLUDE_ASM(fclWeaponCursorInit);
INCLUDE_ASM(fclWeaponItemInit);
INCLUDE_ASM(fclWeaponItemUpdate);
INCLUDE_ASM(fclWeaponSparkInit);
INCLUDE_ASM(fclWeaponEquipInfoSet);
INCLUDE_ASM(fclWeaponListInit);
INCLUDE_ASM(fclWeaponNetAlwaysAnimeStart);
INCLUDE_ASM(fclWeaponCaptureMaskStart);
INCLUDE_ASM(fclWeaponAnimSetStart);
INCLUDE_ASM(fclWeaponTrailInit);
INCLUDE_ASM(fclWeaponNetRippleUpdate);
INCLUDE_ASM(fclWeaponNetRippleNode);
#ifdef NON_MATCHING
// 1/2 words differ
s64 fclWeaponCheckOddFlag(s64 a1, s64 flags)
{
    return (u32)flags & 1;
}
#else
INCLUDE_ASM(fclWeaponCheckOddFlag);
#endif

INCLUDE_ASM(fclWeaponNetRippleNeighbors);
INCLUDE_ASM(fclWeaponNetRippleDelayed);
INCLUDE_ASM(fclWeaponAnimWorkInit);
INCLUDE_ASM(fclWeaponAnimLayoutInit);
INCLUDE_ASM(fclWeaponNetRippleStep);
INCLUDE_ASM(fclWeaponTagMoveAcuteInit);
INCLUDE_ASM(fclWeaponTagMoveStart);
INCLUDE_ASM(fclWeaponRenderLowerModelCallback);
INCLUDE_ASM(fclWeaponMainUpdate);
INCLUDE_ASM(fclWeaponChainDrawMain);
INCLUDE_ASM(fclWeaponBackGradientDraw);
INCLUDE_ASM(fclWeaponNetMaskPartsDraw);
INCLUDE_ASM(fclWeaponBuyWindowDraw);
INCLUDE_ASM(fclWeaponMembDrawMain);
INCLUDE_ASM(fclWeaponEquipDrawMain);
INCLUDE_ASM(fclWeaponItemDrawMain);
INCLUDE_ASM(fclWeaponStatusDraw);
INCLUDE_ASM(fclWeaponBuyListDraw);
INCLUDE_ASM(fclWeaponSellDrawMain);
INCLUDE_ASM(fclTopTitleBaseSet);
INCLUDE_ASM(fclWeaponHelpTextDraw);
INCLUDE_ASM(fclOrnamentBaseDraw);
INCLUDE_ASM(fclWeaponNumDraw);
INCLUDE_ASM(fclWeaponNetDraw);
INCLUDE_ASM(fclWeaponDigitsDraw);
INCLUDE_ASM(fclWeaponStockCountDraw);
INCLUDE_ASM(fclWeaponTornNetDrawMain);
INCLUDE_ASM(fclWeaponBackCurtainDraw);
INCLUDE_ASM(fclWeaponButtonGuideDraw);
INCLUDE_ASM(fclWeaponRingDraw);
INCLUDE_ASM(fclWeaponBgFadeDraw);
INCLUDE_ASM(fclWeaponAnimSyncUpdate);
INCLUDE_ASM(fclWeaponEquipSellItemDraw);
INCLUDE_ASM(fclWeaponItemPriceEx);
INCLUDE_ASM(fclWeaponGetOwnedCount);
INCLUDE_ASM(fclWeaponPriceDraw);
INCLUDE_ASM(fclWeaponItemPlateDraw);
INCLUDE_ASM(fclWeaponListCursorDraw);
INCLUDE_ASM(fclWeaponListCursorGrayDraw);
INCLUDE_ASM(fclWeaponShuffleInit);
INCLUDE_ASM(fclWeaponNumDrawSell);
INCLUDE_ASM(fclWeaponDrawEquipDetail);
INCLUDE_ASM(fclWeaponTutorialUpdate);
INCLUDE_ASM(fclWeaponChainDraw);
INCLUDE_ASM(fclWeaponGetChainPosFromRatio);
INCLUDE_ASM(shdRandom);
INCLUDE_ASM(fclSplineCalcSegments);
INCLUDE_ASM(nxSwkbdOpen);
