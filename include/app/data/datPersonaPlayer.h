#pragma once

#include "types.h"
#include "forward.h"

struct datPersonaTraitTable_tag
{
    uint16_t traitId;
    uint16_t traitType;
    uint32_t effectRate;
    uint32_t unionEffect;
    f32 effectScale;
    uint32_t traitEx[10];
    uint32_t traitFlags;
};
SIZE_ASSERT(datPersonaTraitTable_tag, 60);
OFFSET_ASSERT(datPersonaTraitTable_tag, traitId, 0);
OFFSET_ASSERT(datPersonaTraitTable_tag, traitType, 2);
OFFSET_ASSERT(datPersonaTraitTable_tag, effectRate, 4);
OFFSET_ASSERT(datPersonaTraitTable_tag, unionEffect, 8);
OFFSET_ASSERT(datPersonaTraitTable_tag, effectScale, 12);
OFFSET_ASSERT(datPersonaTraitTable_tag, traitEx, 16);
OFFSET_ASSERT(datPersonaTraitTable_tag, traitFlags, 56);

#ifdef __cplusplus
extern "C" {
#endif
void datPersonaSetPlayerLevel(u16 unitNo, u32 level);
s64 datPersonaGetPlayerExp(u16 unitNo);
void datPersonaSetPlayerExp(u16 unitNo, s64 exp);
datPersonaTraitTable_tag *datPartyGetTrait(s32 a1, u32 *a1_);
s64 datPersonaTraitGetEffectRate(datPersonaTraitTable_tag *a0);
s64 datGlobalClearQuestWork(void);
void cmpMissionUpdateEveryDay(void);
#ifdef __cplusplus
}
#endif
