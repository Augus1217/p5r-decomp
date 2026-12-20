#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datAnalyzeOpenAttribute(u16 id, s16 attr);
void datAnalyzeOpenAttributeAll(u16 id);
void datAnalyzeEntry(u16 id);
void datAnalyzeCloseAttribute(u16 id, u16 bit);
char datAnalyzeIsOpenAttribute(u16 id, s16 attr);
char datAnalyzeIsOpenAttributeWeakAll(u16 id);
s32 datAnalyzeGetRank(u16 id);
void datAnalyzeSetFlag(u16 id, bool on);
s32 datAnalyzeCheckBit(u32 bit);
bool datAnalyzeCheckAll(void);
bool btlRunPhase30(void);
bool btlRunPhase21(void);
void datAnalyzeSetAffinityKnown(u16 id, s16 attr);
s32 datAnalyzeCheckRowBit(u16 id, s16 attr);
void datAnalyzeSetAffinityTested(u16 id, s16 attr);
void datAnalyzeClear(void);
#ifdef __cplusplus
}
#endif
