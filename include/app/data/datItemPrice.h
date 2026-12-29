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
u8 datBuyFuncCall(u16 itemId);
s64 datItemGetWeaponMonth(s64 itemId);
s64 datItemArmorGetMonth(s64 itemId);
s64 datItemAccessoryGetMonth(s64 itemId);
s64 datItemConsumableGetMonth(s64 itemId);
s64 datItemMaterialGetMonth(s64 itemId);
s64 datItemCostumeGetMonth(s64 itemId);
s64 datItemGunGetMonth(s64 a1);
u8 datItemDispatchFunc(u16 itemId);
s64 datItemWeaponGetDay(s64 a1);
s64 datItemArmorGetDay(s64 a1);
s64 datItemAccessoryGetDay(s64 a1);
s64 datItemConsumableGetDay(s64 a1);
s64 datItemMaterialGetDay(s64 a1);
s64 datItemCostumeGetDay(s64 a1);
s64 datItemGunGetDay(s64 a1);
s64 datItemDispatchPair(s64 a1);
s64 datItemGetAccessoryMaterial(s64 a1, s64 a2);
s64 datItemGetConsumableMaterial(s64 a1, s64 a2);
s64 datItemMaterialGetSlot(s64 a1, s64 a2);
s32 datItemDispatchData(s64 a1);
#ifdef __cplusplus
u16 datItemGetWeaponExtraValue(datItemExtraValueRef *pItemRef);
#else
u16 datItemGetWeaponExtraValue(void *pItemRef);
#endif
#ifdef __cplusplus
u16 datItemGetArmorExtraValue(datItemExtraValueRef *pItemRef);
#else
u16 datItemGetArmorExtraValue(void *pItemRef);
#endif
s32 datItemDispatchValue(s64 a1);
#ifdef __cplusplus
s64 datItemCheckWeaponFlagBit4(datItemWeaponFlagRef *a1);
#else
s64 datItemCheckWeaponFlagBit4(void *a1);
#endif
s64 datItemGunHasAttackFlag(s64 a1);
s32 datItemConsumableIsPlaceUsable(u32 id);
u16 datItemCheckAvailableInField(u16 id);
s32 datItemCheckConsumableArea(u32 id);
s32 datItemGetGunLongBarrelRangedItemUpgradable(s64 itemId, s64 a1);
s32 datItemGetGunBarrelRangedItemUpgradable(s64 itemId, s64 a1);
s32 datItemGetGunLongBarrelEnhancementAccuracy(s64 itemId, s64 a1);
s32 datItemGetGunLongBarrelEnhancementRounds(s64 itemId, s64 a1);
s32 datItemGetGunBarrelRangedUpgradable(s64 itemId, s64 a1);
s32 datHasCustomType(u32 id);
s64 datRandNext(void);
extern s64(*datSaleFuncTable[9])(u16) HIDDEN;
extern s64(*datBuyFuncTable[9])(u16) HIDDEN;
extern s64(*datItemGetDayTable[9])(u16) HIDDEN;
extern s64 datItemPairFuncTable[2] HIDDEN;
extern s64(*datItemDataTable[7])(u16) HIDDEN;
extern s64(*datItemValueTable[9])(u16) HIDDEN;
extern u32 datRandState[625] HIDDEN;
#ifdef __cplusplus
}
#endif
