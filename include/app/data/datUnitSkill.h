#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 datUnitCallSkillFunc(u16 itemId, s32 index);
s64 datUnitGetWeaponSkill(s64 itemId, u16 skillIndex);
s64 datUnitGetArmorSkill(s64 itemId, u16 skillIndex);
s64 datUnitGetNullSkill(void);
s64 datUnitGetCostumeSkill(s64 itemId, u16 skillIndex);
u16 datGetGunSkill(u32 itemID, u32 slot);
u16 datItemGetAccessorySkill(u32 itemID, u32 slot);
s64 datUnitCallEquipFunc(s64 a1);
s64 datUnitGetWeaponLevel(s64 itemId);
s64 datUnitGetArmorLevel(s64 itemId);
s64 datUnitGetAccessoryLevel(s64 itemId);
s64 datUnitGetSkillcardLevel(s64 itemId);
s64 datUnitGetGunLevel(s64 itemId);
s64 datUnitCallResultFunc(s64 a1);
s64 datUnitGetWeaponValue(s64 itemId);
s64 datUnitGetArmorValue(s64 itemId);
s64 datUnitGetAccessoryValue(s64 itemId);
s64 datUnitGetMaterialValue(s64 a1);
s64 datUnitGetSkillcardValue(s64 a1);
s64 datUnitGetGunValue(s64 itemId);
s64 datTimeFuncCall(u16 a1);
extern void(*datUnitCallSkillFuncTable[9])(void) HIDDEN;
extern s64(*datUnitCallEquipFuncTable[9])(u16) HIDDEN;
extern s64(*datUnitCallResultFuncTable[9])(u16) HIDDEN;
extern s64(*datTimeFuncTable[9])(u16) HIDDEN;
#ifdef __cplusplus
}
#endif
