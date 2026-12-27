#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datPersonaSetPlayerLevel(u16 unitNo, u32 level);
s64 datPersonaGetPlayerExp(u16 unitNo);
void datPersonaSetPlayerExp(u16 unitNo, u32 exp);
datPersonaTraitTable *datPartyGetTrait(s32 a1, u32 *a2);
s32 datPersonaTraitGetEffectRate(datPersonaTraitTable *pPersonaTraitTable);
void datGlobalClearQuestWork(void);
void cmpMissionUpdateEveryDay(void);
#ifdef __cplusplus
}
#endif
