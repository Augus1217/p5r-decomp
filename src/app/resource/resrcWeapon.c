#include "include_asm.h"
#include "app/resource/resrcWeapon.h"
#include "app/data/datItem.h"

INCLUDE_ASM(resrcWeaponGetTable);
INCLUDE_ASM(resrcWeaponGetGunTable);
INCLUDE_ASM(resrcWeaponConvertSwordId);
u16 resrcWeaponConvertGunId(u16 item_id)
{
    u16 index = datItemGetIndexFromID(item_id);
    if (index > 255) {
        index = 1;
    }
    return gun_model_tbl[index];
}

INCLUDE_ASM(resrcWeaponGetItemTypeLow);
INCLUDE_ASM(resrcWeaponGetItemTypeHigh);
s32 resrcWeaponGetModelId(s64 weaponId)
{
    return weaponId + 4000;
}

s32 resrcWeaponGetWeaponHand(s64 weaponId)
{
    if ((s32)weaponId > 10) {
        return 0;
    }
    return resrcWeaponHandTable[4 * (s32)weaponId];
}

s32 resrcWeaponGetGunHand(s64 weaponId)
{
    if ((s32)weaponId > 10) {
        return 0;
    }
    return (resrcWeaponHandTable + 4 * (s32)weaponId)[1];
}

INCLUDE_ASM(resrcWeaponTableRead);
INCLUDE_ASM(resrcWeaponTableReadSync);
INCLUDE_ASM(resrcWeaponGunTableRead);
INCLUDE_ASM(resrcWeaponGunTableReadSync);
