#include "include_asm.h"
#include "app/data/datAnalyze.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(datAnalyzeOpenAttribute);
INCLUDE_ASM(datAnalyzeOpenAttributeAll);
#ifdef NON_MATCHING
// 79/98 words differ
void datAnalyzeEntry(u16 id)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 base = id * 11;
    u32 bit;

    bit = base + 0;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 1;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 2;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 3;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 4;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 5;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 6;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 7;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 8;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 9;
    analyze->attr[bit >> 5] |= 1 << bit;
    bit = base + 10;
    analyze->attr[bit >> 5] |= 1 << bit;
}
#else
INCLUDE_ASM(datAnalyzeEntry);
#endif

void datAnalyzeCloseAttribute(u16 id, u16 bit)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 index = id * 11 + (s16)bit;

    analyze->attr[index >> 5] &= ~(1 << index);
}

char datAnalyzeIsOpenAttribute(u16 id, s16 attr)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 bit = id * 11 + attr;

    return (analyze->attr[bit >> 5] >> bit) & 1;
}

INCLUDE_ASM(datAnalyzeIsOpenAttributeWeakAll);
INCLUDE_ASM(datAnalyzeGetRank);
#ifdef NON_MATCHING
// 3/24 words differ
void datAnalyzeSetFlag(u16 id, bool on)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 mask = 1 << id;

    if (on & 1) {
        analyze->flagBits[id >> 5] |= mask;
    } else {
        analyze->flagBits[id >> 5] &= ~mask;
    }
}
#else
INCLUDE_ASM(datAnalyzeSetFlag);
#endif

INCLUDE_ASM(datAnalyzeCheckBit);
INCLUDE_ASM(datAnalyzeCheckAll);
INCLUDE_ASM(btlRunPhase30);
INCLUDE_ASM(btlRunPhase21);
INCLUDE_ASM(datAnalyzeSetAffinityKnown);
INCLUDE_ASM(datAnalyzeCheckRowBit);
INCLUDE_ASM(datAnalyzeSetAffinityTested);
INCLUDE_ASM(datAnalyzeClear);
