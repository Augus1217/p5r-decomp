#include "include_asm.h"
#include "app/data/datUnitSkill.h"
#include "app/data/datTable.h"
#include "app/data/datGlobalAction.h"

INCLUDE_ASM(datUnitCallSkillFunc);
INCLUDE_ASM(datUnitGetWeaponSkill);
INCLUDE_ASM(datUnitGetArmorSkill);
INCLUDE_ASM(datUnitGetNullSkill);
INCLUDE_ASM(datUnitGetCostumeSkill);
#ifdef NON_MATCHING
// 14/21 words differ
s64 datGetGunSkill(s64 a1, s64 a2)
{
    u16 slot = a2;
    u32 itemId = a1;
    datGunTable *table = datItemGetGunTable(itemId);
    u8 customType = datGetCustomType(itemId);
    u16 index = slot;

    if (customType >= 6)
    {
        index = 5 * customType + 10;
    }
    return table->skill[index];
}

#else
INCLUDE_ASM(datGetGunSkill);
#endif

#ifdef NON_MATCHING
// 4/16 words differ
s64 datItemGetAccessorySkill(s64 itemID, s64 slot)
{
    u32 id = itemID;
    u16 index = slot;

    if ((id & 0xF000) == 0x2000)
    {
        return datItemGetAccessoryTable(id & 0xFFF)->skill[index];
    }
    return 0;
}

#else
INCLUDE_ASM(datItemGetAccessorySkill);
#endif

INCLUDE_ASM(datUnitCallEquipFunc);
s64 datUnitGetWeaponLevel(s64 a1)
{
    return datItemGetWeaponTable(a1)->level;
}

s64 datUnitGetArmorLevel(s64 a1)
{
    return datItemGetArmorTable(a1)->level;
}

s64 datUnitGetAccessoryLevel(s64 a1)
{
    return datItemGetAccessoryTable(a1)->level;
}

s64 datUnitGetSkillcardLevel(s64 a1)
{
    return datItemGetSkillcardTable(a1)->level;
}

s64 datUnitGetGunLevel(s64 a1)
{
    return datItemGetGunTable(a1)->level;
}

INCLUDE_ASM(datUnitCallResultFunc);
s64 datUnitGetWeaponValue(s64 a1)
{
    return datItemGetWeaponTable(a1)->value;
}

s64 datUnitGetArmorValue(s64 a1)
{
    return datItemGetArmorTable(a1)->value;
}

s64 datUnitGetAccessoryValue(s64 a1)
{
    return datItemGetAccessoryTable(a1)->value;
}

INCLUDE_ASM(datUnitGetMaterialValue);
INCLUDE_ASM(datUnitGetSkillcardValue);
s64 datUnitGetGunValue(s64 a1)
{
    return datItemGetGunTable(a1)->value;
}

INCLUDE_ASM(datTimeFuncCall);
