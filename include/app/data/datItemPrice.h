#pragma once

#include "types.h"
#include "forward.h"

struct datItemExtraValueFuncs_tag
{
    s64(*vf0)(datItemExtraValueRef_tag *);
    s64(*vf1)(datItemExtraValueRef_tag *);
};
SIZE_ASSERT(datItemExtraValueFuncs_tag, 16);
OFFSET_ASSERT(datItemExtraValueFuncs_tag, vf0, 0);
OFFSET_ASSERT(datItemExtraValueFuncs_tag, vf1, 8);

struct datItemExtraValueRef_tag
{
    datItemExtraValueFuncs_tag *__vftable;
};
SIZE_ASSERT(datItemExtraValueRef_tag, 8);
OFFSET_ASSERT(datItemExtraValueRef_tag, __vftable, 0);

struct datItemWeaponFlagFuncs_tag
{
    s64(*vf0)(datItemWeaponFlagRef_tag *);
};
SIZE_ASSERT(datItemWeaponFlagFuncs_tag, 8);
OFFSET_ASSERT(datItemWeaponFlagFuncs_tag, vf0, 0);

struct datItemWeaponFlagRef_tag
{
    datItemWeaponFlagFuncs_tag *__vftable;
};
SIZE_ASSERT(datItemWeaponFlagRef_tag, 8);
OFFSET_ASSERT(datItemWeaponFlagRef_tag, __vftable, 0);

#ifdef __cplusplus
extern "C" {
#endif
s64 datItemGetWeaponBuyPrice(s64 a1);
s64 datItemGetArmorBuyPrice(s64 a1);
s64 datItemGetAccessoryBuyPrice(s64 a1);
s64 datItemGetConsumableBuyPrice(s64 a1);
s64 datItemGetMaterialBuyPrice(s64 a1);
s64 datItemGetSkillcardBuyPrice(s64 a1);
s64 datItemGetCostumeBuyPrice(s64 a1);
s64 datItemGetGunBuyPrice(s64 a1);
s64 datSaleFuncCall(u16 a1);
s64 datItemGetWeaponSalePrice(s64 a1);
s64 datItemGetArmorSalePrice(s64 a1);
s64 datItemGetAccessorySalePrice(s64 a1);
s64 datItemGetConsumableSalePrice(s64 a1);
s64 datItemGetMaterialSalePrice(s64 a1);
s64 datItemGetSkillcardSalePrice(s64 a1);
s64 datItemGetCostumeSalePrice(s64 a1);
s64 datItemGetGunSalePrice(s64 a1);
s64 datBuyFuncCall(u16 a1);
s64 datItemGetWeaponMonth(s64 a1);
s64 datItemArmorGetMonth(s64 a1);
s64 datItemAccessoryGetMonth(s64 a1);
s64 datItemConsumableGetMonth(s64 a1);
s64 datItemMaterialGetMonth(s64 a1);
s64 datItemCostumeGetMonth(s64 a1);
s64 datItemGunGetMonth(s64 a1);
s64 datItemDispatchFunc(s64 a1);
s64 datItemWeaponGetDay(s64 a1);
s64 datItemArmorGetDay(s64 a1);
s64 datItemAccessoryGetDay(s64 a1);
s64 datItemConsumableGetDay(s64 a1);
s64 datItemMaterialGetDay(s64 a1);
s64 datItemCostumeGetDay(s64 a1);
s64 datItemGunGetDay(s64 a1);
s64 datItemDispatchPair(s64 a1);
s64 datItemGetAccessoryMaterial(s64 a1, s64 a1_);
s64 datItemGetConsumableMaterial(s64 a1, s64 a1_);
s64 datItemMaterialGetSlot(s64 a1, s64 a1_);
s64 datItemDispatchData(s64 a1);
s64 datItemGetWeaponExtraValue(datItemExtraValueRef_tag *a1);
s64 datItemGetArmorExtraValue(datItemExtraValueRef_tag *a1);
s64 datItemDispatchValue(s64 a1);
s64 datItemCheckWeaponFlagBit4(datItemWeaponFlagRef_tag *a1);
s64 datItemGunHasAttackFlag(s64 a1);
s64 datItemConsumableIsPlaceUsable(s64 a1);
u16 datItemCheckAvailableInField(u16 id);
s64 datItemCheckConsumableArea(s64 a1);
s64 datItemGetGunLongBarrelRangedItemUpgradable(s64 a1, s64 a1_);
s64 datItemGetGunBarrelRangedItemUpgradable(s64 a1, s64 a1_);
s64 datItemGetGunLongBarrelEnhancementAccuracy(s64 a1, s64 a1_);
s64 datItemGetGunLongBarrelEnhancementRounds(s64 a1, s64 a1_);
s64 datItemGetGunBarrelRangedUpgradable(s64 a1, s64 a1_);
s64 datHasCustomType(s64 a1);
s64 datRandNext(void);
#ifdef __cplusplus
}
#endif
