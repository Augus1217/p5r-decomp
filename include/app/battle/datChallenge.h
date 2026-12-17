#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldUnitEnemy.h"

union _E5436A9DEB19F11343FF266A8D0CFE2D
{
    u8 b[8];
    s16 i16[4];
    s64 i64[1];
};
SIZE_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, 8);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, b, 0);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, i16, 0);
OFFSET_ASSERT(_E5436A9DEB19F11343FF266A8D0CFE2D, i64, 0);

struct btlAttackResult_tag
{
    u8 unk0[678];
    s16 resultKind;
};
SIZE_ASSERT(btlAttackResult_tag, 680);
OFFSET_ASSERT(btlAttackResult_tag, unk0, 0);
OFFSET_ASSERT(btlAttackResult_tag, resultKind, 678);

struct btlChallengeBonusLog_tag
{
    u8 unk0[8];
    s64 bonusRate;
    s64 bonusScale;
    s64 bonusCount;
    s64 comboRate;
    s64 comboScale;
    s64 comboCount;
    s64 perfectRate;
    s32 hitCount;
    u8 unk44[4];
    s32 missCount;
    u8 pad_4c[4];
};
SIZE_ASSERT(btlChallengeBonusLog_tag, 80);
OFFSET_ASSERT(btlChallengeBonusLog_tag, unk0, 0);
OFFSET_ASSERT(btlChallengeBonusLog_tag, bonusRate, 8);
OFFSET_ASSERT(btlChallengeBonusLog_tag, bonusScale, 16);
OFFSET_ASSERT(btlChallengeBonusLog_tag, bonusCount, 24);
OFFSET_ASSERT(btlChallengeBonusLog_tag, comboRate, 32);
OFFSET_ASSERT(btlChallengeBonusLog_tag, comboScale, 40);
OFFSET_ASSERT(btlChallengeBonusLog_tag, comboCount, 48);
OFFSET_ASSERT(btlChallengeBonusLog_tag, perfectRate, 56);
OFFSET_ASSERT(btlChallengeBonusLog_tag, hitCount, 64);
OFFSET_ASSERT(btlChallengeBonusLog_tag, unk44, 68);
OFFSET_ASSERT(btlChallengeBonusLog_tag, missCount, 72);

struct btlHelpTextBuffer_tag
{
    _055B979D277805594691668546E814ED text;
    s64 partA;
    s64 partB;
    s64 partC;
    _E5436A9DEB19F11343FF266A8D0CFE2D partD;
    s64 partE;
    _A100CA3BDB1E4B3DA18370AC920F8D8E partF;
    s64 partG;
};
SIZE_ASSERT(btlHelpTextBuffer_tag, 64);
OFFSET_ASSERT(btlHelpTextBuffer_tag, text, 0);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partA, 8);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partB, 16);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partC, 24);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partD, 32);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partE, 40);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partF, 48);
OFFSET_ASSERT(btlHelpTextBuffer_tag, partG, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 datChallengeCheckRecordFlag(s64 a1, s64 a1_);
void datChallengeSetAwardFlag(s64 a1, s64 a1_);
s64 datChallengeGetAwardFlag(s64 a1, s64 a1_);
void datChallengeCalcAttackScore(datUnit_tag *a0, u32 a1, datUnit_tag *a2, btlAttackResult_tag *a3, s32 a4, btlChallengeBonusLog_tag *a5, char a6);
void datChallengeInitResult(uint32_t *a1);
datChallenge_tag *datChallengeGetBonusCount(u32 a1);
long double btlGuiGetHelpText(u64 a0, u64 a1, btlHelpTextBuffer_tag *a2);
s64 datChallengeGetId(s64 a1);
s64 datChallengeGetBonusTargetPtr(s64 a1, s64 a1_);
s64 datChallengeGetGlobalCount(s64 a1);
s64 datChallengeFindIndex(s64 a1, s64 a1_);
s64 datChallengeGetAwardRequiredScore(s64 a1, s64 a1_);
s64 datChallengeGetAward(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
