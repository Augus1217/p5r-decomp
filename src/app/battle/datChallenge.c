#include "include_asm.h"
#include "app/battle/datChallenge.h"
#include "app/data/datTable.h"
#include "app/data/datGlobalChallenge.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 19/19 words differ
bool datChallengeCheckRecordFlag(u32 challengeIndex, u16 mask)
{
    u32 index = challengeIndex;
    if (index <= 15) {
        return (mask & datGlobalGetChallengeRecords()[index].flag) != 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 19/20 words differ
bool datChallengeCheckRecordFlag(u32 challengeIndex, u16 mask)
{
    u32 index = challengeIndex;
    return index <= 15 && ((u16)mask & datGlobalGetChallengeRecords()[index].flag) != 0;
}

#else
bool datChallengeCheckRecordFlag(u32 challengeIndex, u16 mask)
{
    if (challengeIndex > 15) {
        return false;
    }
    return (mask & datGlobalGetChallengeRecords()[challengeIndex].flag) != 0;
}

#endif

#endif

void datChallengeSetAwardFlag(u32 challengeIndex, u16 awardIndex)
{
    if (challengeIndex <= 15 && awardIndex <= 2) {
        btlChallengeRecord *records = datGlobalGetChallengeRecords();
        records[(s32)challengeIndex].bits |= 1 << (s8)awardIndex;
    }
}


s32 datChallengeGetAwardFlag(u32 challengeIndex, u16 awardIndex)
{
    u32 id = challengeIndex;
    if (id <= 15 && awardIndex <= 2) {
        return ((u16)datGlobalGetChallengeRecords()[id].bits >> awardIndex) & 1;
    }
    return 0;
}


INCLUDE_ASM(datChallengeCalcAttackScore);
#ifdef NON_MATCHING
// 5/35 words differ
void datChallengeInitResult(uint32_t *pResult)
{
    gfdDevMemSetZero(pResult, 0x4C);
    if (datGlobalGetValue(313) >= 1) {
        u32 turnBonus = datEncountGetChallengeTable((u16)datGlobalGetValue(310))->turnBonus;
        pResult[2] = 0x3F800000;
        pResult[3] = 7;
        pResult[4] = 0;
        if (turnBonus) {
            datSetCounter(312, datGlobalGetValue(312) + turnBonus);
            u32 flags = pResult[18] | 1;
            pResult[0] = turnBonus;
            pResult[18] = flags;
        }
    }
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void datChallengeInitResult(uint32_t *pResult)
{
    gfdDevMemSetZero(pResult, 0x4C);
    if (datGlobalGetValue(313) >= 1)
    {
        u32 turnBonus = datEncountGetChallengeTable((u16)datGlobalGetValue(310))->turnBonus;
        pResult[3] = 7;
        pResult[2] = 0x3F800000;
        pResult[4] = 0;
        if (turnBonus != 0)
        {
            datSetCounter(312, datGlobalGetValue(312) + turnBonus);
            pResult[0] = turnBonus;
            pResult[18] |= 1;
        }
    }
}

#else
INCLUDE_ASM(datChallengeInitResult);
#endif

#endif

#ifdef NON_MATCHING
// 9/24 words differ
u32 datChallengeGetBonusCount(u32 challengeId)
{
    datChallenge *pChallenge = datEncountGetChallengeTable(challengeId);
    u32 count;
    if (pChallenge) {
        bool hasBonus1 = pChallenge->bonus1Target != 0;
        u32 withBonus0 = hasBonus1 ? 2 : 1;
        if (pChallenge->bonus0Target) {
            count = withBonus0;
        } else {
            count = hasBonus1;
        }
        if (pChallenge->bonus2Target) {
            count++;
        }
        if (pChallenge->bonus3Target) {
            count++;
        }
        if (pChallenge->bonus4Target) {
            count++;
        }
        return count;
    }
    return 0;
}
#else
INCLUDE_ASM(datChallengeGetBonusCount);
#endif

INCLUDE_ASM(btlGuiGetHelpText);
s32 datChallengeGetId(s64 challengeIndex)
{
    return datEncountGetChallengeTable(challengeIndex)->id;
}

#ifdef NON_MATCHING
// 8/12 words differ
s64 datChallengeGetBonusTargetPtr(s64 challengeIndex, s64 bonusIndex)
{
    return (s64)(&datEncountGetChallengeTable(challengeIndex)->bonus0Target + 3 * (s32)bonusIndex);
}

#else
INCLUDE_ASM(datChallengeGetBonusTargetPtr);
#endif

s32 datChallengeGetGlobalCount(s32 index)
{
    return datGlobalChallengeCount[index];
}


#ifdef NON_MATCHING
// 2/201 words differ
s32 datChallengeFindIndex(s64 challengeId, s64 categoryId)
{
    u32 id = challengeId;
    u32 category = categoryId;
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
s32 datChallengeGetAwardRequiredScore(u32 challengeIndex, s32 awardIndex)
{
    return *(&datEncountGetChallengeTable(challengeIndex)->award0RequiredScore + 3 * awardIndex);
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
s32 datChallengeGetAwardRequiredScore(u32 challengeIndex, s32 awardIndex)
{
    return *(&datEncountGetChallengeTable(challengeIndex)->award0RequiredScore + 3 * (s64)(s32)awardIndex);
}

#else
s32 datChallengeGetAwardRequiredScore(u32 challengeIndex, s32 awardIndex)
{
    return (&datEncountGetChallengeTable(challengeIndex)->award0RequiredScore)[3 * (s64)awardIndex];
}

#endif

#endif

#ifdef NON_MATCHING
// 8/12 words differ
s32 datChallengeGetAward(u32 challengeIndex, s32 awardIndex)
{
    return *(&datEncountGetChallengeTable(challengeIndex)->award + 3 * awardIndex);
}

#else
#ifdef NON_MATCHING
// 1/12 words differ
s32 datChallengeGetAward(u32 challengeIndex, s32 awardIndex)
{
    return *(&datEncountGetChallengeTable(challengeIndex)->award + 3 * (s64)(s32)awardIndex);
}

#else
s32 datChallengeGetAward(u32 challengeIndex, s32 awardIndex)
{
    return (&datEncountGetChallengeTable(challengeIndex)->award)[3 * (s64)awardIndex];
}

#endif

#endif
