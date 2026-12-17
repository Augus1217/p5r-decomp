#include "include_asm.h"
#include "app/data/datAnalyze.h"

INCLUDE_ASM(datAnalyzeOpenAttribute); // void datAnalyzeOpenAttribute(unsigned __int16 id, __int16 attr)
INCLUDE_ASM(datAnalyzeOpenAttributeAll); // void datAnalyzeOpenAttributeAll(unsigned __int16 id)
INCLUDE_ASM(datAnalyzeEntry); // void datAnalyzeEntry(unsigned __int16 id)
INCLUDE_ASM(datAnalyzeCloseAttribute); // void datAnalyzeCloseAttribute(unsigned __int16 id, unsigned __int16 bit)
INCLUDE_ASM(datAnalyzeIsOpenAttribute); // char datAnalyzeIsOpenAttribute(unsigned __int16 id, __int16 attr)
INCLUDE_ASM(datAnalyzeIsOpenAttributeWeakAll); // char datAnalyzeIsOpenAttributeWeakAll(unsigned __int16 id)
INCLUDE_ASM(datAnalyzeGetRank); // __int64 datAnalyzeGetRank(__int64 a1)
INCLUDE_ASM(datAnalyzeSetFlag); // void datAnalyzeSetFlag(unsigned __int16 id, char on)
INCLUDE_ASM(datAnalyzeCheckBit); // __int64 datAnalyzeCheckBit(__int64 a1)
INCLUDE_ASM(datAnalyzeCheckAll); // __int64 datAnalyzeCheckAll()
INCLUDE_ASM(btlRunPhase30); // __int64 btlRunPhase30()
INCLUDE_ASM(btlRunPhase21); // __int64 btlRunPhase21()
INCLUDE_ASM(datAnalyzeSetAffinityKnown); // __int64 datAnalyzeSetAffinityKnown(__int64 a1, __int64 a2)
INCLUDE_ASM(datAnalyzeCheckRowBit); // __int64 datAnalyzeCheckRowBit(__int64 a1, __int64 a2)
INCLUDE_ASM(datAnalyzeSetAffinityTested); // __int64 datAnalyzeSetAffinityTested(__int64 a1, __int64 a2)
INCLUDE_ASM(datAnalyzeClear); // __int64 datAnalyzeClear()
