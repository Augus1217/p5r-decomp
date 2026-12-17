#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 datUnitCallSkillFunc(s64 a1);
s64 datUnitGetWeaponSkill(s64 itemId, u16 skillIndex);
s64 datUnitGetArmorSkill(s64 itemId, u16 skillIndex);
s64 datUnitGetNullSkill(void);
s64 datUnitGetCostumeSkill(s64 itemId, u16 skillIndex);
s64 datGetGunSkill(s64 a1, s64 a1_);
s64 datItemGetAccessorySkill(s64 itemID, s64 slot);
s64 datUnitCallEquipFunc(s64 a1);
s64 datUnitGetWeaponLevel(s64 a1);
s64 datUnitGetArmorLevel(s64 a1);
s64 datUnitGetAccessoryLevel(s64 a1);
s64 datUnitGetSkillcardLevel(s64 a1);
s64 datUnitGetGunLevel(s64 a1);
s64 datUnitCallResultFunc(s64 a1);
s64 datUnitGetWeaponValue(s64 a1);
s64 datUnitGetArmorValue(s64 a1);
s64 datUnitGetAccessoryValue(s64 a1);
s64 datUnitGetMaterialValue(s64 a1);
s64 datUnitGetSkillcardValue(s64 a1);
s64 datUnitGetGunValue(s64 a1);
s64 datTimeFuncCall(u16 a1);
#ifdef __cplusplus
}
#endif
