#include "include_asm.h"
#include "app/battle/datChallenge.h"
#include "app/data/datTable.h"
#include "app/data/datGlobalChallenge.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 19/19 words differ
s32 datChallengeCheckRecordFlag(s64 a1, s64 a2)
{
    u32 index = a1;
    if (index <= 15) {
        return ((u16)a2 & datGlobalGetChallengeRecords()[index].flag) != 0;
    }
    return 0;
}
#else
INCLUDE_ASM(datChallengeCheckRecordFlag);
#endif

#ifdef NON_MATCHING
// 16/22 words differ
void datChallengeSetAwardFlag(s64 a1, s64 a2)
{
    if ((u32)a1 <= 15 && (u16)a2 <= 2) {
        btlChallengeRecord *records = datGlobalGetChallengeRecords();
        records[(s32)a1].bits |= 1 << (s8)a2;
    }
}
#else
INCLUDE_ASM(datChallengeSetAwardFlag);
#endif

#ifdef NON_MATCHING
// 4/19 words differ
s32 datChallengeGetAwardFlag(s64 a1, s64 a2)
{
    u32 id = a1;
    if (id <= 15 && (u16)a2 <= 2) {
        return ((u16)datGlobalGetChallengeRecords()[id].bits >> a2) & 1;
    }
    return 0;
}
#else
INCLUDE_ASM(datChallengeGetAwardFlag);
#endif

INCLUDE_ASM(datChallengeCalcAttackScore);
#ifdef NON_MATCHING
// 5/35 words differ
void datChallengeInitResult(uint32_t *a1)
{
    gfdDevMemSetZero(a1, 0x4C);
    if ((s32)datGlobalGetValue(313) >= 1) {
        u32 turnBonus = datEncountGetChallengeTable((u16)datGlobalGetValue(310))->turnBonus;
        a1[2] = 0x3F800000;
        a1[3] = 7;
        a1[4] = 0;
        if (turnBonus) {
            datSetCounter(312, datGlobalGetValue(312) + turnBonus);
            u32 flags = a1[18] | 1;
            a1[0] = turnBonus;
            a1[18] = flags;
        }
    }
}
#else
INCLUDE_ASM(datChallengeInitResult);
#endif

INCLUDE_ASM(datChallengeGetBonusCount);
INCLUDE_ASM(btlGuiGetHelpText);
s32 datChallengeGetId(s64 a1)
{
    return datEncountGetChallengeTable(a1)->id;
}

#ifdef NON_MATCHING
// 8/12 words differ
s64 datChallengeGetBonusTargetPtr(s64 a1, s64 a2)
{
    return (s64)(&datEncountGetChallengeTable(a1)->bonus0Target + 3 * (s32)a2);
}
#else
INCLUDE_ASM(datChallengeGetBonusTargetPtr);
#endif

#ifdef NON_MATCHING
// 4/5 words differ
s32 datChallengeGetGlobalCount(s64 a1)
{
    return datGlobalChallengeCount[(s32)a1];
}
#else
INCLUDE_ASM(datChallengeGetGlobalCount);
#endif

#ifdef NON_MATCHING
// 2/201 words differ
s32 datChallengeFindIndex(s64 a1, s64 a2)
{
    u32 id = a1;
    u32 category = a2;
    datChallenge *entry;

    entry = datEncountGetChallengeTable(0);
    if (entry->id == id && entry->categoryIdx == category) {
        return 0;
    }
    entry = datEncountGetChallengeTable(1);
    if (entry->id == id && entry->categoryIdx == category) {
        return 1;
    }
    entry = datEncountGetChallengeTable(2);
    if (entry->id == id && entry->categoryIdx == category) {
        return 2;
    }
    entry = datEncountGetChallengeTable(3);
    if (entry->id == id && entry->categoryIdx == category) {
        return 3;
    }
    entry = datEncountGetChallengeTable(4);
    if (entry->id == id && entry->categoryIdx == category) {
        return 4;
    }
    entry = datEncountGetChallengeTable(5);
    if (entry->id == id && entry->categoryIdx == category) {
        return 5;
    }
    entry = datEncountGetChallengeTable(6);
    if (entry->id == id && entry->categoryIdx == category) {
        return 6;
    }
    entry = datEncountGetChallengeTable(7);
    if (entry->id == id && entry->categoryIdx == category) {
        return 7;
    }
    entry = datEncountGetChallengeTable(8);
    if (entry->id == id && entry->categoryIdx == category) {
        return 8;
    }
    entry = datEncountGetChallengeTable(9);
    if (entry->id == id && entry->categoryIdx == category) {
        return 9;
    }
    entry = datEncountGetChallengeTable(10);
    if (entry->id == id && entry->categoryIdx == category) {
        return 10;
    }
    entry = datEncountGetChallengeTable(11);
    if (entry->id == id && entry->categoryIdx == category) {
        return 11;
    }
    entry = datEncountGetChallengeTable(12);
    if (entry->id == id && entry->categoryIdx == category) {
        return 12;
    }
    entry = datEncountGetChallengeTable(13);
    if (entry->id == id && entry->categoryIdx == category) {
        return 13;
    }
    entry = datEncountGetChallengeTable(14);
    if (entry->id == id && entry->categoryIdx == category) {
        return 14;
    }
    entry = datEncountGetChallengeTable(15);
    if (entry->id == id && entry->categoryIdx == category) {
        return 15;
    }
    return -1;
}
#else
INCLUDE_ASM(datChallengeFindIndex);
#endif

#ifdef NON_MATCHING
// 8/12 words differ
s32 datChallengeGetAwardRequiredScore(s64 a1, s64 a2)
{
    return *(&datEncountGetChallengeTable(a1)->award0RequiredScore + 3 * (s32)a2);
}
#else
INCLUDE_ASM(datChallengeGetAwardRequiredScore);
#endif

#ifdef NON_MATCHING
// 8/12 words differ
s32 datChallengeGetAward(s64 a1, s64 a2)
{
    return *(&datEncountGetChallengeTable(a1)->award + 3 * (s32)a2);
}
#else
INCLUDE_ASM(datChallengeGetAward);
#endif
