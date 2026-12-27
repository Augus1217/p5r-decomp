#include "include_asm.h"
#include "app/data/datItemPrice.h"
#include "app/data/datTable.h"
#include "app/data/datItem.h"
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
s64 datItemGetWeaponMonth(s64 itemId)
{
    return datItemGetWeaponTable(itemId)->month;
}

s64 datItemArmorGetMonth(s64 itemId)
{
    return datItemGetArmorTable(itemId)->month;
}

s64 datItemAccessoryGetMonth(s64 itemId)
{
    return datItemGetAccessoryTable(itemId)->month;
}

s64 datItemConsumableGetMonth(s64 itemId)
{
    return datItemGetConsumableTable(itemId)->month;
}

s64 datItemMaterialGetMonth(s64 itemId)
{
    return datItemGetMaterialTable(itemId)->month;
}

s64 datItemCostumeGetMonth(s64 itemId)
{
    return datItemGetCostumeTable(itemId)->month;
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
u16 datItemGetWeaponExtraValue(void *pItemRef)
{
    return datItemGetWeaponTable((u16)(s64)pItemRef)->attrFlags;
}

u16 datItemGetArmorExtraValue(void *pItemRef)
{
    return datItemGetArmorTable((u16)(s64)pItemRef)->shopFlags;
}

INCLUDE_ASM(datItemDispatchValue);
INCLUDE_ASM(datItemCheckWeaponFlagBit4);
INCLUDE_ASM(datItemGunHasAttackFlag);
#ifdef NON_MATCHING
// 3/27 words differ
s32 datItemConsumableIsPlaceUsable(u32 itemId)
{
    if ((itemId & 0xF000) != 0x3000)
    {
        return 0;
    }
    u16 id = itemId & 0xFFF;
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

#ifdef NON_MATCHING
// 47/52 words differ
u16 datItemCheckAvailableInField(u16 id)
{
    s64 kind = id >> 12;
    u32 index;
    u16 skill;

    if ((s32)kind == 3) {
        index = id & 0xFFF;
        if ((datItemKindTable[kind](index) & 2) != 0) {
            skill = datItemBattleTable[kind](index);
            if ((u16)(skill - 1) <= 0x31E) {
                return -(datNormalSkillGetTable(skill)->placeUsage & 1) & skill;
            }
        }
        return 0;
    }
    if ((s32)kind != 6) {
        return 0;
    }
    skill = datItemBattleTable[kind](id & 0xFFF);
    if (skill == 0) {
        return 0;
    }
    if (skill > 0x41F) {
        skill = 0;
    }
    return skill;
}
#else
INCLUDE_ASM(datItemCheckAvailableInField);
#endif

#ifdef NON_MATCHING
// 3/13 words differ
s32 datItemCheckConsumableArea(u32 id)
{
    if ((id & 0xF000) != 0x3000)
    {
        return 0;
    }
    return (datItemGetConsumableTable(id & 0xFFF)->area >> 2) & 1;
}

#else
INCLUDE_ASM(datItemCheckConsumableArea);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelRangedItemUpgradable(s64 itemId, s64 a2)
{
    return datItemGetGunTable(itemId & 0xFFF)->longBarrelEnhancementRangedItemUpgradable2;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelRangedItemUpgradable);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunBarrelRangedItemUpgradable(s64 itemId, s64 a2)
{
    return datItemGetGunTable(itemId & 0xFFF)->gunBarrelEnhancementRangedItemUpgradable1;
}

#else
INCLUDE_ASM(datItemGetGunBarrelRangedItemUpgradable);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelEnhancementAccuracy(s64 itemId, s64 a2)
{
    return datItemGetGunTable(itemId & 0xFFF)->longBarrelEnhancementAccuracy1;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelEnhancementAccuracy);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunLongBarrelEnhancementRounds(s64 itemId, s64 a2)
{
    return datItemGetGunTable(itemId & 0xFFF)->longBarrelEnhancementRounds1;
}

#else
INCLUDE_ASM(datItemGetGunLongBarrelEnhancementRounds);
#endif

#ifdef NON_MATCHING
// 7/7 words differ
s32 datItemGetGunBarrelRangedUpgradable(s64 itemId, s64 a2)
{
    return datItemGetGunTable(itemId & 0xFFF)->gunBarrelEnhancementRangedUpgradable1;
}

#else
INCLUDE_ASM(datItemGetGunBarrelRangedUpgradable);
#endif

#ifdef NON_MATCHING
// 4/13 words differ
s32 datHasCustomType(u32 id)
{
    if ((id & 0xF000) != 0x8000)
    {
        return 0;
    }
    return datGetCustomType(id & 0xFFF) != 0;
}

#else
INCLUDE_ASM(datHasCustomType);
#endif

INCLUDE_ASM(datRandNext);
