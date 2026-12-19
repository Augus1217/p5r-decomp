#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s16 cmpUseGetSkillType(u16 skillID);
char cmpUseCheckUseCampSkill(u16 skillID);
s64 cmpUseGetSkillCostType(s64 a1, s64 a2);
s64 cmpUseGetSkillCost(s64 a1, s64 a2);
s64 cmpUseGetStockSkillCost(s64 a1, s64 a2, s64 a3);
s32 cmpUseCheckSkillCost(s64 a1, s64 a2);
s64 cmpUseExecSkill(s64 a1, s64 a2, s64 a3, s64 a4);
u16 cmpUseGetSkillTargetType(u16 skillID);
s32 cmpUseCheckSkillEfficacy(s64 a1, s64 a2, s64 a3, s64 a4);
s64 cmpUseGetSkillEfficacy(u16 a1, u16 a2, u16 a3, u32 a4, s32 *a5, s32 *a6, u32 *a7);
s32 cmpGetSkillHealKind(s64 a1);
s64 cmpClearArbeit(void);
void cmpSetArbeitFlag(s64 a1, s64 a2);
s64 datArbeitCheckFlag(s64 a1, s64 a2);
void datArbeitSetValue(s64 a1, s64 a2);
s32 datGetArbeitValue(u16 id);
void datArbeitSetStep(s64 a1, s64 a2);
s32 datArbeitGetStep(s64 a1);
void datClearChatEntries(void);
#ifdef __cplusplus
}
#endif
