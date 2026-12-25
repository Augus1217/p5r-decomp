#include "include_asm.h"
#include "app/data/datAnalyze.h"
#include "app/data/datGlobal.h"
#include "app/community/cmmMiscComplete.h"
#include "app/data/datTableBit0.h"

INCLUDE_ASM(datAnalyzeOpenAttribute);
void datAnalyzeOpenAttributeAll(u16 id)
{
    datTableEntry *entry;

    datAnalyzeEntry(id);
    entry = datTableFindByID(id);
    if (entry == NULL) {
        return;
    }
    if (entry->idMain == 0) {
        return;
    }
    datAnalyzeEntry(entry->idMain);
    if (entry->flags == 0) {
        return;
    }
    datAnalyzeEntry(entry->flags);
    if (entry->idCore == 0) {
        return;
    }
    datAnalyzeEntry(entry->idCore);
    if (entry->idSub == 0) {
        return;
    }
    datAnalyzeEntry(entry->idSub);
    if (entry->idAlt == 0) {
        return;
    }
    datAnalyzeEntry(entry->idAlt);
    if (entry->idAltSub == 0) {
        return;
    }
    datAnalyzeEntry(entry->idAltSub);
    if (entry->idGroup == 0) {
        return;
    }
    datAnalyzeEntry(entry->idGroup);
    if (entry->idGroupSub == 0) {
        return;
    }
    datAnalyzeEntry(entry->idGroupSub);
    if (entry->idLink == 0) {
        return;
    }
    datAnalyzeEntry(entry->idLink);
    if (entry->idLinkSub == 0) {
        return;
    }
    datAnalyzeEntry(entry->idLinkSub);
}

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
#ifdef NON_MATCHING
// 83/89 words differ
s32 datAnalyzeGetRank(u16 id)
{
    s32 rank;

    if (datAnalyzeIsOpenAttribute(id, 0)) {
        rank = !datAnalyzeIsOpenAttribute(id, 1);
    } else if (datAnalyzeIsOpenAttribute(id, 1)) {
        rank = 1;
    } else {
        rank = 2;
    }
    if (!datAnalyzeIsOpenAttribute(id, 2)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 3)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 4)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 5)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 6)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 7)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 8)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 9)) {
        rank++;
    }
    if (!datAnalyzeIsOpenAttribute(id, 10)) {
        rank++;
    }
    return rank;
}

#else
INCLUDE_ASM(datAnalyzeGetRank);
#endif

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

#ifdef NON_MATCHING
// 8/20 words differ
s32 datAnalyzeCheckBit(u32 bit)
{
    datAnalyze *analyze;

    if (cmmFuncIsEnable(21)) {
        return 1;
    }
    analyze = datGetAnalyze();
    return (analyze->flagBits[(bit >> 5) & 0x7FF] >> bit) & 1;
}
#else
INCLUDE_ASM(datAnalyzeCheckBit);
#endif

INCLUDE_ASM(datAnalyzeCheckAll);
INCLUDE_ASM(btlRunPhase30);
INCLUDE_ASM(btlRunPhase21);
void datAnalyzeSetAffinityKnown(u16 id, s16 attr)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 bit = id * 11 + attr;

    analyze->knownBits[bit >> 5] |= 1 << bit;
}

s32 datAnalyzeCheckRowBit(u16 id, s16 attr)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 bit = id * 11 + attr;

    return (analyze->knownBits[bit >> 5] >> bit) & 1;
}

void datAnalyzeSetAffinityTested(u16 id, s16 attr)
{
    datAnalyze *analyze = datGetAnalyze();
    u32 bit = id * 11 + attr;

    analyze->testedBits[bit >> 5] |= 1 << bit;
}

void datAnalyzeClear(void)
{
    gfdDevMemSetZero(datGetAnalyze(), sizeof(datAnalyze));
}
