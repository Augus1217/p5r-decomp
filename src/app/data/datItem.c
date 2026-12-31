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

void datSetItemTableValue(u16 id, u8 num, bool bSync)
{
    u32 kind = id >> 12;

    if (bSync)
    {
        u8 cur = ((u8 (*)(u16))datItemGetFuncTable[kind])(id & 0xFFF);
        if (num != 0 && (cur < num || (num >= 99 && cur >= 99)))
        {
            datItemBagMoveToFront(id);
        }
    }
    datItemSetFuncTable[kind](id & 0xFFF, num, 99);
}


datItemBag *datItemSetWeaponBagNumber(u16 id, u8 num, u8 max)
{
    datItemBag *bag = datGetItemBag();
    bag->weapon[id] = num < max ? num : max;
    return bag;
}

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
#ifdef NON_MATCHING
// 37/216 words differ
void datItemClearFlag(u16 id)
{
    u32 *pSlots = datGetItemBag()->itemSlots;
    s64 i = 0;
    do {
        u32 slot = pSlots[i];
        bool bMatch;
        if (slot != 0) {
            bMatch = (u16)pSlots[i] == id;
        } else {
            bMatch = false;
        }
        if (bMatch) {
            pSlots[i] = (slot & 0xFFFE0000) | id;
        }
        ++i;
    } while (i != 30);
}

#else
INCLUDE_ASM(datItemClearFlag);
#endif

INCLUDE_ASM(datItemRemoveID);
s32 datItemMakeID(s32 type, s32 index)
{
    return (type << 12) | (index & 0xFFF);
}

s32 datItemCallTypeFunc(u16 type)
{
    return datItemTypeFuncTable[type]();
}

u16 datItemGetCategoryFromID(u16 id)
{
    return id >> 12;
}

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
#ifdef NON_MATCHING
// 2/10 words differ
u8 datItemQueryByte(u16 id)
{
    u32 result = datItemQueryTable[id >> 12](id & 0xFFF);
    return result & 0xFF;
}

#else
INCLUDE_ASM(datItemQueryByte);
#endif

INCLUDE_ASM(datItemGetWeaponFlag);
INCLUDE_ASM(datItemGetArmorResist);
INCLUDE_ASM(datItemGetAccessoryFlag);
INCLUDE_ASM(datItemGetConsumableFlag);
INCLUDE_ASM(datItemGetEventFlag);
INCLUDE_ASM(datItemGetMaterialFlag);
INCLUDE_ASM(datItemGetSkillcardFlag);
INCLUDE_ASM(datItemGetCostumeFlag);
INCLUDE_ASM(datItemGetGunAttack);
u16 datItemGetEquipmentType(u16 id)
{
    switch (id >> 12) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 7:
        return 3;
    case 8:
        return 4;
    default:
        return 0xFFFF;
    }
}

INCLUDE_ASM(datItemGetKindData);
u16 datItemGetConsumableArea(u16 itemId)
{
    return datItemGetConsumableTable(itemId)->area;
}

u16 datItemGetBattleData(u16 id)
{
    return datItemBattleTable[id >> 12](id & 0xFFF);
}

u16 datItemGetConsumableSkill(u16 itemId)
{
    return datItemGetConsumableTable(itemId)->skillID;
}

u16 datItemSkillcardGetSkillID(u16 itemId)
{
    return datItemGetSkillcardTable(itemId)->skillID;
}

s8 datSkillAttrDispatch(u16 itemID)
{
    return ((s8 (*)(u16))datSkillAttrFuncTable[itemID >> 12])(itemID & 0xFFF);
}


INCLUDE_ASM(datItemGetWeaponFirstReserve);
INCLUDE_ASM(datItemGunGetAttr);
INCLUDE_ASM(datWeaponBuyCostDispatch);
u16 datItemGunGetAccuracy(u16 itemId)
{
    return datItemGetGunTable(itemId)->accuracy;
}

INCLUDE_ASM(datItemGetAttack);
u16 datItemWeaponGetPower(u16 itemId)
{
    return datItemGetWeaponTable(itemId)->power;
}

INCLUDE_ASM(datGetGunAccuracy);
INCLUDE_ASM(datWeaponBuyStockDispatch);
u16 datItemGunGetAccuracyExt(u16 itemId)
{
    return datItemGetGunTable(itemId)->accuracyExt;
}

INCLUDE_ASM(datItemGetDefense);
u16 datItemWeaponGetHit(u16 itemId)
{
    return datItemGetWeaponTable(itemId)->hit;
}

INCLUDE_ASM(datGetGunAccuracyExt);
INCLUDE_ASM(datWeaponBuyUseDispatch);
u16 datItemGunGetBullet(u16 itemId)
{
    return datItemGetGunTable(itemId)->bullet;
}

INCLUDE_ASM(datItemGetBulletMax);
INCLUDE_ASM(datGetGunBullet);
INCLUDE_ASM(datItemCallParamFuncA);
u16 datItemArmorGetResistExt(u16 itemId)
{
    return datItemGetArmorTable(itemId)->resistExt;
}

INCLUDE_ASM(datItemCallParamFuncB);
u16 datItemArmorGetEvade(u16 itemId)
{
    return datItemGetArmorTable(itemId)->evade;
}

s8 datEquipItemGetBonus(u32 itemID, u32 paramID)
{
    u64 type = (u16)itemID >> 12;
    s8 (*pFunc)(u32, u32);

    if (type - 3 < 5) {
        return 0;
    }
    pFunc = (s8 (*)(u32, u32))datEquipBonusFuncTable[type];
    return pFunc(itemID & 0xFFF, paramID);
}

INCLUDE_ASM(datItemGetWeaponParam);
INCLUDE_ASM(datItemGetArmorParam);
INCLUDE_ASM(datItemGetAccessoryParam);
INCLUDE_ASM(datItemGunGetParam);
INCLUDE_ASM(datItemGunGetSkill);
