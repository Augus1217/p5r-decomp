#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xA4.
typedef struct datChallenge_tag
{
    uint16_t id; ///< 0x0
    uint16_t categoryIdx; ///< 0x2
    uint32_t subId; ///< 0x4
    uint32_t flags; ///< 0x8
    uint16_t turnBonusCount; ///< 0xC
    uint8_t reservee[2]; ///< 0xE
    uint32_t turnBonus; ///< 0x10
    uint32_t bonus0Target; ///< 0x14
    uint32_t bonus0Type; ///< 0x18
    f32 bonus0Mult; ///< 0x1C
    uint32_t bonus1Target; ///< 0x20
    uint32_t bonus1Type; ///< 0x24
    f32 bonus1Mult; ///< 0x28
    uint32_t bonus2Target; ///< 0x2C
    uint32_t bonus2Type; ///< 0x30
    f32 bonus2Mult; ///< 0x34
    uint32_t bonus3Target; ///< 0x38
    uint32_t bonus3Type; ///< 0x3C
    f32 bonus3Mult; ///< 0x40
    uint32_t bonus4Target; ///< 0x44
    uint32_t bonus4Type; ///< 0x48
    f32 bonus4Mult; ///< 0x4C
    uint32_t bonusValues[5]; ///< 0x50
    uint32_t bonusScores[5]; ///< 0x64
    uint32_t level; ///< 0x78
    uint32_t levelMax; ///< 0x7C
    uint32_t award0RequiredScore; ///< 0x80
    uint32_t award; ///< 0x84
    uint32_t award88; ///< 0x88
    uint32_t award1RequiredScore; ///< 0x8C
    uint32_t award90; ///< 0x90
    uint32_t award94; ///< 0x94
    uint32_t award2RequiredScore; ///< 0x98
    uint32_t award9c; ///< 0x9C
    uint32_t awarda0; ///< 0xA0
} datChallenge;
SIZE_ASSERT(datChallenge, 164);
OFFSET_ASSERT(datChallenge, id, 0);
OFFSET_ASSERT(datChallenge, categoryIdx, 2);
OFFSET_ASSERT(datChallenge, subId, 4);
OFFSET_ASSERT(datChallenge, flags, 8);
OFFSET_ASSERT(datChallenge, turnBonusCount, 12);
OFFSET_ASSERT(datChallenge, reservee, 14);
OFFSET_ASSERT(datChallenge, turnBonus, 16);
OFFSET_ASSERT(datChallenge, bonus0Target, 20);
OFFSET_ASSERT(datChallenge, bonus0Type, 24);
OFFSET_ASSERT(datChallenge, bonus0Mult, 28);
OFFSET_ASSERT(datChallenge, bonus1Target, 32);
OFFSET_ASSERT(datChallenge, bonus1Type, 36);
OFFSET_ASSERT(datChallenge, bonus1Mult, 40);
OFFSET_ASSERT(datChallenge, bonus2Target, 44);
OFFSET_ASSERT(datChallenge, bonus2Type, 48);
OFFSET_ASSERT(datChallenge, bonus2Mult, 52);
OFFSET_ASSERT(datChallenge, bonus3Target, 56);
OFFSET_ASSERT(datChallenge, bonus3Type, 60);
OFFSET_ASSERT(datChallenge, bonus3Mult, 64);
OFFSET_ASSERT(datChallenge, bonus4Target, 68);
OFFSET_ASSERT(datChallenge, bonus4Type, 72);
OFFSET_ASSERT(datChallenge, bonus4Mult, 76);
OFFSET_ASSERT(datChallenge, bonusValues, 80);
OFFSET_ASSERT(datChallenge, bonusScores, 100);
OFFSET_ASSERT(datChallenge, level, 120);
OFFSET_ASSERT(datChallenge, levelMax, 124);
OFFSET_ASSERT(datChallenge, award0RequiredScore, 128);
OFFSET_ASSERT(datChallenge, award, 132);
OFFSET_ASSERT(datChallenge, award88, 136);
OFFSET_ASSERT(datChallenge, award1RequiredScore, 140);
OFFSET_ASSERT(datChallenge, award90, 144);
OFFSET_ASSERT(datChallenge, award94, 148);
OFFSET_ASSERT(datChallenge, award2RequiredScore, 152);
OFFSET_ASSERT(datChallenge, award9c, 156);
OFFSET_ASSERT(datChallenge, awarda0, 160);

#ifdef __cplusplus
extern "C" {
#endif
datChallenge *datGlobalChallengeInit(void);
void datGlobalSetChallengeMax(s64 a1, s64 a1_);
u32 datGlobalGetChallengeValue(u32 id);
void datGlobalSetChallengeFlag(u32 id, u16 flag);
#ifdef __cplusplus
}
#endif
