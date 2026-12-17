#pragma once

#include "types.h"
#include "forward.h"

struct datChallenge_tag
{
    uint16_t id;
    uint16_t categoryIdx;
    uint32_t subId;
    uint32_t flags;
    uint16_t turnBonusCount;
    uint8_t reservee[2];
    uint32_t turnBonus;
    uint32_t bonus0Target;
    uint32_t bonus0Type;
    f32 bonus0Mult;
    uint32_t bonus1Target;
    uint32_t bonus1Type;
    f32 bonus1Mult;
    uint32_t bonus2Target;
    uint32_t bonus2Type;
    f32 bonus2Mult;
    uint32_t bonus3Target;
    uint32_t bonus3Type;
    f32 bonus3Mult;
    uint32_t bonus4Target;
    uint32_t bonus4Type;
    f32 bonus4Mult;
    uint32_t bonusValues[5];
    uint32_t bonusScores[5];
    uint32_t level;
    uint32_t levelMax;
    uint32_t award0RequiredScore;
    uint32_t award;
    uint32_t award88;
    uint32_t award1RequiredScore;
    uint32_t award90;
    uint32_t award94;
    uint32_t award2RequiredScore;
    uint32_t award9c;
    uint32_t awarda0;
};
SIZE_ASSERT(datChallenge_tag, 164);
OFFSET_ASSERT(datChallenge_tag, id, 0);
OFFSET_ASSERT(datChallenge_tag, categoryIdx, 2);
OFFSET_ASSERT(datChallenge_tag, subId, 4);
OFFSET_ASSERT(datChallenge_tag, flags, 8);
OFFSET_ASSERT(datChallenge_tag, turnBonusCount, 12);
OFFSET_ASSERT(datChallenge_tag, reservee, 14);
OFFSET_ASSERT(datChallenge_tag, turnBonus, 16);
OFFSET_ASSERT(datChallenge_tag, bonus0Target, 20);
OFFSET_ASSERT(datChallenge_tag, bonus0Type, 24);
OFFSET_ASSERT(datChallenge_tag, bonus0Mult, 28);
OFFSET_ASSERT(datChallenge_tag, bonus1Target, 32);
OFFSET_ASSERT(datChallenge_tag, bonus1Type, 36);
OFFSET_ASSERT(datChallenge_tag, bonus1Mult, 40);
OFFSET_ASSERT(datChallenge_tag, bonus2Target, 44);
OFFSET_ASSERT(datChallenge_tag, bonus2Type, 48);
OFFSET_ASSERT(datChallenge_tag, bonus2Mult, 52);
OFFSET_ASSERT(datChallenge_tag, bonus3Target, 56);
OFFSET_ASSERT(datChallenge_tag, bonus3Type, 60);
OFFSET_ASSERT(datChallenge_tag, bonus3Mult, 64);
OFFSET_ASSERT(datChallenge_tag, bonus4Target, 68);
OFFSET_ASSERT(datChallenge_tag, bonus4Type, 72);
OFFSET_ASSERT(datChallenge_tag, bonus4Mult, 76);
OFFSET_ASSERT(datChallenge_tag, bonusValues, 80);
OFFSET_ASSERT(datChallenge_tag, bonusScores, 100);
OFFSET_ASSERT(datChallenge_tag, level, 120);
OFFSET_ASSERT(datChallenge_tag, levelMax, 124);
OFFSET_ASSERT(datChallenge_tag, award0RequiredScore, 128);
OFFSET_ASSERT(datChallenge_tag, award, 132);
OFFSET_ASSERT(datChallenge_tag, award88, 136);
OFFSET_ASSERT(datChallenge_tag, award1RequiredScore, 140);
OFFSET_ASSERT(datChallenge_tag, award90, 144);
OFFSET_ASSERT(datChallenge_tag, award94, 148);
OFFSET_ASSERT(datChallenge_tag, award2RequiredScore, 152);
OFFSET_ASSERT(datChallenge_tag, award9c, 156);
OFFSET_ASSERT(datChallenge_tag, awarda0, 160);

#ifdef __cplusplus
extern "C" {
#endif
datChallenge_tag *datGlobalChallengeInit(void);
void datGlobalSetChallengeMax(s64 a1, s64 a1_);
u32 datGlobalGetChallengeValue(u32 id);
void datGlobalSetChallengeFlag(u32 id, u16 flag);
#ifdef __cplusplus
}
#endif
