#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A78.
typedef struct datItemBag_tag
{
    u8 weapon[1024]; ///< 0x0
    u8 armor[1024]; ///< 0x400
    u8 accessory[512]; ///< 0x800
    u8 consumable[1024]; ///< 0xA00
    u8 event[256]; ///< 0xE00
    u8 material[1024]; ///< 0xF00
    u8 skillcard[1024]; ///< 0x1300
    u8 costume[512]; ///< 0x1700
    u8 gun[256]; ///< 0x1900
    u32 itemSlots[30]; ///< 0x1A00
} datItemBag;
SIZE_ASSERT(datItemBag, 6776);
OFFSET_ASSERT(datItemBag, weapon, 0);
OFFSET_ASSERT(datItemBag, armor, 1024);
OFFSET_ASSERT(datItemBag, accessory, 2048);
OFFSET_ASSERT(datItemBag, consumable, 2560);
OFFSET_ASSERT(datItemBag, event, 3584);
OFFSET_ASSERT(datItemBag, material, 3840);
OFFSET_ASSERT(datItemBag, skillcard, 4864);
OFFSET_ASSERT(datItemBag, costume, 5888);
OFFSET_ASSERT(datItemBag, gun, 6400);
OFFSET_ASSERT(datItemBag, itemSlots, 6656);

#ifdef __cplusplus
/// Size 0x8.
class datItemParamRef_tag
{
public:
    virtual ~datItemParamRef_tag();
};
SIZE_ASSERT(datItemParamRef, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class datItemWeaponRefA_tag
{
public:
    virtual ~datItemWeaponRefA_tag();
};
SIZE_ASSERT(datItemWeaponRefA, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
u8 datItemGetMaterialBagNumber(u16 id);
u8 datItemGetSkillcardBagNumber(u16 id);
u8 datItemGetCostumeBagNumber(u16 id);
u8 datItemGetGunBagNumber(u16 id);
void datSetItemTableValue(u16 id, u8 num, bool bSync);
datItemBag *datItemSetWeaponBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetArmorBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetAccessoryBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetConsumableBagNumber(u16 id, u8 num, u8 max);
s64 datItemSetEventBagNumber(s64 a1, s64 a2, s64 a3);
datItemBag *datItemSetMaterialBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetSkillcardBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetCostumeBagNumber(u16 id, u8 num, u8 max);
datItemBag *datItemSetGunBagNumber(u16 id, u8 num, u8 max);
u8 datItemGetInvalidID(void);
void datItemBagMoveToFront(u16 id);
u8 datItemGetFlag(u16 id);
void datItemGetIDList(u16 *ids, u16 *count);
void datItemClearFlag(u16 id);
datItemBag *datItemRemoveID(u16 id);
s32 datItemMakeID(s32 type, s32 index);
s32 datItemCallTypeFunc(u16 type);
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
s32 datEquipFuncCall(u16 id);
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
u16 datItemGetConsumableArea(u16 itemId);
u16 datItemGetBattleData(u16 id);
u16 datItemGetConsumableSkill(u16 itemId);
u16 datItemSkillcardGetSkillID(u16 itemId);
s8 datSkillAttrDispatch(u16 itemID);
#ifdef __cplusplus
s64 datItemGetWeaponFirstReserve(datItemWeaponRefA *a1);
#else
s64 datItemGetWeaponFirstReserve(void *a1);
#endif
s64 datItemGunGetAttr(s64 a1);
s64 datWeaponBuyCostDispatch(s64 a1);
u16 datItemGunGetAccuracy(u16 itemId);
s32 datItemGetAttack(u16 itemId);
u16 datItemWeaponGetPower(u16 itemId);
s64 datGetGunAccuracy(s64 a1);
s64 datWeaponBuyStockDispatch(s64 a1);
u16 datItemGunGetAccuracyExt(u16 itemId);
s32 datItemGetDefense(u16 itemId);
u16 datItemWeaponGetHit(u16 itemId);
s64 datGetGunAccuracyExt(s64 a1);
s64 datWeaponBuyUseDispatch(s64 a1);
u16 datItemGunGetBullet(u16 itemId);
s32 datItemGetBulletMax(u16 itemId);
s64 datGetGunBullet(s64 a1);
s32 datItemCallParamFuncA(u16 itemId);
u16 datItemArmorGetResistExt(u16 itemId);
s32 datItemCallParamFuncB(u16 itemId);
u16 datItemArmorGetEvade(u16 itemId);
s8 datEquipItemGetBonus(u32 itemID, u32 paramID);
#ifdef __cplusplus
s64 datItemGetWeaponParam(datItemParamRef *a1, s64 a2);
#else
s64 datItemGetWeaponParam(void *a1, s64 a2);
#endif
#ifdef __cplusplus
s64 datItemGetArmorParam(datItemParamRef *a1, s64 a2);
#else
s64 datItemGetArmorParam(void *a1, s64 a2);
#endif
#ifdef __cplusplus
s64 datItemGetAccessoryParam(datItemParamRef *a1, s64 a2);
#else
s64 datItemGetAccessoryParam(void *a1, s64 a2);
#endif
s64 datItemGunGetParam(s64 a1, s64 a2);
s32 datItemGunGetSkill(s64 a1, s64 a2);
extern s64(*datItemGetFuncTable[9])(u16) HIDDEN;
extern datItemBag *(*datItemSetFuncTable[9])(u16, u8, u8) HIDDEN;
extern s32(*datItemTypeFuncTable[9])(void) HIDDEN;
extern s64(*datItemIdFuncTable[9])(u16) HIDDEN;
extern s64(*datItemFuncTable[9])(u16) HIDDEN;
extern s64(*datEquipFuncTable[9])(u16) HIDDEN;
extern u8(*datItemQueryTable[9])(u16) HIDDEN;
extern s64(*datItemKindTable[3])(u64) HIDDEN;
extern u16(*datItemBattleTable[3])(u16) HIDDEN;
extern s64(*datSkillAttrFuncTable[9])(u16) HIDDEN;
extern s64(*datWeaponBuyCostFuncTable[9])(u16) HIDDEN;
extern void(*datItemGetAttackTable[9])(void) HIDDEN;
extern s64(*datWeaponBuyStockFuncTable[9])(u16) HIDDEN;
extern void(*datItemGetDefenseTable[9])(void) HIDDEN;
extern s64(*datWeaponBuyUseFuncTable[9])(u16) HIDDEN;
extern s64(*datItemGetBulletMaxTable[9])(s16) HIDDEN;
extern s64(*datItemParamFuncTableA[9])(u16) HIDDEN;
extern s64(*datItemParamFuncTableB[7])(u16) HIDDEN;
extern s64(*datEquipBonusFuncTable[9])(u16, u16) HIDDEN;
#ifdef __cplusplus
}
#endif
