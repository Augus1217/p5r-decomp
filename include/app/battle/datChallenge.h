#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldUnitEnemy.h"

/// Size 0x8.
union _E5436A9DEB19F11343FF266A8D0CFE2D
{
    u8 b[8]; ///< 0x0
    s16 i16[4]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, 8);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, b, 0);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, i16, 0);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, i64, 0);

/// Size 0x2A8.
typedef struct btlAttackResult_tag
{
    u8 unk0[678]; ///< 0x0
    s16 resultKind; ///< 0x2A6
} btlAttackResult;
SIZE_ASSERT(btlAttackResult, 680);
OFFSET_ASSERT(btlAttackResult, unk0, 0);
OFFSET_ASSERT(btlAttackResult, resultKind, 678);

/// Size 0x50.
typedef struct btlChallengeBonusLog_tag
{
    u8 unk0[8]; ///< 0x0
    s64 bonusRate; ///< 0x8
    s64 bonusScale; ///< 0x10
    s64 bonusCount; ///< 0x18
    s64 comboRate; ///< 0x20
    s64 comboScale; ///< 0x28
    s64 comboCount; ///< 0x30
    s64 perfectRate; ///< 0x38
    s32 hitCount; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s32 missCount; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} btlChallengeBonusLog;
SIZE_ASSERT(btlChallengeBonusLog, 80);
OFFSET_ASSERT(btlChallengeBonusLog, unk0, 0);
OFFSET_ASSERT(btlChallengeBonusLog, bonusRate, 8);
OFFSET_ASSERT(btlChallengeBonusLog, bonusScale, 16);
OFFSET_ASSERT(btlChallengeBonusLog, bonusCount, 24);
OFFSET_ASSERT(btlChallengeBonusLog, comboRate, 32);
OFFSET_ASSERT(btlChallengeBonusLog, comboScale, 40);
OFFSET_ASSERT(btlChallengeBonusLog, comboCount, 48);
OFFSET_ASSERT(btlChallengeBonusLog, perfectRate, 56);
OFFSET_ASSERT(btlChallengeBonusLog, hitCount, 64);
OFFSET_ASSERT(btlChallengeBonusLog, unk44, 68);
OFFSET_ASSERT(btlChallengeBonusLog, missCount, 72);

/// Size 0x40.
typedef struct btlHelpTextBuffer_tag
{
    _055B979D277805594691668546E814ED text; ///< 0x0
    s64 partA; ///< 0x8
    s64 partB; ///< 0x10
    s64 partC; ///< 0x18
    _E5436A9DEB19F11343FF266A8D0CFE2D partD; ///< 0x20
    s64 partE; ///< 0x28
    _A100CA3BDB1E4B3DA18370AC920F8D8E partF; ///< 0x30
    s64 partG; ///< 0x38
} btlHelpTextBuffer;
SIZE_ASSERT(btlHelpTextBuffer, 64);
OFFSET_ASSERT(btlHelpTextBuffer, text, 0);
OFFSET_ASSERT(btlHelpTextBuffer, partA, 8);
OFFSET_ASSERT(btlHelpTextBuffer, partB, 16);
OFFSET_ASSERT(btlHelpTextBuffer, partC, 24);
OFFSET_ASSERT(btlHelpTextBuffer, partD, 32);
OFFSET_ASSERT(btlHelpTextBuffer, partE, 40);
OFFSET_ASSERT(btlHelpTextBuffer, partF, 48);
OFFSET_ASSERT(btlHelpTextBuffer, partG, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 datChallengeCheckRecordFlag(s64 a1, s64 a1_);
void datChallengeSetAwardFlag(s64 a1, s64 a1_);
s64 datChallengeGetAwardFlag(s64 a1, s64 a1_);
void datChallengeCalcAttackScore(datUnit *a0, u32 a1, datUnit *a2, btlAttackResult *a3, s32 a4, btlChallengeBonusLog *a5, char a6);
void datChallengeInitResult(uint32_t *a1);
datChallenge *datChallengeGetBonusCount(u32 a1);
long double btlGuiGetHelpText(u64 a0, u64 a1, btlHelpTextBuffer *a2);
s64 datChallengeGetId(s64 a1);
s64 datChallengeGetBonusTargetPtr(s64 a1, s64 a1_);
s64 datChallengeGetGlobalCount(s64 a1);
s64 datChallengeFindIndex(s64 a1, s64 a1_);
s64 datChallengeGetAwardRequiredScore(s64 a1, s64 a1_);
s64 datChallengeGetAward(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
