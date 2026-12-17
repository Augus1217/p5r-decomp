#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x8.
class datItemExtraValueRef_tag
{
public:
    virtual ~datItemExtraValueRef_tag();
};
SIZE_ASSERT(datItemExtraValueRef, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class datItemWeaponFlagRef_tag
{
public:
    virtual ~datItemWeaponFlagRef_tag();
};
SIZE_ASSERT(datItemWeaponFlagRef, 8);
#endif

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
#ifdef __cplusplus
s64 datItemGetWeaponExtraValue(datItemExtraValueRef *a1);
#else
s64 datItemGetWeaponExtraValue(void *a1);
#endif
#ifdef __cplusplus
s64 datItemGetArmorExtraValue(datItemExtraValueRef *a1);
#else
s64 datItemGetArmorExtraValue(void *a1);
#endif
s64 datItemDispatchValue(s64 a1);
#ifdef __cplusplus
s64 datItemCheckWeaponFlagBit4(datItemWeaponFlagRef *a1);
#else
s64 datItemCheckWeaponFlagBit4(void *a1);
#endif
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
