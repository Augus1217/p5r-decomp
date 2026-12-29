#include "include_asm.h"
#include "app/data/datUnitSkill.h"
#include "app/data/datTable.h"
#include "app/data/datGlobalAction.h"

#ifdef NON_MATCHING
// 4/12 words differ
s32 datUnitCallSkillFunc(u16 itemId, s32 index)
{
    s64 kind = itemId >> 12;

    if ((u64)(kind - 3) < 4)
    {
        return 0;
    }
    return ((s32 (*)(u32, s32))datUnitCallSkillFuncTable[kind])(itemId & 0xFFF, index);
}
#else
INCLUDE_ASM(datUnitCallSkillFunc);
#endif

INCLUDE_ASM(datUnitGetWeaponSkill);
INCLUDE_ASM(datUnitGetArmorSkill);
INCLUDE_ASM(datUnitGetNullSkill);
INCLUDE_ASM(datUnitGetCostumeSkill);
#ifdef NON_MATCHING
// 14/21 words differ
u16 datGetGunSkill(u32 itemID, u32 skillSlot)
{
    u16 slot = skillSlot;
    u32 itemId = itemID;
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
u16 datItemGetAccessorySkill(u32 itemID, u32 slot)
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
s64 datUnitGetWeaponLevel(s64 itemId)
{
    return datItemGetWeaponTable(itemId)->level;
}

s64 datUnitGetArmorLevel(s64 itemId)
{
    return datItemGetArmorTable(itemId)->level;
}

s64 datUnitGetAccessoryLevel(s64 itemId)
{
    return datItemGetAccessoryTable(itemId)->level;
}

s64 datUnitGetSkillcardLevel(s64 itemId)
{
    return datItemGetSkillcardTable(itemId)->level;
}

s64 datUnitGetGunLevel(s64 itemId)
{
    return datItemGetGunTable(itemId)->level;
}

INCLUDE_ASM(datUnitCallResultFunc);
s64 datUnitGetWeaponValue(s64 itemId)
{
    return datItemGetWeaponTable(itemId)->value;
}

s64 datUnitGetArmorValue(s64 itemId)
{
    return datItemGetArmorTable(itemId)->value;
}

s64 datUnitGetAccessoryValue(s64 itemId)
{
    return datItemGetAccessoryTable(itemId)->value;
}

INCLUDE_ASM(datUnitGetMaterialValue);
INCLUDE_ASM(datUnitGetSkillcardValue);
s64 datUnitGetGunValue(s64 itemId)
{
    return datItemGetGunTable(itemId)->value;
}

INCLUDE_ASM(datTimeFuncCall);
