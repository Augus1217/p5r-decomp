#pragma once

#include "types.h"
#include "forward.h"

struct datItemBag_tag
{
    u8 weapon[1024];
    u8 armor[1024];
    u8 accessory[512];
    u8 consumable[1024];
    u8 event[256];
    u8 material[1024];
    u8 skillcard[1024];
    u8 costume[512];
    u8 gun[256];
    u32 itemSlots[30];
};
SIZE_ASSERT(datItemBag_tag, 6776);
OFFSET_ASSERT(datItemBag_tag, weapon, 0);
OFFSET_ASSERT(datItemBag_tag, armor, 1024);
OFFSET_ASSERT(datItemBag_tag, accessory, 2048);
OFFSET_ASSERT(datItemBag_tag, consumable, 2560);
OFFSET_ASSERT(datItemBag_tag, event, 3584);
OFFSET_ASSERT(datItemBag_tag, material, 3840);
OFFSET_ASSERT(datItemBag_tag, skillcard, 4864);
OFFSET_ASSERT(datItemBag_tag, costume, 5888);
OFFSET_ASSERT(datItemBag_tag, gun, 6400);
OFFSET_ASSERT(datItemBag_tag, itemSlots, 6656);

struct datItemParamFuncs_tag
{
    s64(*vf0)(datItemParamRef_tag *, s64);
    s64(*vf1)(datItemParamRef_tag *, s64);
    s64(*vf2)(datItemParamRef_tag *, s64);
};
SIZE_ASSERT(datItemParamFuncs_tag, 24);
OFFSET_ASSERT(datItemParamFuncs_tag, vf0, 0);
OFFSET_ASSERT(datItemParamFuncs_tag, vf1, 8);
OFFSET_ASSERT(datItemParamFuncs_tag, vf2, 16);

struct datItemParamRef_tag
{
    datItemParamFuncs_tag *__vftable;
};
SIZE_ASSERT(datItemParamRef_tag, 8);
OFFSET_ASSERT(datItemParamRef_tag, __vftable, 0);

struct datItemWeaponRefA_tag
{
    datItemWeaponRefFuncs_tag *__vftable;
};
SIZE_ASSERT(datItemWeaponRefA_tag, 8);
OFFSET_ASSERT(datItemWeaponRefA_tag, __vftable, 0);

struct datItemWeaponRefFuncs_tag
{
    s64(*vf0)(datItemWeaponRefA_tag *);
};
SIZE_ASSERT(datItemWeaponRefFuncs_tag, 8);
OFFSET_ASSERT(datItemWeaponRefFuncs_tag, vf0, 0);

#ifdef __cplusplus
extern "C" {
#endif
u8 datItemGetMaterialBagNumber(u16 id);
u8 datItemGetSkillcardBagNumber(u16 id);
u8 datItemGetCostumeBagNumber(u16 id);
u8 datItemGetGunBagNumber(u16 id);
s64 datSetItemTableValue(s64 a1, s64 a1_, s64 a3);
datItemBag_tag *datItemSetWeaponBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetArmorBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetAccessoryBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetConsumableBagNumber(u16 id, u8 num, u8 max);
s64 datItemSetEventBagNumber(s64 a1, s64 a1_, s64 a3);
datItemBag_tag *datItemSetMaterialBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetSkillcardBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetCostumeBagNumber(u16 id, u8 num, u8 max);
datItemBag_tag *datItemSetGunBagNumber(u16 id, u8 num, u8 max);
u8 datItemGetInvalidID(void);
void datItemBagMoveToFront(s64 a1);
u8 datItemGetFlag(u16 id);
void datItemGetIDList(u16 *ids, u16 *count);
void datItemClearFlag(u16 id);
datItemBag_tag *datItemRemoveID(u16 id);
s64 datItemMakeID(s64 a1, s64 a1_);
s64 datItemCallTypeFunc(u16 type);
u16 datItemGetCategoryFromID(u16 id);
u16 datItemGetIndexFromID(u16 id);
s64 datItemCallFunc(u16 id);
s64 datItemGetWeaponType(s64 a1);
s64 datItemGetArmorType(s64 a1);
s64 datItemGetAccessoryType(s64 a1);
s64 datItemGetConsumableType(s64 a1);
s64 datItemGetEventType(s64 a1);
s64 datItemGetMaterialType(s64 a1);
s64 datItemGetSkillcardType(s64 a1);
s64 datItemGetCostumeType(s64 a1);
s64 datItemGetGunType(s64 a1);
s64 datItemCallFunc_0(u16 funcId);
s64 datItemGetWeaponSort(s64 a1);
s64 datItemGetArmorSort(s64 a1);
s64 datItemGetAccessorySort(s64 a1);
s64 datItemGetConsumableSort(s64 a1);
s64 datItemGetEventSort(s64 a1);
s64 datItemGetMaterialSort(s64 a1);
s64 datItemGetSkillcardSort(s64 a1);
s64 datItemGetCostumeSort(s64 a1);
s64 datItemGetGunSort(s64 a1);
s64 datItemCallFuncAlt(u16 funcId);
s64 datEquipFuncCall(u16 id);
s64 datItemGetWeaponId(s64 a1);
s64 datItemGetArmorEquip(s64 a1);
s64 datItemGetAccessoryEquip(s64 a1);
s64 datItemGetCostumeEquip(s64 a1);
s64 datItemGetGunEquip(s64 a1);
u8 datItemQueryByte(u16 id);
s64 datItemGetWeaponFlag(s64 a1);
s64 datItemGetArmorResist(s64 a1);
s64 datItemGetAccessoryFlag(s64 a1);
s64 datItemGetConsumableFlag(s64 a1);
s64 datItemGetEventFlag(s64 a1);
s64 datItemGetMaterialFlag(s64 a1);
s64 datItemGetSkillcardFlag(s64 a1);
s64 datItemGetCostumeFlag(s64 a1);
s64 datItemGetGunAttack(s64 a1);
u16 datItemGetEquipmentType(u16 id);
s64 datItemGetKindData(u16 id);
s64 datItemGetConsumableArea(s64 a1);
s64 datItemGetBattleData(u16 id);
s64 datItemGetConsumableSkill(s64 a1);
s64 datItemSkillcardGetSkillID(s64 a1);
s64 datSkillAttrDispatch(s64 a1);
s64 datItemGetWeaponFirstReserve(datItemWeaponRefA_tag *a1);
s64 datItemGunGetAttr(s64 a1);
s64 datWeaponBuyCostDispatch(s64 a1);
s64 datItemGunGetAccuracy(s64 a1);
s64 datItemGetAttack(s64 a1);
s64 datItemWeaponGetPower(s64 a1);
s64 datGetGunAccuracy(s64 a1);
s64 datWeaponBuyStockDispatch(s64 a1);
s64 datItemGunGetAccuracyExt(s64 a1);
s64 datItemGetDefense(s64 a1);
s64 datItemWeaponGetHit(s64 a1);
s64 datGetGunAccuracyExt(s64 a1);
s64 datWeaponBuyUseDispatch(s64 a1);
s64 datItemGunGetBullet(s64 a1);
s64 datItemGetBulletMax(s64 a1);
s64 datGetGunBullet(s64 a1);
s64 datItemCallParamFuncA(s64 a1);
s64 datItemArmorGetResistExt(s64 a1);
s64 datItemCallParamFuncB(s64 a1);
s64 datItemArmorGetEvade(s64 a1);
s64 datEquipItemGetBonus(s64 a1);
s64 datItemGetWeaponParam(datItemParamRef_tag *a1, s64 a1_);
s64 datItemGetArmorParam(datItemParamRef_tag *a1, s64 a1_);
s64 datItemGetAccessoryParam(datItemParamRef_tag *a1, s64 a1_);
s64 datItemGunGetParam(s64 a1, s64 a1_);
s64 datItemGunGetSkill(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
