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
s64 datAnalyzeGetRank(s64 a1);
void datAnalyzeSetFlag(u16 id, char on);
s64 datAnalyzeCheckBit(s64 a1);
s64 datAnalyzeCheckAll(void);
s64 btlRunPhase30(void);
s64 btlRunPhase21(void);
s64 datAnalyzeSetAffinityKnown(s64 a1, s64 a1_);
s64 datAnalyzeCheckRowBit(s64 a1, s64 a1_);
s64 datAnalyzeSetAffinityTested(s64 a1, s64 a1_);
s64 datAnalyzeClear(void);
#ifdef __cplusplus
}
#endif
