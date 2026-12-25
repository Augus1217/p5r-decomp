#include "include_asm.h"
#include "app/data/datItem.h"
#include "app/data/datTable.h"
#include "app/data/datGlobal.h"

u8 datItemGetMaterialBagNumber(u16 id)
{
    return datGetItemBag()->material[id];
}

u8 datItemGetSkillcardBagNumber(u16 id)
{
    return datGetItemBag()->skillcard[id];
}

u8 datItemGetCostumeBagNumber(u16 id)
{
    return datGetItemBag()->costume[id];
}

u8 datItemGetGunBagNumber(u16 id)
{
    return datGetItemBag()->gun[id];
}

INCLUDE_ASM(datSetItemTableValue);
INCLUDE_ASM(datItemSetWeaponBagNumber);
datItemBag *datItemSetArmorBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->armor[id] = num < max ? num : max;
    return bag;
}

datItemBag *datItemSetAccessoryBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->accessory[id] = num < max ? num : max;
    return bag;
}

datItemBag *datItemSetConsumableBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->consumable[id] = num < max ? num : max;
    return bag;
}

INCLUDE_ASM(datItemSetEventBagNumber);
datItemBag *datItemSetMaterialBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->material[id] = num < max ? num : max;
    return bag;
}

datItemBag *datItemSetSkillcardBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->skillcard[id] = num < max ? num : max;
    return bag;
}

datItemBag *datItemSetCostumeBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->costume[id] = num < max ? num : max;
    return bag;
}

datItemBag *datItemSetGunBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->gun[id] = num < max ? num : max;
    return bag;
}

u8 datItemGetInvalidID(void)
{
    return 99;
}

INCLUDE_ASM(datItemBagMoveToFront);
INCLUDE_ASM(datItemGetFlag);
INCLUDE_ASM(datItemGetIDList);
INCLUDE_ASM(datItemClearFlag);
INCLUDE_ASM(datItemRemoveID);
INCLUDE_ASM(datItemMakeID);
INCLUDE_ASM(datItemCallTypeFunc);
INCLUDE_ASM(datItemGetCategoryFromID);
u16 datItemGetIndexFromID(u16 id)
{
    return id & 0xFFF;
}

INCLUDE_ASM(datItemCallFunc);
INCLUDE_ASM(datItemGetWeaponType);
INCLUDE_ASM(datItemGetArmorType);
INCLUDE_ASM(datItemGetAccessoryType);
INCLUDE_ASM(datItemGetConsumableType);
INCLUDE_ASM(datItemGetEventType);
INCLUDE_ASM(datItemGetMaterialType);
INCLUDE_ASM(datItemGetSkillcardType);
INCLUDE_ASM(datItemGetCostumeType);
INCLUDE_ASM(datItemGetGunType);
INCLUDE_ASM(datItemCallFunc_0);
INCLUDE_ASM(datItemGetWeaponSort);
INCLUDE_ASM(datItemGetArmorSort);
INCLUDE_ASM(datItemGetAccessorySort);
INCLUDE_ASM(datItemGetConsumableSort);
INCLUDE_ASM(datItemGetEventSort);
INCLUDE_ASM(datItemGetMaterialSort);
INCLUDE_ASM(datItemGetSkillcardSort);
INCLUDE_ASM(datItemGetCostumeSort);
INCLUDE_ASM(datItemGetGunSort);
INCLUDE_ASM(datItemCallFuncAlt);
INCLUDE_ASM(datEquipFuncCall);
INCLUDE_ASM(datItemGetWeaponId);
INCLUDE_ASM(datItemGetArmorEquip);
INCLUDE_ASM(datItemGetAccessoryEquip);
INCLUDE_ASM(datItemGetCostumeEquip);
INCLUDE_ASM(datItemGetGunEquip);
INCLUDE_ASM(datItemQueryByte);
INCLUDE_ASM(datItemGetWeaponFlag);
INCLUDE_ASM(datItemGetArmorResist);
INCLUDE_ASM(datItemGetAccessoryFlag);
INCLUDE_ASM(datItemGetConsumableFlag);
INCLUDE_ASM(datItemGetEventFlag);
INCLUDE_ASM(datItemGetMaterialFlag);
INCLUDE_ASM(datItemGetSkillcardFlag);
INCLUDE_ASM(datItemGetCostumeFlag);
INCLUDE_ASM(datItemGetGunAttack);
INCLUDE_ASM(datItemGetEquipmentType);
INCLUDE_ASM(datItemGetKindData);
u16 datItemGetConsumableArea(u16 a1)
{
    return datItemGetConsumableTable(a1)->area;
}

INCLUDE_ASM(datItemGetBattleData);
u16 datItemGetConsumableSkill(u16 a1)
{
    return datItemGetConsumableTable(a1)->skillID;
}

u16 datItemSkillcardGetSkillID(u16 a1)
{
    return datItemGetSkillcardTable(a1)->skillID;
}

INCLUDE_ASM(datSkillAttrDispatch);
INCLUDE_ASM(datItemGetWeaponFirstReserve);
INCLUDE_ASM(datItemGunGetAttr);
INCLUDE_ASM(datWeaponBuyCostDispatch);
u16 datItemGunGetAccuracy(u16 a1)
{
    return datItemGetGunTable(a1)->accuracy;
}

INCLUDE_ASM(datItemGetAttack);
u16 datItemWeaponGetPower(u16 a1)
{
    return datItemGetWeaponTable(a1)->power;
}

INCLUDE_ASM(datGetGunAccuracy);
INCLUDE_ASM(datWeaponBuyStockDispatch);
u16 datItemGunGetAccuracyExt(u16 a1)
{
    return datItemGetGunTable(a1)->accuracyExt;
}

INCLUDE_ASM(datItemGetDefense);
u16 datItemWeaponGetHit(u16 a1)
{
    return datItemGetWeaponTable(a1)->hit;
}

INCLUDE_ASM(datGetGunAccuracyExt);
INCLUDE_ASM(datWeaponBuyUseDispatch);
u16 datItemGunGetBullet(u16 a1)
{
    return datItemGetGunTable(a1)->bullet;
}

INCLUDE_ASM(datItemGetBulletMax);
INCLUDE_ASM(datGetGunBullet);
INCLUDE_ASM(datItemCallParamFuncA);
u16 datItemArmorGetResistExt(u16 a1)
{
    return datItemGetArmorTable(a1)->resistExt;
}

INCLUDE_ASM(datItemCallParamFuncB);
u16 datItemArmorGetEvade(u16 a1)
{
    return datItemGetArmorTable(a1)->evade;
}

INCLUDE_ASM(datEquipItemGetBonus);
INCLUDE_ASM(datItemGetWeaponParam);
INCLUDE_ASM(datItemGetArmorParam);
INCLUDE_ASM(datItemGetAccessoryParam);
INCLUDE_ASM(datItemGunGetParam);
INCLUDE_ASM(datItemGunGetSkill);
