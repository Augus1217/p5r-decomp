#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3C.
typedef struct datPersonaTraitTable_tag
{
    uint16_t traitId; ///< 0x0
    uint16_t traitType; ///< 0x2
    uint32_t effectRate; ///< 0x4
    uint32_t unionEffect; ///< 0x8
    f32 effectScale; ///< 0xC
    uint32_t traitEx[10]; ///< 0x10
    uint32_t traitFlags; ///< 0x38
} datPersonaTraitTable;
SIZE_ASSERT(datPersonaTraitTable, 60);
OFFSET_ASSERT(datPersonaTraitTable, traitId, 0);
OFFSET_ASSERT(datPersonaTraitTable, traitType, 2);
OFFSET_ASSERT(datPersonaTraitTable, effectRate, 4);
OFFSET_ASSERT(datPersonaTraitTable, unionEffect, 8);
OFFSET_ASSERT(datPersonaTraitTable, effectScale, 12);
OFFSET_ASSERT(datPersonaTraitTable, traitEx, 16);
OFFSET_ASSERT(datPersonaTraitTable, traitFlags, 56);

#ifdef __cplusplus
extern "C" {
#endif
void datPersonaSetPlayerLevel(u16 unitNo, u32 level);
s64 datPersonaGetPlayerExp(u16 unitNo);
void datPersonaSetPlayerExp(u16 unitNo, s64 exp);
datPersonaTraitTable *datPartyGetTrait(s32 a1, u32 *a2);
s32 datPersonaTraitGetEffectRate(datPersonaTraitTable *pPersonaTraitTable);
void datGlobalClearQuestWork(void);
void cmpMissionUpdateEveryDay(void);
#ifdef __cplusplus
}
#endif
