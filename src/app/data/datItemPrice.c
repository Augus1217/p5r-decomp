#include "include_asm.h"
#include "app/data/datItemPrice.h"
#include "app/data/datTable.h"

INCLUDE_ASM(datItemGetWeaponBuyPrice);
INCLUDE_ASM(datItemGetArmorBuyPrice);
INCLUDE_ASM(datItemGetAccessoryBuyPrice);
INCLUDE_ASM(datItemGetConsumableBuyPrice);
INCLUDE_ASM(datItemGetMaterialBuyPrice);
INCLUDE_ASM(datItemGetSkillcardBuyPrice);
INCLUDE_ASM(datItemGetCostumeBuyPrice);
INCLUDE_ASM(datItemGetGunBuyPrice);
INCLUDE_ASM(datSaleFuncCall);
INCLUDE_ASM(datItemGetWeaponSalePrice);
INCLUDE_ASM(datItemGetArmorSalePrice);
INCLUDE_ASM(datItemGetAccessorySalePrice);
INCLUDE_ASM(datItemGetConsumableSalePrice);
INCLUDE_ASM(datItemGetMaterialSalePrice);
INCLUDE_ASM(datItemGetSkillcardSalePrice);
INCLUDE_ASM(datItemGetCostumeSalePrice);
INCLUDE_ASM(datItemGetGunSalePrice);
INCLUDE_ASM(datBuyFuncCall);
s64 datItemGetWeaponMonth(s64 a1)
{
    return datItemGetWeaponTable(a1)->month;
}

s64 datItemArmorGetMonth(s64 a1)
{
    return datItemGetArmorTable(a1)->month;
}

s64 datItemAccessoryGetMonth(s64 a1)
{
    return datItemGetAccessoryTable(a1)->month;
}

s64 datItemConsumableGetMonth(s64 a1)
{
    return datItemGetConsumableTable(a1)->month;
}

s64 datItemMaterialGetMonth(s64 a1)
{
    return datItemGetMaterialTable(a1)->month;
}

s64 datItemCostumeGetMonth(s64 a1)
{
    return datItemGetCostumeTable(a1)->month;
}

INCLUDE_ASM(datItemGunGetMonth);
INCLUDE_ASM(datItemDispatchFunc);
INCLUDE_ASM(datItemWeaponGetDay);
INCLUDE_ASM(datItemArmorGetDay);
INCLUDE_ASM(datItemAccessoryGetDay);
INCLUDE_ASM(datItemConsumableGetDay);
INCLUDE_ASM(datItemMaterialGetDay);
INCLUDE_ASM(datItemCostumeGetDay);
INCLUDE_ASM(datItemGunGetDay);
INCLUDE_ASM(datItemDispatchPair);
INCLUDE_ASM(datItemGetAccessoryMaterial);
INCLUDE_ASM(datItemGetConsumableMaterial);
INCLUDE_ASM(datItemMaterialGetSlot);
INCLUDE_ASM(datItemDispatchData);
u16 datItemGetWeaponExtraValue(void *a1)
{
    return datItemGetWeaponTable((u16)(s64)a1)->attrFlags;
}

u16 datItemGetArmorExtraValue(void *a1)
{
    return datItemGetArmorTable((u16)(s64)a1)->shopFlags;
}

INCLUDE_ASM(datItemDispatchValue);
INCLUDE_ASM(datItemCheckWeaponFlagBit4);
INCLUDE_ASM(datItemGunHasAttackFlag);
#ifdef NON_MATCHING
// 3/27 words differ
s32 datItemConsumableIsPlaceUsable(u32 a1)
{
    if ((a1 & 0xF000) != 0x3000)
    {
        return 0;
    }
    u16 id = a1 & 0xFFF;
    if (!(datItemGetConsumableTable(id)->area & 1))
    {
        return 0;
    }
    s32 skillID = datItemGetConsumableTable(id)->skillID;
    if ((u32)(skillID - 1) > 0x31E)
    {
        return 0;
    }
    return (datNormalSkillGetTable(skillID)->placeUsage >> 1) & 1;
}

#else
INCLUDE_ASM(datItemConsumableIsPlaceUsable);
#endif

INCLUDE_ASM(datItemCheckAvailableInField);
#ifdef NON_MATCHING
// 3/13 words differ
s32 datItemCheckConsumableArea(u32 a1)
{
    if ((a1 & 0xF000) != 0x3000)
    {
        return 0;
    }
    return (datItemGetConsumableTable(a1 & 0xFFF)->area >> 2) & 1;
}

#else
INCLUDE_ASM(datItemCheckConsumableArea);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelRangedItemUpgradable(s64 a1, s64 a2)
{
    return datItemGetGunTable(a1 & 0xFFF)->longBarrelEnhancementRangedItemUpgradable2;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelRangedItemUpgradable);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunBarrelRangedItemUpgradable(s64 a1, s64 a2)
{
    return datItemGetGunTable(a1 & 0xFFF)->gunBarrelEnhancementRangedItemUpgradable1;
}

#else
INCLUDE_ASM(datItemGetGunBarrelRangedItemUpgradable);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelEnhancementAccuracy(s64 a1, s64 a2)
{
    return datItemGetGunTable(a1 & 0xFFF)->longBarrelEnhancementAccuracy1;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelEnhancementAccuracy);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelEnhancementRounds(s64 a1, s64 a2)
{
    return datItemGetGunTable(a1 & 0xFFF)->longBarrelEnhancementRounds1;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelEnhancementRounds);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunBarrelRangedUpgradable(s64 a1, s64 a2)
{
    return datItemGetGunTable(a1 & 0xFFF)->gunBarrelEnhancementRangedUpgradable1;
}

#else
INCLUDE_ASM(datItemGetGunBarrelRangedUpgradable);
#endif

#ifdef NON_MATCHING
// 4/13 words differ
s32 datHasCustomType(u32 a1)
{
    if ((a1 & 0xF000) != 0x8000)
    {
        return 0;
    }
    return datGetCustomType(a1 & 0xFFF) != 0;
}

#else
INCLUDE_ASM(datHasCustomType);
#endif

INCLUDE_ASM(datRandNext);
