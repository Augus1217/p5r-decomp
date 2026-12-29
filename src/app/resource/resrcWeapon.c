#include "include_asm.h"
#include "app/resource/resrcWeapon.h"
#include "app/data/datItem.h"
#include "app/resource/appPak.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(resrcWeaponGetTable);
INCLUDE_ASM(resrcWeaponGetGunTable);
u16 resrcWeaponConvertSwordId(u16 item_id)
{
    u16 index = datItemGetIndexFromID(item_id);

    if (index > 295) {
        index = 1;
    }
    return weapon_model_tbl[2 * index];
}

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
#ifdef NON_MATCHING
// 16/236 words differ
void resrcWeaponGunTableRead(void)
{
    char path[64];

    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 1);
    file_gun[0] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 2);
    file_gun[1] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 3);
    file_gun[2] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 4);
    file_gun[3] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 5);
    file_gun[4] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 6);
    file_gun[5] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 7);
    file_gun[6] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 8);
    file_gun[7] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 9);
    file_gun[8] = j_readReqPakFile(path, 0);
    j_sprintf_got(path, "resource/resrcGunTable%d.bin", 10);
    resrcWeaponGunPak = j_readReqPakFile(path, 0);
}
#else
INCLUDE_ASM(resrcWeaponGunTableRead);
#endif

INCLUDE_ASM(resrcWeaponGunTableReadSync);
